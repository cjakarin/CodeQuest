"""Estimate time from Clang structure. No task IDs, reference text or results.

The series contract fixes individual input values, not n. Generic mode
does not assume a finite input alphabet. Unknown bounds remain ungraded.
"""

import json
import re
from typing import NamedTuple


class Node(NamedTuple):
    kind: str
    name: str
    type: str
    line: int
    start: int
    end: int
    children: list


def extract(path):
    from clang.cindex import Index, CursorKind as K, Diagnostic

    tu = Index.create().parse(
        path, args=["-std=c++17", "-I/usr/lib/llvm-14/lib/clang/14.0.6/include"]
    )
    if any(d.severity >= Diagnostic.Error for d in tu.diagnostics):
        return []

    def walk(c):
        kind = c.kind.name
        children = [a for child in c.get_children() for a in walk(child)]
        if kind not in TRACK:
            return children
        return [
            Node(
                kind,
                c.spelling,
                c.type.spelling if kind == "VAR_DECL" else "",
                c.location.line,
                c.extent.start.offset,
                c.extent.end.offset,
                children,
            )
        ]

    return [
        walk(c)[0]
        for c in tu.cursor.get_children()
        if c.location.file
        and c.location.file.name == path
        and c.kind == K.FUNCTION_DECL
        and c.is_definition()
    ]


LOOPS = {"FOR_STMT", "WHILE_STMT", "DO_STMT", "CXX_FOR_RANGE_STMT"}
UNSUPPORTED = {"CXX_NEW_EXPR", "LAMBDA_EXPR", "GOTO_STMT"}
TRACK = LOOPS | UNSUPPORTED | {"FUNCTION_DECL", "VAR_DECL", "PARM_DECL", "CALL_EXPR"}
ORDER = {
    (0, 0): "1",
    (0, 1): "log n",
    (1, 0): "n",
    (1, 1): "n log n",
    (2, 0): "n²",
    (2, 1): "n² log n",
    (3, 0): "n³",
}
CONSTANT = set(
    "abs min max swap push_back pop_back push_front pop_front push pop top front back size begin end rbegin rend empty basic_string stack queue deque list sync_with_stdio tie printf scanf __normal_iterator _List_const_iterator pair".split()
)
LINEAR = set(
    "find count accumulate reverse min_element max_element rotate equal".split()
)
BINARY = {"lower_bound", "upper_bound", "binary_search"}
ID = r"[A-Za-z_]\w*"


def compact(raw):
    # Clang offsets refer to UTF-8 bytes, not Unicode character positions.
    s = raw.decode("utf8", errors="replace")
    s = re.sub(
        r'//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'', " ", s, flags=re.S
    )
    return re.sub(r"\s+|std::", "", s)


def header(s):
    depth = 0
    for i in range(s.find("("), len(s)):
        depth += (s[i] == "(") - (s[i] == ")")
        if depth == 0:
            return s[s.find("(") + 1 : i], s[i + 1 :].strip("{}")
    return "", ""


def flatten(nodes):
    for node in nodes:
        yield node
        yield from flatten(node.children)


class Model:
    def __init__(self, source, functions, mode):
        self.src = source
        self.mode = mode
        self.functions = {f.name: f for f in functions}
        self.unknown = set()
        if len(self.functions) != len(functions):
            self.unknown.add("function")
        self.calls = set()
        self.loops = []
        self.costs = [(0, 0)]
        self.space = "1"

        self.arrays = set()
        self.scalars = set()
        self.small = set()
        self.types = {}

    def text(self, n):
        return compact(self.src[n.start : n.end])

    def inputs(self, nodes):
        # cin >> n is the size. Only subsequent values read by a scan
        # get the bounded-value contract. Do not propagate through writes.
        if self.mode != "series":
            return
        seen = False
        for n in nodes:
            if n.kind != "CALL_EXPR" or n.name != "operator>>":
                continue
            m = re.fullmatch(r"cin>>(\w+)(\[.+\])?", self.text(n))
            if m and seen:
                name = m[1]
                if not re.search(
                    r"(?:\+\+|--)\s*" + name + r"\b",
                    self.src[n.end :].decode(errors="replace"),
                ) and not re.search(
                    r"\b" + name + r"(?:\[[^;\[\]]*\])?\s*(?:[+*/%-]=|=(?!=)|\+\+|--)",
                    self.src[n.end :].decode(errors="replace"),
                ):
                    (self.arrays if m[2] else self.scalars).add(name)
            seen = True

    def bounded(self, expr, local):
        if not expr:
            return False
        for name in self.arrays:
            expr = re.sub(r"\b" + name + r"\[[^\[\]]+\]", "1", expr)
        expr = re.sub(r"(?<=\d)[uUlL]+\b", "", expr)
        if re.fullmatch(r"min\((?:\d+,\w+|\w+,\d+)\)", expr):
            return True
        return bool(re.fullmatch(r"[\w()+*/%\-]+", expr)) and all(
            name in local or name in self.scalars for name in re.findall(ID, expr)
        )

    def containers(self, nodes):
        for n in nodes:
            if n.kind != "VAR_DECL":
                continue
            v = n.name
            self.types[v] = n.type
            if not re.search(r"(?:vector|list|deque)<", n.type):
                continue
            tail = compact(self.src[n.end :])
            pushes = re.findall(r"\b" + v + r"\.push_back\(([^;]+)\);", tail)
            if re.search(
                r"\b" + v + r"\.(?:insert|assign|push_front|emplace_back|emplace)\(",
                tail,
            ):
                continue
            if not pushes:
                if (
                    re.search(v + r"\(\d+(?:,\d+)?\)$", self.text(n))
                    and v + ".resize(" not in tail
                ):
                    self.small.add(v)
                continue
            if (
                len(pushes) != 1
                or not self.bounded(pushes[0], set())
                or "(" in self.text(n)
                or v + ".resize(" in tail
            ):
                continue
            item = re.escape(pushes[0])
            # Unique values stored only after an unsuccessful search.
            search = r"find\(" + v + r"\.begin\(\)," + v + r"\.end\(\)," + item + r"\)"
            it = re.search(
                r"(\w+)=" + search + r";if\((\w+)==" + v + r"\.end\(\)\)", tail
            )
            unique = re.search(
                r"if\(" + search + r"==" + v + r"\.end\(\)\)\{?" + v + r"\.push_back",
                tail,
            )
            if (
                it
                and it[1].endswith(it[2])
                and tail[it.end() :].lstrip("{").startswith(v + ".push_back")
            ):
                unique = True
            capped = re.search(
                v
                + r"\.push_back\("
                + item
                + r"\);if\("
                + v
                + r"\.size\(\)>\d+\)\{?"
                + v
                + r"\.(?:erase|pop_front)\(",
                tail,
            )
            positive = re.search(
                v
                + r"\.push_back\("
                + item
                + r"\);if\(accumulate\("
                + v
                + r"\.begin\(\),"
                + v
                + r"\.end\(\),0LL\)>\d+\)\{?"
                + v
                + r"\.erase\("
                + v
                + r"\.begin\(\)\)",
                tail,
            )
            if (
                unique
                or capped
                or (
                    positive
                    and any(
                        re.fullmatch(a + r"\[\w+\]", pushes[0]) for a in self.arrays
                    )
                )
            ):
                self.small.add(v)

    def for_loop(self, head, body, local, offsets):
        fields = head.split(";")
        if len(fields) != 3:
            return "unknown"
        init, cond, step = fields
        m = re.fullmatch(
            r"(?:(?:unsigned)?(?:int|longlong|long|size_t|auto))?(" + ID + r")=(.+)",
            init,
        )
        if not m:
            return "unknown"
        v, start = m.groups()
        local.discard(v)
        cond = cond.split("&&")[0]
        # Normalize common textbook updates before analyzing the trip count.
        explicit = re.fullmatch(v + r"=" + v + r"([+*/-])([1-9]\d*)", step)
        if explicit:
            step = v + explicit[1] + "=" + explicit[2]
        factor = re.fullmatch(v + r"(?:[*/]=(?:[2-9]|[1-9]\d+)|>>=1|<<=1)", step)
        plus = re.fullmatch(r"(?:\+\+" + v + "|" + v + r"\+\+|" + v + r"\+=\w+)", step)
        minus = re.fullmatch(r"(?:--" + v + "|" + v + r"--|" + v + r"-=\d+)", step)
        if not (factor or plus or minus) or step in (v + "+=0", v + "-=0"):
            return "unknown"
        # A != sentinel is safe only for a unit stride towards an exact stop.
        if cond.startswith(v + "!="):
            if step not in (v + "++", "++" + v, v + "+=1") or start not in ("0", "1"):
                return "unknown"
            stop = cond[len(v) + 2 :]
            if not re.fullmatch(r"\w+(?:\+1)?", stop):
                return "unknown"
            cond = v + "<" + stop
        split = re.fullmatch(r"(.+?)([<>]=?)(.+)", cond)
        if not split and not (factor and cond == v):
            return "unknown"
        lhs, op, end = split.groups() if split else (v, ">", "0")
        if end == v:
            lhs, op, end = v, op.translate(str.maketrans("<>", "><")), lhs
        if (plus and op.startswith(">")) or (minus and op.startswith("<")):
            return "unknown"
        if not re.search(r"\b" + v + r"\b", lhs):
            return "unknown"
        if re.fullmatch(v + r"\+=\w+", step) and not self.bounded(
            step.split("=")[1], local
        ):
            return "unknown"
        if (
            re.search(r"(?:<<|>>|\|\|)", end)
            or "*" in start
            and not self.bounded(start, local)
        ):
            return "unknown"
        if self.bounded(start, local) and self.bounded(end, local):
            local.add(v)
            return "fixed"
        if factor:
            return "log"
        if "*" in lhs or "*" in end:
            return "unknown"
        # A shifting window can have a constant width even when both ends grow.
        for base, expr in [(start, end), (end, start)]:
            if not re.fullmatch(ID, base):
                continue
            # Only min can cap the upper end; max caps the lower end.
            upper = (base == start) == bool(plus)
            cap = "min" if upper else "max"
            delta = base + (r"\+" if upper else "-") + r"\d+"
            if re.fullmatch(delta, expr) or re.fullmatch(
                cap + r"\((?:\w+," + delta + "|" + delta + r",\w+)\)", expr
            ):
                offsets[v] = base
                return "window"
        if any(
            re.fullmatch(k + r"(?:[+-]\d+)?", start) and end == base
            for k, base in offsets.items()
        ):
            return "window"
        if re.fullmatch(r"\w+", start) and end == start + "+" + v:
            return "unknown"
        if self.arrays and minus:
            for a in self.arrays:
                # A strictly increasing run over a finite alphabet has bounded length.
                if a + "[" + v + "]>" + a + "[" + v + "-1]" in head:
                    return "alphabet"
                item = re.escape(a + "[" + v + "]")
                add = re.match(r"(\w+)\+=" + item + r";if\(\1>\d+\)\{?break;", body)
                if add and not re.search(r"\b" + add[1] + r"\b", body[add.end() :]):
                    return "positive-window"
                if re.search(
                    r"if\((\w+)\["
                    + item
                    + r"\]>0\)\{?break;\}?\1\["
                    + item
                    + r"\]\+\+",
                    body,
                ):
                    return "alphabet"
        return "linear"

    def counted_while(self, node, local, offsets):
        # Require an adjacent initialization and an unconditional final step.
        # An update behind a branch, a reset or a changing limit is ambiguous.
        text = self.text(node)
        if node.kind == "DO_STMT":
            parts = re.fullmatch(r"do\{(.*)\}while\(([^()]*)\);?", text)
            if not parts:
                return "unknown"
            body, head = parts.groups()
        else:
            head, body = header(text)
        match = re.fullmatch(r"(" + ID + r")([<>]=?|!=)(\w+(?:[+-]\d+)?)", head)
        if not match or "continue" in body:
            return "unknown"
        counter, op, limit = match.groups()
        init = re.search(
            r"\b" + counter + r"\s*=\s*(\w+)\s*;\s*$",
            self.src[: node.start].decode(errors="replace"),
        )
        if not init:
            return "unknown"
        step = re.search(
            r"(?:^|[;}])((?:\+\+|--)"
            + counter
            + "|"
            + counter
            + r"(?:\+\+|--|[+-]=[1-9]\d*|="
            + counter
            + r"[+-]1));?$",
            body,
        )
        if not step:
            return "unknown"
        for name in [counter] + re.findall(ID, limit):
            if re.search(
                r"\b"
                + name
                + r"(?:[+*/%-]=|=(?!=)|\+\+|--)|(?:\+\+|--|>>|&)"
                + name
                + r"\b",
                body[: step.start(1)],
            ):
                return "unknown"
        return self.for_loop(
            counter + "=" + init[1] + ";" + head + ";" + step[1], body, local, offsets
        )

    def while_loop(self, head, body, outer, local):
        if "for(" in body or "while(" in body:
            return "unknown"
        m = re.fullmatch(r"(\w+)(?:>=?\d+)?", head)
        if m and re.fullmatch(
            m[1] + r"(?:/=[2-9]|>>=1|=\(" + m[1] + r"\+1\)/2);?(?:\w+\[\w+\]\+\+;)?",
            body,
        ):
            return "log"
        m = re.fullmatch(r"(\w+)\*\1<(.+)", head)
        if m and self.bounded(m[2], local) and body.startswith(m[1] + "++"):
            return "fixed"
        m = re.fullmatch(r"(.+)%(.+)", head)
        if (
            m
            and self.bounded(m[2], local)
            and re.fullmatch(re.escape(m[1]) + r"\+=\w+;?", body)
        ):
            return "fixed"
        if not outer:
            return "unknown"
        loop = self.text(outer)
        before = compact(self.src[: outer.start])
        m = re.match(r"!(\w+)\.empty\(\)", head)
        if m and re.fullmatch(m[1] + r"\.pop(?:_back|_front)?\(\);?", body):
            v = m[1]
            if (
                not re.search(r"\b" + v + r"\.(?:assign|insert|resize|swap)\(", loop)
                and re.search(r"\b" + v + r"\.push(?:_back|_front)?\(", loop)
                and not re.search(r"\b" + v + r"=(?!=)", loop)
            ):
                return "amortized"
        queue = re.fullmatch(r"(\w+)-=(\w+)\.front\(\);\2\.pop_front\(\);", body)
        if (
            queue
            and head.startswith(queue[1] + ">")
            and loop.count(queue[2] + ".push_back(") == 1
            and queue[2] + "=" not in loop
        ):
            return "amortized"
        # y[left++] consumes one item and advances the same edge as two statements.
        body = re.sub(r"\[(\w+)\+\+\];?", r"[\1];\1++;", body)
        # The left edge is initialized outside this scan and is never reset.
        for v in re.findall(r"\b(\w+)\+\+;", body):
            if (
                re.search(
                    r"\b" + v + r"\s*=\s*[01]\s*[,;]",
                    self.src[: outer.start].decode(errors="replace"),
                )
                and "[" + v + "]" in body
                and not re.search(r"\b" + v + r"(?:=(?!=)|--|-=)", loop)
            ):
                return "amortized"
        m = re.match(r"(\w+)<\w+$", head)
        if (
            m
            and body.startswith(m[1] + "*=2;")
            and re.search(m[1] + r"=1[,;]", before)
            and m[1] + "=" not in loop
        ):
            return "amortized"
        if re.match(r"(\w+)>[01]&&", head) and body.endswith(
            head.split(">")[0] + "--;"
        ):
            return "linear"
        return "unknown"

    def helper(self, name, s, local):
        f = self.functions[name]
        nodes = list(flatten(f.children))
        if any(n.kind in LOOPS | UNSUPPORTED for n in nodes):
            return None
        callees = [
            n
            for n in nodes
            if n.kind == "CALL_EXPR" and not n.name.startswith("operator")
        ]
        if any(n.name not in CONSTANT and n.name != name for n in callees):
            return None
        rec = [self.text(c) for c in callees if c.name == name]
        if re.search(
            r"(?:vector|deque|list|queue|stack)<[^>]+>\w+|string\w+",
            header(self.text(f))[0],
        ):
            return None
        if not rec:
            return (0, 0)
        params = [p.name for p in f.children if p.kind == "PARM_DECL"]
        args = header(s)[0].split(",")
        if not params or len(params) != len(args):
            return None
        v = params[0]
        if self.bounded(args[0], local) and all(
            re.match(name + r"\(" + v + r"(?:/[2-9]|/10|-[1-9])[,)]", r) for r in rec
        ):
            return (0, 0)
        if len(rec) == 1 and re.fullmatch(
            name + r"\(" + v + r"/(?:[2-9]|[1-9]\d+)\)", rec[0]
        ):
            if self.space == "1":
                self.space = "log n"
            return (0, 1)
        if len(rec) == 2:
            src = self.text(f)
            if len(params) == 1:
                half = re.search(r"(\w+)=" + v + r"/2;", src)
                part = header(rec[0])[0]
                if (
                    half
                    and re.fullmatch(ID, part)
                    and half[1].endswith(part)
                    and rec[1] == name + "(" + v + "-" + part + ")"
                    and self.bounded(args[0], local)
                ):
                    return (0, 0)
            if len(params) == 3:
                a, b = params[-2:]
                if "=(" + a + "+" + b + ")/2;" in src:
                    left = header(rec[0])[0].split(",")
                    right = header(rec[1])[0].split(",")
                    if (
                        len(left) == len(right) == 3
                        and left[2] + "=(" + a + "+" + b + ")/2;" in src
                        and left[1] == a
                        and right[2] == b
                        and right[1] == left[2] + "+1"
                    ):
                        self.space = "n" if self.space == "1" else self.space
                        return (1, 0)
        return None

    def call(self, n, local, depth):
        name = n.name
        if name.startswith("operator"):
            return (0, 0)
        s = self.text(n)
        if name in self.functions:
            self.calls.add("function")
            return self.helper(name, s, local)
        if name in CONSTANT:
            if name.startswith("push") and depth > 1:
                self.unknown.add("dynamic")
            return (0, 0)
        self.calls.add(name)
        receiver = re.search(r"(\w+)\.(?:r?begin|r?end|insert|erase|resize)\(", s)
        v = receiver[1] if receiver else ""
        linked = "list<" in self.types.get(v, "")
        if name == "vector":
            if "(" not in s:
                return (0, 0) if re.fullmatch(ID, s) else (1, 0)
            return (int(not self.bounded(header(s)[0].split(",")[0], local)), 0)
        if name == "gcd":
            return (
                0,
                int(not any(self.bounded(x, local) for x in header(s)[0].split(","))),
            )
        if name in LINEAR | BINARY | {"sort", "next", "erase", "insert", "resize"}:
            if v in self.small:
                return (0, 0)
            if name == "sort":
                if self.space == "1":
                    self.space = "log n"
                return (1, 1)
            if name in BINARY:
                return (1, 0) if linked else (0, 1)
            if name in ("insert", "erase") and linked:
                return (0, 0)
            if name == "next" and v and not linked:
                return (0, 0)
            if name == "resize" and re.fullmatch(
                v + r"\.resize\(" + v + r"\.size\(\)-\d+\)", s
            ):
                return (0, 0)
            return (1, 0)
        return None

    def visit(self, n, depth, logs, local, offsets, outer):
        k = n.kind
        if k in UNSUPPORTED:
            self.unknown.add("dynamic")
        if k in LOOPS:
            head, body = header(self.text(n))
            local = set(local)
            offsets = offsets.copy()
            mode = "unknown"
            if k == "FOR_STMT":
                mode = self.for_loop(head, body, local, offsets)
                # A fixed bound only applies to a counter with the expected update.
                if mode != "unknown":
                    first = head.split(";")[0].split("=")[0]
                    counter = re.sub(
                        r"^(?:unsigned)?(?:int|longlong|long|size_t|auto)", "", first
                    )
                    if re.fullmatch(ID, counter) and re.search(
                        r"\b"
                        + counter
                        + r"(?:[+*/%-]=|=(?!=)|\+\+|--)|(?:\+\+|--)"
                        + counter
                        + r"\b",
                        body,
                    ):
                        mode = "unknown"
            elif k == "CXX_FOR_RANGE_STMT":
                mode = "fixed" if head.rsplit(":", 1)[-1] in self.small else "linear"
            elif k in ("WHILE_STMT", "DO_STMT"):
                mode = self.counted_while(n, local, offsets)
                if mode == "unknown" and k == "WHILE_STMT":
                    mode = self.while_loop(head, body, outer, local)
            if mode == "positive-window":
                total = body.split("+=")[0]
                if not outer or not re.search(
                    r"\b" + total + r"\s*=\s*0\s*;\s*$",
                    self.src[outer.start : n.start].decode(errors="replace"),
                ):
                    mode = "linear"
            if mode == "unknown":
                self.unknown.add("bound")
            if mode == "linear":
                depth += 1
                outer = n
            if mode == "log":
                logs += 1
            self.loops.append([n.line, mode, depth])
            self.costs.append((depth, logs))
        if k == "VAR_DECL":
            ty = n.type
            if outer and "=" in self.text(n) and "[" not in ty:
                value = self.text(n).split("=", 1)[1]
                tail = compact(self.src[n.end : outer.end])
                v = n.name
                # Track immutable limits and counters updated only inside
                # a bounded block in this iteration.
                writes = re.findall(r"\b" + v + r"(?:[+*/%-]=|=(?!=)|\+\+|--)", tail)
                if self.bounded(value, local) and not re.search(
                    r"(?:\+\+|--|>>|&)" + v + r"\b", tail
                ):
                    if not writes and n.name not in self.scalars:
                        local.add(v)
                    elif value == "1" and len(writes) == 1:
                        for loop in outer.children:
                            if loop.kind != "FOR_STMT" or loop.start < n.end:
                                continue
                            h, b = header(self.text(loop))
                            if self.for_loop(h, b, set(local), offsets.copy()) in (
                                "fixed",
                                "window",
                            ) and (
                                re.fullmatch(v + r"\*=\d+;", b)
                                or re.match(
                                    r"(?:int|longlong)(\w+)="
                                    + v
                                    + r";for\(int(\w+)=0;\2<\1;\2\+\+\)",
                                    b,
                                )
                                and v + "++;" in b
                                and b.count("for(") == 1
                                and "while(" not in b
                            ):
                                local.add(v)
            rank = max(ty.count("["), ty.count("vector<"))
            if rank > 2:
                self.unknown.add("dynamic")
            if rank == 2:
                self.space = "n²"
            elif self.space != "n²" and (
                rank or re.search("list<|stack<|queue<|deque<|string", ty)
            ):
                self.space = "n"
        if k == "CALL_EXPR":
            cost = self.call(n, local, depth)
            if cost is None:
                self.unknown.add("function" if n.name in self.functions else "call")
            else:
                self.costs.append((depth + cost[0], logs + cost[1]))
        for c in n.children:
            self.visit(c, depth, logs, local, offsets, outer)

    def result(self):
        main = self.functions.get("main")
        if not main:
            return dict(time=None, space=None, reason="parse")
        nodes = list(flatten(main.children))
        self.inputs(nodes)
        self.containers(nodes)
        self.visit(main, 0, 0, set(), {}, None)
        time = ORDER.get(max(self.costs))
        if self.mode == "fixed":
            time = self.space = "1"
        if not time:
            self.unknown.add("bound")
        return dict(
            time=None if self.unknown else time,
            space=None if self.unknown else self.space,
            loops=self.loops[:64],
            calls=sorted(self.calls),
            reason=next(iter(sorted(self.unknown)), None),
        )


def inspect(path, mode):
    with open(path, "rb") as file:
        return Model(file.read(), extract(path), mode).result()


if __name__ == "__main__":
    import sys

    print(json.dumps(inspect("main.cpp", sys.argv[1])))

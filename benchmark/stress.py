"""Compare every intermediate y, even if an incorrect value cancels in the final answer."""

import re, sys, random, subprocess, tempfile
from pathlib import Path

sys.path.insert(0, str(Path("forge").resolve()))
from missions import observe, inp

folder = Path(sys.argv[1])
count = 0
for world in range(7, 31):
    limit = 8 if world == 14 else 60
    maximum = 3 if world == 13 else 50
    with tempfile.TemporaryDirectory() as tmp:
        source = ["#include <bits/stdc++.h>", "using namespace std;"]
        calls = []
        for slot in range(1, 19):
            key = f"z{world:02}p{slot:02}"
            text = (folder / (key + ".cpp")).read_text()
            code = re.split(r"int main\(\)\s*\{", text, maxsplit=1)[1]
            code = re.split(r"long long answer\s*=\s*0;", code, maxsplit=1)[0]
            assert "return 0;" not in code
            source.append(
                "void "
                + key
                + "(){"
                + code
                + 'for(int t=1;t<=n;t++)cout<<y[t]<<" ";cout<<endl;}'
            )
            calls.append(key + "();")
        source.append("int main(){" + "".join(calls) + "}")
        Path(tmp, "probe.cpp").write_text("\n".join(source))
        subprocess.run(
            ["g++", "-std=c++17", "-O1", "probe.cpp", "-o", "probe"],
            cwd=tmp,
            timeout=60,
            check=True,
        )
        rng = random.Random(22000 + world)
        for index, n in enumerate(
            [1, 2, 3, 4, 5, 6, 7, limit - 1, limit, limit, limit, limit, limit, limit]
        ):

            def sample(i):
                if index == 8:
                    return 1
                if index == 9:
                    return maximum
                if index == 10:
                    return 1 if i % 2 else maximum
                if index == 11:
                    return i % maximum + 1
                if index == 12:
                    return maximum - i % maximum
                return rng.randint(1, maximum)

            x = (
                [[sample(i * n + j) for j in range(n)] for i in range(n)]
                if world == 14
                else [sample(i) for i in range(n)]
            )
            lines = subprocess.run(
                ["./probe"],
                input=(inp(world, x) + "\n") * 18,
                capture_output=True,
                text=True,
                cwd=tmp,
                timeout=5,
                check=True,
            ).stdout.splitlines()
            assert len(lines) == 18
            for slot, line in enumerate(lines, 1):
                expected = observe(world, slot, x)
                assert list(map(int, line.split())) == expected, (
                    world,
                    slot,
                    index,
                    x,
                    expected,
                    line,
                )
                count += 1
        print(world, count, flush=True)

"""Runs only inside a disposable container. Expected answers stay on the host."""
import json
import os
import resource
import signal
import subprocess
import sys
import tempfile

source, inputs, *flags = json.load(sys.stdin)
if flags and flags[0]=='profile':
    os.execv(sys.executable,[sys.executable,'-I','/profile_cost.py',json.dumps([source,inputs],ensure_ascii=False)])
replay = bool(flags and flags[0])
binary = os.path.abspath('main')
cpp = os.path.abspath('main.cpp')
with open('main.cpp', 'w') as f:
    f.write(source)
resource.setrlimit(resource.RLIMIT_FSIZE, (8388608, 8388608))

def run(cmd, data, limit, compiling=False):
    with tempfile.TemporaryDirectory() as work, tempfile.TemporaryFile() as out:
        with subprocess.Popen(cmd, cwd=work, stdin=subprocess.PIPE, stdout=out,
                              stderr=subprocess.STDOUT if compiling or replay else subprocess.DEVNULL,
                              start_new_session=True) as proc:
            try:
                proc.communicate(data.encode(), timeout=limit)
            except subprocess.TimeoutExpired:
                return -1, 'Time limit exceeded'
            finally:
                try:
                    os.killpg(proc.pid, signal.SIGKILL)
                except ProcessLookupError:
                    pass
        out.seek(0)
        maximum = 400000 if replay else 4096
        raw = out.read(maximum+1)
        if not compiling and len(raw) > maximum:
            return 1, 'Output limit exceeded'
        return proc.returncode, raw.decode(errors='replace')

status, msg = run(['g++', '-std=c++17', '-O0' if replay else '-O2', cpp, '-o', binary], '', 12, True)
if status:
    print(json.dumps({'error': msg[:1500] or 'Compile error'}))
else:
    if not replay: resource.setrlimit(resource.RLIMIT_FSIZE, (65536, 65536))
    resource.setrlimit(resource.RLIMIT_AS, (256 * 1024**2, 256 * 1024**2))
    results = []
    for group in (inputs[:8], inputs[8:]):
        timed_out = False
        for data in group:
            # A timeout zeros only this GroupMin group. Preserve result indices.
            if timed_out:
                results.append([1, 'Skipped after timeout'])
                continue
            status, msg = run([binary], data, 2)
            results.append([status, msg])
            timed_out = status == -1
    print(json.dumps({'results': results}))

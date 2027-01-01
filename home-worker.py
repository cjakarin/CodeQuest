"""Single-user home runner. Only the web service can access this Unix socket."""
import os, socketserver, subprocess, tempfile, signal, sys
if os.getpid()!=1 or not os.path.isfile('/.dockerenv'):
 raise SystemExit('Start the judge via Docker Compose')
path='/channel/judge.sock'
if os.path.lexists(path):os.unlink(path)
class Job(socketserver.StreamRequestHandler):
 def handle(self):
  self.connection.settimeout(15)
  data=self.rfile.readline(32*1024*1024)
  if not data.endswith(b'\n'):return
  with tempfile.TemporaryDirectory(dir='/tmp') as cwd:
   os.chown(cwd,10001,10001)
   try:
    r=subprocess.run([sys.executable,'-I','/runner.py'],input=data,stdout=subprocess.PIPE,
       cwd=cwd,user=10001,group=10001,extra_groups=[],timeout=66)
    if r.returncode==0:self.wfile.write(r.stdout)
   finally:
    # This container serves one job at a time. Remove any orphaned student processes.
    for pid in os.listdir('/proc'):
     if pid.isdecimal():
      try:
       if os.stat('/proc/'+pid).st_uid==10001:os.kill(int(pid),signal.SIGKILL)
      except (ProcessLookupError,FileNotFoundError):pass
    while True:
     try:
      if os.waitpid(-1,os.WNOHANG)[0]==0:break
     except ChildProcessError:break
with socketserver.UnixStreamServer(path,Job) as server:
 os.chown(path,0,1000)
 os.chmod(path,0o660)
 server.serve_forever()

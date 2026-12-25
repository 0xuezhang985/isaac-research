import socket,subprocess,sys,time,urllib.request,json
from pathlib import Path
p=Path(__file__).resolve().parent;r=p.parent/'skyfall-bastion/isaac-survivors';proc=None
try:
 if socket.socket().connect_ex(('127.0.0.1',8162))!=0:
  proc=subprocess.Popen([sys.executable,'-B','-m','http.server','8162','--bind','127.0.0.1','--directory',str(r)],stdout=subprocess.DEVNULL,stderr=subprocess.DEVNULL,creationflags=subprocess.CREATE_NO_WINDOW)
 url='http://127.0.0.1:8162/qa/tarot-effects-rc15/receipt.json'
 for i in range(20):
  try:
   with urllib.request.urlopen(url,timeout=2) as fp:j=json.load(fp)
   break
  except ConnectionError:time.sleep(.15)
  except OSError:
   if not proc or proc.poll() is not None:raise
   time.sleep(.15)
 assert j['version']=='1.03.70-bone.rc15'
 for js,out in [('qa/tarot-effects-rc15/dashboard.mjs',str(p/'dashboard')),('qa/migration-dashboard/browser.mjs',(p/'dashboard-full').as_uri()+'/')]:
  subprocess.run(['node',js,out],cwd=r,check=True,timeout=150)
finally:
 if proc:proc.terminate();proc.wait()

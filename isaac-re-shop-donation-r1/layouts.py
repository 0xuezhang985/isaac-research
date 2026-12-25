from pathlib import Path
import sys,json,struct,hashlib
sys.dont_write_bytecode=True
def scan():
 root=Path(__file__).resolve().parents[1]/'isaac-re-analysis/resource_work/all_assets_by_pack/repentance/resources-dlc3/rooms'
 f=root/'00.special rooms.stb';s=f.read_bytes();assert s[:4]==b'STB1';p=4;rows=[]
 def read(fmt):
  nonlocal p
  vs=struct.unpack_from('<'+fmt,s,p);p+=struct.calcsize('<'+fmt);return vs
 n,=read('I')
 for j in range(n):
  typ,var,sub,dif,nl=read('IIIBH');p+=nl;weight,w,h,shape,nd,ns=read('fBBBBH');doors=[read('hhB') for _ in range(nd)];spots=[]
  for i in range(ns):
   x,y,nalt=read('hhB');a=[read('HHHf') for _ in range(nalt)]
   if any(v[:3]==(6,8,0) for v in a):assert len(a)==1;spots.append([x,y,i])
  if typ==2:rows.append([var,sub,dif,w,h,shape,weight,spots])
 assert p==len(s);return dict(sha256=hashlib.sha256(s).hexdigest(),rows=rows)
if __name__=='__main__':
 with Path(sys.argv[1]).open('x',encoding='utf8') as f:json.dump(scan(),f,separators=(',',':'))

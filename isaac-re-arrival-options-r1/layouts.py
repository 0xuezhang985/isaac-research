"""Read-only Repentance STB, no bytes or original artwork copied into the project."""
from pathlib import Path
import struct,hashlib,json,sys
base=Path(__file__).resolve().parents[1]/'isaac-re-analysis/resource_work/all_assets_by_pack/repentance/resources-dlc3/rooms'
def scan(f):
 s=f.read_bytes();assert s[:4]==b'STB1';p=4
 def get(fmt):
  nonlocal p
  a=struct.unpack_from('<'+fmt,s,p);p+=struct.calcsize('<'+fmt);return a
 count,=get('I');out=[]
 for idx in range(count):
  typ,var,sub,dif,n=get('IIIBH');name=s[p:p+n].decode('utf8');p+=n
  w,width,height,shape,nd,ns=get('fBBBBH');doors=[get('hhB') for _ in range(nd)];pts=[]
  for _ in range(ns):
   x,y,n=get('hhB');pos=[get('HHHf') for i in range(n)];pts.append([x,y,pos])
  if typ==4:out.append(dict(idx=idx,var=var,sub=sub,dif=dif,w=w,width=width,height=height,shape=shape,doors=doors,points=pts,name=name))
 assert p==len(s)
 return out
if __name__=='__main__':
 allrows={f.relative_to(base).as_posix():v for f in sorted(base.rglob('*.stb')) if (v:=scan(f))}
 out={'files':{k:hashlib.sha256((base/k).read_bytes()).hexdigest() for k in allrows},'rows':allrows}
 with Path(sys.argv[1]).open('x',encoding='utf8') as f:json.dump(out,f,separators=(',',':'))

"""Original effect vector operations and tick/clear; no allocator, owner costume or live game."""
from pathlib import Path
import sys,json
sys.dont_write_bytecode=True
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'isaac-re-tower-family-20261119-r1'))
from capture import m,u,row,config,entry,effects,PLAYER,invoke
def use(id,kind,duration):
 addr=config+0x1000+id*0x90;m.w(addr,kind);m.w(addr+4,id);m.w(entry,addr);m.w(entry+8,duration);invoke(0x930220,effects,entry,1,1)
def track(seq,clear):
 u.mem_write(PLAYER,bytes(0x8000));u.mem_write(row,bytes(0x100));u.mem_write(entry,bytes(16));m.w(effects+4,row);m.w(effects+8,row);m.w(effects+12,row+0x100)
 result=[]
 for t in range(725):
  for tick,id,kind,d in seq:
   if tick==t:use(id,kind,d)
  if t==clear:invoke(0x9306c0,effects,0)
  invoke(0x930820,effects)
  state=[[m.r(m.r(i)+4),m.r(i+4),m.r(i+8)] for i in range(row,m.r(effects+8),16)]
  if t in [0,1,2,4,29,34,35,36,69,70,178,179,180,181,358,359,360,361,718,719,720,721,724] or t==clear:result.append([t,state])
 return [seq,clear,result]
def main():
 rows=[]
 for ids in [[(77,3,180)],[(77,3,360)],[(65,3,35)],[(20,1,0)],[(34,3,0)],[(192,3,0),(34,3,0)],[(122,1,0),(122,1,0)],[(12,1,0),(12,1,0)],[(77,3,360),(65,3,35),(20,1,0)]]:
  for casts in [[0],[0,0],[0,2]]:
   for clear in [-1,4,180]:rows.append(track([[t,*i] for t in casts for i in ids],clear))
 with Path(sys.argv[1]).open('x',encoding='utf8') as f:json.dump({'rows':rows},f,separators=(',',':'))
if __name__=='__main__':main()

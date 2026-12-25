"""King Baby caller -> actual FollowParent/FindEnemyTarget/FloatAnimation.

Room clamp and Sprite.Play are explicit host endpoints. Position integration
is a second bounded native window, NOT recovered natural world scheduling.
"""
from pathlib import Path
import argparse,hashlib,json,runpy,struct,sys
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors');A=Path('F:/xuhuohua/isaac-re-analysis')
follow=runpy.run_path(str(R/'scripts/probe-native-familiar-follow.py'))
search=runpy.run_path(str(Path(__file__).with_name('probe-search-v2.py')))
RANGES=search['RANGES']|{k:v for k,v in follow['RANGES'].items() if k!='insert'}|{
 'king':(0x620f7c,0x621054),'ownerDirection':(0x4316d0,0x4316d7),'room':(0x407480,0x407487),
 'setTarget':(0x6a9320,0x6a9359),'assignVector':(0x7dd3b0,0x7dd3c6),
 'velocityDirection':(0x6ac8d0,0x6ac920),'squaredLength':(0xa0fed0,0xa0fef5),'floatAnimation':(0x613df0,0x613fb0)}
def capture():
 sys.path.insert(0,str(A/'python_deps'))
 import unicorn as U
 from unicorn import x86_const as X
 from capstone import Cs,CS_ARCH_X86,CS_MODE_32
 pe=runpy.run_path(str(R/'scripts/verify-native-fire-rate.py'))['PE'](A/'native_target/isaac-ng.exe');uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32)
 end=max(pe.base+s+n for s,n,o in pe.sections);uc.mem_map(pe.base,(end-pe.base+4095)//4096*4096)
 for s,n,o in pe.sections:
  if n:uc.mem_write(pe.base+s,pe.data[o:o+n])
 FAM,OWNER,ROOM,GAME,TREE,ARRAY,ENTS,STACK,STOP=0x10000000,0x10100000,0x10200000,0x10300000,0x10400000,0x10500000,0x10600000,0x20000000,0x30000000
 for a,n in [(0,0x1000),(FAM,0x2000),(OWNER,0x4000),(ROOM,0x8000),(GAME,0x30000),(TREE,0x1000),(ARRAY,0x1000),(ENTS,0x8000),(STACK,0x10000),(STOP,0x1000)]:uc.mem_map(a,n)
 put=lambda a,v:uc.mem_write(a,struct.pack('<I',v&0xffffffff));get=lambda a:struct.unpack('<I',uc.mem_read(a,4))[0]
 pf=lambda a,v:uc.mem_write(a,struct.pack('<f',v));gf=lambda a:struct.unpack('<f',uc.mem_read(a,4))[0]
 put(0xc71678,GAME);put(GAME+0x18300,ROOM);put(ROOM+0x125c,ARRAY);put(ROOM+0x1264,2)
 put(TREE,TREE);put(TREE+4,TREE);put(TREE+8,TREE);uc.mem_write(TREE+0xc,b'\1\1')
 allowed=set();snippets=[];cs=Cs(CS_ARCH_X86,CS_MODE_32)
 for name,(a,z) in RANGES.items():
  raw=pe.bytes_at(a,z-a);allowed.update(i.address for i in cs.disasm(raw,a));snippets.append({'name':name,'start':hex(a),'endExclusive':hex(z),'sha256':hashlib.sha256(raw).hexdigest()})
 trace={'instructions':0,'externalCalls':{}}
 def ret(args=0,value=None):
  sp=uc.reg_read(X.UC_X86_REG_ESP)
  if value is not None:uc.reg_write(X.UC_X86_REG_EAX,value)
  uc.reg_write(X.UC_X86_REG_EIP,get(sp));uc.reg_write(X.UC_X86_REG_ESP,sp+4+args)
 def hook(_,a,n,__):
  if a in [0x621054,0x6aec36]:trace['done']=True;uc.emu_stop();return
  sp=uc.reg_read(X.UC_X86_REG_ESP)
  if a in allowed:
   trace['instructions']+=1
   if a==0x615030:trace['calls'].append({'kind':'search','range':gf(sp+4),'interval':get(sp+8),'options':get(sp+12),'direction':[gf(get(sp+16)),gf(get(sp+16)+4)],'cone':gf(sp+20)})
   if a==0x612bb0:trace['calls'].append({'kind':'follow'})
   return
  trace['externalCalls'][hex(a)]=trace['externalCalls'].get(hex(a),0)+1
  if a==0x771550:
   assert get(sp+4) in [179,109,148,89] and get(sp+8)==0;ret(8,0)
  elif a==0xaf08b1:
   entity=get(sp+4);ret(0,entity if entity and get(entity+0x28)==3 else 0)
  elif a==0x436090:
   out,src=get(sp+4),get(sp+8);assert gf(sp+12)==0
   xy=[gf(src),gf(src+4)];trace['calls'].append({'kind':'clamp','position':xy,'padding':0})
   # Fixture rectangle: records the original call, does NOT emulate Room class.
   pf(out,max(-300,min(300,xy[0])));pf(out+4,max(-200,min(200,xy[1])));ret(12,out)
  elif a==0x40a380:
   assert uc.reg_read(X.UC_X86_REG_ECX)==FAM+0x48 and get(sp+8)==0
   name=bytes(uc.mem_read(get(sp+4),64)).split(b'\0')[0].decode('ascii');trace['calls'].append({'kind':'animation','name':name,'force':False});ret(8)
  elif a==0x6fd350:ret(0,int(trace['paused']))
  elif a in [0x4cf210,0x4cdcf0]:ret(4)
  elif a==0xaef12b:ret()
  else:raise RuntimeError(f'Unexpected {a:#x} from {get(sp):#x}')
 def writes(_,access,a,n,value,__):
  if a==0 or STACK<=a and a+n<=STACK+0x10000 or FAM<=a and a+n<=FAM+0x2000:return
  raise RuntimeError(f'Unexpected native write {a:#x}+{n}')
 uc.hook_add(U.UC_HOOK_CODE,hook);uc.hook_add(U.UC_HOOK_MEM_WRITE,writes)
 def run(mode):
  sp=STACK+0x8000;uc.mem_write(STACK,bytes(0x10000));put(0,0)
  for n in ['EAX','EBX','EDX','ESI']:uc.reg_write(getattr(X,'UC_X86_REG_'+n),0)
  for i in range(8):uc.reg_write(getattr(X,'UC_X86_REG_XMM'+str(i)),0)
  for n,v in [('ECX',FAM),('EDI',FAM),('EBP',STACK+0x9000),('ESP',sp),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f),('FPTAG',0xffff)]:uc.reg_write(getattr(X,'UC_X86_REG_'+n),v)
  trace['done']=False;uc.emu_start(RANGES[mode][0],STOP+1,count=25000,timeout=500000)
  assert trace['done'] and uc.reg_read(X.UC_X86_REG_ESP)==sp
 def fields():
  return {k:gf(FAM+follow['FLOATS'][k]) for k in ['x','y','vx','vy','friction','orbitX','orbitY','anchorX','anchorY','anchorVX','anchorVY']}|{'anchorCounter':get(FAM+0xda0),'anchorIndex':uc.mem_read(FAM+0xda4,1)[0]}
 cases=[]
 for name in ['hold','idle','release-resume','retarget','dead-target','pause-search','clamp','zero-velocity','left','up','down','unit-threshold']:
  q={'variant':109,'id':3,'x':350. if name=='clamp' else 0.,'y':0.,'vx':-2.25 if name=='left' else 0. if name in ['zero-velocity','up','down'] else 1. if name=='unit-threshold' else 2.25,'vy':-2. if name=='up' else 2. if name=='down' else 0.,'friction':1.,'baseFriction':1.,'step':1.,'orbitX':0.,'orbitY':0.,'anchorX':0.,'anchorY':0.,'anchorVX':0.,'anchorVY':0.,'anchorCounter':0,'anchorIndex':0}
  uc.mem_write(FAM,bytes(0x2000));uc.mem_write(OWNER,bytes(0x4000));uc.mem_write(ENTS,bytes(0x8000))
  for k,off in follow['FLOATS'].items():pf(FAM+off,q.get(k,0.))
  for off,v in [(0x20,3),(0x28,3),(0x2c,109),(0x410,OWNER),(0x3bc,OWNER),(0xf3c,TREE)]:put(FAM+off,v)
  uc.mem_write(FAM+0xd74,b'\1');put(OWNER+0x28,1)
  for i in range(2):
   p=ENTS+i*0x4000;put(ARRAY+i*4,p);put(p+0x20,11+i);put(p+0x28,10);put(p+0x188,4);pf(p+0x380,20.)
  rows=[]
  for tick in range(64):
   direction=-1 if name=='idle' or name=='release-resume' and (tick<8 or 40<=tick<56) else tick//16
   owner=[120.+tick*2,60.-tick];pf(OWNER+0x33c,owner[0]);pf(OWNER+0x340,owner[1]);put(OWNER+0x162c,direction);put(GAME+0x264f8,tick)
   entries=[dict(id=11,type=10,variant=0,x=200. if name=='retarget' and tick>=24 else 100.,y=50.,collision=4,dead=name=='dead-target' and tick>=24,removed=False,flags=0,hp=20.),dict(id=12,type=10,variant=0,x=80. if name=='retarget' and tick>=24 else -250.,y=0.,collision=4,dead=False,removed=False,flags=0,hp=20.)]
   for i,e in enumerate(entries):
    p=ENTS+i*0x4000;pf(p+0x33c,e['x']);pf(p+0x340,e['y']);uc.mem_write(p+0x3b0,bytes([e['dead']]))
   trace.update(calls=[],paused=name=='pause-search' and 20<=tick<36)
   run('king');control=fields();target=get(FAM+0x3c4)
   output={'control':control,'targetId':get(target+0x20) if target else None,'flip':bool(uc.mem_read(FAM+0x148,1)[0]),'calls':trace['calls']}
   run('position');output['motion']=fields()
   rows.append({'input':{'direction':direction,'frame':tick,'owner':owner,'entries':entries,'paused':trace['paused']},'output':output})
  cases.append({'scenario':name,'initial':q,'ticks':rows})
 return {'peSha256':pe.sha,'snippets':snippets,'caseCount':len(cases),'tickCount':sum(len(c['ticks']) for c in cases),'cases':cases,'instructions':trace['instructions'],'externalCalls':trace['externalCalls'],'limits':['Original King caller, FollowParent, FindEnemyTarget, animation selection and a separate bounded position window execute. No natural scheduler/clock or complete Entity.Update.','Room clamp uses an explicit rectangle endpoint; Sprite.Play, item queries, pause query and reference bookkeeping are boundaries. Room geometry and world lifetime are not recovered.','Ordinary owner type0/mode0, empty blacklist, no Umbilical/Duct Tape/RC Remote. Prepared candidates; no original NPC state production.']}
if __name__=='__main__':
 ap=argparse.ArgumentParser();ap.add_argument('--output',type=Path,required=True);args=ap.parse_args();assert not args.output.exists()
 d=capture();d['generatorSha256']=hashlib.sha256(Path(__file__).read_bytes()).hexdigest();args.output.write_text(json.dumps(d,separators=(',',':'))+'\n',encoding='utf8');print(json.dumps({k:d[k] for k in ['caseCount','tickCount','instructions','externalCalls']}))

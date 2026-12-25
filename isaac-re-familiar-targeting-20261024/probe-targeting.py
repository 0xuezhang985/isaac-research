"""Execute original 0x6146e0 with explicit parent/target graphs, not live gameplay."""
from pathlib import Path
import argparse,hashlib,json,runpy,struct,sys
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors')
A=Path('F:/xuhuohua/isaac-re-analysis')
RANGES={'direction':(0x6146e0,0x614b10),'sqrt':(0x435a50,0x435a80),'dominant':(0x67f260,0x67f2a0),'umbilicalEligible':(0x612af0,0x612b50)}
def capture():
 sys.path.insert(0,str(A/'python_deps'))
 import unicorn as U
 from unicorn import x86_const as X
 from capstone import Cs,CS_ARCH_X86,CS_MODE_32
 pe=runpy.run_path(str(R/'scripts/verify-native-fire-rate.py'))['PE'](A/'native_target/isaac-ng.exe')
 uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);end=max(pe.base+s+n for s,n,o in pe.sections);uc.mem_map(pe.base,(end-pe.base+4095)//4096*4096)
 for s,n,o in pe.sections:
  if n:uc.mem_write(pe.base+s,pe.data[o:o+n])
 FAM,OWNER,TARGET,GLOBAL,GAME,STACK,ARG,STOP=0x10000000,0x10100000,0x10200000,0x10300000,0x10400000,0x20000000,0x20100000,0x30000000
 for a,n in [(0,0x1000),(FAM,0x20000),(OWNER,0x4000),(TARGET,0x4000),(GLOBAL,0x50000),(GAME,0x30000),(STACK,0x10000),(ARG,0x1000),(STOP,0x1000)]:uc.mem_map(a,n)
 put=lambda a,v:uc.mem_write(a,struct.pack('<I',v&0xffffffff))
 get=lambda a:struct.unpack('<I',uc.mem_read(a,4))[0]
 pf=lambda a,v:uc.mem_write(a,struct.pack('<f',v))
 rf=lambda a:struct.unpack('<f',uc.mem_read(a,4))[0]
 vec=lambda a:list(struct.unpack('<ff',uc.mem_read(a,8)))
 put(0xc71678,GAME);put(0xc7169c,GLOBAL)
 decoder=Cs(CS_ARCH_X86,CS_MODE_32);allowed=set();snippets=[]
 for name,(a,z) in RANGES.items():
  raw=pe.bytes_at(a,z-a);allowed.update(i.address for i in decoder.disasm(raw,a));snippets.append({'name':name,'start':hex(a),'endExclusive':hex(z),'sha256':hashlib.sha256(raw).hexdigest()})
 trace={'instructions':0,'externalCalls':{}}
 def ret(args=0,value=0):
  sp=uc.reg_read(X.UC_X86_REG_ESP);uc.reg_write(X.UC_X86_REG_EAX,value);uc.reg_write(X.UC_X86_REG_EIP,get(sp));uc.reg_write(X.UC_X86_REG_ESP,sp+4+args)
 def hook(_,a,n,__):
  if a==STOP:trace['done']=True;uc.emu_stop();return
  if a in allowed:trace['instructions']+=1;return
  trace['externalCalls'][hex(a)]=trace['externalCalls'].get(hex(a),0)+1;sp=uc.reg_read(X.UC_X86_REG_ESP)
  if a==0x7706e0:
   item=get(sp+4);assert item in [394,572] and get(sp+8)==0;trace['queries'].append(item);ret(8,int(item in trace['input']['items']))
  else:raise RuntimeError(f'Unexpected native call {a:#x}')
 def writes(_,access,a,n,value,__):
  if (STACK<=a and a+n<=STACK+0x10000) or (ARG<=a and a+n<=ARG+0x1000):return
  raise RuntimeError(f'Unexpected native write {a:#x}+{n}')
 uc.hook_add(U.UC_HOOK_CODE,hook);uc.hook_add(U.UC_HOOK_MEM_WRITE,writes)
 scenarios=[('none',False,[],[]),('direct-king',True,[109],[]),('nested-king',True,[1,7,109],[]),('not-follower',False,[109],[]),('no-king',True,[1,7],[]),('king-empty',True,[109],[]),('marked',False,[],[394]),('occult',False,[],[572]),('king-before-marked',True,[109],[394]),('empty-king-fallback',True,[109],[572]),('marked-empty',False,[],[394]),('both-items',False,[],[394,572])]
 cases=[]
 for variant in [1,4,5,7,9,10,11,45,70,81,92,209,240]:
  for name,follower,parents,items in scenarios:
   for interpolate in [False,True]:
    for current,previous in [((60.,80.),(30.,40.)),((-12.5,12.5),(9.,-40.)),((0.,0.),(0.,0.)),((0.125,-50.25),(12.25,30.5))]:
     uc.mem_write(FAM,bytes(0x20000));uc.mem_write(OWNER,bytes(0x4000));uc.mem_write(TARGET,bytes(0x4000));uc.mem_write(STACK,bytes(0x10000));uc.mem_write(ARG,bytes(0x1000))
     put(FAM+0x28,3);put(FAM+0x2c,variant);put(FAM+0x410,OWNER);uc.mem_write(FAM+0xd74,bytes([follower]));put(OWNER+0x13c0,0)
     # One prepared King target and a distinguishable Marked/Occult owner target.
     for a,offset in [(TARGET,0),(TARGET+0x2000,17)]:
      uc.mem_write(a+0x33c,struct.pack('<ff',current[0]+offset,current[1]));uc.mem_write(a+0x38c,struct.pack('<ff',previous[0]+offset,previous[1]))
     last=FAM
     for i,v in enumerate(parents):
      p=FAM+(i+1)*0x2000;put(last+0x3bc,p);put(p+0x28,3);put(p+0x2c,v);put(p+0x410,OWNER)
      if v==109 and name not in ['king-empty','empty-king-fallback']:put(p+0x3c4,TARGET)
      last=p
     put(last+0x3bc,OWNER);put(OWNER+0x28,1)
     if items and name!='marked-empty':put(OWNER+0x140c,TARGET+0x2000)
     uc.mem_write(GLOBAL+0x4abbc,bytes([interpolate]));uc.mem_write(ARG,struct.pack('<ff',.125,-.25));put(ARG+8,2);uc.mem_write(ARG+12,struct.pack('<ff',99.,-99.))
     q={'variant':variant,'follower':follower,'parents':parents,'kingHasTarget':bool(parents and name not in ['king-empty','empty-king-fallback']),'items':items,'ownerHasTarget':bool(items and name!='marked-empty'),'current':current,'previous':previous,'interpolate':interpolate,'origin':[0.,0.],'initialVector':[.125,-.25],'initialDirection':2}
     sp=STACK+0x8000;put(sp,STOP);put(sp+4,ARG);put(sp+8,ARG+8);put(sp+12,ARG+12)
     for n in ['EAX','EBX','EDX','ESI','EDI','EBP']:uc.reg_write(getattr(X,'UC_X86_REG_'+n),0)
     for n,v in [('ECX',FAM),('ESP',sp),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f)]:uc.reg_write(getattr(X,'UC_X86_REG_'+n),v)
     trace.update(input=q,queries=[],done=False);uc.emu_start(0x6146e0,STOP+1,count=3000,timeout=100000)
     assert trace['done'] and uc.reg_read(X.UC_X86_REG_ESP)==sp+16
     cases.append({'scenario':name,'input':q,'output':{'overridden':bool(uc.reg_read(X.UC_X86_REG_EAX)&255),'vector':vec(ARG),'direction':get(ARG+8),'targetPosition':vec(ARG+12),'queries':trace['queries']}})
 return {'peSha256':pe.sha,'snippets':snippets,'caseCount':len(cases),'cases':cases,'instructions':trace['instructions'],'externalCalls':trace['externalCalls'],'limits':['Parent pointers, owner inventory and target positions are prepared inputs; original world/reference lifetime/target production not established.','Owner type0 executes original Umbilical eligibility false; special type32/RTTI path not covered. Variant240 timeout/source branch remains outside this sample.','Target render/interpolation flag is supplied; previous/current position production and real native scheduling remain open.','Inventory query is intercepted. Original direction normalization, parent search and priority execute; only low return byte is compared.']}
if __name__=='__main__':
 ap=argparse.ArgumentParser();ap.add_argument('--output',type=Path,required=True);args=ap.parse_args();assert not args.output.exists()
 d=capture();d['generatorSha256']=hashlib.sha256(Path(__file__).read_bytes()).hexdigest();args.output.write_text(json.dumps(d,separators=(',',':'))+'\n',encoding='utf8');print(json.dumps({k:d[k] for k in ['caseCount','instructions','externalCalls']}))

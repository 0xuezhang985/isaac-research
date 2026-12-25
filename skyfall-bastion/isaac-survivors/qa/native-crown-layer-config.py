"""Original same-stack layer configuration, explicit flag counterfactuals."""
from pathlib import Path
import contextlib,hashlib,json,struct

def run(h,M,out):
 O=Path(out);O.mkdir(parents=True,exist_ok=False);(O/'native-crown-layer-config.py').write_bytes(Path(__file__).read_bytes())
 X=M.X;assert h.u.reg_read(X.UC_X86_REG_EIP)==0x756761 and h.ri(0xc798e4)==0x212
 h.restore.__func__.__globals__['O']=O;h.restore([0x40b220]);h.u.ctl_flush_tb()
 stages=[]
 def step(stop,label):
  h.pngStopAddress=stop
  with (O/(label+'.console.txt')).open('w',encoding='utf8') as stream,contextlib.redirect_stdout(stream):h.resume(label)
  r=json.loads((O/(label+'.json')).read_text('utf8'));stages.append({k:r[k] for k in ['boundary','instructions','error','fault']})
  assert not r['error'] and not r['fault'],r['error'];assert h.u.reg_read(X.UC_X86_REG_EIP)==stop
 step(0x75679e,'cleanup')
 context=h.u.context_save();player=bytes(h.u.mem_read(M.P.PLAYER,0x2f00));layerBase=h.ri(M.P.PLAYER+0x530+0x7c)
 layers=bytes(h.u.mem_read(layerBase,0x140));stack=bytes(h.u.mem_read(0x20006000,0x2000));seh=bytes(h.u.mem_read(0,4));rng=h.rng_snapshot();shape=h.snapshot_shape(M.P.PLAYER)
 assert bytes(h.u.mem_read(0xc3793c,8))==h.pe.bytes_at(0xc3793c,8)==struct.pack('<ff',1,1)
 cases=[]
 def reset(flags):
  h.u.context_restore(context);h.u.mem_write(M.P.PLAYER,player);h.u.mem_write(layerBase,layers);h.u.mem_write(0x20006000,stack);h.u.mem_write(0,seh);h.pi(0xc798e4,flags)
 for flags in [0,4,0x212,0x216,0xfffffffb,0xffffffff]:
  reset(flags);step(0x75681b,'flags-'+format(flags,'x'));after=bytes(h.u.mem_read(layerBase,0x140));afterPlayer=bytes(h.u.mem_read(M.P.PLAYER,0x2f00))
  assert h.u.reg_read(X.UC_X86_REG_EAX)==layerBase+0xa0
  values=list(struct.unpack('<5I',after[0x118:0x12c]));assert values==[0,1 if flags&4 else 6,1,1,1]
  assert all(a==b for i,(a,b) in enumerate(zip(layers,after)) if not 0x118<=i<0x12c)
  assert all(a==b for i,(a,b) in enumerate(zip(player,afterPlayer)) if not 0x5cc<=i<0x5d4)
  assert bytes(h.u.mem_read(M.P.PLAYER+0x5cc,8))==struct.pack('<ff',1,1)
  assert bytes(h.u.mem_read(0,4))==seh and h.rng_snapshot()==rng and h.snapshot_shape(M.P.PLAYER)==shape
  cases.append(dict(flags=flags,layer=1,values=values,scale=[1,1],playerOutsideScalePreserved=True,otherLayerFieldsPreserved=True,selectedLayerAddress=hex(layerBase+0xa0)))
 reset(0x212);step(0x75681b,'selected-constructor-profile');step(0x756893,'next-resource-request')
 sp=h.u.reg_read(X.UC_X86_REG_ESP);request=dict(path=h.strval(h.ri(sp)),loadGraphics=h.ri(sp+4),spriteOffset=h.u.reg_read(X.UC_X86_REG_ECX)-M.P.PLAYER,returnAddress='0x756898')
 assert request==dict(path='gfx/DarkPrincesCrown.anm2',loadGraphics=1,spriteOffset=0x644,returnAddress='0x756898')
 raw=h.pe.bytes_at(0x756761,0x756898-0x756761);assert bytes(h.u.mem_read(0x756761,len(raw)))==raw
 (O/'player-before.bin').write_bytes(player);(O/'player-after.bin').write_bytes(bytes(h.u.mem_read(M.P.PLAYER,0x2f00)))
 (O/'layers-before.bin').write_bytes(layers);(O/'layers-after.bin').write_bytes(bytes(h.u.mem_read(layerBase,0x140)))
 result=dict(passed=True,stages=stages,cases=cases,selectedFlags='0x212',boundary='0x756893',request=request,
  callerCode=dict(address='0x756761',bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()),naturalStartup=False,wholeGraphicsStartup=False,completePlayerInit=False,acceptedMilestonesAdded=0)
 (O/'result.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');return result

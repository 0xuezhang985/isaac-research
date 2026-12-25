"""Execute actual SetControllerId from the retained Player.Init call site."""
from pathlib import Path
import ctypes,hashlib,json,re

STRINGS=[0xb6b238,0xb7ea28,0xb7e9f0,0xb7e6bc,0xb7e780,0xb7e818,0xb7e7e4]

def integer_count(fmt):
 assert fmt.isascii() and len(fmt)<=512
 tokens=re.findall(r'%(?:%|d)|%',fmt)
 assert '%' not in tokens and '%' not in re.sub(r'%(?:%|d)','',fmt)
 count=tokens.count('%d');assert count<=8
 return count

def install_log(h,M,out):
 out=Path(out);out.mkdir(parents=True,exist_ok=False)
 previous=h.format_service;g=previous.__func__.__globals__;formats={};records=[]
 for address in STRINGS:
  raw=h.pe.bytes_at(address,512).split(b'\0',1)[0]+b'\0';fmt=raw[:-1].decode('ascii');count=integer_count(fmt)
  h.put(address,raw);formats[fmt]=count;records.append(dict(address=hex(address),bytes=raw.hex(),sha256=hashlib.sha256(raw).hexdigest()))
 def format_service(this):
  sp=this.u.reg_read(M.X.UC_X86_REG_ESP);lo,hi,dest,count,fmt,locale,argv=[this.ri(sp+i) for i in range(4,32,4)];fmt=this.cstr(fmt)
  if fmt not in formats:return previous()
  assert hi==0 and lo in [1,2] and locale==0 and g['LOG']<=dest<g['LOG']+g['LOGSIZE']
  assert 0<count<=g['LOG']+g['LOGSIZE']-dest
  values=[this.si(argv+i*4) for i in range(formats[fmt])];args=(ctypes.c_uint64*len(values))(*[n&0xffffffffffffffff for n in values])
  buffer=ctypes.create_string_buffer(g['LOGSIZE']);returned=g['vsprintf'](lo,buffer,count,fmt.encode('ascii'),None,ctypes.addressof(args));raw=buffer.value
  assert returned==len(raw) and raw.decode('ascii')==fmt%tuple(values) and len(raw)+1<=count
  this.guard(this.u,0,dest,len(raw)+1,0,None);this.u.mem_write(dest,raw+b'\0')
  event=dict(format=fmt,arguments=values,output=raw.decode('ascii'),returned=returned,hostX64Crt=True,originalX86Logger=True)
  this.formats.append(event);events.append(event)
  (out/'formats.json').write_text(json.dumps(events,indent=2)+'\n',encoding='utf8');this.ret(returned)
 events=[];type(h).format_service=format_service
 (out/'strings.json').write_text(json.dumps(records,indent=2)+'\n',encoding='utf8')
 return dict(events=events,previous=previous)

def run(h,M,runner,out):
 O=Path(out);O.mkdir(parents=True,exist_ok=False);(O/'native-controller-init.py').write_bytes(Path(__file__).read_bytes());X=M.X
 assert h.u.reg_read(X.UC_X86_REG_EIP)==0x756a86 and h.u.reg_read(X.UC_X86_REG_ECX)==M.P.PLAYER
 sp=h.u.reg_read(X.UC_X86_REG_ESP);assert [h.ri(sp),h.ri(sp+4)]==[0,0]
 before=bytes(h.u.mem_read(M.P.PLAYER,0x2f00));assert h.ri(M.P.PLAYER+0x1618)==0xffffffff
 app=h.ri(0xc71678);colors=bytes(h.u.mem_read(app+0x1baa8,0x70));assert colors[0x5c]==0
 regs={name:h.u.reg_read(getattr(X,'UC_X86_REG_'+name)) for name in ['EBX','ESI','EDI','EBP']};seh=bytes(h.u.mem_read(0,4));rng=h.rng_snapshot();shape=h.snapshot_shape(M.P.PLAYER)
 (O/'player-before.bin').write_bytes(before);(O/'manager-before.bin').write_bytes(colors)
 log=install_log(h,M,O/'log');h.restore([0x7a6450,0x9b94e0]);h.u.ctl_flush_tb();h.stateActive=True
 try:runner.resume([0x756a8b],'controller-return')
 finally:h.stateActive=False
 after=bytes(h.u.mem_read(M.P.PLAYER,0x2f00));expected=bytearray(before);expected[0x1618:0x161c]=bytes(4);assert after==expected
 assert h.u.reg_read(X.UC_X86_REG_ESP)==sp+8 and all(h.u.reg_read(getattr(X,'UC_X86_REG_'+n))==v for n,v in regs.items())
 assert bytes(h.u.mem_read(0,4))==seh and h.rng_snapshot()==rng and h.snapshot_shape(M.P.PLAYER)==shape
 assert bytes(h.u.mem_read(app+0x1baa8,0x70))==colors
 assert len(log['events'])==1 and log['events'][0]['arguments']==[0,-1]
 assert log['events'][0]['output']=='Entity_Player::SetControllerId() Setting controller ID to 0, (Prev: -1) \n'
 (O/'player-after.bin').write_bytes(after);(O/'manager-after.bin').write_bytes(bytes(h.u.mem_read(app+0x1baa8,0x70)))
 result=dict(passed=True,boundary='0x756a8b',call='0x756a86',function='0x7a6450',previousController=-1,controller=0,propagate=False,colorAssignmentEnabled=False,otherPlayerFieldsPreserved=True,managerPreserved=True,rngShapeSehPreserved=True,nonvolatileRegistersPreserved=True,stackArgumentsPopped=8,logs=log['events'],nativeCode=[v for v in h.pngCode.values() if v['pseudocode'] in ['pseudocode/007a6450.c','pseudocode/009b94e0.c']],completePlayerInit=False,naturalStartup=False)
 (O/'result.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');return result

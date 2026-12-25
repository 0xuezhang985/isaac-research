"""Hash-locked raw on-hit counter, post-curve damage and reached reset instruction.
Inventory and AddCollectibleEffect are explicit adapters. No original EXE launch.
"""
from pathlib import Path
import hashlib,importlib.util,json,struct,sys,xml.etree.ElementTree as ET
R=Path(__file__).resolve().parents[1];A=Path(r'F:\xuhuohua\isaac-re-analysis');O=R/'qa/v0.14.0'
s=importlib.util.spec_from_file_location('pe',R/'scripts/verify-native-fire-rate.py');m=importlib.util.module_from_spec(s);s.loader.exec_module(m)
sys.path.insert(0,str(A/'python_deps'))
import unicorn as U
from unicorn import x86_const as X
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
pe=m.PE(A/'native_target/isaac-ng.exe');uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32)
P,S=0x2000000,0x4000000
uc.mem_map(P,0x3000);uc.mem_map(S,0x6000)
pages=set();pcs=set();snippets=[];asm=[];total=0;current={};requests=[];calls={}
def load(a,b):
 for pg in range(a&~4095,(a+len(b)+4095)&~4095,4096):
  if pg not in pages:uc.mem_map(pg,4096);pages.add(pg)
 uc.mem_write(a,b)
def pi(a,v):uc.mem_write(a,struct.pack('<I',v&0xffffffff))
def ri(a):return struct.unpack('<I',uc.mem_read(a,4))[0]
def rh(a):return struct.unpack('<H',uc.mem_read(a,2))[0]
def ret(v,pop):
 sp=uc.reg_read(X.UC_X86_REG_ESP);uc.reg_write(X.UC_X86_REG_EAX,v);uc.reg_write(X.UC_X86_REG_EIP,ri(sp));uc.reg_write(X.UC_X86_REG_ESP,sp+4+pop)
ranges=[(0x775a21,0x775ab4),(0x766c3c,0x766cc9),(0x42f2a0,0x42f2ac),(0x7a61db,0x7a61e4)]
cs=Cs(CS_ARCH_X86,CS_MODE_32)
for lo,hi in ranges:
 raw=pe.bytes_at(lo,hi-lo);load(lo,raw);snippets.append({'start':hex(lo),'endExclusive':hex(hi),'sha256':hashlib.sha256(raw).hexdigest()})
 for i in cs.disasm(raw,lo):pcs.add(i.address);asm.append(f'{i.address:08x} {i.mnemonic} {i.op_str}')
constants={}
for a in [0xbaa81c,0xbaa7a4,0xbaa120,0xbaa280,0xb6bd00,0xc5c3c8,0xbaa200,0xbaa950]:
 raw=pe.bytes_at(a,4);load(a,raw);constants[hex(a)]={'bits':struct.unpack('<I',raw)[0],'value':struct.unpack('<f',raw)[0]}
for a in [0x7706e0,0x9302e0]:load(a,b'\xc3')
def hook(_,a,size,__):
 global total
 total+=1
 if a in [0x7706e0,0x9302e0]:
  calls[hex(a)]=calls.get(hex(a),0)+1;sp=uc.reg_read(X.UC_X86_REG_ESP);item=ri(sp+4)
  if a==0x7706e0:
   assert uc.reg_read(X.UC_X86_REG_ECX)==P and ri(sp+8)==0
   assert item in [157,695,186,619]
   ret(int(bool(current.get({157:'hasLust',695:'hasBloodyGust',186:'hasBloodRights',619:'hasBirthright'}[item],False))),8)
  else:
   assert uc.reg_read(X.UC_X86_REG_ECX)==P+0x1508
   requests.append({'id':item,'addCostume':bool(ri(sp+8)&255),'count':ri(sp+12)});ret(0,12)
  return
 if a not in pcs:raise RuntimeError(f'Unexpected PC {a:x}')
uc.hook_add(U.UC_HOOK_CODE,hook)
def setup(c):
 global current,requests
 current=c;requests=[];uc.mem_write(P,bytes(0x3000));uc.mem_write(S,bytes(0x6000));pi(P+0x137c,c['hits']);pi(P+0x13c0,c.get('playerType',0))
 for reg in [X.UC_X86_REG_EAX,X.UC_X86_REG_EBX,X.UC_X86_REG_ECX,X.UC_X86_REG_EDX,X.UC_X86_REG_ESI,X.UC_X86_REG_EDI]:uc.reg_write(reg,0)
 uc.reg_write(X.UC_X86_REG_ESP,S+0x4000);uc.reg_write(X.UC_X86_REG_EBP,S+0x5000)
def counter(c):
 setup(c);uc.reg_write(X.UC_X86_REG_EDI,P);uc.reg_write(X.UC_X86_REG_ESI,P+0x1508);uc.emu_start(0x775a21,0x775ab4,count=500)
 assert uc.reg_read(X.UC_X86_REG_EIP)==0x775ab4
 return {'hits':rh(P+0x137c),'effects':requests}
def damage(c):
 setup(c);uc.reg_write(X.UC_X86_REG_ESI,P);uc.mem_write(P+0x1470,struct.pack('<f',c['damage']));uc.mem_write(S+0x5000-0x478,bytes([int(c['excluded'])]));uc.emu_start(0x766c3c,0x766cc9,count=500)
 assert uc.reg_read(X.UC_X86_REG_EIP)==0x766cc9
 return struct.unpack('<f',uc.mem_read(P+0x1470,4))[0]
hits=[];damages=[];resets=[]
for n in [0,1,5,6,10,32767,32768,65535]:
 for ptype in [0,6,27]:
  for mask in range(8):
   c={'hits':n,'playerType':ptype,'hasLust':bool(mask&1),'hasBloodyGust':bool(mask&2),'hasBloodRights':bool(mask&4)};hits.append({'input':c,'expected':counter(c)})
for n in [0,1,2,3,4,5,6,7,9,10,11,14,32767,32768,65535]:
 for ptype in [0,6,27]:
  for birth in [False,True]:
   for base in [0,3.5,7.77]:
    c={'hits':n,'playerType':ptype,'hasLust':True,'hasBirthright':birth,'excluded':False,'damage':base};damages.append({'input':c,'expected':damage(c)})
for lust,excluded in [(False,False),(False,True),(True,True)]:
 c={'hits':6,'playerType':6,'hasLust':lust,'hasBirthright':True,'excluded':excluded,'damage':3.5};damages.append({'input':c,'expected':damage(c)})
for n in [0,1,6,32767,65535]:
 setup({'hits':n});uc.reg_write(X.UC_X86_REG_EBX,P);uc.emu_start(0x7a61db,0x7a61e4,count=5);assert uc.reg_read(X.UC_X86_REG_EIP)==0x7a61e4
 resets.append({'input':n,'expected':rh(P+0x137c)});assert resets[-1]['expected']==0
assets=A/'resource_work/all_assets_by_pack';playerxml=assets/'repentance/resources-dlc3/players.xml';itemsxml=assets/'repentance/resources-dlc3/items.xml'
paths=[A/'native_full/pseudocode'/f'{n}.c' for n in ['007729d0','007a4ba0','009bb960','00744940','007475b0','00782af0','00866960','007b0be0','007ae4b0']]
paths += [A/'native_retry/pseudocode/00763570.c',playerxml,itemsxml,assets/'repentance/resources-dlc3/costumes2.xml',assets/'afterbirthp/resources/gfx/characters/character_007_samsonhead.anm2']
sources=[{'path':str(p),'sha256':hashlib.sha256(p.read_bytes()).hexdigest()} for p in paths]
out={'peSHA256':pe.sha,'scope':'Reached on-hit uint16 counter and effect requests; prepared EvaluateItems post-curve damage with real SSE clamp; reached reset store only. HasCollectible and effect allocator intercepted. Does not execute full TakeDamage, EvaluateItems, Level::Init, saves, costumes, weapon pipeline or outer timing. Birthright/BloodyGust/BloodRights are numeric evidence only, not playable content.','counterCases':hits,'damageCases':damages,'resetCases':resets,'executedInstructions':total,'snippets':snippets,'constants':constants,'adapterCalls':calls,'sourceFiles':sources,'samson':next(x.attrib for x in ET.parse(playerxml).getroot() if x.get('id')=='6'),'lust':next(x.attrib for x in ET.parse(itemsxml).getroot() if x.get('id')=='157' and x.tag=='passive')}
(R/'qa/native-bloody-lust-evidence.json').write_text(json.dumps(out,indent=2)+'\n',encoding='utf8');(O/'bloody-lust.asm.txt').write_text('\n'.join(asm),encoding='utf8')
print(json.dumps({'counterCases':len(hits),'damageCases':len(damages),'resetCases':len(resets),'instructions':total}))

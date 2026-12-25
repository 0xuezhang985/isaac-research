"""Native pickup/card/pill/trinket paths in ordinary offline runs. No game or save writes."""
from pathlib import Path
import sys,json,struct,hashlib,xml.etree.ElementTree as ET
sys.dont_write_bytecode=True
sys.path.insert(0,'F:/xuhuohua/isaac-re-zero-frontier-10362')
import expanded4 as old
s=old.s
def patch(a,b):
 global s
 assert s.count(a)==1,(a,s.count(a));s=s.replace(a,b)
N=Path(__file__).parent
D=Path('F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/repentance/resources-dlc3')
cs={int(v.get('id')):v.attrib for v in ET.parse(D/'pocketitems.xml').getroot() if v.tag in ('card','rune') and int(v.get('id'))}
ts={int(v.get('id')):v.attrib for v in ET.parse(D/'items.xml').getroot() if v.tag=='trinket'}
typeMap={'tarot':0,'suit':1,'rune':2,'special':3,'object':4,'tarot_reverse':5}
tagMasks={'battery':0x10,'lazarussharedglobal':0x80000000,'mom':4,'nogreed':0x20000,'bob':0x80}
meta={int(x.get('id')):x.attrib for x in ET.parse(D/'items_metadata.xml').getroot() if x.tag=='trinket'}
assert set(meta)==set(ts) and all(x.get('quality')=='0' for x in meta.values())
# Check the original tag-string references and their immediately resulting table values.
import capstone
cpu=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32);binary=old.scope['b'];bs=old.scope['base']
for tag,ref,addr in [('battery',0x722ef5,0x722f37),('lazarussharedglobal',0x723c34,0x723c66),('mom',0x722dfe,0x722e3e),('nogreed',0x72359a,0x7235cc),('bob',0x72307d,0x7230bd)]:
 ptr=int.from_bytes(binary[ref-bs:ref-bs+4],'little');assert binary[ptr-bs:].split(bytes(1),1)[0]==tag.encode()
 ins=next(cpu.disasm(binary[addr-bs:addr-bs+12],addr));assert ins.mnemonic=='mov' and ins.op_str.split(', ')[0]=='dword ptr [eax]' and int(ins.op_str.split(', ')[1],0)==tagMasks[tag]
patch(' calls={};trace=[];state={}',""" cfg=0x13000000;u.mem_map(cfg,0x50000)
 # Static vectors have been initialized by the host; preallocate room for all original cards.
 for i,glob in enumerate([0xc81030,0xc81040,0xc81050,0xc81060]):
  buf=cfg+i*0x400;w(glob,buf);w(glob+4,buf);w(glob+8,buf+0x400)
 w(0x2c,cfg+0x1000);w(cfg+0x1000,cfg+0x1100);w(cfg+0x110c,0x7fffffff)
 cl=cfg+0x2000;tl=cfg+0x2400;cp=cfg+0x3000;tp=cfg+0x10000;tv=cfg+0x28000;pool=G+0x1a740
 w(APP+0x2a428,cl);w(APP+0x2a42c,cl+4*(max(cs)+1));w(APP+0x2a410,tl);w(APP+0x2a414,tl+4*(max(ts)+1))
 for i,x in cs.items():
  r0=cp+i*0x90;w(cl+4*i,r0);w(r0,i);w(r0+4,int(x.get('achievement',-1)));byte(r0+0x50,x.get('greedmode')!='false');w(r0+0x58,typeMap[x['type']])
 for i,x in ts.items():
  r0=tp+i*0x100;w(tl+4*i,r0);w(r0,2);w(r0+4,i);w(r0+0x50,int(x.get('achievement',-1)));w(r0+0xb8,sum(tagMasks[t] for t in meta[i].get('tags','').split()));w(r0+0xc0,int(meta[i]['quality']))
 w(pool+0x794,tv);w(pool+0x798,tv+8*(max(ts)+1));w(pool+0x79c,tv+8*(max(ts)+1))
 calls={};trace=[];state={}""")
patch('  if a==0x6dfe6c:',"""  if a in [0x734180,0x734900,0x733ca0]:
   sp=u.reg_read(X.UC_X86_REG_ESP)
   state['pools'].append([a,[r(sp+4*i) for i in range(1,{0x734180:6,0x734900:2,0x733ca0:2}[a])]])
  if a==0x736a90:state['refills']+=1
  if (0x734180<=a<0x734769 or 0x734900<=a<=0x734a71 or 0x733ca0<=a<0x733fe3 or 0x730aa0<=a<=0x730b18 or 0x736a90<=a<=0x736b9f or 0x7300d0<=a<0x730690 or 0x929aa0<=a<=0x929af0):return
  if a==0x6dfe6c:""")
patch('  if a==0xa0f4c0:',"""  if a in (0x865c80,0x865340,0x8658c0):
   state['callbacks'].append([a,hex(arg(0)),[arg(i) for i in range(1,{0x865c80:3,0x865340:6,0x8658c0:3}[a])]])
   if a==0x865c80:ret(2,0)
   elif a==0x865340:ret(5,arg(2))
   else:ret(2,0)
  elif a==0xa0f4c0:""")
patch('challenge=0,mult=0):','challenge=0,mult=0,*,profile="locked",entry=None,params=(),greed=0,poolSeed=17,reset=True,forceGold=False):')
patch('  sp=STACK+0x8000;',"""  state.update(pools=[],callbacks=[],refills=0)
  w(G+0x269c8,greed);w(G+0x26544,8 if forceGold else 0)
  u.mem_write(APP+0x4c,bytes([int(profile=="all")])*0x282)
  if isinstance(profile,(set,frozenset)):
   for k in profile:byte(APP+0x4c+k,1)
  # When reset=False, preserve both the native remaining inventory and its RNG across requests.
  if reset:
   w(pool+0x7a0,0);w(pool+0x664,poolSeed);w(pool+0x668,5);w(pool+0x66c,9);w(pool+0x670,7)
  before=[r(pool+0x7a0),r(pool+0x664)]
  sp=STACK+0x8000;""")
patch('  try:u.emu_start(0x6ddcd0,STOP+1,count=8000)',"""  if entry:
   for i,x in enumerate(params):w(sp+4+i*4,x)
   u.reg_write(X.UC_X86_REG_ECX,pool)
  try:u.emu_start(entry or 0x6ddcd0,STOP+1,count=120000)""")
patch('  return [r(E)',"""  if entry:
   assert u.reg_read(X.UC_X86_REG_ESP)-sp==4+4*len(params)
  return {'picked':u.reg_read(X.UC_X86_REG_EAX) if entry else [r(E),r(E+4)], 'seed':state['rng'],'stack':u.reg_read(X.UC_X86_REG_ESP)-sp,'before':before,'after':[r(pool+0x7a0),r(pool+0x664)],'refills':state['refills'],'pools':state['pools'],'callbacks':state['callbacks']}
  return [r(E)""")
patch('if (0x734180<=a', 'if 0x9bf930<=a<=0x9bf983:return\n  if (0x734180<=a')
patch('  if a in (0x865c80', '''  if a==0x7706e0:
   assert u.reg_read(X.UC_X86_REG_ECX)==PERSON
   ret(2,int(arg(1) in state['items']));return
  if a in (0x865c80''')
patch("  if a==0x736a90:state['refills']+=1", """  if a==0x736a90:state['refills']+=1
  if a==0x736b9f:state['eligible']=[i for i in range(max(ts)+1) if all(u.mem_read(tv+i*8+4,2))]
  if a==0xa112c0:
   sp=u.reg_read(X.UC_X86_REG_ESP);assert r(sp)==0x733df5 and r(sp+4)==1
   state['warn']+=1
  if 0xa112c0<=a<=0xa112f0 or 0xa11490<=a<=0xa114a1:return""")
patch("state.update(pools=[],callbacks=[],refills=0)","state.update(pools=[],callbacks=[],refills=0,warn=0,eligible=[]);w(0xc7de48,1)")
patch("'callbacks':state['callbacks']","'callbacks':state['callbacks'],'scanWarnings':state['warn'],'eligible':state['eligible']")
scope=dict(old.scope,**{'cs':cs,'ts':ts,'typeMap':typeMap,'meta':meta,'tagMasks':tagMasks});exec(compile(s,str(N/'pools.py'),'exec'),scope)
if __name__=='__main__':
 run=scope['machine']()
 for v,entry,params in [(70,None,[]),(300,None,[]),(91,0x734180,[99,0,0xffffffff,0,1]),(350,None,[]),(350,0x733ca0,[1])]:
  try:print(v,run(v,0,123,entry=entry,params=params),flush=True)
  except Exception as ex:print(v,repr(ex),repr(ex.__cause__),flush=True)

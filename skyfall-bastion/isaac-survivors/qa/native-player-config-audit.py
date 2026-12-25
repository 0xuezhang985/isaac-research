"""Capture native config ownership and the real first skin consumer, without executing PNG loading."""
from pathlib import Path
import hashlib,json
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-config-load'
STRINGS={'name':4,'skin':0x1c,'nameimage':0x34,'portrait':0x4c,'unknown64':0x64,'extraport':0x7c,'costumeSuffix':0x94,'birthright':0xf4,'bSkinParent':0x10c}
def sha(b):return hashlib.sha256(b).hexdigest()
def save(p,v):Path(p).write_text(json.dumps(v,indent=2)+'\n',encoding='utf8')

def capture_config(h,probe,module):
 assert probe.phase=='complete'
 current=module.records(h,probe.config)
 assert current==json.loads((probe.out/'native-records.json').read_text('utf8'))
 allocations={};strings=[];items=[]
 def owner(pointer,n):
  matches=[(a,size) for a,size in h.owned.items() if a not in h.bindFreed and a<=pointer and pointer+n<=a+size]
  assert len(matches)==1,(hex(pointer),n,matches)
  a,size=matches[0];raw=bytes(h.u.mem_read(a,size))
  allocations[hex(a)]=dict(address=hex(a),bytes=size,hex=raw.hex(),sha256=sha(raw),freed=False)
  return hex(a)
 def string(address,name):
  n,capacity=h.ri(address+16),h.ri(address+20);assert n<=capacity
  pointer=h.ri(address) if capacity>15 else address
  raw=bytes(h.u.mem_read(pointer,n+1));value=h.strval(address)
  assert raw.startswith(value.encode('utf8')) and not any(raw[len(value.encode('utf8')):])
  block=owner(pointer,capacity+1) if capacity>15 else None
  return dict(name=name,address=hex(address),length=n,capacity=capacity,pointer=hex(pointer),hex=raw.hex(),value=value,allocation=block)
 for row in current['rows']:
  a=int(row['address'],16)
  strings.extend(dict(record=row['index'],**string(a+off,name)) for name,off in STRINGS.items())
  begin,end,cap=[h.ri(a+o) for o in [0xd4,0xd8,0xdc]]
  assert begin<=end<=cap
  block=owner(begin,cap-begin) if cap>begin else None
  items.append(dict(record=row['index'],begin=hex(begin),end=hex(end),capacityEnd=hex(cap),allocation=block,hex=bytes(h.u.mem_read(begin,end-begin)).hex() if end>begin else ''))
 begin,end,cap=[h.ri(probe.config+o) for o in [0x2c,0x30,0x34]]
 hairBlock=owner(begin,cap-begin)
 hair=[string(a,'hair') for a in range(begin,end,24)]
 xml=json.loads((probe.out/'xml-input.json').read_text('utf8'));ptr=int(xml['buffer'],16)
 xmlOwners=[dict(address=hex(a),bytes=size,freed=a in h.bindFreed) for a,size in h.owned.items() if a<=ptr and ptr+xml['bytes']+1<=a+size]
 assert len(xmlOwners)==1 and xmlOwners[0]['freed']
 save(probe.out/'ownership.json',dict(strings=strings,items=items,hair=hair,hairVector=dict(begin=hex(begin),end=hex(end),capacityEnd=hex(cap),allocation=hairBlock),allocations=allocations,xmlAllocation=xmlOwners[0],xmlBuffer=xml['buffer'],sourceBufferFreed=True))
 (probe.out/'players.xml').write_bytes(probe.raw)
 (probe.out/'native-player-config-load-final.py').write_bytes((R/'qa/native-player-config-load.py').read_bytes())
 return dict(records=len(current['rows']),strings=len(strings),hair=len(hair),ownedAllocations=len(allocations),sourceBufferFreed=True)

def run(h,M,runner,first,live,module,skin_before):
 X=M.X;assert h.u.reg_read(X.UC_X86_REG_EIP)==0x40bf30
 copies=[capture_config(h,p,module) for p in (first,live)]
 a=module.records(h,first.config);b=module.records(h,live.config)
 def projection(row):return {k:row[k] for k in ('index','strings','integers','items','canShoot','hidden','modEntry')}
 assert [projection(r) for r in a['rows']]==[projection(r) for r in b['rows']] and a['hair']==b['hair']
 sp=h.u.reg_read(X.UC_X86_REG_ESP);string=h.ri(sp+8);slot=h.ri(sp+4);sprite=h.u.reg_read(X.UC_X86_REG_ECX)
 assert slot==0 and sprite==M.P.PLAYER+0x48 and string==h.ri(live.config+8)+0x1c and h.ri(sp)==0x7bed49
 after=bytes(h.u.mem_read(M.P.PLAYER,0x2f00));expected=bytearray(skin_before);expected[0x1894:0x189c]=b'\xff'*8
 assert after==expected
 (O/'skin-player-after.bin').write_bytes(after)
 save(O/'skin-request.json',dict(boundary='0x40bf30',player=hex(M.P.PLAYER),sprite=hex(sprite),slot=slot,stringObject=hex(string),path=h.strval(string),returnAddress=hex(h.ri(sp)),loaderConfig=hex(live.config),configRecord=hex(h.ri(live.config+8)),directlyReadsLoadedConfig=True,playerChangedOffsets=[i for i in range(len(after)) if after[i]!=skin_before[i]],replaceSpritesheetExecuted=False,newPngLoads=0,newGpuUploads=len(runner.gpu.trace),nativeMountPriorityVerified=False,completePlayerInit=False))
 code=[];wanted=set(module.HELPERS+[0x7bebb0])
 for line in (M.A/'native_full/functions.jsonl').open(encoding='utf8'):
  row=json.loads(line)
  if int(row['address'],16) not in wanted:continue
  for block in row['body']:
   lo,hi=int(block['start'],16),int(block['end'],16)+1;raw=h.pe.bytes_at(lo,hi-lo)
   assert bytes(h.u.mem_read(lo,len(raw)))==raw
   code.append(dict(function='0x'+row['address'],address=hex(lo),bytes=len(raw),sha256=sha(raw)))
 assert {int(c['function'],16) for c in code}==wanted
 save(O/'native-code.json',code)
 save(O/'audit-result.json',dict(passed=True,loads=copies,semanticTablesEqual=True,realSkinRequest=True,nativeCodeFunctions=len(wanted),nativeCodeSegments=len(code),protectedOtherConfigRanges=len(live.protectedConfigs),otherConfigsPreserved=all(bytes(h.u.mem_read(a,len(b)))==b for a,b in live.protectedConfigs),coldGuardActive=h.coldActive,temporaryContainerWritePermissionsRemoved=not any(w in h.writes for w in live.addedWrites),nativeNumericAdapter='Host Windows UCRT atoi/atof via existing bounded adapter, not executed target x86 CRT',separateDependencyStacks=True,naturalStartup=False,completePlayerInit=False,nativeEngineRecovered=False))
 return copies

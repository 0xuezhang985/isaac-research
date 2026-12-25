"""Read-only audits of the observed J460 ANM cache; never populates the VM."""
import struct

def require_source_shape(metadata,tree):
 """Reject prepared names/counts without the source's actual layer/track layout."""
 def require(ok,message):
  if not ok:raise ValueError('Unverified ANM cache: '+message)
 layers=tree.findall('./Content/Layers/Layer');animations=tree.findall('./Animations/Animation')
 require(len(metadata['layers'])==len(layers),'layer count')
 for actual,source in zip(metadata['layers'],layers):
  require((actual['id'],actual['sheetId'],actual['name'])==(int(source.attrib['Id']),int(source.attrib['SpritesheetId']),source.attrib['Name']),'layer identity')
 require(len(metadata['animations'])==len(animations),'animation count')
 for actual,source in zip(metadata['animations'],animations):
  require(actual['name']==source.attrib['Name'],'animation name')
  require(actual['frameNum']==int(source.attrib['FrameNum']),'frame extent')
  tracks=source.findall('./LayerAnimations/LayerAnimation')
  require([t['layerId'] for t in actual['tracks']]==[int(t.attrib['LayerId']) for t in tracks],'layer track layout')
 require(metadata['nullCount']==len(tree.findall('./Content/Nulls/Null')),'null count')
 require(metadata['eventCount']==len(tree.findall('./Content/Events/Event')),'event count')
 return True

def nodes(h):
 head=h.ri(0xc78ee0);todo=[h.ri(head+4)];seen=set();result={}
 while todo:
  node=todo.pop()
  if node==head:continue
  assert node not in seen and len(seen)<256
  seen.add(node);assert h.u.mem_read(node+13,1)[0]==0
  raw=bytes(h.u.mem_read(node,0x54));payload=node+0x14
  result[hex(payload)]=dict(node=hex(node),key=h.ri(node+0x10),payloadHex=raw[0x14:].hex(),nodeHex=raw.hex(),references=h.ri(node+0x50))
  todo.extend([h.ri(node),h.ri(node+8)])
 return result

def verify_delta(before,after,payload,warm):
 key=hex(payload);assert key in after
 assert set(after)==set(before) if warm else set(after)==set(before)|{key} and key not in before
 for address,old in before.items():
  expected=bytearray.fromhex(old['payloadHex'])
  if address==key:struct.pack_into('<I',expected,0x3c,old['references']+1)
  assert bytes.fromhex(after[address]['payloadHex'])==expected,(address,'cache payload changed outside reference count')
  if warm:
   node=bytearray.fromhex(old['nodeHex'])
   if address==key:struct.pack_into('<I',node,0x50,old['references']+1)
   assert bytes.fromhex(after[address]['nodeHex'])==node
 if not warm:assert after[key]['references']==1
 return dict(warm=warm,selected=key,previousReferences=before[key]['references'] if warm else 0,references=after[key]['references'],otherPayloadsPreserved=True,nodeCountBefore=len(before),nodeCountAfter=len(after))

def metadata_memory(h,payload):
 live=[(a,n) for a,n in h.owned.items() if a not in h.bindFreed]
 assert sum(n for a,n in live)<=64*1024*1024
 return dict(cachePayload=hex(payload),cacheHex=bytes(h.u.mem_read(payload,64)).hex(),liveAllocations=[dict(address=hex(a),bytes=n,headHex=bytes(h.u.mem_read(a,n)).hex()) for a,n in live])

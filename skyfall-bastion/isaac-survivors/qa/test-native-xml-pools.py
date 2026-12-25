"""Replay an observed document snapshot and reject invalid pool ownership."""
from pathlib import Path
import importlib.util,json,struct,types,copy,xml.etree.ElementTree as ET
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-controller-init/player-anm'
s=importlib.util.spec_from_file_location('xml',R/'qa/native-xml-evidence.py');m=importlib.util.module_from_spec(s);s.loader.exec_module(m)
desc=json.loads((O/'xml-memory.json').read_text());pools=json.loads((O/'xml-pools.json').read_text())['pools'];doc=int(desc['doc'],16)
initial={doc:bytearray((O/'xml-inline.bin').read_bytes()),int(desc['buffer'],16):bytearray((O/'xml-buffer.bin').read_bytes())}
owned={}
for i,p in enumerate(pools):a=int(p['block'],16)-4;initial[a]=bytearray((O/f'xml-overflow-{i}.bin').read_bytes());owned[a]=p['allocationSize']
def fixture():
 blocks=copy.deepcopy(initial);h=types.SimpleNamespace(owned=dict(owned),bindFreed=set(),xmlBuffer=int(desc['buffer'],16),assetBytes=bytes(desc['bytes']))
 def read(a,n):
  for lo,b in blocks.items():
   if lo<=a and a+n<=lo+len(b):return bytes(b[a-lo:a-lo+n])
  raise AssertionError(('Unretained address',hex(a),n))
 def put(a,value):
  for lo,b in blocks.items():
   if lo<=a and a+4<=lo+len(b):struct.pack_into('<I',b,a-lo,value);return
  raise AssertionError('Unretained write')
 h.u=types.SimpleNamespace(mem_read=read);h.ri=lambda a:struct.unpack('<I',read(a,4))[0];h.put=put;return h
h=fixture();tree=m.read(h,doc);expected=json.loads((O/'xml-tree.json').read_text());assert tree==expected
source=ET.parse(json.loads((O/'input.json').read_text())['source']).getroot()
def native(n):return n['name'],{a['name']:a['value'] for a in n['attributes']},[native(c) for c in n['children']]
def xml(n):return n.tag,dict(n.attrib),[xml(c) for c in n]
assert len(tree)==1 and native(tree[0])==xml(source);checks=['actual eight overflow pools reconstruct exact native/source XML']
for name,change in [
 ('cycle',lambda h:h.put(h.ri(doc+0x30),h.ri(doc+0x30))),
 ('unowned block',lambda h:h.owned.pop(h.ri(doc+0x30)-4)),
 ('freed block',lambda h:h.bindFreed.add(h.ri(doc+0x30)-4)),
 ('wrong allocation size',lambda h:h.owned.update({h.ri(doc+0x30)-4:65549})),
 ('wrong native allocation header',lambda h:h.put(h.ri(doc+0x30)-4,1)),
 ('cursor beyond capacity',lambda h:h.put(doc+0x34,h.ri(doc+0x38)+1)),
 ('forged pool end',lambda h:h.put(doc+0x38,h.ri(doc+0x38)+4)),
 ('forged parent',lambda h:h.put(h.ri(h.ri(doc+0x18)+0x18)+0x10,0))]:
 h=fixture();change(h)
 try:m.read(h,doc)
 except AssertionError:checks.append('reject '+name)
 else:raise AssertionError('Accepted '+name)
print(json.dumps(dict(passed=True,nativeExecution=False,overflowPools=len(pools),checks=checks)))

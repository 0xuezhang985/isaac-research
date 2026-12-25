"""Read observed element/attribute structure without interpreting absent values.
Null value pointers can retain unused size bytes; record those bytes, never read
through them or change native memory. This is an evidence exporter, not a parser.
"""
def pools(h,doc):
 """Observed inline pool plus its linked, live 65550-byte overflow blocks."""
 inline=doc+0x3c;block=h.ri(doc+0x30);ranges=[(inline,doc+0x1003c)];seen=set()
 while block!=inline:
  assert block not in seen and len(seen)<64;seen.add(block)
  base=block-4;size=h.owned.get(base)
  assert size==0x1000e and base not in h.bindFreed and h.ri(base)==size
  ranges.append((block+4,base+size));block=h.ri(block)
 current=h.ri(doc+0x30);start=inline if current==inline else current+4;end=doc+0x1003c if current==inline else current-4+h.owned[current-4]
 assert h.ri(doc+0x38)==end and start<=h.ri(doc+0x34)<=end
 return ranges

def read(h,doc):
 ranges=pools(h,doc)
 def contains(ptr,n):return any(lo<=ptr and ptr+n<=hi for lo,hi in ranges)
 visited=set()
 def text(ptr,n):
  if not n:return ''
  assert h.xmlBuffer<=ptr and ptr+n<=h.xmlBuffer+len(h.assetBytes),(hex(ptr),n)
  return bytes(h.u.mem_read(ptr,n)).decode('utf8')
 def node(ptr,depth):
  assert contains(ptr,0x30) and ptr not in visited and depth<32
  visited.add(ptr);value=h.ri(ptr+4);n=h.ri(ptr+12)
  out=dict(name=text(h.ri(ptr),h.ri(ptr+8)),value=text(value,n) if value else None,
   valuePresent=bool(value),rawValuePointer=hex(value),rawValueSize=n,type=h.ri(ptr+0x14),attributes=[],children=[])
  assert out['type']==1,'Only observed ANM element nodes are supported'
  a=h.ri(ptr+0x20)
  while a:
   assert contains(a,0x1c) and a not in visited;visited.add(a)
   out['attributes'].append(dict(name=text(h.ri(a),h.ri(a+8)),value=text(h.ri(a+4),h.ri(a+12))))
   assert h.ri(a+0x10)==ptr;a=h.ri(a+0x18)
  child=h.ri(ptr+0x18)
  while child:
   assert h.ri(child+0x10)==ptr;out['children'].append(node(child,depth+1));child=h.ri(child+0x2c)
  return out
 rows=[];ptr=h.ri(doc+0x18)
 while ptr:rows.append(node(ptr,0));ptr=h.ri(ptr+0x2c)
 return rows

"""Read observed element/attribute structure without interpreting absent values.
Null value pointers can retain unused size bytes; record those bytes, never read
through them or change native memory. This is an evidence exporter, not a parser.
"""
def read(h,doc):
 visited=set()
 def text(ptr,n):
  if not n:return ''
  assert h.xmlBuffer<=ptr and ptr+n<=h.xmlBuffer+len(h.assetBytes),(hex(ptr),n)
  return bytes(h.u.mem_read(ptr,n)).decode('utf8')
 def node(ptr,depth):
  assert doc+0x3c<=ptr and ptr+0x30<=doc+0x1003c and ptr not in visited and depth<32
  visited.add(ptr);value=h.ri(ptr+4);n=h.ri(ptr+12)
  out=dict(name=text(h.ri(ptr),h.ri(ptr+8)),value=text(value,n) if value else None,
   valuePresent=bool(value),rawValuePointer=hex(value),rawValueSize=n,type=h.ri(ptr+0x14),attributes=[],children=[])
  assert out['type']==1,'Only observed ANM element nodes are supported'
  a=h.ri(ptr+0x20)
  while a:
   assert doc+0x3c<=a and a+0x1c<=doc+0x1003c and a not in visited;visited.add(a)
   out['attributes'].append(dict(name=text(h.ri(a),h.ri(a+8)),value=text(h.ri(a+4),h.ri(a+12))))
   assert h.ri(a+0x10)==ptr;a=h.ri(a+0x18)
  child=h.ri(ptr+0x18)
  while child:
   assert h.ri(child+0x10)==ptr;out['children'].append(node(child,depth+1));child=h.ri(child+0x2c)
  return out
 rows=[];ptr=h.ri(doc+0x18)
 while ptr:rows.append(node(ptr,0));ptr=h.ri(ptr+0x2c)
 return rows

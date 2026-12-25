"""Independent stdlib RGBA8 PNG reference; reads bytes, never writes the source."""
import struct,zlib

def decode(raw):
 assert raw[:8]==b'\x89PNG\r\n\x1a\n'
 pos=8;chunks=[]
 while pos<len(raw):
  assert pos+12<=len(raw)
  n=struct.unpack('>I',raw[pos:pos+4])[0];tag=raw[pos+4:pos+8];data=raw[pos+8:pos+8+n]
  assert len(data)==n and pos+12+n<=len(raw)
  crc=struct.unpack('>I',raw[pos+8+n:pos+12+n])[0]
  assert zlib.crc32(tag+data)==crc
  chunks.append((tag,data,crc));pos+=12+n
 assert pos==len(raw) and chunks[-1][0]==b'IEND'
 w,h,depth,color,compression,filtering,interlace=struct.unpack('>IIBBBBB',chunks[0][1])
 assert chunks[0][0]==b'IHDR' and (depth,color,compression,filtering,interlace)==(8,6,0,0,0)
 assert 0<w*h<=1_000_000
 compressed=b''.join(data for tag,data,crc in chunks if tag==b'IDAT')
 filtered=zlib.decompress(compressed);stride=w*4
 assert len(filtered)==h*(stride+1)
 previous=bytes(stride);pixels=bytearray();filters=[]
 for y in range(h):
  offset=y*(stride+1);kind=filtered[offset];row=bytearray(filtered[offset+1:offset+stride+1]);filters.append(kind)
  assert kind in range(5)
  for x in range(stride):
   left=row[x-4] if x>=4 else 0;up=previous[x];corner=previous[x-4] if x>=4 else 0
   if kind==1:predict=left
   elif kind==2:predict=up
   elif kind==3:predict=(left+up)//2
   elif kind==4:
    p=left+up-corner;a,b,c=abs(p-left),abs(p-up),abs(p-corner)
    predict=left if a<=b and a<=c else up if b<=c else corner
   else:predict=0
   row[x]=(row[x]+predict)&255
  pixels.extend(row);previous=row
 return dict(width=w,height=h,pixels=bytes(pixels),filtered=filtered,filters=filters,chunks=chunks,compressed=compressed)

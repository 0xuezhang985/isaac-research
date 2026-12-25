"""Decode observed native cache layout, with bounded reads of retained allocations."""
import struct
def decode(snapshot):
 blocks=[(int(x['address'],16),bytes.fromhex(x['headHex'])) for x in snapshot['liveAllocations']]
 blocks.append((int(snapshot['cachePayload'],16),bytes.fromhex(snapshot['cacheHex'])))
 def read(a,n):
  for lo,raw in blocks:
   if lo<=a and a+n<=lo+len(raw):return raw[a-lo:a-lo+n]
  raise AssertionError(('Unretained native allocation',hex(a),n))
 def ui(a):return struct.unpack('<I',read(a,4))[0]
 def fl(a):return struct.unpack('<f',read(a,4))[0]
 def flag(a):return bool(read(a,1)[0])
 def string(a):
  n,cap=ui(a+16),ui(a+20);assert n<=cap<=4096
  return read(ui(a) if cap>15 else a,n).decode('utf8')
 cache=int(snapshot['cachePayload'],16);layers=[];animations=[]
 layerCount=ui(cache+8);animationCount=ui(cache+16);assert layerCount<=64 and animationCount<=256
 for i in range(layerCount):
  a=ui(cache+4)+56*i;layers.append(dict(id=ui(a),sheetId=ui(a+4),name=string(a+8),sheet=string(a+32)))
 for i in range(animationCount):
  a=ui(cache+12)+316*i;tracks=[];count=ui(a+28);assert count<=64
  for j in range(count):
   t=ui(a+24)+16*j;n=ui(t+8);assert n<=5000;frames=[]
   for k in range(n):
    f=ui(t+4)+108*k
    frame={name:fl(f+offset) for name,offset in [('XCrop',0),('YCrop',4),('Width',8),('Height',12),('XPosition',16),('YPosition',20),('XScale',24),('YScale',28),('XPivot',32),('YPivot',36),('RedTint',48),('GreenTint',52),('BlueTint',56),('AlphaTint',60),('RedOffset',80),('GreenOffset',84),('BlueOffset',88),('Rotation',92)]}
    frame.update(Delay=ui(f+40),Visible=flag(f+44),Interpolated=flag(f+96),start=ui(f+100),end=ui(f+104),uninterpretedColorDefaults=[fl(f+x) for x in [64,68,72,76]])
    frames.append(frame)
   tracks.append(dict(layerId=ui(t),visible=flag(t+12),frames=frames))
  animations.append(dict(name=string(a),frameNum=ui(a+48),loop=flag(a+52),tracks=tracks))
 return dict(defaultAnimation=string(cache+36),layers=layers,animations=animations,nullCount=ui(cache+24),eventCount=ui(cache+32))

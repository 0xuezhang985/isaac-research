from room import *
import room
def geom(origin,walls,occupied,costs):
 u.mem_write(ROOM,bytes(0x4000));m.w(ROOM+12,13);m.w(ROOM+16,7);m.w(ROOM+0x125c,V);m.w(ROOM+0x1264,len(occupied));room.blocks=set(walls)
 for i,(xy,kind) in enumerate(occupied):
  ent=E+0x700*i;m.w(ent+0x28,kind);pf(ent+0x33c,xy[0]);pf(ent+0x340,xy[1]);m.w(V+i*4,ent)
 for i,v in enumerate(costs):m.w(ROOM+0x76c+i*4,v)
 src=C+0xd000;dest=src+16;pf(src,origin[0]);pf(src+4,origin[1]);m.call(0x813520,dest,src,0x42200000,0,0,0)
 return [origin,walls,occupied,costs,[rf(dest),rf(dest+4)]]
rows=[]
for origin in [[40,120],[81,120],[280,240],[325,225],[515,353]]:
 for walls in [[],[46,58],list(range(91)),[i for i in range(91) if i!=14]]:
  for costs in [[0]*91,[0 if i%2 else 645 for i in range(91)],[950]*91,[1050]*91]:
   for occ in [[],[([280,280],5),([320,280],6),([320,200],4),([240,280],1),([240,320],10)]]:
    rows.append(geom(origin,walls,occ,costs))
with (Path(__file__).parent/('geometry-'+sys.argv[1]+'.json')).open('x') as f:json.dump(rows,f,separators=(',',':'))
print(len(rows))

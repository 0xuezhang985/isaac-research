from pathlib import Path
import importlib.util,json,struct,sys
E=Path(__file__).resolve().parent
spec=importlib.util.spec_from_file_location('consumer',E/'probe-size-consumers.py');M=importlib.util.module_from_spec(spec);spec.loader.exec_module(M)
for a in [0x409cb0,0xa0f550,0xa10d00,0xa10950,0xa10760,0x420170]:
 M.ranges.extend((int(b['start'],16),int(b['end'],16)+1) for b in M.manifest[a]['body'])
# Explicit zero camera/vertical-flip globals; original startup is not executed.
for a,n in [(0xc7977d,1),(0xc7b640,8),(0xc33910,1)]:M.mapped(a,bytes(n))
rows=[]
for q in json.loads((E/'native-size-cache.json').read_text())['cases']:
 if q['character']!=0 or q['effects'] or q.get('flags') or any(int(k) not in [12,71,120,121,340,438] for k in q['items']) or any(v not in [1,3] for v in q['items'].values()):continue
 for layerId in [1,4]:
  query=dict(character=0,items=q['items'],effects=[],size=q['output']);native=M.run(query)
  pf,pi,rf,put,ri=M.pf,M.pi,M.rf,M.put,M.ri
  frame=M.alloc(0x6c);position=M.alloc(8);clip=M.alloc(8);result=M.alloc(0x100);M.state['points']=(result,result+0x100)
  for o,v in [(0,0),(4,32),(8,32),(12,32),(16,0),(20,2),(24,1),(28,1),(32,16),(36,25),(0x5c,0)]:pf(frame+o,v)
  pf(position,100);pf(position+4,200);pf(M.P+0x48+0x9c,q['output']['overallX']);pf(M.P+0x48+0xa0,q['output']['overallY'])
  layer=M.state['layers'][0]+layerId*0xa0
  for i,v in enumerate([M.END,result,position,frame,layer,clip,clip,M.P+0x48]):pi(M.SP+4*i,v)
  for name,v in [('ESP',M.SP),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f)]:put(name,v)
  M.state['done']=False
  try:M.u.emu_start(0x409cb0,M.END+1,count=100000)
  except Exception as error:raise RuntimeError(f'{M.reg("EIP"):#x}: {error}') from error
  assert M.state['done'] and M.reg('ESP')==M.SP+32
  rows.append(dict(items=q['items'],layerId=layerId,size=q['output'],layer=native['layers'][layerId],frame=dict(x=0,y=2,width=32,height=32,pivotX=16,pivotY=25),position=[100,200],vertices=[rf(result+i*4) for i in range(8)]))
out=E/(sys.argv[1] if len(sys.argv)>1 else 'native-size-geometry.json');assert not out.exists();out.write_text(json.dumps(dict(cases=rows,scope='Original unrotated, unflipped 32px frame geometry with ordinary layer/overall transforms, not GPU raster or full animation lifecycle',instructions=M.state['instructions'],complete=False),indent=2)+'\n',encoding='utf8');print(json.dumps(dict(cases=len(rows),instructions=M.state['instructions'])))

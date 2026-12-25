"""Original J460 projectile windows and vector/math dependencies, no JS oracle.

Prepared positions are AFTER common Entity.Update motion. Not full projectile
Update/factory, native scheduler, animation or collision-world execution.
"""
from pathlib import Path
import argparse,hashlib,json,random,runpy,struct,sys
ROOT=Path(__file__).resolve().parents[1]

def fixtures():
    rows=[]
    base=dict(position=[107.,100.],target=[100.,100.],velocity=[7.,0.],radius=0.,flagsLo=0x2800,flagsHi=0,gridCollision=5,q=1.,height=-23.,fallingSpeed=-3.,fallingAccel=.1)
    def add(label,**kw):rows.append(dict(label=label,input={**base,**kw}))
    for flag in [0,0x800,0x1000,0x1800,0x2000,0x2800,0x3800]:
      for position in [[100.,100.],[107.,100.],[100.,107.],[93.,100.],[100.,93.],[107.,109.]]:
        for radius in [0.,10.,100.]:add('orbit flag/direction/radius',flagsLo=flag,position=position,radius=radius)
    for velocity in [[0.,0.],[3.,4.],[-3.,-4.],[.0001,0.],[70.,-70.]]:add('velocity magnitude',velocity=velocity)
    for q in [0.,.1,.5,1.,2.]:
      for height in [-23.,-5.001,-5.,-4.999]:add('float32 gravity',q=q,height=height)
    rng=random.Random(2026102402)
    for i in range(200):add('seeded finite geometry',position=[rng.uniform(-800,800),rng.uniform(-800,800)],target=[rng.uniform(-800,800),rng.uniform(-800,800)],velocity=[rng.uniform(-20,20),rng.uniform(-20,20)],radius=rng.choice([0.,10.,100.,1000.]),flagsLo=rng.choice([0,0x800,0x1000,0x1800,0x2000,0x2800]),q=rng.choice([.25,.5,1.,2.]),height=rng.uniform(-50,-5),fallingSpeed=rng.uniform(-6,3),fallingAccel=rng.uniform(-.5,.5))
    return rows

def capture(analysis):
    sys.path.insert(0,str(analysis/'python_deps'))
    import unicorn as U
    from unicorn import x86_const as X
    from capstone import Cs,CS_ARCH_X86,CS_MODE_32
    pe=runpy.run_path(str(ROOT/'scripts/verify-native-fire-rate.py'))['PE'](analysis/'native_target/isaac-ng.exe')
    uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);end=max(pe.base+s+n for s,n,o in pe.sections)
    uc.mem_map(pe.base,((end-pe.base+4095)//4096)*4096)
    for s,n,o in pe.sections:
      if n:uc.mem_write(pe.base+s,pe.data[o:o+n])
    NPC,STACK=0x10000000,0x20000000;uc.mem_map(NPC,0x10000);uc.mem_map(STACK,0x10000)
    def put(a,v):uc.mem_write(a,struct.pack('<I',v&0xffffffff))
    def fp(a,v):uc.mem_write(a,struct.pack('<f',v))
    def rf(a):return struct.unpack('<f',uc.mem_read(a,4))[0]
    def vec(a,v):uc.mem_write(a,struct.pack('<ff',*v))
    def rv(a):return list(struct.unpack('<ff',uc.mem_read(a,8)))
    ranges={'gridFlag':(0x6530e9,0x653100),'orbit':(0x658b5a,0x658e96),'height':(0x65a25e,0x65a2ce)}
    wanted={0xa10480,0xa0fe90,0xa10660,0x7dd3b0,0xa0fea0,0x42f2a0,0xa10540,0xa10420,0xa10030,0xa104e0,0x435a50,0x684cb0}
    for line in (analysis/'native_full/functions.jsonl').open(encoding='utf-8'):
      row=json.loads(line);a=int(row['address'],16)
      if a in wanted:
        for i,body in enumerate(row['body']):ranges[f'{a:x}:{i}']=(int(body['start'],16),int(body['end'],16)+1)
    cs=Cs(CS_ARCH_X86,CS_MODE_32);allowed=set();snippets=[]
    for name,(a,b) in ranges.items():
      raw=pe.bytes_at(a,b-a);allowed.update(i.address for i in cs.disasm(raw,a));snippets.append(dict(name=name,start=hex(a),endExclusive=hex(b),sha256=hashlib.sha256(raw).hexdigest()))
    state=dict(instructions=0)
    def hook(_,a,size,__):
      if a in state['stops']:state['done']=True;uc.emu_stop();return
      if a not in allowed:raise RuntimeError('Undeclared dependency '+hex(a))
      state['instructions']+=1
    uc.hook_add(U.UC_HOOK_CODE,hook)
    def window(start,stops):
      ebp=STACK+0x8000;put(ebp-0x340,NPC)
      for name,value in [('EDI',NPC),('EBP',ebp),('ESP',ebp-0x800),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f),('FPSW',0),('FPTAG',0xffff)]:uc.reg_write(getattr(X,'UC_X86_REG_'+name),value)
      state['stops']=set(stops);state['done']=False;uc.emu_start(start,0xffffffff,count=20000);assert state['done']
    def prepare(p):
      uc.mem_write(NPC,bytes(0x1000));put(NPC+0x438,p['flagsLo']);put(NPC+0x43c,p['flagsHi']);uc.mem_write(NPC+0x190,bytes([p['gridCollision']]))
      for off,key in [(0x33c,'position'),(0x334,'target'),(0x360,'velocity')]:vec(NPC+off,p[key])
      for off,key in [(0x430,'radius'),(0x39c,'q'),(0x410,'height'),(0x414,'fallingSpeed'),(0x418,'fallingAccel')]:fp(NPC+off,p[key])
    def step():
      window(0x6530e9,[0x653100]);window(0x658b5a,[0x658e96]);window(0x65a25e,[0x65a337])
      return dict(position=rv(NPC+0x33c),velocity=rv(NPC+0x360),gridCollision=uc.mem_read(NPC+0x190,1)[0],height=rf(NPC+0x410),fallingSpeed=rf(NPC+0x414))
    cases=[]
    for row in fixtures():prepare(row['input']);cases.append(dict(**row,output=step()))
    # Prepared native-motion successor positions are explicit test inputs, not a
    # substitute for executing Entity.Update. Keep every input for differential.
    paths=[]
    for flag in [0x2800,0x1000]:
      p=dict(fixtures()[0]['input'],flagsLo=flag,position=[100.,100.]);rows=[]
      for tick in range(36):
        p={**p,'position':[struct.unpack('<f',struct.pack('<f',p['position'][i]+p['velocity'][i]))[0] for i in range(2)]};prepare(p);o=step();rows.append(dict(input=p,output=o));p={**p,**{k:v for k,v in o.items() if k!='gridCollision'}}
      paths.append(dict(flagsLo=flag,steps=rows))
    return dict(peSha256=hashlib.sha256(pe.data).hexdigest(),caseCount=len(cases),instructions=state['instructions'],sourceWindows=snippets,cases=cases,paths=paths,hostEndpoints=[],limits=['Three explicit internal instruction windows, not whole Update or factory.','All vector/math callees execute original x86; no gameplay or math stubs.','Input position is after common Entity.Update; sequence positions are explicit prepared inputs.','No bound parent/high flag orbit, resource/render, final collision, destruction, callbacks or native scheduler execution.'])

if __name__=='__main__':
    p=argparse.ArgumentParser();p.add_argument('--out',required=True,type=Path);args=p.parse_args()
    if args.out.exists():raise SystemExit('Refusing to overwrite evidence')
    result=capture(Path(r'F:\xuhuohua\isaac-re-analysis'));args.out.write_text(json.dumps(result,indent=2)+'\n',encoding='utf-8');print(json.dumps({k:result[k] for k in ['caseCount','instructions','hostEndpoints']}))

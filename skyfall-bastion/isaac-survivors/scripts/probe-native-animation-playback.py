"""Prepared ANM2 records -> original J460 x86 playback; never executes JS model.

Original image/old evidence are read-only. Allocator, CRT math/memset and logger
are explicit host endpoints, not recovered native startup or resource loading.
"""
import argparse, hashlib, json, math, random, runpy, struct, sys
from pathlib import Path
ROOT = Path(__file__).resolve().parents[1]


def fixtures():
    animations = {
        'Loop': dict(length=6, loop=True, events=[dict(EventId=i, AtFrame=f) for i,f in [(0,0),(1,1),(2,3),(31,5),(32,3)]], layerEnds=[[2,4,6],[0,3,6]], nullEnds=[[1,5,6]]),
        'Once': dict(length=6, loop=False, events=[dict(EventId=i, AtFrame=f) for i,f in [(0,0),(1,1),(2,3),(31,5)]], layerEnds=[[2,4,6]], nullEnds=[[1,6]]),
        'OneFrame': dict(length=1, loop=False, events=[dict(EventId=3,AtFrame=0)],layerEnds=[],nullEnds=[]),
        'LongAnimationNameForHeapString': dict(length=4, loop=True, events=[],layerEnds=[],nullEnds=[]),
    }
    rows=[]
    def add(label,ops,**kw): rows.append(dict(label=label,input=dict(animations=animations,operations=ops,**kw)))
    for name in animations:
      for speed in [0,.25,.5,1,1.5,3,5,6,8,20]:
        add('clock completion/loop/fraction', [dict(op='play',name=name), *[dict(op='update',speed=speed) for _ in range(12)]])
    for name in ['Loop','Once','OneFrame']:
      for frame in [-2,-.25,0,.5,1,3,4.5,5,6,8]:
        add('seek exact event and upper clamp',[dict(op='play',name=name),dict(op='update',speed=3),dict(op='seek',frame=frame),dict(op='update',speed=1)])
      for stopped in [False,True]:
        for force in [False,True]:
          add('same-name Play restart policy',[dict(op='play',name=name),dict(op='update',speed=3),dict(op='stop')] * int(stopped) + [dict(op='play',name=name),dict(op='update',speed=2),dict(op='play',name=name,force=force)])
    add('unknown name does not clobber active animation',[dict(op='play',name='Loop'),dict(op='update',speed=3),dict(op='play',name='Missing')])
    add('new name resets events and cursors',[dict(op='play',name='Loop'),dict(op='update',speed=5),dict(op='play',name='Once')])
    add('unloaded wrapper does not update',[dict(op='play',name='Loop'),dict(op='update',speed=4,loaded=False),dict(op='update',speed=1)])
    add('missing animation remains inert',[dict(op='update',speed=1),dict(op='setFrame',frame=8)])
    add('base and overlay update together',[dict(op='play',name='Loop'),dict(op='overlay',name='Once'),*[dict(op='update',speed=1.5) for _ in range(8)]])
    add('SetFrame integer wrapper retains playing flag',[dict(op='play',name='Once'),dict(op='setFrame',frame=99),dict(op='stop'),dict(op='setFrame',frame=3)])
    data=json.loads((ROOT/'assets/data.json').read_text('utf-8'))
    for actor in ['darkEsau','ragling']:
      for name,anim in data['actors'][actor]['animations'].items():
        rows.append(dict(label='asset timeline '+actor+':'+name,input=dict(animations={name:dict(length=anim['length'],loop=anim['loop'],events=anim.get('events',[]),layerEnds=[],nullEnds=[])},operations=[dict(op='play',name=name),*[dict(op='update',speed=1) for _ in range(anim['length']+2)]])))
    rng=random.Random(20261024)
    for i in range(80):
      ops=[dict(op='play',name=rng.choice(list(animations)))]
      for j in range(24):
        op=rng.choice(['update','update','update','seek','play','stop'])
        ops.append(dict(op=op,speed=rng.choice([0,.25,.7,1,2,4,9]),frame=rng.uniform(-2,9),name=rng.choice(list(animations)),force=rng.choice([False,True])))
      add('seeded persistent operations',ops)
    return rows


def capture(analysis):
    sys.path.insert(0,str(analysis/'python_deps'))
    import unicorn as U
    from unicorn import x86_const as X
    from capstone import Cs, CS_ARCH_X86, CS_MODE_32
    pe=runpy.run_path(str(ROOT/'scripts/verify-native-fire-rate.py'))['PE'](analysis/'native_target/isaac-ng.exe')
    uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32)
    end=max(pe.base+s+n for s,n,o in pe.sections)
    uc.mem_map(pe.base,((end-pe.base+4095)//4096)*4096)
    for s,n,o in pe.sections:
      if n: uc.mem_write(pe.base+s,pe.data[o:o+n])
    SPRITE, DATA, HEAP, STACK, STOP=0x10000000,0x10001000,0x10100000,0x20000000,0x30000000
    FLOOR,NEXT,MEMSET=STOP+0x100,STOP+0x110,STOP+0x120
    SCRATCH=STOP+0x200
    for a,n in [(0,4096),(SPRITE,0x200000),(STACK,0x10000),(STOP,4096)]: uc.mem_map(a,n)
    def put(a,v):uc.mem_write(a,struct.pack('<I',v&0xffffffff))
    def get(a):return struct.unpack('<I',uc.mem_read(a,4))[0]
    def si(a):return struct.unpack('<i',uc.mem_read(a,4))[0]
    def fp(a,v):uc.mem_write(a,struct.pack('<f',v))
    def rf(a):return struct.unpack('<f',uc.mem_read(a,4))[0]
    # External CRT functions return through an explicit x87 load, not game logic.
    uc.mem_write(FLOOR,b'\xdd\x05'+struct.pack('<I',SCRATCH)+b'\xc3')
    uc.mem_write(NEXT,b'\xd9\x05'+struct.pack('<I',SCRATCH)+b'\xc3')
    put(0xb18840,FLOOR);put(0xb18838,NEXT)
    cs=Cs(CS_ARCH_X86,CS_MODE_32)
    ranges={0x408830:0x408961,0x408b90:0x408c08,0x408c10:0x408c88,0x408c90:0x408cfd,0x408d00:0x408df6,0x408e00:0x408ee5,0x409030:0x4090f1,0x409100:0x40911f,0x40a1b0:0x40a215,0x40a380:0x40a3f6,0x40a5d0:0x40a688,0x40a720:0x40a73f,0xaf0917:0xaf091d}
    allowed=set();sources=[]
    for a,b in ranges.items():
      raw=pe.bytes_at(a,b-a);allowed.update(i.address for i in cs.disasm(raw,a))
      sources.append(dict(start=hex(a),endExclusive=hex(b),sha256=hashlib.sha256(raw).hexdigest()))
    run=dict(instructions=0,calls={});allocations={}
    def alloc(n):
      a=run['heap'];run['heap']+=(n+15)&~15
      assert run['heap']<SPRITE+0x200000
      uc.mem_write(a,bytes(n));allocations[a]=n;return a
    def ret(args=0,value=0):
      sp=uc.reg_read(X.UC_X86_REG_ESP);dest=get(sp);uc.reg_write(X.UC_X86_REG_EAX,value);uc.reg_write(X.UC_X86_REG_ESP,sp+4+args);uc.reg_write(X.UC_X86_REG_EIP,dest)
    def hook(_,a,size,__):
      if a==STOP:run['returned']=True;uc.emu_stop();return
      if a in allowed:run['instructions']+=1;return
      if a in [FLOOR+6,NEXT+6]:return
      sp=uc.reg_read(X.UC_X86_REG_ESP);run['calls'][hex(a)]=run['calls'].get(hex(a),0)+1
      if a==FLOOR:
        value=struct.unpack('<d',uc.mem_read(sp+4,8))[0];uc.mem_write(SCRATCH,struct.pack('<d',math.floor(value)))
      elif a==NEXT:
        value=get(sp+4);assert rf(sp+4)>0 and rf(sp+8)==0;put(SCRATCH,value-1)
      elif a==0xa648b0:
        old=uc.reg_read(X.UC_X86_REG_EDX);size=get(sp+4)
        if old:assert size==0;assert old in allocations;del allocations[old];ret()
        else:ret(value=alloc(size))
      elif a==0xaf05e5:
        dst,value,n=get(sp+4),get(sp+8)&255,get(sp+12);assert n<0x10000;uc.mem_write(dst,bytes([value])*n);ret(value=dst)
      elif a==0xa112c0:run['logs']+=1;ret()
      else:raise RuntimeError('undeclared native endpoint '+hex(a))
    uc.hook_add(U.UC_HOOK_CODE,hook)
    def invoke(a,ecx,args=(),xmm1=None):
      sp=STACK+0xf000;put(sp,STOP)
      for i,v in enumerate(args):put(sp+4+i*4,v)
      uc.reg_write(X.UC_X86_REG_ESP,sp);uc.reg_write(X.UC_X86_REG_ECX,ecx)
      if xmm1 is not None:uc.reg_write(X.UC_X86_REG_XMM1,struct.unpack('<I',struct.pack('<f',xmm1))[0])
      run['returned']=False;uc.emu_start(a,STOP+1,count=100000)
      if not run['returned']:raise RuntimeError('no return '+hex(a))
    results=[]
    for row in fixtures():
      inp=row['input'];uc.mem_write(SPRITE,bytes(0x100000));allocations.clear();run['heap']=HEAP;run['logs']=0
      addresses={name:DATA+i*0x13c for i,name in enumerate(inp['animations'])}
      put(SPRITE+0x74,DATA);put(SPRITE+0x78,len(addresses));put(SPRITE+0x30,SPRITE);put(SPRITE+0x50,SPRITE)
      for name,an in inp['animations'].items():
        a=addresses[name];encoded=name.encode()+b'\0'
        if len(encoded)<=16:uc.mem_write(a,encoded);put(a+0x14,15)
        else:b=alloc(len(encoded));uc.mem_write(b,encoded);put(a,b);put(a+0x14,len(encoded))
        put(a+0x10,len(encoded)-1);put(a+0x30,an['length']);uc.mem_write(a+0x34,bytes([an['loop']]))
        events=an['events'];p=alloc(max(8,len(events)*8));put(a+0x28,p);put(a+0x2c,len(events))
        for i,event in enumerate(events):put(p+i*8,int(event['EventId']));put(p+i*8+4,int(event['AtFrame']))
        for key,ptr,count,frameptr,framecount,stride,endoff in [('layerEnds',0x18,0x1c,4,8,0x6c,0x68),('nullEnds',0x20,0x24,8,12,0x54,0x50)]:
          tracks=an[key];p=alloc(max(16,len(tracks)*16));put(a+ptr,p);put(a+count,len(tracks))
          for i,ends in enumerate(tracks):
            frames=alloc(max(stride,len(ends)*stride));put(p+i*16+frameptr,frames);put(p+i*16+framecount,len(ends))
            for j,end in enumerate(ends):put(frames+j*stride+endoff,end)
      def snapshot(base):
        a=get(base+4);name=next((k for k,v in addresses.items() if v==a),None)
        return dict(animation=name,frame=rf(base+0x10),playing=bool(uc.mem_read(base+0x14,1)[0]),triggered=get(base+0x18),occurred=get(base+0x1c),layerIndices=[si(get(base+8)+i*4) for i in range(get(a+0x1c))] if a else [],nullIndices=[si(get(base+12)+i*4) for i in range(get(a+0x24))] if a else [])
      outputs=[]
      for op in inp['operations']:
        kind=op['op']
        if kind=='play':uc.mem_write(SPRITE+0x800,op['name'].encode()+b'\0');invoke(0x40a380,SPRITE,[SPRITE+0x800,int(op.get('force',False))])
        elif kind=='overlay':invoke(0x408830,SPRITE+0x50,[addresses[op['name']]]);invoke(0x40a1b0,SPRITE+0x50);uc.mem_write(SPRITE+0x64,b'\x01')
        elif kind=='stop':uc.mem_write(SPRITE+0x44,b'\x00')
        elif kind=='seek':invoke(0x408e00,SPRITE+0x30,xmm1=op['frame'])
        elif kind=='setFrame':invoke(0x40a720,SPRITE,[op['frame']])
        elif kind=='update':
          fp(SPRITE+0x104,op['speed']);uc.mem_write(SPRITE+0x109,bytes([op.get('loaded',True)]));invoke(0x409100,SPRITE)
        else:raise ValueError(kind)
        outputs.append(dict(base=snapshot(SPRITE+0x30),overlay=snapshot(SPRITE+0x50)))
      results.append(dict(**row,outputs=outputs,logs=run['logs']))
    return dict(schemaVersion=1,peSha256=hashlib.sha256(pe.data).hexdigest(),sourceWindows=sources,caseCount=len(results),operationCount=sum(len(r['outputs']) for r in results),instructions=run['instructions'],hostEndpoints=run['calls'],limits=['Prepared AnimationData records, not ANM loader/startup; asset timeline lengths/events are explicitly selected inputs.','CRT floor/nextafterf, allocation/free, memset and logger are declared host endpoints.','Original update/reset/play/name lookup/bind/event scan/cursor functions execute; original scheduler, render, AI call order and resource load do not.','Overlay Update uses prepared direct bind/reset; overlay Play/RemoveOverlay is not recovered.'],cases=results)


if __name__=='__main__':
    p=argparse.ArgumentParser();p.add_argument('--analysis',type=Path,default=Path(r'F:\xuhuohua\isaac-re-analysis'));p.add_argument('--out',type=Path,required=True);args=p.parse_args()
    if args.out.exists():raise SystemExit('Refusing to overwrite evidence')
    out=capture(args.analysis);args.out.parent.mkdir(parents=True,exist_ok=True);args.out.write_text(json.dumps(out,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
    print(json.dumps({k:out[k] for k in ['caseCount','operationCount','instructions','hostEndpoints']},indent=2))

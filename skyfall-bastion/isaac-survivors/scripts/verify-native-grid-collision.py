"""Replay grid indexing/base class and post-accumulation collision response.

Player-aware queries use explicit synthetic classifiers; no game entry point,
original grid side effects, DLL, OS/file/network API or original save is run.
"""
from pathlib import Path
import argparse,hashlib,importlib.util,json,math,random,struct,sys

ROOT=Path(__file__).resolve().parents[1]
spec=importlib.util.spec_from_file_location('v',Path(__file__).with_name('verify-native-movement.py'))
BASE=importlib.util.module_from_spec(spec);spec.loader.exec_module(BASE)
f=BASE.f32
CODE={'index':(0x812c90,0x812cfc),'base_class':(0x7f0800,0x7f086b),
      'response_gate':(0x6aba10,0x6aba62),'response':(0x6abff5,0x6ac289),'sqrt':(0x435a50,0x435a6f)}
FIELDS={'x':0x33c,'y':0x340,'vx':0x360,'vy':0x364,'radius':0x370,'scaleX':0x374,'scaleY':0x378,
        'normalX':0x19c,'normalY':0x1a0,'oldVx':0x194,'oldVy':0x198}
OUT=['x','y','vx','vy','normalX','normalY','oldVx','oldVy']


def classify(query,x,y,n):
    if query['type']=='sequence':return query['values'][n%len(query['values'])]
    dot=f(f(f(query['nx'])*x)+f(f(query['ny'])*y))
    return query['blocked'] if dot>=f(query['boundary']) else query['free']


def model(q):
    r={k:f(q[k]) for k in OUT};r['collided']=q['collided'];trace=[]
    nx,ny=f(q['contactX']),f(q['contactY']);s=f(f(nx*nx)+f(ny*ny))
    if s>=f(.001):
        length=f(math.sqrt(s))
        if length>0:
            inv=f(1/length);nx=f(nx*inv);ny=f(ny*inv)
        if not q['queryOnly']:r.update(normalX=nx,normalY=ny)
        inward=f(f(-nx*r['vx'])-f(ny*r['vy']))
        if inward<0 and not q['queryOnly']:
            r.update(collided=True,oldVx=r['vx'],oldVy=r['vy'])
            corr=f(f(inward*f(.9))-f(.1))
            r['vy']=f(f(r['normalY']*corr)+r['vy']);r['vx']=f(f(corr*r['normalX'])+r['vx'])
        sx=f(nx*f(q['scaleX']));sy=f(ny*f(q['scaleY']))
        extent=f(f(math.sqrt(f(f(sy*sy)+f(sx*sx))))*f(q['radius']))
        speed=f(math.sqrt(f(f(r['vx']*r['vx'])+f(r['vy']*r['vy']))))
        lo=f(extent-max(speed,2));hi=extent
        for i in range(12 if q['collisionClass']==5 else 6):
            mid=f(f(f(hi-lo)*.5)+lo)
            x=f(f(nx*mid)+r['x']);y=f(f(ny*mid)+r['y']);kind=classify(q['query'],x,y,i)
            trace.append(dict(xBits=BASE.bits(x),yBits=BASE.bits(y),kind=kind))
            blocked=(kind!=0 and kind!=5) if q['collisionClass']==5 else kind==4
            if blocked:hi=mid
            else:lo=mid
        displacement=f(lo-extent)
        r['x']=f(f(nx*displacement)+r['x']);r['y']=f(f(ny*displacement)+r['y'])
    elif not q['queryOnly']:r.update(normalX=f(q['neutralX']),normalY=f(q['neutralY']))
    return r,trace


def main():
    ap=argparse.ArgumentParser(description=__doc__)
    ap.add_argument('--analysis-root',type=Path,default=Path(r'F:\xuhuohua\isaac-re-analysis'))
    ap.add_argument('--output',type=Path,default=ROOT/'qa/native-grid-collision-evidence.json')
    args=ap.parse_args();sys.path.insert(0,str(args.analysis_root/'python_deps'))
    import unicorn as U
    from unicorn import x86_const as X
    pe=BASE.PE(args.analysis_root/'native_target/isaac-ng.exe');uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);pages=set()
    def mapped(a,data):
        for page in range(a&~4095,(a+len(data)+4095)&~4095,4096):
            if page not in pages:uc.mem_map(page,4096);pages.add(page)
        uc.mem_write(a,data)
    snippets=[]
    for name,(start,end) in CODE.items():
        data=pe.bytes_at(start,end-start);mapped(start,data)
        snippets.append(dict(name=name,start=hex(start),endExclusive=hex(end),bytes=len(data),sha256=hashlib.sha256(data).hexdigest()))
    constants={}
    for a,v in [(0xbaa020,.001),(0xbaa454,1),(0xbaa3e0,.9),(0xbaa120,.1),(0xbaa630,2),(0xbaa2d0,.5),(0xbaa904,40),(0xbaaa00,120)]:
        data=pe.bytes_at(a,4)
        if struct.unpack('<f',data)[0]!=f(v):raise ValueError(f'Unexpected constant {a:#x}')
        mapped(a,data);constants[hex(a)]=f(v)
    mapped(0xbacb70,pe.bytes_at(0xbacb70,16));mapped(0x6b5fd0,b'\xcc')
    END=0x30000000;mapped(END,b'\xcc')
    for page in pages:uc.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
    ENTITY,ROOM,INFO,DEF,GRID,POS,STACK=0x10000000,0x11000000,0x12000000,0x12001000,0x12002000,0x12003000,0x20000000
    for a,n in [(ENTITY,0x1000),(ROOM,0x2000),(INFO,0x4000),(STACK,0x10000),(0xc7b000,0x1000)]:uc.mem_map(a,n,U.UC_PROT_READ|U.UC_PROT_WRITE)
    SP,BP,ARG=STACK+0x7000,STACK+0x8000,STACK+0x9000
    state={'mode':'','q':{},'done':False,'calls':[],'instructions':0}
    def pi(a,v):uc.mem_write(a,struct.pack('<I',v&0xffffffff))
    def pf(a,v):uc.mem_write(a,struct.pack('<f',v))
    def on_code(emu,a,size,_):
        if a==(0x6ac289 if state['mode']=='response' else END):state['done']=True;emu.emu_stop();return
        if a==0x6b5fd0:
            if state['mode']!='response' or emu.reg_read(X.UC_X86_REG_ECX)!=ENTITY:raise RuntimeError('Unexpected collision callback')
            esp=emu.reg_read(X.UC_X86_REG_ESP);ret,pos=struct.unpack('<II',emu.mem_read(esp,8))
            x,y=struct.unpack('<ff',emu.mem_read(pos,8));kind=classify(state['q']['query'],x,y,len(state['calls']))
            state['calls'].append(dict(xBits=BASE.bits(x),yBits=BASE.bits(y),kind=kind))
            emu.reg_write(X.UC_X86_REG_EAX,kind);emu.reg_write(X.UC_X86_REG_ESP,esp+8);emu.reg_write(X.UC_X86_REG_EIP,ret);return
        allowed=['response_gate','response','sqrt'] if state['mode']=='response' else [state['mode']]
        if not any(CODE[k][0]<=a<CODE[k][1] for k in allowed):raise RuntimeError(f'Execution escaped {a:#x}')
        state['instructions']+=1
    def on_write(emu,access,a,size,value,_):
        if STACK<=a and a+size<=STACK+0x10000:return
        if state['mode']=='response':
            if a==ENTITY+0x190 and size==1:return
            if a in [ENTITY+FIELDS[k] for k in OUT] and size==4:return
        raise RuntimeError(f'Unexpected write {a:#x}+{size}')
    uc.hook_add(U.UC_HOOK_CODE,on_code);uc.hook_add(U.UC_HOOK_MEM_WRITE,on_write)
    def run(mode,q):
        state.update(mode=mode,q=q,done=False,calls=[])
        for a,n in [(ENTITY,0x1000),(ROOM,0x2000),(INFO,0x4000),(STACK,0x10000)]:uc.mem_write(a,bytes(n))
        for r in ['EAX','EBX','ECX','EDX','ESI','EDI','EBP']:uc.reg_write(getattr(X,'UC_X86_REG_'+r),0)
        for i in range(8):uc.reg_write(getattr(X,f'UC_X86_REG_XMM{i}'),0)
        for r,v in [('ESP',SP),('EBP',BP),('EBX',ARG),('EDI',ENTITY),('EFLAGS',2),('MXCSR',0x1f80)]:uc.reg_write(getattr(X,'UC_X86_REG_'+r),v)
        if mode=='response':
            for k,o in FIELDS.items():pf(ENTITY+o,q[k])
            pi(ENTITY+0x184,q['collisionClass']);uc.mem_write(ENTITY+0x190,bytes([q['collided']]))
            pf(0xc7b640,q['neutralX']);pf(0xc7b644,q['neutralY'])
            pf(BP-0x14,q['contactX']);pf(BP-0x18,q['contactY']);pi(BP-0x50,ENTITY+0x33c)
            uc.reg_write(X.UC_X86_REG_XMM3,BASE.bits(q['contactX']));uc.reg_write(X.UC_X86_REG_XMM4,BASE.bits(q['contactY']))
            uc.mem_write(ARG+8,bytes([q['queryOnly']]));start=CODE['response_gate'][0]
        else:
            pi(SP,END);uc.reg_write(X.UC_X86_REG_ECX,ROOM);start=CODE[mode][0]
            if mode=='index':
                pi(ROOM+0xc,q['width']);pi(ROOM+0x10,q['height']);pf(POS,q['x']);pf(POS+4,q['y']);pi(SP+4,POS)
            else:
                pi(ROOM+4,INFO);pi(INFO+0x10,DEF if q['definitionField0'] is not None else 0)
                if q['definitionField0'] is not None:pi(DEF,q['definitionField0']);pi(DEF+8,q['definitionField8'])
                pi(SP+4,q['index'])
                if q['index']>=0:
                    pi(ROOM+0x76c+q['index']*4,q['gridState'])
                    if q['entityClass'] is not None:pi(ROOM+0x24+q['index']*4,GRID);pi(GRID+0x3c,q['entityClass'])
        uc.emu_start(start,0xffffffff,timeout=100000,count=5000)
        if not state['done']:raise RuntimeError('No verified exit')
        if mode=='response':
            actual={k:struct.unpack('<f',uc.mem_read(ENTITY+FIELDS[k],4))[0] for k in OUT}
            actual['collided']=bool(uc.mem_read(ENTITY+0x190,1)[0]);want,trace=model(q)
            b={k:BASE.bits(actual[k]) for k in OUT}
            if b!={k:BASE.bits(want[k]) for k in OUT} or actual['collided']!=want['collided'] or trace!=state['calls']:raise AssertionError((q,actual,want,state['calls'],trace))
            return dict(input=q,native=actual,bits=b,queries=state['calls'])
        actual=uc.reg_read(X.UC_X86_REG_EAX);actual=actual if actual<2**31 else actual-2**32
        if uc.reg_read(X.UC_X86_REG_ESP)!=SP+8:raise RuntimeError('Unexpected ABI')
        if mode=='index':
            gx=math.trunc(f(f(f(f(q['x'])-40)/40)+.5));gy=math.trunc(f(f(f(f(q['y'])-120)/40)+.5))
            want=-1 if gx<0 or gx>=q['width'] or gy<0 or gy>=q['height'] else gy*q['width']+gx
        else:want=0 if q['definitionField0']==0x23 and q['definitionField8']==0x10 else 4 if q['index']<0 else q['entityClass'] if q['entityClass'] is not None else 0 if q['gridState']<1000 else 1 if 3000<=q['gridState']<4000 else 3
        if actual!=want:raise AssertionError((mode,q,actual,want))
        return dict(input=q,native=actual)
    rng=random.Random(2026101602)
    indices=[dict(x=x,y=y,width=13,height=7) for x in [-20.00001,-20,-19.99999,0,20,39.99999,40,59.99999,60,519.9999,520,539.9999,540] for y in [59.99999,60,79.99999,100,120,139.99999,140,379.9999,380]]
    while len(indices)<256:
        w,h=rng.choice([(13,7),(26,14),(28,16),(1,1)])
        indices.append(dict(x=f(rng.uniform(-100,1200)),y=f(rng.uniform(-100,900)),width=w,height=h))
    classes=[dict(index=index,gridState=s,entityClass=kind,definitionField0=fields[0],definitionField8=fields[1]) for index in [-1,0,91,447] for s in [-1,0,999,1000,2999,3000,3999,4000] for kind in [None,0,1,2,3,4,5] for fields in [(None,None),(35,16),(35,15),(34,16)]]
    base=dict(x=100,y=200,vx=4,vy=1,contactX=1,contactY=0,normalX=.25,normalY=-.25,oldVx=3,oldVy=-3,neutralX=0,neutralY=0,radius=12,scaleX=1,scaleY=1,collisionClass=5,queryOnly=False,collided=False,query=dict(type='halfplane',nx=1,ny=0,boundary=111,blocked=4,free=0))
    responses=[]
    for cls in [3,5]:
        for query_only in [False,True]:
            for contact in [(0,0),(.0316,0),(.0317,0),(1,0),(-1,0),(0,1),(0,-1),(1,1),(.3,.4)]:
                for velocity in [(0,0),(4,1),(-4,1)]:
                    responses.append(base|dict(collisionClass=cls,queryOnly=query_only,contactX=contact[0],contactY=contact[1],vx=velocity[0],vy=velocity[1]))
    while len(responses)<512:
        q=base|{k:f(rng.uniform(-20,20)) for k in ['vx','vy','contactX','contactY']}
        q.update(collisionClass=rng.choice([3,5]),queryOnly=rng.choice([True,False]),collided=rng.choice([True,False]),radius=f(rng.uniform(0,32)),scaleX=f(rng.uniform(.1,2)),scaleY=f(rng.uniform(.1,2)),neutralX=rng.choice([0,.25]),neutralY=rng.choice([0,-.25]))
        q['query']=dict(type='sequence',values=[rng.randrange(6) for _ in range(rng.randrange(1,7))]) if len(responses)%2 else dict(type='halfplane',nx=f(rng.uniform(-1,1)),ny=f(rng.uniform(-1,1)),boundary=f(rng.uniform(-300,300)),blocked=rng.choice([1,2,3,4]),free=rng.choice([0,5]))
        responses.append(q)
    results=dict(index=[run('index',q) for q in indices],baseClass=[run('base_class',q) for q in classes],response=[run('response',q) for q in responses])
    output=dict(schemaVersion=1,peSha256=pe.sha,snippets=snippets,constants=constants,cases=results,totalCases=sum(map(len,results.values())),mismatches=0,executedInstructions=state['instructions'],codeBytes=sum(s['bytes'] for s in snippets),
        scope='Full grid index/base class helpers plus post-contact response slices; not full PlayerCollideWithGrid or player-aware grid lookup',
        syntheticBoundaries=['Contact sum supplied at slice entry, not original sampling/accumulation','0x6b5fd0 player-aware grid query replaced by explicit halfplane/sequence classifiers','Neutral BSS vector supplied; entity/room/definition/grid/stack records synthetic'],generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest())
    args.output.write_text(json.dumps(output,indent=2)+'\n',encoding='utf-8')
    print(json.dumps({k:output[k] for k in ['totalCases','mismatches','codeBytes','executedInstructions']}))


if __name__=='__main__':main()

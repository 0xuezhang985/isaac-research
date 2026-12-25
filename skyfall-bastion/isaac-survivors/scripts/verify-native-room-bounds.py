"""Execute complete native room rectangles and boundary clamp, without callbacks."""
from pathlib import Path
import argparse,hashlib,importlib.util,json,random,struct,sys,math
ROOT=Path(__file__).resolve().parents[1]
spec=importlib.util.spec_from_file_location('v',Path(__file__).with_name('verify-native-movement.py'))
BASE=importlib.util.module_from_spec(spec);spec.loader.exec_module(BASE);f=BASE.f32
CODE={'rectangles':(0x81f8b0,0x81fadc),'clamp':(0x812f50,0x8131d1)}
CELLS={9:[14,1,26,7,1,8,26,14],10:[1,1,13,7,1,8,26,14],11:[1,1,26,7,14,8,26,14],12:[1,1,26,7,1,8,13,14]}


def rectangles(q):
    if q['shape'] not in CELLS:return [[f(q[k]) for k in ['left','top','right','bottom']] for _ in range(2)]
    xy=[];cells=CELLS[q['shape']]
    for i in range(0,8,2):
        cx,cy=cells[i:i+2];index=cy*q['width']+cx if 0<=cx<q['width'] and 0<=cy<q['height'] else -1
        row=math.trunc(index/q['width']);col=index-row*q['width']
        xy.extend([f(f(f(col)*40)+40),f(f(f(row)*40)+120)])
    return [[f(xy[0]-20),f(xy[1]-20),f(xy[2]+20),f(xy[3]+20)],[f(xy[4]-20),f(xy[5]-20),f(xy[6]+20),f(xy[7]+20)]]


def clamp(q):
    x,y=f(q['x']),f(q['y'])
    if not q['hasDescriptor'] or not q['hasDefinition']:return dict(x=x,y=y)
    ml,mt,mr,mb=[f(q[k]) for k in ['marginLeft','marginTop','marginRight','marginBottom']]
    lowx=f(ml+f(q['left']));highx=f(f(q['right'])-mr);lowy=f(mt+f(q['top']));highy=f(f(q['bottom'])-mb)
    x=x if x>lowx else lowx;x=x if x<highx else highx
    y=y if y>lowy else lowy;y=y if y<highy else highy
    if q['shape'] not in CELLS:return dict(x=x,y=y)
    a,b=rectangles(q);al=f(a[0]-(-ml));ar=f(-mr+a[2]);bl=f(b[0]-(-ml));br=f(-mr+b[2])
    split=f(-mb+a[3]) if f(br-bl)<=f(ar-al) else f(b[1]-(-mt))
    shape=q['shape']
    if shape==9:edge=al;dx=f(edge-x);dy=f(split-y);inside=x<edge and y<split
    elif shape==10:edge=ar;dx=f(x-edge);dy=f(split-y);inside=x>edge and y<split
    elif shape==11:edge=bl;dx=f(edge-x);dy=f(y-split);inside=x<edge and y>split
    else:edge=br;dx=f(x-edge);dy=f(y-split);inside=x>edge and y>split
    if inside:
        if dx<dy:x=edge
        else:y=split
    return dict(x=x,y=y)


def main():
    ap=argparse.ArgumentParser(description=__doc__);ap.add_argument('--analysis-root',type=Path,default=Path(r'F:\xuhuohua\isaac-re-analysis'));ap.add_argument('--output',type=Path,default=ROOT/'qa/native-room-bounds-evidence.json');args=ap.parse_args()
    sys.path.insert(0,str(args.analysis_root/'python_deps'))
    import unicorn as U
    from unicorn import x86_const as X
    from capstone import Cs,CS_ARCH_X86,CS_MODE_32,CS_OP_MEM
    pe=BASE.PE(args.analysis_root/'native_target/isaac-ng.exe');uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);pages=set();cs=Cs(CS_ARCH_X86,CS_MODE_32);cs.detail=True
    def mapped(a,data):
        for page in range(a&~4095,(a+len(data)+4095)&~4095,4096):
            if page not in pages:uc.mem_map(page,4096);pages.add(page)
        uc.mem_write(a,data)
    snippets=[];constants=set()
    for name,(start,end) in CODE.items():
        data=pe.bytes_at(start,end-start);mapped(start,data);snippets.append(dict(name=name,start=hex(start),endExclusive=hex(end),bytes=len(data),sha256=hashlib.sha256(data).hexdigest()))
        for ins in cs.disasm(data,start):
            for operand in ins.operands:
                if operand.type==CS_OP_MEM and operand.mem.base==operand.mem.index==0 and 0xba0000<=operand.mem.disp<0xbb0000:constants.add(operand.mem.disp)
    constant_records=[]
    for a in sorted(constants):
        data=pe.bytes_at(a,16);mapped(a,data);constant_records.append(dict(address=hex(a),bytes=data.hex()))
    table_start=0xc35b80+9*32;data=pe.bytes_at(table_start,128);mapped(table_start,data)
    if {n:list(struct.unpack_from('<8i',data,(n-9)*32)) for n in range(9,13)}!=CELLS:raise ValueError('Native L table differs')
    table_sha=hashlib.sha256(data).hexdigest()
    END=0x30000000;mapped(END,b'\xcc')
    for page in pages:uc.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
    ROOM,INFO,DEFINITION,INPUT,OUTPUT,STACK=0x10000000,0x10001000,0x10002000,0x10003000,0x10004000,0x20000000
    uc.mem_map(ROOM,0x5000,U.UC_PROT_READ|U.UC_PROT_WRITE);uc.mem_map(STACK,0x10000,U.UC_PROT_READ|U.UC_PROT_WRITE);SP=STACK+0x8000
    state=dict(mode='',done=False,instructions=0)
    def pi(a,v):uc.mem_write(a,struct.pack('<I',v&0xffffffff))
    def pf(a,v):uc.mem_write(a,struct.pack('<f',v))
    def code_hook(emu,a,size,_):
        if a==END:state['done']=True;emu.emu_stop();return
        if not any(start<=a<end for start,end in CODE.values()):raise RuntimeError(f'Escaped native room function {a:#x}')
        state['instructions']+=1
    def write_hook(emu,access,a,size,value,_):
        if STACK<=a and a+size<=STACK+0x10000:return
        if OUTPUT<=a and a+size<=OUTPUT+(32 if state['mode']=='rectangles' else 8):return
        raise RuntimeError(f'Unexpected room write {a:#x}+{size}')
    uc.hook_add(U.UC_HOOK_CODE,code_hook);uc.hook_add(U.UC_HOOK_MEM_WRITE,write_hook)
    def run(mode,q):
        state.update(mode=mode,done=False);uc.mem_write(ROOM,bytes(0x5000));uc.mem_write(STACK,bytes(0x10000))
        for r in ['EAX','EBX','ECX','EDX','ESI','EDI','EBP']:uc.reg_write(getattr(X,'UC_X86_REG_'+r),0)
        for i in range(8):uc.reg_write(getattr(X,f'UC_X86_REG_XMM{i}'),0)
        for r,v in [('ECX',ROOM),('ESP',SP),('EFLAGS',2),('MXCSR',0x1f80)]:uc.reg_write(getattr(X,'UC_X86_REG_'+r),v)
        pi(ROOM+4,INFO if mode=='rectangles' or q['hasDescriptor'] else 0);pi(INFO+0x10,DEFINITION if mode=='rectangles' or q['hasDefinition'] else 0);pi(DEFINITION+0x48,q['shape'])
        pi(ROOM+0xc,q['width']);pi(ROOM+0x10,q['height'])
        for o,k in [(0x14,'left'),(0x18,'top'),(0x1c,'right'),(0x20,'bottom')]:pf(ROOM+o,q[k])
        pi(SP,END);pi(SP+4,OUTPUT)
        if mode=='clamp':
            pi(SP+8,INPUT);pf(INPUT,q['x']);pf(INPUT+4,q['y'])
            for offset,k in [(12,'marginTop'),(16,'marginRight'),(20,'marginBottom')]:pf(SP+offset,q[k])
            uc.reg_write(X.UC_X86_REG_XMM3,BASE.bits(q['marginLeft']))
        uc.emu_start(CODE[mode][0],END+1,timeout=100000,count=1500)
        if not state['done'] or uc.reg_read(X.UC_X86_REG_ESP)!=SP+(8 if mode=='rectangles' else 24):raise RuntimeError('Unexpected room exit/ABI')
        count=8 if mode=='rectangles' else 2;actual=list(struct.unpack('<'+'f'*count,uc.mem_read(OUTPUT,count*4)))
        want=sum(rectangles(q),[]) if mode=='rectangles' else list(clamp(q).values())
        bits=list(map(BASE.bits,actual))
        if bits!=list(map(BASE.bits,want)):raise AssertionError((mode,q,actual,want))
        return dict(input=q,native=[actual[:4],actual[4:]] if mode=='rectangles' else dict(zip(['x','y'],actual)),bits=bits)
    base=dict(shape=9,width=28,height=16,left=60,top=140,right=1100,bottom=700,x=570,y=410,marginLeft=0,marginTop=0,marginRight=0,marginBottom=0,hasDescriptor=True,hasDefinition=True)
    rect_cases=[base|dict(shape=s,width=w,height=h) for s in range(13) for w,h in [(28,16),(15,9),(13,7),(1,1)]]
    clamp_cases=[]
    for s in range(13):
        for x,y in [(0,0),(570,410),(590,410),(570,430),(590,430),(579,410),(589,410),(570,431),(591,430),(580,420),(1200,800)]:
            for margins in [(0,0,0,0),(10,20,30,40),(-5,-10,-15,-20)]:clamp_cases.append(base|dict(shape=s,x=x,y=y,**dict(zip(['marginLeft','marginTop','marginRight','marginBottom'],margins))))
    for hasDescriptor,hasDefinition in [(False,False),(False,True),(True,False)]:clamp_cases.append(base|dict(hasDescriptor=hasDescriptor,hasDefinition=hasDefinition,x=-100,y=1000))
    # Explicit SSE signed-zero ties, including unchanged output on absent metadata.
    for sign in [0.0,-0.0]:clamp_cases.append(base|dict(shape=1,left=sign,top=sign,right=0,bottom=0,x=-0.0,y=-0.0))
    rng=random.Random(2026101604)
    while len(clamp_cases)<768:
        q=base|dict(shape=rng.randrange(13),x=f(rng.uniform(-500,1500)),y=f(rng.uniform(-500,1500)))
        q.update({k:f(rng.uniform(-50,100)) for k in ['marginLeft','marginTop','marginRight','marginBottom']});clamp_cases.append(q)
    results=dict(rectangles=[run('rectangles',q) for q in rect_cases],clamp=[run('clamp',q) for q in clamp_cases])
    output=dict(schemaVersion=1,peSha256=pe.sha,snippets=snippets,constants=constant_records,lShapeTable=CELLS,lShapeTableSha256=table_sha,cases=results,totalCases=sum(map(len,results.values())),mismatches=0,codeBytes=sum(s['bytes'] for s in snippets),executedInstructions=state['instructions'],
        scope='Complete native rectangle decomposition and room position clamp, with real PE L-shape table; not full room construction or continuous-world mapping',
        syntheticBoundaries=['Room/descriptor/definition/input/output/stack memory supplied; no game initialization'],generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest())
    args.output.write_text(json.dumps(output,indent=2)+'\n',encoding='utf-8')
    print(json.dumps({k:output[k] for k in ['totalCases','mismatches','codeBytes','executedInstructions']}))


if __name__=='__main__':main()

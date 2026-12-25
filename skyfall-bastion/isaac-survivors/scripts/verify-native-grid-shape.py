"""Replay native contour generation with pinned local UCRT math fast paths.

No live original process, DLL entry, loader, system API, exception path or
allocation executes. The local CRT version is not a measured live Isaac import.
"""
from pathlib import Path
import argparse,hashlib,importlib.util,json,math,random,struct,sys

ROOT=Path(__file__).resolve().parents[1]
spec=importlib.util.spec_from_file_location('v',Path(__file__).with_name('verify-native-movement.py'))
BASE=importlib.util.module_from_spec(spec);spec.loader.exec_module(BASE)
f=BASE.f32
CRT_SHA='c1024cd6c9be74752d682bbf391a92514869621f1b249d08811e102f034b43a0'
GAME_CODE={'shape':(0x6ac2a0,0x6ac525),'cos_import':(0xaf08e7,0xaf08ed),'sin_import':(0xaf0905,0xaf090b)}
CRT_CODE={'cos_fast':(0x100905d0,0x1009076f),'sin_fast':(0x10093a60,0x10093c0c)}
CRT_DATA=[(0x10008e00,0x10009000),(0x10009800,0x10009a00),(0x10016740,0x10016f40)]


class LocalCrt:
    def __init__(self,path):
        self.data=path.read_bytes();self.sha=hashlib.sha256(self.data).hexdigest()
        if self.sha!=CRT_SHA:raise ValueError('Local CRT changed; inspect its exports and fast paths before accepting a new oracle')
        self.u16=lambda o:struct.unpack_from('<H',self.data,o)[0]
        self.u32=lambda o:struct.unpack_from('<I',self.data,o)[0]
        nt=self.u32(0x3c);opt=nt+24
        if self.u16(nt+4)!=0x14c or self.u16(opt)!=0x10b:raise ValueError('Expected x86 PE32 CRT')
        self.base=self.u32(opt+28);self.sections=[]
        for n in range(self.u16(nt+6)):
            o=opt+self.u16(nt+20)+n*40
            self.sections.append(struct.unpack_from('<IIII',self.data,o+8))
        e=self.raw(self.u32(opt+96));num=self.u32(e+24);functions=self.raw(self.u32(e+28));names=self.raw(self.u32(e+32));ordinals=self.raw(self.u32(e+36))
        self.exports={self.string(self.u32(names+i*4)):self.base+self.u32(functions+self.u16(ordinals+i*2)*4) for i in range(num)}
        for name,address in [('_libm_sse2_cos_precise',CRT_CODE['cos_fast'][0]),('_libm_sse2_sin_precise',CRT_CODE['sin_fast'][0])]:
            if self.exports.get(name)!=address:raise ValueError('CRT export moved')
    def raw(self,rva):
        for vs,va,rs,rp in self.sections:
            if va<=rva<va+rs:return rp+rva-va
        raise ValueError(f'Unbacked CRT RVA {rva:#x}')
    def string(self,rva):
        o=self.raw(rva);return self.data[o:self.data.index(b'\0',o)].decode()
    def bytes_at(self,va,size):
        o=self.raw(va-self.base);return self.data[o:o+size]


def model(q):
    radius=f(q['radius']);sx=f(q['scaleX']);sy=f(q['scaleY']);n=q['pointsCount']
    if sx==sy==-1:sx=f(q['configScaleX']);sy=f(q['configScaleY'])
    if n==-1:n=q['configCount']
    rebuilt=radius!=f(q['oldRadius']) or sx!=f(q['oldScaleX']) or sy!=f(q['oldScaleY'])
    if not rebuilt:return dict(radius=f(q['oldRadius']),scaleX=f(q['oldScaleX']),scaleY=f(q['oldScaleY']),points=[{k:f(p[k]) for k in ['x','y']} for p in q['points']],rebuilt=False)
    points=[]
    for parity in [0,1]:
        for i in range(parity,n,2):
            angle=f(f(f(i+i)*f(math.pi))/f(n))
            points.append(dict(x=f(f(math.cos(angle))*f(radius*sx)),y=f(f(math.sin(angle))*f(radius*sy))))
    return dict(radius=radius,scaleX=sx,scaleY=sy,points=points,rebuilt=True)


def main():
    ap=argparse.ArgumentParser(description=__doc__)
    ap.add_argument('--analysis-root',type=Path,default=Path(r'F:\xuhuohua\isaac-re-analysis'))
    ap.add_argument('--crt',type=Path,default=Path(r'C:\Windows\SysWOW64\ucrtbase.dll'))
    ap.add_argument('--output',type=Path,default=ROOT/'qa/native-grid-shape-evidence.json')
    args=ap.parse_args();sys.path.insert(0,str(args.analysis_root/'python_deps'))
    import unicorn as U
    from unicorn import x86_const as X
    pe=BASE.PE(args.analysis_root/'native_target/isaac-ng.exe');crt=LocalCrt(args.crt)
    uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);pages=set()
    def mapped(a,data):
        for page in range(a&~4095,(a+len(data)+4095)&~4095,4096):
            if page not in pages:uc.mem_map(page,4096);pages.add(page)
        uc.mem_write(a,data)
    snippets=[]
    for source,reader,ranges in [('game',pe,GAME_CODE),('local_crt',crt,CRT_CODE)]:
        for name,(start,end) in ranges.items():
            data=reader.bytes_at(start,end-start);mapped(start,data)
            snippets.append(dict(source=source,name=name,start=hex(start),endExclusive=hex(end),bytes=len(data),sha256=hashlib.sha256(data).hexdigest()))
    data_ranges=[]
    for start,end in CRT_DATA:
        data=crt.bytes_at(start,end-start);mapped(start,data);data_ranges.append(dict(start=hex(start),endExclusive=hex(end),sha256=hashlib.sha256(data).hexdigest()))
    for a,value in [(0xbaad50,-1),(0xbaa708,f(math.pi))]:
        data=pe.bytes_at(a,4)
        if struct.unpack('<f',data)[0]!=value:raise ValueError('Game constant changed')
        mapped(a,data)
    # Link only the two verified imported helpers. No loader or DLL main runs.
    for slot,target in [(0xb18820,CRT_CODE['cos_fast'][0]),(0xb18834,CRT_CODE['sin_fast'][0])]:mapped(slot,struct.pack('<I',target))
    END=0x40000000;mapped(END,b'\xcc')
    for page in pages:uc.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
    ENTITY,CONFIG,POINTS,STACK=0x20000000,0x20001000,0x20002000,0x30000000
    for a,n in [(ENTITY,0x3000),(STACK,0x10000)]:uc.mem_map(a,n,U.UC_PROT_READ|U.UC_PROT_WRITE)
    SP=STACK+0x8000
    state=dict(done=False,instructions=0,trig=[],rebuilt=False)
    def pi(a,v):uc.mem_write(a,struct.pack('<I',v&0xffffffff))
    def pf(a,v):uc.mem_write(a,struct.pack('<f',v))
    def on_code(emu,a,size,_):
        if a==END:state['done']=True;emu.emu_stop();return
        if a==0x6ac33c:state['rebuilt']=True
        if a in [CRT_CODE['cos_fast'][0],CRT_CODE['sin_fast'][0]]:
            v=emu.reg_read(X.UC_X86_REG_XMM0)&((1<<64)-1);angle=struct.unpack('<d',struct.pack('<Q',v))[0]
            if angle<0 or angle>2*math.pi:raise RuntimeError('Trig angle left the audited finite domain')
            state['trig'].append(dict(function='cos' if a==CRT_CODE['cos_fast'][0] else 'sin',angleBits=BASE.bits(angle)))
        if not any(start<=a<end for start,end in list(GAME_CODE.values())+list(CRT_CODE.values())):raise RuntimeError(f'Execution escaped whitelist {a:#x}')
        state['instructions']+=1
    def on_write(emu,access,a,size,value,_):
        if STACK<=a and a+size<=STACK+0x10000:return
        if POINTS<=a and a+size<=POINTS+64*8:return
        if a in [ENTITY+0x17c,ENTITY+0x370,ENTITY+0x374,ENTITY+0x378] and size==4:return
        raise RuntimeError(f'Unexpected write {a:#x}+{size}')
    uc.hook_add(U.UC_HOOK_CODE,on_code);uc.hook_add(U.UC_HOOK_MEM_WRITE,on_write)
    def run(q):
        state.update(done=False,trig=[],rebuilt=False)
        uc.mem_write(ENTITY,bytes(0x3000));uc.mem_write(STACK,bytes(0x10000))
        for r in ['EAX','EBX','ECX','EDX','ESI','EDI','EBP']:uc.reg_write(getattr(X,'UC_X86_REG_'+r),0)
        for i in range(8):uc.reg_write(getattr(X,f'UC_X86_REG_XMM{i}'),0)
        for r,v in [('ECX',ENTITY),('ESP',SP),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f)]:uc.reg_write(getattr(X,'UC_X86_REG_'+r),v)
        pi(ENTITY+0x330,CONFIG);pi(ENTITY+0x178,POINTS);pi(ENTITY+0x17c,POINTS+len(q['points'])*8);pi(ENTITY+0x180,POINTS+64*8)
        for offset,k in [(0x370,'oldRadius'),(0x374,'oldScaleX'),(0x378,'oldScaleY')]:pf(ENTITY+offset,q[k])
        pf(CONFIG+0x3c,q['configScaleX']);pf(CONFIG+0x40,q['configScaleY']);pi(CONFIG+0x48,q['configCount'])
        for i,p in enumerate(q['points']):pf(POINTS+i*8,p['x']);pf(POINTS+i*8+4,p['y'])
        pi(SP,END);pf(SP+4,q['radius']);pf(SP+8,q['scaleX']);pf(SP+12,q['scaleY']);pi(SP+16,q['pointsCount'])
        uc.emu_start(GAME_CODE['shape'][0],END+1,timeout=500000,count=100000)
        if not state['done'] or uc.reg_read(X.UC_X86_REG_ESP)!=SP+20:raise RuntimeError('Unexpected exit/ABI')
        n=(struct.unpack('<I',uc.mem_read(ENTITY+0x17c,4))[0]-POINTS)//8
        actual=dict(zip(['radius','scaleX','scaleY'],struct.unpack('<fff',uc.mem_read(ENTITY+0x370,12))))
        actual.update(points=[dict(zip(['x','y'],struct.unpack('<ff',uc.mem_read(POINTS+i*8,8)))) for i in range(n)],rebuilt=state['rebuilt'])
        def bitstate(a):return dict(shape=[BASE.bits(a[k]) for k in ['radius','scaleX','scaleY']],points=[[BASE.bits(p['x']),BASE.bits(p['y'])] for p in a['points']],rebuilt=a['rebuilt'])
        want=model(q)
        if bitstate(actual)!=bitstate(want):raise AssertionError((q,actual,want))
        if len(state['trig'])!=2*n*int(actual['rebuilt']):raise RuntimeError('Unexpected trig call count')
        return dict(input=q,native=actual,bits=bitstate(actual),trigCalls=state['trig'])
    base=dict(radius=10,scaleX=1,scaleY=1,oldRadius=0,oldScaleX=0,oldScaleY=0,configScaleX=1,configScaleY=1,pointsCount=40,configCount=40,points=[])
    cases=[]
    for n in range(65):cases.append(base|dict(pointsCount=n))
    for radius,sx,sy,n in [(10,1,1,40),(7,1,1,40),(0,1,1,40),(10,-1,-1,-1),(10,-1,.5,9),(10,.5,-1,9),(10,0,1,8),(10,1,0,8)]:
        cases.append(base|dict(radius=radius,scaleX=sx,scaleY=sy,pointsCount=n,oldScaleX=2))
    for n in [0,1,7,40,64,-1]:cases.append(base|dict(oldRadius=10,oldScaleX=1,oldScaleY=1,pointsCount=n,points=[dict(x=2,y=3),dict(x=-4,y=-5)]))
    rng=random.Random(2026101603)
    while len(cases)<256:
        q=base|{k:f(rng.uniform(.01,2)) for k in ['scaleX','scaleY','configScaleX','configScaleY']}
        q.update(radius=f(rng.uniform(0,100)),pointsCount=rng.choice([-1,0,1,3,7,16,40,64]),configCount=rng.randrange(65),points=[dict(x=f(rng.uniform(-10,10)),y=f(rng.uniform(-10,10)))])
        if len(cases)%3==0:q.update(scaleX=-1,scaleY=-1)
        if len(cases)%7==0:q.update(oldRadius=q['radius'],oldScaleX=q['configScaleX'] if q['scaleX']==-1 else q['scaleX'],oldScaleY=q['configScaleY'] if q['scaleY']==-1 else q['scaleY'])
        cases.append(q)
    results=[run(q) for q in cases]
    # Source configuration evidence, not a claim of live final radius for all items.
    import xml.etree.ElementTree as ET
    config=args.analysis_root/'resource_work/all_assets_by_pack/repentance/resources-dlc3/entities2.xml'
    players=[e.attrib for e in ET.parse(config).getroot() if e.get('id')=='1']
    output=dict(schemaVersion=1,peSha256=pe.sha,crtSha256=crt.sha,crtPath=str(args.crt),crtVersion='10.0.26100.8875',snippets=snippets,crtData=data_ranges,
        sourcePlayerConfigs=players,sourceConfigSha256=hashlib.sha256(config.read_bytes()).hexdigest(),cases=results,totalCases=len(results),mismatches=0,
        codeBytes=sum(s['bytes'] for s in snippets),executedInstructions=state['instructions'],nativeTrigCalls=sum(len(r['trigCalls']) for r in results),
        scope='Whole contour function with preallocated vector and pinned local x86 UCRT sin/cos fast paths; not live import/version measurement, allocation growth, full collision or engine fidelity',
        syntheticBoundaries=['Entity/config/vector/stack memory supplied','Vector preallocated for up to 64 points; allocation path forbidden','Import slots explicitly linked to pinned local UCRT; original live-loaded version unmeasured'],
        generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest())
    args.output.write_text(json.dumps(output,indent=2)+'\n',encoding='utf-8')
    print(json.dumps({k:output[k] for k in ['totalCases','mismatches','codeBytes','nativeTrigCalls','executedInstructions']}))


if __name__=='__main__':main()

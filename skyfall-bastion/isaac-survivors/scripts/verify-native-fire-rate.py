"""Hash-locked raw x86 tears curve, with no replacement calls or Python math oracle.

Only 0x764841..0x764945 and its four arithmetic helpers execute. Prepared T and
player+0x18c4 are inputs; inventory, later modifiers and final MFD are NOT run.
"""
from pathlib import Path
import argparse,hashlib,json,random,struct,sys

ROOT=Path(__file__).resolve().parents[1]
PE_SHA='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
CODE={'curve':(0x764841,0x764945),'minPointer':(0x40c780,0x40c78d),
      'maxPointer':(0x41cb70,0x41cb7d),'sqrtEntry':(0x431260,0x431268),
      'sqrt':(0x435a50,0x435a7c)}
CONSTANTS=[0xbaa454,0xbaa4cc,0xbaa7a4,0xbaa85c,0xbaa8d0]

class PE:
    def __init__(self,path):
        self.data=path.read_bytes();self.sha=hashlib.sha256(self.data).hexdigest()
        if self.sha!=PE_SHA:raise ValueError('Unexpected original PE hash')
        u16=lambda o:struct.unpack_from('<H',self.data,o)[0]
        u32=lambda o:struct.unpack_from('<I',self.data,o)[0]
        nt=u32(0x3c)
        if self.data[nt:nt+4]!=b'PE\0\0' or u16(nt+4)!=0x14c or u16(nt+24)!=0x10b:raise ValueError('Expected PE32 x86')
        self.base=u32(nt+52);table=nt+24+u16(nt+20);self.sections=[]
        for i in range(u16(nt+6)):
            o=table+i*40;self.sections.append((u32(o+12),u32(o+16),u32(o+20)))
    def bytes_at(self,va,size):
        rva=va-self.base
        for start,length,offset in self.sections:
            if start<=rva and rva+size<=start+length:
                data=self.data[offset+rva-start:offset+rva-start+size]
                if len(data)==size:return data
        raise ValueError(f'Unbacked PE bytes {va:#x}+{size}')

def bits(v):return struct.unpack('<I',struct.pack('<f',v))[0]
def fixtures():
    # Deterministic, bounded coverage: signed zero, denormals, extrema, item-like
    # values and neighboring float32s around sqrt and curve-cap transitions.
    values={bits(v) for v in [0,.7,1.4,-.4,-.3,.3,-1,1,2,10,100,1e6,-1e6]}
    values.update([0x80000000,1,0x80000001,0x7f7fffff,0xff7fffff])
    for center in [-1/1.3,((11/6)**2-1)/1.3,-1,0.0]:
        b=bits(center)
        values.update(x for x in range(max(0,b-3),min(0xffffffff,b+3)+1) if x&0x7f800000!=0x7f800000)
    rows=[]
    for b in sorted(values):
        for counter in [-1,0,1]:rows.append(dict(input=dict(tearsTBits=b,field18c4=counter),label='float32 boundary'))
    for counter in [-2147483648,2,2147483647]:rows.append(dict(input=dict(tearsTBits=bits(.7),field18c4=counter),label='signed counter boundary'))
    rng=random.Random(20261016)
    for _ in range(24):rows.append(dict(input=dict(tearsTBits=bits(rng.uniform(-3,8)),field18c4=rng.choice([-2,0,3])),label='seeded curve interior'))
    return rows

def capture(analysis_root):
    sys.path.insert(0,str(analysis_root/'python_deps'))
    import unicorn as U
    from unicorn import x86_const as X
    from capstone import Cs,CS_ARCH_X86,CS_MODE_32
    pe=PE(analysis_root/'native_target/isaac-ng.exe');uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32)
    pages=set();instructions=set();branches={};snippets=[];decoder=Cs(CS_ARCH_X86,CS_MODE_32)
    def load(a,data):
        for pg in range(a&~4095,(a+len(data)+4095)&~4095,4096):
            if pg not in pages:uc.mem_map(pg,4096);pages.add(pg)
        uc.mem_write(a,data)
    for name,(start,end) in CODE.items():
        raw=pe.bytes_at(start,end-start);load(start,raw)
        snippets.append(dict(name=name,start=hex(start),endExclusive=hex(end),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()))
        for ins in decoder.disasm(raw,start):
            instructions.add(ins.address)
            if ins.mnemonic.startswith('j') and ins.mnemonic!='jmp':branches[ins.address]=(int(ins.op_str,16),ins.address+ins.size)
    constants=[]
    for a in CONSTANTS:
        raw=pe.bytes_at(a,4);load(a,raw);constants.append(dict(address=hex(a),bytes=raw.hex(),value=struct.unpack('<f',raw)[0]))
    for pg in pages:uc.mem_protect(pg,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
    PLAYER,STACK=0x10000000,0x20000000;BP=STACK+0x1800;SP=BP-0x700;END=0x764945
    uc.mem_map(PLAYER,0x3000,U.UC_PROT_READ|U.UC_PROT_WRITE);uc.mem_map(STACK,0x2000,U.UC_PROT_READ|U.UC_PROT_WRITE)
    state=dict(total=0,edges=set(),helpers={},reads=set())
    def ri(a):return struct.unpack('<I',uc.mem_read(a,4))[0]
    def pi(a,v):uc.mem_write(a,struct.pack('<I',v&0xffffffff))
    def code_hook(_,a,size,__):
        if state['last'] in branches:state['edges'].add((state['last'],a))
        state['last']=a
        if a==END:state['done']=True;uc.emu_stop();return
        if a not in instructions:raise RuntimeError(f'Unexpected execution {a:#x}')
        if a==0x764864:state['adjustedTBits']=uc.reg_read(X.UC_X86_REG_XMM1)&0xffffffff
        for name,(start,end) in CODE.items():
            if a==start:state['helpers'][name]=state['helpers'].get(name,0)+1
        state['total']+=1
    def read_hook(_,access,a,size,value,__):
        if STACK<=a and a+size<=STACK+0x2000:
            if not all(x in state['initializedStack'] for x in range(a,a+size)):raise RuntimeError(f'Uninitialized stack read {a:#x}+{size}')
            return
        if a==PLAYER+0x18c4 and size==4:return
        if a in CONSTANTS and size==4:state['reads'].add(a);return
        raise RuntimeError(f'Non-whitelisted read {a:#x}+{size}')
    def write_hook(_,access,a,size,value,__):
        if not STACK<=a or not a+size<=STACK+0x2000:raise RuntimeError(f'External write {a:#x}+{size}')
        state['initializedStack'].update(range(a,a+size))
    uc.hook_add(U.UC_HOOK_CODE,code_hook);uc.hook_add(U.UC_HOOK_MEM_READ,read_hook);uc.hook_add(U.UC_HOOK_MEM_WRITE,write_hook)
    cases=[]
    for row in fixtures():
        q=row['input'];uc.mem_write(STACK,bytes(0x2000));uc.mem_write(PLAYER,bytes(0x3000))
        pi(BP-0x458,PLAYER);pi(BP-0x474,q['tearsTBits']);pi(PLAYER+0x18c4,q['field18c4'])
        for r in ['EAX','EBX','ECX','EDX','ESI','EDI']:uc.reg_write(getattr(X,'UC_X86_REG_'+r),0)
        for i in range(8):uc.reg_write(getattr(X,'UC_X86_REG_XMM'+str(i)),0)
        for r,v in [('EBP',BP),('ESP',SP),('XMM1',q['tearsTBits']),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f)]:uc.reg_write(getattr(X,'UC_X86_REG_'+r),v)
        state.update(done=False,last=None,adjustedTBits=None,initializedStack=set(range(BP-0x458,BP-0x454))|set(range(BP-0x474,BP-0x470)));before=state['total']
        uc.emu_start(CODE['curve'][0],END+1,count=1000,timeout=100000)
        if not state['done'] or state['adjustedTBits'] is None or uc.reg_read(X.UC_X86_REG_ESP)!=SP-8:raise RuntimeError('Unexpected native curve exit')
        if ri(SP-8)!=600 or ri(SP-4)!=0:raise RuntimeError('Wrong end boundary: original Eye Drops query must remain unexecuted')
        cases.append({**row,'native':dict(adjustedTBits=state['adjustedTBits'],curveDelayBits=ri(BP-0x474),baseRateBits=ri(BP-0x47c)),'instructions':state['total']-before})
    return dict(schemaVersion=1,peSha256=pe.sha,scope='Resolved tears curve only; not final MaxFireDelay or item effects.',snippets=snippets,constants=constants,constantReads=[hex(a) for a in sorted(state['reads'])],totalCases=len(cases),codeBytes=sum(x['bytes'] for x in snippets),executedInstructions=state['total'],helperCounts=state['helpers'],conditionalBranches=[dict(address=hex(a),taken=(a,t) in state['edges'],fallthrough=(a,f) in state['edges']) for a,(t,f) in branches.items()],cases=cases)

def main():
    ap=argparse.ArgumentParser(description=__doc__);ap.add_argument('--analysis-root',type=Path,default=Path(r'F:\xuhuohua\isaac-re-analysis'));ap.add_argument('--output',type=Path,default=ROOT/'qa/native-fire-rate-evidence.json');args=ap.parse_args()
    result=capture(args.analysis_root);result['generatorSha256']=hashlib.sha256(Path(__file__).read_bytes()).hexdigest()
    args.output.write_text(json.dumps(result,separators=(',',':'))+'\n',encoding='utf-8')
    print(json.dumps({k:result[k] for k in ['totalCases','codeBytes','executedInstructions','helperCounts']}))
if __name__=='__main__':main()

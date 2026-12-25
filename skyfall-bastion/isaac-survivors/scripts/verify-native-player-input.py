"""Run the complete 0x779360 movement-input function with bounded fixture memory.

Native lower_bound and sqrt execute unchanged. Three external APIs return
explicit fixture values: action values, action 11 boolean, and mode flags.
No real game, input device, native engine initialization or OS API executes.
"""
from pathlib import Path
import argparse
import hashlib
import importlib.util
import json
import math
import random
import struct
import sys

ROOT=Path(__file__).resolve().parents[1]
SPEC=importlib.util.spec_from_file_location('base_verifier',Path(__file__).with_name('verify-native-movement.py'))
BASE=importlib.util.module_from_spec(SPEC);SPEC.loader.exec_module(BASE)
f=BASE.f32
CODE={'movement_input':(0x779360,0x779620),'set_lower_bound':(0x4288A0,0x4288EB),'sqrt':(0x435A50,0x435A6F)}
CALLBACKS={0x9562D0:'actionValue',0x956110:'action11',0x748490:'modeFlags'}


def expected(q):
    controlled=(q['playerType']==20 or q['parentType']==1 or
                q['playerType'] in (29,38) and q['partnerIndex'] is not None and
                q['partnerIndex']!=-1 and q['partnerIndex']<q['playerIndex'] and not q['partnerIsSelf'])
    calls=[]
    if controlled and q['controlsEnabled'] and q['controlsCooldown']<1:
        calls.append('action11')
        if q['action11']:return {k:f(v) for k,v in q['neutralVector'].items()},calls
    a=list(map(f,q['actions']));x=f(a[1]+f(0-a[0]));y=f(a[3]+f(0-a[2]))
    calls+=['actionValue:0','actionValue:1','actionValue:2','actionValue:3']
    if q['gameField26614']>=2 and q['flagsLo']&0x200:x=f(x*-1);y=f(y*-1)
    if 12 in q['seedEffects']:x=f(x*-1);y=f(y*-1)
    if 76 in q['seedEffects']:
        length=f(math.sqrt(f(f(y*y)+f(x*x))))
        if abs(x)>abs(y):x=f((-1 if x<0 else 1)*length);y=0.0
        else:x=0.0;y=f((-1 if y<0 else 1)*length)
    if q['gameField1830c']==1 and q['gameField4'] in (4,5):
        if q['gameField0']==2:x=f(x*-1)
        elif q['gameField0']==1:
            calls.append('modeFlags')
            if q['modeFlags']&2:x=f(x*-1)
    return dict(x=x,y=y),calls


def main():
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--analysis-root',type=Path,default=Path(r'F:\xuhuohua\isaac-re-analysis'))
    parser.add_argument('--output',type=Path,default=ROOT/'qa/native-player-input-evidence.json')
    args=parser.parse_args();sys.path.insert(0,str(args.analysis_root/'python_deps'))
    import unicorn as U
    from unicorn import x86_const as X
    from capstone import Cs,CS_ARCH_X86,CS_MODE_32
    pe=BASE.PE(args.analysis_root/'native_target/isaac-ng.exe');uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32)
    pages=set();decoder=Cs(CS_ARCH_X86,CS_MODE_32);branches={}
    def mapped(address,data):
        for page in range(address&~4095,(address+len(data)+4095)&~4095,4096):
            if page not in pages:uc.mem_map(page,4096);pages.add(page)
        uc.mem_write(address,data)
    snippets=[]
    for name,(start,end) in CODE.items():
        raw=pe.bytes_at(start,end-start);mapped(start,raw)
        snippets.append(dict(name=name,start=hex(start),endExclusive=hex(end),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()))
        if name=='movement_input':
            for i in decoder.disasm(raw,start):
                if i.mnemonic.startswith('j') and i.mnemonic!='jmp':
                    branches[i.address]=dict(address=hex(i.address),instruction=i.mnemonic,target=int(i.op_str,16),fallthrough=i.address+i.size,taken=0,notTaken=0)
    for address,size in [(0xBAA454,4),(0xBA9FE4,4),(0xBAAD50,4),(0xBACB40,16)]:mapped(address,pe.bytes_at(address,size))
    ENTITY,PARENT,PARTNER,GAME,TREE,OUTPUT,STACK,END=0x10000000,0x10004000,0x10008000,0x11000000,0x12000000,0x13000000,0x20000000,0x30000000
    mapped(0xC71678,struct.pack('<I',GAME));mapped(0xC7B640,bytes(8))
    for address in CALLBACKS:mapped(address,b'\xcc')
    for page in pages:uc.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
    for address,size in [(ENTITY,0x3000),(PARENT,0x1000),(PARTNER,0x3000),(GAME,0x27000),(TREE,0x1000),(OUTPUT,0x1000),(STACK,0x10000)]:uc.mem_map(address,size,U.UC_PROT_READ|U.UC_PROT_WRITE)
    uc.mem_map(END,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
    SP=STACK+0x8000;state={'q':{},'done':False,'calls':[],'instructions':0,'previous':None}
    def pi(address,value):uc.mem_write(address,struct.pack('<I',value&0xffffffff))
    def pf(address,value):uc.mem_write(address,struct.pack('<f',value))
    def tree(keys):
        # Real native lower_bound traverses a valid synthetic sentinel/BST.
        # Node color is irrelevant to read-only lookup; nil flags are faithful.
        uc.mem_write(TREE,bytes(4096));head=TREE;uc.mem_write(head+0xd,b'\1')
        nodes=[TREE+0x40+i*0x20 for i in range(len(keys))]
        def branch(lo,hi,parent):
            if lo>=hi:return head
            mid=(lo+hi)//2;node=nodes[mid];pi(node+4,parent);pi(node+0x10,keys[mid])
            pi(node,branch(lo,mid,node));pi(node+8,branch(mid+1,hi,node));return node
        pi(head+4,branch(0,len(keys),head));pi(head,nodes[0] if nodes else head);pi(head+8,nodes[-1] if nodes else head)
        pi(GAME+0x1BBD8,head)
    def on_code(emu,address,size,_):
        previous=state['previous']
        if previous in branches:
            edge=branches[previous]
            if address==edge['target']:edge['taken']+=1
            elif address==edge['fallthrough']:edge['notTaken']+=1
            else:raise RuntimeError('Unexpected branch successor')
        state['previous']=address
        if address==END:state['done']=True;emu.emu_stop();return
        if address in CALLBACKS:
            q=state['q'];esp=emu.reg_read(X.UC_X86_REG_ESP);ret=struct.unpack('<I',emu.mem_read(esp,4))[0]
            if address==0x9562D0:
                action,controller,owner=struct.unpack('<III',emu.mem_read(esp+4,12))
                if action not in range(4) or controller!=7 or owner!=ENTITY:raise RuntimeError('Unexpected action-value ABI')
                emu.reg_write(X.UC_X86_REG_XMM0,BASE.bits(q['actions'][action]));delta=20
                state['calls'].append(f'actionValue:{action}')
            elif address==0x956110:
                action,controller,owner=struct.unpack('<III',emu.mem_read(esp+4,12))
                if (action,controller,owner)!=(11,7,0):raise RuntimeError('Unexpected action-11 ABI')
                emu.reg_write(X.UC_X86_REG_EAX,int(q['action11']));delta=20;state['calls'].append('action11')
            else:
                if emu.reg_read(X.UC_X86_REG_ECX)!=GAME:raise RuntimeError('Unexpected mode-flag owner')
                emu.reg_write(X.UC_X86_REG_EAX,q['modeFlags']);delta=4;state['calls'].append('modeFlags')
            emu.reg_write(X.UC_X86_REG_ESP,esp+delta);emu.reg_write(X.UC_X86_REG_EIP,ret);return
        if not any(start<=address<end for start,end in CODE.values()):raise RuntimeError(f'Unexpected execution {address:#x}')
        state['instructions']+=1
    def on_write(emu,access,address,size,value,_):
        if STACK<=address and address+size<=STACK+0x10000:return
        if OUTPUT<=address and address+size<=OUTPUT+8:return
        raise RuntimeError(f'Unexpected native write {address:#x}+{size}')
    uc.hook_add(U.UC_HOOK_CODE,on_code);uc.hook_add(U.UC_HOOK_MEM_WRITE,on_write)
    def run(q):
        state.update(q=q,done=False,calls=[],previous=None)
        for address,size in [(ENTITY,0x3000),(PARENT,0x1000),(PARTNER,0x3000),(STACK,0x10000)]:uc.mem_write(address,bytes(size))
        uc.mem_write(OUTPUT,b'\xa5'*8)
        pi(ENTITY+0x13c0,q['playerType']);pi(ENTITY+0x161c,q['playerIndex']);pi(ENTITY+0x1618,7)
        pi(ENTITY+0x414,q['controlsCooldown']);uc.mem_write(ENTITY+0x410,bytes([q['controlsEnabled']]))
        pi(ENTITY+0x168,q['flagsLo'])
        if q['parentType'] is not None:pi(ENTITY+0x3bc,PARENT);pi(PARENT+0x28,q['parentType'])
        if q['partnerIndex'] is not None:
            pi(ENTITY+0x1e68,ENTITY if q['partnerIsSelf'] else PARTNER);pi(PARTNER+0x161c,q['partnerIndex'])
        for offset,key in [(0x26614,'gameField26614'),(0x1830c,'gameField1830c'),(4,'gameField4'),(0,'gameField0')]:pi(GAME+offset,q[key])
        pf(0xC7B640,q['neutralVector']['x']);pf(0xC7B644,q['neutralVector']['y']);tree(sorted(q['seedEffects']))
        for reg in [X.UC_X86_REG_EAX,X.UC_X86_REG_EDX,X.UC_X86_REG_EBX,X.UC_X86_REG_ESI,X.UC_X86_REG_EDI,X.UC_X86_REG_EBP]:uc.reg_write(reg,0)
        for i in range(8):uc.reg_write(getattr(X,f'UC_X86_REG_XMM{i}'),0)
        for reg,value in [(X.UC_X86_REG_ECX,ENTITY),(X.UC_X86_REG_ESP,SP),(X.UC_X86_REG_EFLAGS,2),(X.UC_X86_REG_MXCSR,0x1f80)]:uc.reg_write(reg,value)
        pi(SP,END);pi(SP+4,OUTPUT)
        uc.emu_start(CODE['movement_input'][0],END+1,timeout=100000,count=1000)
        if not state['done'] or uc.reg_read(X.UC_X86_REG_ESP)!=SP+8:raise RuntimeError('Unexpected function exit/ABI')
        actual=dict(zip(['x','y'],struct.unpack('<ff',uc.mem_read(OUTPUT,8))));want,calls=expected(q)
        bits={k:BASE.bits(v) for k,v in actual.items()}
        if bits!={k:BASE.bits(v) for k,v in want.items()} or calls!=state['calls']:raise AssertionError((q,actual,want,state['calls'],calls))
        return dict(input=q,native=actual,bits=bits,callbacks=list(state['calls']))
    base=dict(playerType=0,parentType=None,partnerIndex=None,partnerIsSelf=False,playerIndex=1,
              controlsEnabled=True,controlsCooldown=0,action11=False,actions=[0,1,0,0],
              flagsLo=0,gameField26614=20,seedEffects=[],gameField1830c=0,gameField4=0,gameField0=0,
              modeFlags=0,neutralVector=dict(x=0,y=0))
    cases=[]
    for typ in range(41):
        for drop in (False,True):
            for parent,partner,self in [(None,None,False),(1,None,False),(2,-1,False),(None,0,False),(None,2,False),(None,0,True)]:
                cases.append(base|dict(playerType=typ,action11=drop,parentType=parent,partnerIndex=partner,partnerIsSelf=self))
    for seeds in [[],[11],[13],[12],[75],[77],[76],[12,76],[0,11,12,13,75,76,77,99]]:
        for mask in range(16):cases.append(base|dict(seedEffects=seeds,actions=[int(bool(mask&(1<<i))) for i in range(4)]))
    rng=random.Random(2026101601)
    while len(cases)<1536:
        cases.append(base|dict(playerType=rng.choice([0,20,29,38,40]),action11=rng.choice([False,True]),
            parentType=rng.choice([None,0,1,2]),partnerIndex=rng.choice([None,-1,0,1,2]),partnerIsSelf=rng.choice([False,True]),
            playerIndex=rng.choice([-1,0,1,2]),controlsEnabled=rng.choice([False,True]),controlsCooldown=rng.choice([-1,0,1,2]),
            actions=[f(rng.random()) for _ in range(4)],flagsLo=rng.choice([0,0x200,0xffffffff]),
            gameField26614=rng.choice([-1,0,1,2,20,0x7fffffff]),seedEffects=rng.choice([[],[12],[76],[12,76],[13,77]]),
            gameField1830c=rng.choice([0,1,2]),gameField4=rng.choice([0,4,5,6]),gameField0=rng.choice([0,1,2,3]),modeFlags=rng.getrandbits(32),
            neutralVector=dict(x=rng.choice([0,.25]),y=rng.choice([0,-.5]))))
    results=[run(q) for q in cases]
    branch_list=list(branches.values())
    for b in branch_list:b['target']=hex(b['target']);b['fallthrough']=hex(b['fallthrough'])
    output=dict(schemaVersion=1,peSha256=pe.sha,snippets=snippets,cases=results,totalCases=len(results),mismatches=0,
        executedInstructions=state['instructions'],codeBytes=sum(s['bytes'] for s in snippets),branches=branch_list,
        observedBranchDirections=sum(bool(b['taken'])+bool(b['notTaken']) for b in branch_list),
        totalBranchDirections=len(branch_list)*2,
        scope='Entire movement-vector decision function with original lower_bound and sqrt; not whole Player.Update or real input provider',
        syntheticBoundaries=['action values at 0x9562d0','action 11 boolean at 0x956110','computed mode flags at 0x748490','BSS vector at 0xc7b640 supplied as neutralVector'],
        generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest())
    args.output.write_text(json.dumps(output,indent=2)+'\n',encoding='utf-8')
    print(json.dumps({k:output[k] for k in ['totalCases','mismatches','codeBytes','observedBranchDirections','totalBranchDirections']}))
    print(json.dumps({'unobservedDirections':[b for b in branch_list if not b['taken'] or not b['notTaken']]}))


if __name__=='__main__':main()

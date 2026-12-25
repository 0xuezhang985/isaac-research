"""Static bounded intraprocedural graph, no instruction execution, no state/effect inference."""
from pathlib import Path
import collections, csv, json, struct, sys
from dispatch import A,GAME,digest
from audit import read,dump,lines
from capstone import Cs,CS_ARCH_X86,CS_MODE_32,CS_GRP_CALL,CS_GRP_JUMP,CS_GRP_RET,CS_GRP_IRET,CS_GRP_INT
from capstone.x86_const import X86_OP_IMM

root=Path(__file__).resolve().parent
rows=list(csv.DictReader((root/'dispatch-verified/dispatch.csv').open(encoding='utf-8')))
seeds={int(r['id']):int(r['va'],16) for r in rows if r['repentance_xml_active']=='True'}
raw=(GAME/'isaac-ng.exe').read_bytes();assert digest(raw)==read(root/'dispatch-verified/summary.json')['targetSHA256']
nt=struct.unpack_from('<I',raw,60)[0];opt=nt+24;base=struct.unpack_from('<I',raw,opt+28)[0];st=opt+struct.unpack_from('<H',raw,nt+20)[0]
assert raw[st:st+5]==b'.text'
_,rva,sz,fo=struct.unpack_from('<IIII',raw,st+8);bias=base+rva-fo
lo,hi=0x5b39d0,0x5c73a0
assert base+rva<=lo<hi<=base+rva+sz
md=Cs(CS_ARCH_X86,CS_MODE_32);md.detail=True
no_return={int(r['address'],16) for r in lines(A/'native_full/functions.jsonl') if r['no_return']}
nodes={}; work=list(set(seeds.values()));stops=collections.Counter()
while work:
    pc=work.pop()
    if pc in nodes:continue
    ins=next(md.disasm(raw[pc-bias:pc-bias+min(15,hi-pc)],pc,count=1),None)
    succ=[];stop=None;call=None;call_indirect=False
    if not ins:stop='decode-failed'
    else:
        fall=pc+ins.size
        target=ins.operands[0].imm&0xffffffff if ins.operands and ins.operands[0].type==X86_OP_IMM else None
        if ins.group(CS_GRP_CALL):
            call=target;call_indirect=target is None
            if target in no_return:stop='known-noreturn-from-prior-static-profile'
            else:succ=[fall]
        elif ins.group(CS_GRP_RET) or ins.group(CS_GRP_IRET):stop='return'
        elif ins.group(CS_GRP_INT) or ins.mnemonic in ('ud2','hlt'):stop='trap'
        elif ins.group(CS_GRP_JUMP) or ins.mnemonic.startswith('loop'):
            if target is None:stop='unresolved-indirect-jump'
            else:succ.append(target)
            if ins.mnemonic not in ('jmp','ljmp'):succ.append(fall)
        else:succ=[fall]
    if stop:stops[stop]+=1
    nodes[pc]=(succ,call,call_indirect,stop,ins.mnemonic if ins else None,ins.size if ins else 0)
    work.extend(v for v in succ if lo<=v<hi and v not in nodes)
def reachable(entry):
    visited=set();todo=[entry];calls=set();exits=set();indirect=set()
    while todo:
        pc=todo.pop()
        if pc in visited:continue
        visited.add(pc)
        succ,call,unk,stop,_,_=nodes[pc]
        if call is not None:calls.add(call)
        if unk or stop=='unresolved-indirect-jump':indirect.add(pc)
        for v in succ:
            if v in nodes:todo.append(v)
            else:exits.add(v)
    return len(visited),calls,exits,indirect
flows={va:reachable(va) for va in set(seeds.values())}
assert 0x758a70 in flows[seeds[45]][1] # Known Yum Heart path to AddHearts
assert 0x930220 in flows[seeds[34]][1] # Shared path to AddCollectibleEffect
out=root/'active-flow';out.mkdir(exist_ok=False)
def hx(v):return '0x%08x'%v
with (out/'graph.jsonl').open('x',encoding='utf-8') as w:
    for pc,(succ,call,unk,stop,mn,n) in sorted(nodes.items()):
        w.write(json.dumps(dict(va=hx(pc),size=n,mnemonic=mn,successors=list(map(hx,succ)),directCall=hx(call) if call is not None else None,indirectCall=unk,stop=stop))+'\n')
with (out/'by-item.csv').open('x',newline='',encoding='utf-8') as w:
    cw=csv.writer(w);cw.writerow(['xml_active_id','entry_va','reachable_instruction_starts','possible_direct_calls_including_common_tail','out_of_window','unresolved_indirect_sites'])
    for i,va in sorted(seeds.items()):
        n,cal,ex,ind=flows[va];cw.writerow([i,hx(va),n,*[' '.join(hx(v) for v in sorted(vs)) for vs in [cal,ex,ind]]])
summary=dict(xml_ids=len(seeds),window=[hx(lo),hx(hi)],distinctEntryAddresses=len(flows),reachableInstructionStarts=len(nodes),staticStops=stops,
    directCallSites=sum(c is not None for _,c,_,_,_,_ in nodes.values()),indirectCallSites=sum(u for _,_,u,_,_,_ in nodes.values()),
    limitations='Control-flow candidates only, conditional edges explored both ways, shared-tail calls not attributed effects. Return from calls assumed unless prior no-return mark. Unresolved indirect transfers, exception edges, off-window successors and runtime state are not followed. Does not prove complete function boundaries.')
dump(out/'summary.json',summary);print(json.dumps(summary))

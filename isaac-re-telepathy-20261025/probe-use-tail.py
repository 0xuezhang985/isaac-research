from pathlib import Path
import json,hashlib
R=Path(r"F:\xuhuohua\skyfall-bastion\isaac-survivors");B=Path(__file__).parent
source=R/'scripts/verify-native-invulnerability.py';ns={'__file__':str(source)};exec(compile(source.read_text(encoding='utf-8').split('cases=[]')[0],str(source),'exec'),ns)
pe=ns['pe'];uc=ns['uc'];X=ns['X'];start,end=0x5c7246,0x5c7295
raw=pe.bytes_at(start,end+1-start);ns['load'](start,raw)
ns['allowed'].update(i.address for i in ns['Cs'](ns['CS_ARCH_X86'],ns['CS_MODE_32']).disasm(raw,start));ns['allowed'].add(end)
ns['load'](0x763570,pe.bytes_at(0x763570,1));ns['allowed'].add(0x763570)
reached=[]
def boundary(u,a,n,user):
 if a in [end,0x763570]:reached.append(hex(a));u.emu_stop()
uc.hook_add(ns['U'].UC_HOOK_CODE,boundary)
rows=[]
for owned in [False,True]:
 for apply in [False,True]:
  for cache in [0,0x38,0x47f]:
   for addPresentation in [0,1]:
    effects=[dict(kind=3,id=192,count=1,timeout=0,varData=0,persistent=False,duration=0)] if owned else []
    ns['setup']({'effects':effects});config=ns['config'](dict(kind=3,id=192,duration=0));ns['wi'](config+0x54,cache)
    ebp=ns['STACK']+0x4800;ns['wi'](ebp-0x61c,config);ns['wi'](ebp-0x84c,addPresentation);uc.mem_write(ebp-0x5fa,bytes([apply]));
    for reg in [X.UC_X86_REG_EAX,X.UC_X86_REG_EBX,X.UC_X86_REG_EDX,X.UC_X86_REG_EDI]:uc.reg_write(reg,0)
    uc.reg_write(X.UC_X86_REG_EBP,ebp);uc.reg_write(X.UC_X86_REG_ESP,ns['STACK']+0x2000);uc.reg_write(X.UC_X86_REG_ESI,ns['PLAYER']);uc.reg_write(X.UC_X86_REG_EFLAGS,2)
    reached.clear();before=ns['executed'];uc.emu_start(start,ns['STOP'],count=20000);assert len(reached)==1
    expected=(1 if owned else 0)+(1 if apply else 0);actual=ns['records']();assert len(actual)==int(expected>0)
    if expected:assert actual[0]['count']==expected and actual[0]['timeout']==0
    assert reached[0]==hex(0x763570 if cache else end)
    rows.append(dict(input=dict(owned=owned,apply=apply,preparedCacheMask=cache,addPresentation=addPresentation),effects=actual,reached=reached[0],cache=ns['ui'](ns['PLAYER']+0x1574),instructions=ns['executed']-before))
out=dict(targetSHA256=pe.sha,sourceRunnerSHA256=hashlib.sha256(source.read_bytes()).hexdigest(),rawSHA256=hashlib.sha256(raw).hexdigest(),start=hex(start),boundary=hex(end),cases=rows,limitations=['Prepared original caller frame, config pointer/cache flags and add/presentation booleans, not their complete UseActiveItem producers.','Real constructor/AddEffect execute on the caller stack; presentation hooks stay recorded adapters.','Stops before real EvaluateItems entry when cache is nonzero; previous separate EvaluateItems comparisons are not a joined full use chain.'])
(B/'native-use-tail.json').write_text(json.dumps(out,indent=2)+'\n',encoding='utf-8');print(json.dumps({'cases':len(rows),'instructions':sum(r['instructions'] for r in rows),'evaluateEntryStops':sum(r['reached']=='0x763570' for r in rows)}))

"""Independent rejection checks for the narrow host-side dependency adapters."""
from pathlib import Path
from types import SimpleNamespace
import copy,importlib.util,json,xml.etree.ElementTree as ET
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-config-load';checks=[]
spec=importlib.util.spec_from_file_location('config_probe',R/'qa/native-player-config-load.py');m=importlib.util.module_from_spec(spec);spec.loader.exec_module(m)
table=(O/'live-manager/prepared-player-table.bin').read_bytes();constructors=json.loads((O/'live-manager/prepared-constructors.json').read_text('utf8'));tree=ET.fromstring((O/'players.xml').read_bytes())
assert m.validate_constructed_table(table,constructors,tree)==41;checks.append('All 41 known constructor projections accepted')
def rejects(name,t=table,c=constructors,x=tree):
 try:m.validate_constructed_table(t,c,x)
 except AssertionError:checks.append(name);return
 raise AssertionError(name+' did not reject')
rejects('Truncated table rejected',t=table[:-1])
wrong=bytearray(table);wrong[0x1c]=1;rejects('Unverified skin field rejected',t=wrong)
wrong=bytearray(table);wrong[40*0x148+0xb0]^=1;rejects('Last record stat mutation rejected',t=wrong)
rejects('Missing constructor rejected',c=constructors[:-1]);rejects('Duplicate constructor rejected',c=constructors+[constructors[0]])
wrong=copy.deepcopy(tree);wrong[0].set('id','99');rejects('Wrong source identity rejected',x=wrong)
wrong=copy.deepcopy(tree);wrong[0].set('canShoot','false');rejects('Changed canShoot source rejected',x=wrong)
class Harness:
 def __init__(self,n):self.n=n;self.previous='trace';self.returned=None
 def ri(self,p):return {104:0,108:0,112:self.n,100:0x69b82c}[p]
 def ret(self,value):self.returned=value
fakeM=SimpleNamespace(X=SimpleNamespace(UC_X86_REG_ESP=1),Harness=Harness)
called=[];probe=object.__new__(m.Probe);probe.M=fakeM;probe.save=lambda *args:None;probe.previous=lambda *args:called.append(args[2]);probe.install_hook()
u=SimpleNamespace(reg_read=lambda _:100)
h=Harness(0);probe.wrapper(h,u,0xaf08bd,1,None);assert h.returned==0 and h.previous is None and not called and len(probe.zeroCopies)==1;checks.append('Null zero-byte memmove uses no memory and returns destination')
h=Harness(4);probe.wrapper(h,u,0xaf08bd,1,None);assert h.returned is None and called==[0xaf08bd] and len(probe.zeroCopies)==1;checks.append('Nonzero memmove stays with original guarded adapter')
h=Harness(0);probe.wrapper(h,u,0xaf05df,1,None);assert h.returned is None and called[-1]==0xaf05df and len(probe.zeroCopies)==1;checks.append('Other APIs not intercepted')
(O/'adapter-checks.json').write_text(json.dumps(dict(passed=True,checks=checks),indent=2)+'\n',encoding='utf8')
print(json.dumps(dict(checks=len(checks),passed=True)))

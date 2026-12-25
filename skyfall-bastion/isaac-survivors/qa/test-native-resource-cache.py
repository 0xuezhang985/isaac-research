"""Pure audit tests; separate from actual native execution evidence."""
from pathlib import Path
import copy,importlib.util,json,struct
s=importlib.util.spec_from_file_location('cache',Path(__file__).with_name('native-resource-cache.py'));m=importlib.util.module_from_spec(s);s.loader.exec_module(m)
def record(ref=1):
 raw=bytearray(0x54);struct.pack_into('<I',raw,0x50,ref)
 return dict(nodeHex=raw.hex(),payloadHex=raw[0x14:].hex(),references=ref)
before={'0x1000':record(),'0x2000':record(3)};checks=[]
after=copy.deepcopy(before);after['0x1000']=record(2)
assert m.verify_delta(before,after,0x1000,True)['references']==2;checks.append('warm increments only selected references')
cold=copy.deepcopy(before);cold['0x3000']=record()
assert m.verify_delta(before,cold,0x3000,False)['nodeCountAfter']==3;checks.append('cold adds one referenced node')
cases=[]
cases.append((before,0x1000,True,'missing reference increment'))
bad=copy.deepcopy(after);bad['0x2000']=record(4);cases.append((bad,0x1000,True,'other node refcount changed'))
bad=copy.deepcopy(after);bad['0x3000']=record();cases.append((bad,0x1000,True,'warm inserts a node'))
bad=copy.deepcopy(after);bad.pop('0x2000');cases.append((bad,0x1000,True,'warm removes a node'))
bad=copy.deepcopy(after);raw=bytearray.fromhex(bad['0x1000']['payloadHex']);raw[4]=1;bad['0x1000']['payloadHex']=raw.hex();cases.append((bad,0x1000,True,'metadata mutated'))
bad=copy.deepcopy(after);raw=bytearray.fromhex(bad['0x1000']['nodeHex']);raw[0]=1;bad['0x1000']['nodeHex']=raw.hex();cases.append((bad,0x1000,True,'warm restructured tree'))
bad=copy.deepcopy(cold);bad['0x3000']=record(2);cases.append((bad,0x3000,False,'cold wrong initial references'))
cases.append((after,0x1000,False,'cold claims existing node'))
for state,payload,warm,name in cases:
 try:m.verify_delta(before,state,payload,warm)
 except AssertionError:checks.append('reject '+name)
 else:raise AssertionError('Accepted '+name)
print(json.dumps(dict(passed=True,nativeExecution=False,checks=checks)))

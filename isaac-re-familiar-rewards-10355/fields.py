from inspect_native import *
import gzip
data=[]
for row in gzip.open(A/'native_full/instructions.jsonl.gz','rb'):
 if b' + 0xd8c]' not in row:continue
 d=json.loads(row);ls=d['instructions'];k=d.get('address',d.get('function',ls[0][:8]));hits=[x for x in ls if ' + 0xd8c]' in x];data.append([k,hits])
Path(__file__).with_name('room-field-uses.json').write_text(json.dumps(data,indent=1),encoding='utf8')
for k,h in data:
 if any(' INC ' in x or ' DEC ' in x or ' ADD ' in x for x in h) or 0x600000<int(k,16)<0x650000:print(k,'|',len(h),'|',*h[:5])


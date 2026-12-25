from stats import *
runner=Probe();data=json.loads((root/'assets/data.json').read_bytes());rows=[]
for j,it in enumerate(data['items']):
 i=it['id'];t=(0,1,2,3,6)[j%5];hero=('isaac','magdalene','cain','judas','samson')[j%5]
 for counts in ({},{id:k for id,k in zip(ids,[1,4,3,2,4,2,1,3,1,2])}):
  runner.counts=counts;snap=runner.run({i:1},t);rows.append([hero,{i:1},counts,{k:struct.unpack_from('<f',snap,o)[0] for o,k in nr.STATS}])
out=Path(__file__).parent/sys.argv[1]
with out.open('x',encoding='utf8') as f:json.dump({'sha':nr.PE_SHA,'rows':rows},f,separators=(',',':'))
print(len(rows),hashlib.sha256(out.read_bytes()).hexdigest())

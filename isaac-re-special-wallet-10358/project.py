"""Extract numeric, game-specific observations only; no PE bytes, pseudocode or assets."""
from pathlib import Path
import json,hashlib,sys,gzip
N=Path(__file__).resolve().parent
def sha(b):return hashlib.sha256(b).hexdigest()
def state(t):
 s=t[1];return [s[k] for k in ('sub','count','touch')]+[s['rng'][0]]+[s[k] for k in ('wallet','luck','pending','anim','frame','playing','removed','visible','coll','wait')]+[t[0],t[2]]
def project(a,b):
 assert a==b,'native paired output differs'
 d=json.loads(a);out=[]
 for r in d['rows']:
  ev=r['events'];ch=r['child'];ob=r['original'];assert all(e[0][0]=='returned' for e in ev[1:])
  if ch:assert all(t[0][0]=='returned' for t in ch['timeline'][1:])
  out.append(dict(q=r['q'],steps=list(map(state,ev)),lookups=[e[1] for e in ob if e[0]=='lookup'],display=[e[1:] for e in ob if e[0]=='display'],poses=[e[1] for e in ob if e[0]=='pose'],calls=[e[0] for e in ob if e[0].startswith('0x')],chance=next((e[1:] for e in ob if e[0]=='chance'),None),factory=next((e[1:] for e in ob if e[0]=='factory'),None),post=next((e[1:] for e in ob if e[0]=='child-post'),None),child=(dict(seed=ch['seed'],pos=ch['position'],registered=ch['registered'],steps=list(map(state,ch['timeline'])))if ch else None)))
 return dict(schema=1,pe=d['pe'],nativePairSha256=sha(a),limits=d['limits'],layout='subtype generation touch rng wallet luckyPennies pending anim frameBits playing removed visible collision wait action sounds',rows=out)
if __name__=='__main__':
 d=project((N/'paired-a.json').read_bytes(),(N/'paired-b.json').read_bytes())
 dest=Path(sys.argv[1]);dest.write_bytes(gzip.compress(json.dumps(d,separators=(',',':')).encode(),mtime=0));print(len(d['rows']),d['nativePairSha256'])


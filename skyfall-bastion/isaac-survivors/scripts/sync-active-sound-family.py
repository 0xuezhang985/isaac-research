"""Match native sound requests to admitted actives + shipped XML and WAV. Default check is read-only."""
import argparse,gzip,hashlib,json,xml.etree.ElementTree as ET
from pathlib import Path
R=Path(__file__).resolve().parents[1]
PACKS=R.parents[1]/'isaac-re-analysis/resource_work/all_assets_by_pack'
read=lambda p:json.loads(p.read_bytes());sha=lambda b:hashlib.sha256(b).hexdigest()
def main(capture,apply):
 raw=capture.read_bytes();doc=json.loads(gzip.decompress(raw) if raw[:2]==b'\x1f\x8b' else raw)
 if doc['pe']!='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b':raise ValueError('unrecognized PE')
 d=read(R/'assets/data.json');m=read(R/'assets/SOURCE-MANIFEST.json');saved={e['source']:e for e in m['files']}
 roots=[PACKS/p for p in ['repentance/resources-dlc3','afterbirthp/resources','afterbirth/resources','graphics/resources','sfx/resources']]
 banks=[{int(x.get('id')):x for x in ET.parse(b/'sounds.xml').getroot().findall('sound')} for b in roots[:2]]
 ids={i['id'] for i in d['items'] if i['method']=='active'};matrix={};sounds={};pending={};blobs={}
 for id in sorted(ids):
  rows=[r for r in doc['rows'] if r['id']==id];assert {(r['variant'],r['display']) for r in rows}=={(v,s) for v in (0,1,2) for s in (0,1)} and len(rows)==6
  g=[r for r in rows if r['request']];variants=sorted({r['variant'] for r in g})
  if not g or 0 not in variants:pending[id]='no ordinary first submission';continue
  req=g[0]['request']
  if not all(r['request']==req for r in g) or any(len([r for r in g if r['variant']==v])!=2 for v in variants) or req[1:]!=[0x3f800000,2,0,0x3f800000,0]:pending[id]='new request/guard requires verification';continue
  sound=req[0];node=next((b[sound] for b in banks if sound in b),None)
  samples=[] if node is None else node.findall('sample')
  if not 1<=len(samples)<=7 or any(float(t.get('weight','1'))!=1 for t in samples):pending[id]='unresolved sample/mixer';continue
  paths=[next((b/'sfx'/t.get('path') for b in roots if (b/'sfx'/t.get('path')).is_file()),None) for t in samples]
  if None in paths:pending[id]='missing local WAV';continue
  matrix[id]={'sound':sound,'variants':variants}
  if str(sound) in sounds:continue
  keys=[]
  for i,p in enumerate(paths):
   rel=p.relative_to(PACKS).as_posix();src=p.read_bytes();h=sha(src);fallback='assets/'+h[:12]+'-'+p.name.lower().replace(' ','_')
   e=saved.setdefault(rel,dict(source=rel,output=fallback,bytes=len(src),sha256=h));assert e['sha256']==h
   local=R/e['output']
   if local.exists():assert sha(local.read_bytes())==h
   else:blobs[local]=src
   k=next((k for k,val in d['sounds'].items() if val==e['output']),None) or f'activeSfx{sound}_{i}'
   if k in d['sounds'] and d['sounds'][k]!=e['output']:raise ValueError('sample key collision: '+k)
   d['sounds'][k]=e['output'];keys.append(k)
  sounds[str(sound)]=keys
 d['originalActiveSounds']=sounds
 module=R/'native-active-sound.js';s=module.read_bytes();start=s.index(b'const activeSoundRows=')+len(b'const activeSoundRows=');end=s.index(b';',start)
 files={module:s[:start]+json.dumps(matrix,separators=(',',':')).encode()+s[end:],R/'assets/data.json':json.dumps(d,ensure_ascii=False,separators=(',',':')).encode(),**blobs}
 m['files']=list(saved.values());m['data_sha256']=sha(files[R/'assets/data.json'])
 files[R/'assets/SOURCE-MANIFEST.json']=(json.dumps(m,ensure_ascii=False,indent=2)+'\n').encode()
 drift=[p for p,v in files.items() if not p.exists() or p.read_bytes()!=v]
 if not apply and drift:raise ValueError('run --apply after reviewing drift: '+', '.join(p.name for p in drift))
 if apply:
  for p in drift:p.write_bytes(files[p])
 print(json.dumps(dict(registered=len(ids),admitted=sorted(matrix),pending=pending,changed=[p.name for p in drift])))
if __name__=='__main__':
 a=argparse.ArgumentParser();a.add_argument('capture',type=Path);a.add_argument('--apply',action='store_true');v=a.parse_args();main(v.capture,v.apply)

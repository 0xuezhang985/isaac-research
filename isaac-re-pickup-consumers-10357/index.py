import json,gzip,re
from pathlib import Path
N=Path(__file__).resolve().parent;P=Path('F:/xuhuohua/isaac-re-analysis/native_full')
def run():
 refs={};selected={}
 for line in gzip.open(P/'instructions.jsonl.gz','rt',encoding='utf8'):
  rec=json.loads(line);ins=rec['instructions']
  if not ins:continue
  a=ins[0][:8]
  hits=[i for i,s in enumerate(ins) if re.search(r'0x136[01]\]',s)]
  if hits:refs[a]=[ins[i] for i in hits]
  if a in ('006a2050','006a24d0','00780f40','006e3940','006e8ae0') or any(re.search(r'0x1361\]',ins[i]) for i in hits):selected[a]=ins
 (N/'refs.json').write_text(json.dumps(refs),encoding='utf8')
 for a,ins in selected.items():(N/(a+'.asm')).write_text('\n'.join(ins),encoding='utf8')
 print(len(refs),len(selected))
if __name__=='__main__':run()


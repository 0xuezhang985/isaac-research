from pathlib import Path
import gzip,json,re
D=Path('F:/xuhuohua/isaac-re-analysis/native_full');N=Path(__file__).parent
wanted={'007d65c0','007d65e0','00753c20','007d7290','009bf930','006e8ae0','007597e0','00841cd0'}
hot=re.compile('CALL 0x(?:007d65e0|007d7290|007d65c0|00753c20)|\\[E[A-Z]{2} \\+ 0x1f54\\]')
refs=[]
for line in gzip.open(D/'instructions.jsonl.gz','rt'):
 f=json.loads(line);k=f['function'];ins=f['instructions']
 if k in wanted:(N/(k+'.asm')).write_text('\n'.join(ins),encoding='utf8')
 for i,l in enumerate(ins):
  if hot.search(l):refs.append({'fn':k,'site':l,'window':ins[max(0,i-7):i+8]})
(N/'refs.json').write_text(json.dumps(refs,indent=1),encoding='utf8')
for v in refs:
 if 'CALL' in v['site'] or v['fn'].startswith('007d'):print(v['fn'],v['site'])

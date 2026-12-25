from pathlib import Path
import sys,re
sys.dont_write_bytecode=True;sys.path.insert(0,'F:/xuhuohua/isaac-re-familiar-rewards-10355')
from inspect_native import cs,b,base,ptr
def ins(lo,hi):
 for i in cs.disasm(b[lo-base:hi-base],lo):yield i
def listing(lo,hi):return '\n'.join(hex(i.address)+' '+i.mnemonic+' '+i.op_str for i in ins(lo,hi))
n=Path(__file__).parent
(n/'contact-list.txt').write_text(listing(0x6e8ae0,0x6ed2ec),encoding='utf8')
for a in (0x7b2200,0x4e4690,0x6e8380):
 (n/(hex(a)+'.txt')).write_text(listing(a,a+0xa0),encoding='utf8')
print('vt entries',[(hex(i),hex(ptr(0xb67f24+i))) for i in range(0,0xac,4)])
D=Path('F:/xuhuohua/isaac-re-analysis/native_full/pseudocode')
for f in D.glob('*.c'):
 s=f.read_text(encoding='utf8');lines=s.splitlines()
 for i,line in enumerate(lines):
  if '== 0x14)' in line and ('[0xb]' in line or '0x2c' in line):
   ctx=' '.join(lines[i:i+9])
   if re.search(r'(\[0xc\]|0x30\)) == 6',ctx):
    print(f.stem,i+1,re.sub(r'\s+',' ',ctx)[:151])


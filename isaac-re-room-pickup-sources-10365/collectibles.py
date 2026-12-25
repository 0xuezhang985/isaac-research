from pathlib import Path
import sys,json
sys.dont_write_bytecode=True
p=Path(__file__).parent;src=(p/'room.py').read_text()
src=src[:src.index("if __name__=='__main__':")]
src=src.replace(" if kind=='card':"," if kind=='collectible':\n  m.w(BP-0x1c0,big);begin={196:0x75feab,370:0x760c57,31:0x75fc68}[id];end=0x75fcc8 if id==31 and big else 0x762806\n  m.w(BP-0x1d0,RNG);u.reg_write(X.UC_X86_REG_EAX,PLAYER+0x33c)\n elif kind=='card':")
exec(compile(src,str(p/'room.py'),'exec'))
rows=[sample('collectible',i,s,valid,6,3,[],[280,240]) for i in [31,196,370] for s in [*range(1,30),0x12345678,0xffffffff] for valid in [0,1]]
with (Path(__file__).resolve().parent/('collectible-'+sys.argv[1]+'.json')).open('x') as f:json.dump(rows,f,separators=(',',':'))
print(len(rows),rows[-1])

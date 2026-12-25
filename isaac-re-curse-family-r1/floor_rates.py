from pathlib import Path
import sys,itertools,json
sys.dont_write_bytecode=True
from capture import Native,G,SP,BP,CFG
def rates():
 n=Native();rows=[]
 for floor,hard,first,late,full,held in itertools.product([1,2,3,7,13],[0,1],[0,1],[0,1],[0,1],[0,1]):
  n.reset(0,0,0,0,0);n.candle=held;n.set('ESI',G);n.set('EDI',G);n.put(G,floor);n.put(G+0x182d4,17293);n.put(G+0x269c8,hard);n.put(G+0x26630,0);n.put(G+0x2663c,0);n.put(G+0x2654c,0);n.put(CFG+8,0);n.put(CFG+0x50,first);n.put(CFG+0x6d,late);n.put(CFG+0x2fc,full);n.put(BP-0x28,0xdddddddd)
  n.run(0x744cf3,0x7450e7);assert n.reg('ESP')==SP
  rows.append([floor,hard,first,late,full,held,[x[1] for x in n.calls if x[0]=='rng'],n.get(G+12),n.get(BP-0x24)])
 return rows
if __name__=='__main__':
 with Path(sys.argv[1]).open('x',encoding='utf8') as f:json.dump(rates(),f,separators=(',',':'))

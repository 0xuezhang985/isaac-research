import sys
sys.path.insert(0, r'F:\xuhuohua\skyfall-bastion\isaac-survivors\scripts')
import native_stat_runner as NR
r = NR.Runner()

def bits(inv):
    v = int.from_bytes(bytes.fromhex(NR.stats(r.run(dict(inv)))['tearFlags']), 'little')
    return v, [i for i in range(128) if v >> i & 1]

for base in (306, 309, 336, 159):
    alone = bits({base: 1})
    with259 = bits({base: 1, 259: 1})
    back = bits({base: 1, 259: 1, 259: 0})
    print(f'{base}: alone={alone[1]} +259={with259[1]} lowbits_lost={[b for b in alone[1] if b not in with259[1]]}')

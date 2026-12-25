import sys
sys.path.insert(0, r'F:\xuhuohua\skyfall-bastion\isaac-survivors\scripts')
import native_stat_runner as NR
r = NR.Runner()

def bits(inv):
    v = int.from_bytes(bytes.fromhex(NR.stats(r.run(dict(inv)))['tearFlags']), 'little')
    return [i for i in range(128) if v >> i & 1]

print('baseline {159,259}:', bits({159: 1, 259: 1}))
for x, count in [(8, 3), (143, 2), (189, 1), (571, 2), (632, 1)]:
    print(f'  + {x}:{count} ->', bits({159: 1, 259: 1, x: count}))

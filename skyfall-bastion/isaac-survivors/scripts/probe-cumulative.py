import sys
sys.path.insert(0, r'F:\xuhuohua\skyfall-bastion\isaac-survivors\scripts')
import native_stat_runner as NR
r = NR.Runner()

def bits(inv):
    v = int.from_bytes(bytes.fromhex(NR.stats(r.run(dict(inv)))['tearFlags']), 'little')
    return [i for i in range(128) if v >> i & 1]

order = [(8, 3), (143, 2), (159, 3), (189, 1), (259, 3), (571, 2), (632, 1)]
inv = {}
print('start', bits({}))
for item, count in order:
    inv[item] = count
    print(f'  after {item}:{count} ->', bits(inv))
print('full native:', bits(dict(order)))

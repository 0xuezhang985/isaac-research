import sys
sys.path.insert(0, r'F:\xuhuohua\skyfall-bastion\isaac-survivors\scripts')
import native_stat_runner as NR
r = NR.Runner()
for item, expect in [(103, 4), (89, 3), (596, 5), (2, 0), (149, 2)]:
    s = NR.stats(r.run({item: 1}))
    flags = s['tearFlags']
    value = int.from_bytes(bytes.fromhex(flags), 'little')
    bits = [i for i in range(128) if value >> i & 1]
    print(f'item {item} expect bit {expect} -> {flags} bits {bits}')

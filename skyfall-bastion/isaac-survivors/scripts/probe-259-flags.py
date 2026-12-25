import sys
sys.path.insert(0, r'F:\xuhuohua\skyfall-bastion\isaac-survivors\scripts')
import native_stat_runner as NR
r = NR.Runner()
for inv in ({259: 1}, {51: 1}, {108: 1}, {197: 1}, {51: 3, 108: 1, 197: 2, 259: 1}):
    s = NR.stats(r.run(dict(inv)))
    flags = s['tearFlags']
    value = int.from_bytes(bytes.fromhex(flags), 'little')
    bits = [i for i in range(128) if value >> i & 1]
    print(inv, '->', flags, 'bits', bits)

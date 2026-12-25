import sys
sys.path.insert(0, r'F:\xuhuohua\skyfall-bastion\isaac-survivors\scripts')
import native_stat_runner as NR

r = NR.Runner()
snap = r.run({})
base = NR.stats(snap)
print('base damage', base['damage'], 'fireDelay', base['maxFireDelay'])
snap2 = r.run({}, trinkets=[67])
t = NR.stats(snap2)
print('trinket 67 damage', t['damage'], 'fireDelay', t['maxFireDelay'])
print('trinket queries:', [q for q in r.queries if q[0] in ('hasTrinket', 'trinketMultiplier')][:8])

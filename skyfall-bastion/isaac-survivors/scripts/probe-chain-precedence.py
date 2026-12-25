"""Probe which chain colour wins when Dark Matter meets another chain item, to pin the precedence rule."""
import sys
sys.path.insert(0, r'F:\xuhuohua\skyfall-bastion\isaac-survivors\scripts')
import native_stat_runner as NR

runner = NR.Runner()
DEFAULT = [1.0, 1.0, 1.0, 1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0]

def colour(inv):
    return [round(x, 6) for x in NR.stats(runner.run(dict(inv)))['tearColor']]

cases = [
    {3: 2, 259: 1},
    {182: 2, 259: 1},
    {3: 1, 259: 1},
    {182: 1, 259: 1},
    {3: 2, 259: 1, 27: 3},
    {182: 3, 259: 1, 31: 1},
]
for inv in cases:
    native = colour(inv)
    print('case', inv)
    for item in sorted(inv):
        single = colour({item: inv[item]})
        tag = 'default' if single == DEFAULT else single[:8]
        print(f'   {item} alone -> {tag}')
    print('   native      ->', native[:8])

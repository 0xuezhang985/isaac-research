"""Probe the Dark Matter colour mismatch: compare the native colour of a failing inventory with each participating
item's own colour, to see which precedence rule actually applies."""
import json, sys
sys.path.insert(0, r'F:\xuhuohua\skyfall-bastion\isaac-survivors\scripts')
import native_stat_runner as NR

qa = json.load(open(r'F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\dark-matter-blocker.json', encoding='utf-8'))
runner = NR.Runner()

def color_of(inv):
    return [round(x, 6) for x in NR.stats(runner.run(dict(inv)))['tearColor']]

for sample in qa['samples']:
    inv = {int(k): v for k, v in sample['items'].items()}
    native = color_of(inv)
    print('sample', inv)
    print('  native colour:', native[:8])
    for item in sorted(inv):
        single = color_of({item: inv[item]})
        if single != [1.0, 1.0, 1.0, 1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0]:
            print(f'    item {item} alone ->', single[:8])
    print('  equals 259 alone:', native == color_of({259: inv.get(259, 1)}))

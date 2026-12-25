"""Determine how the native player flag word merges across items: singles, pairs, and whether a pair equals the OR of its
singles, one side only (a clobber), or something else."""
import itertools, json, sys
sys.path.insert(0, r'F:\xuhuohua\skyfall-bastion\isaac-survivors\scripts')
sys.path.insert(0, r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
import native_stat_runner as NR

def value(flags_hex):
    return int.from_bytes(bytes.fromhex(flags_hex), 'little')

runner = NR.Runner()
def flags(inv):
    return value(NR.stats(runner.run(dict(inv)))['tearFlags'])

# Candidate items: those the model records with a flag, plus Dark Matter (whose raw bit is in a high word).
import re
model_src = open(r'F:\xuhuohua\skyfall-bastion\isaac-survivors\native-item-stats.js', encoding='utf-8').read()
candidates = sorted({int(m.group(1)) for m in re.finditer(r'"?(\d+)"?:\{[^\n]*?"flags":([1-9]\d*)', model_src)})
candidates = candidates[:24]
single = {i: flags({i: 1}) for i in candidates}
active = [i for i in candidates if single[i]]
print('items with a flag bit:', active, '| Dark Matter 259 raw:', flags({259: 1}))

rows = []
or_matches = clobbers = others = 0
for a, b in itertools.combinations(active, 2):
    got = flags({a: 1, b: 1})
    union = single[a] | single[b]
    kind = 'or' if got == union else ('clobber-a' if got == single[a] else ('clobber-b' if got == single[b] else 'other'))
    or_matches += kind == 'or'
    clobbers += kind.startswith('clobber')
    others += kind == 'other'
    rows.append({'a': a, 'b': b, 'aFlags': single[a], 'bFlags': single[b], 'native': got, 'kind': kind})

print(f'pairs {len(rows)}: or={or_matches} clobber={clobbers} other={others}')
for r in rows[:8]:
    print('  ', r['a'], r['b'], '->', r['kind'], 'native', r['native'], 'or', r['aFlags'] | r['bFlags'])

out = r'F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\flag-merge-probes.json'
json.dump({'singles': {str(k): v for k, v in single.items()}, 'pairs': rows,
           'summary': {'pairs': len(rows), 'or': or_matches, 'clobber': clobbers, 'other': others},
           'darkMatterRaw': flags({259: 1})}, open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', out)

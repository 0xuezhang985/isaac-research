"""Determine the chain-colour precedence: compare native output for every pair of chain items with each item's own
colour, so the rule can be stated from evidence instead of guessed."""
import itertools, sys
sys.path.insert(0, r'F:\xuhuohua\skyfall-bastion\isaac-survivors\scripts')
import native_stat_runner as NR

runner = NR.Runner()
DEFAULT = [1.0, 1.0, 1.0, 1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0]
CHAIN = [3, 182, 259, 336]

def colour(inv):
    return [round(x, 6) for x in NR.stats(runner.run(dict(inv)))['tearColor']]

single = {i: colour({i: 1}) for i in CHAIN}
for a, b in itertools.combinations(CHAIN, 2):
    got = colour({a: 1, b: 1})
    winner = 'both' if got not in (single[a], single[b]) else ('a' if got == single[a] else 'b')
    print(f'{a} + {b}: native={got[:8]} | a={single[a][:8]} b={single[b][:8]} -> winner={winner}')

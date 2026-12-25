"""Prepared EvaluateItems combinations; reuses prior read-only REA evidence.
No native startup, XML loader, UseCard execution, costume, world or AI claim.
"""
from pathlib import Path
import argparse, hashlib, importlib.util, json, sys

R = Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
sys.path.insert(0, str(R / 'scripts'))
spec = importlib.util.spec_from_file_location('effect_probe', R / 'scripts/probe-native-temporary-stats.py')
P = importlib.util.module_from_spec(spec)
spec.loader.exec_module(P)

def main():
    parser = argparse.ArgumentParser()
    parser.add_argument('--out', type=Path, required=True)
    out = parser.parse_args().out
    assert not out.exists(), 'Never overwrite previous evidence'
    previous = Path(r'F:\xuhuohua\isaac-re-temporary-effects-20261024\stats-probe-1.json')
    old = json.loads(previous.read_bytes())
    runner = P.EffectRunner()
    inventories = [{}, {3: 1}, {118: 1}, {4: 1, 12: 1}, {2: 1, 153: 1}, {259: 1, 7: 1, 310: 1}]
    combinations = [(1, 1, 0), (2, 1, 0), (3, 2, 0), (1, 1, 1), (2, 1, 2), (1, 0, 1)]
    cases = []
    for character, player_type in P.CHARACTERS.items():
        for inventory in inventories:
            for empress, magician, belial in combinations:
                effects = [dict(kind=kind, id=id, count=count, timeout=0)
                           for id, kind, count in [(122, 1, empress), (192, 3, magician), (34, 3, belial)] if count]
                native = runner.evaluate(inventory, player_type, effects)
                native.pop('effectQueries')
                native['falling'] = {name: P.N.rf(runner.uc, P.N.PLAYER + offset)
                                     for name, offset in [('height', 0x1474), ('fallingSpeed', 0x1478), ('fallingAcceleration', 0x147c)]}
                cases.append(dict(input=dict(character=character, inventory=inventory, effects=effects), native=native))
        print(character, len(cases), flush=True)
    sources = [Path(__file__), Path(P.__file__), Path(P.N.__file__), previous,
               Path(r'F:\xuhuohua\isaac-re-cards-20261024\card-contract.json')]
    report = dict(targetSHA256=P.N.PE_SHA, scope=old['scope'], explicitAdapters=P.N.STUBS,
                  sources=[dict(path=str(p), sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in sources],
                  cases=cases, failures=[], runtimeComplete=False)
    with out.open('x', encoding='utf-8') as stream:
        json.dump(report, stream, ensure_ascii=False, indent=2)
    print(json.dumps(dict(cases=len(cases), instructions=sum(c['native']['instructions'] for c in cases), out=str(out))))

if __name__ == '__main__':
    main()

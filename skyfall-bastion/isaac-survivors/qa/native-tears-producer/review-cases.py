"""Reproduce the 28 independent tears-producer review cases, without editing sources.

Runs allowlisted original PE machine-code slices in Unicorn through the shared
harness, then compares the existing JS fixture adapter. No game/OS/DLL entry.
Only review-evidence.json is written. No bytecode caches are created.
"""
from pathlib import Path
import argparse
import copy
import hashlib
import importlib.util
import json
import re
import subprocess
import sys

sys.dont_write_bytecode = True
ROOT = Path(__file__).resolve().parents[2]
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(ROOT / 'scripts'))
spec = importlib.util.spec_from_file_location(
    'review_tears_generator', ROOT / 'scripts/verify-native-tears-producer.py')
SOURCE = importlib.util.module_from_spec(spec)
spec.loader.exec_module(SOURCE)
from native_query_harness import capture_queries

JS_REPLAY = """
import fs from 'node:fs';
import {replayTearsProducerFixture} from './scripts/native-tears-producer-fixture.js';
import {createNativeItemQueries} from './native-item-queries.js';
const rows=JSON.parse(fs.readFileSync(0,'utf8'));
const results=rows.map((row,index)=>{
  if(row.reviewId==='dynamic-304'){
    const item=createNativeItemQueries(row.input).dynamicCollectible(row.query.index);
    if(item!==304)throw new Error('Dynamic review case did not produce 304');
  }
  try{return replayTearsProducerFixture(row);}
  catch(error){throw new Error(`review ${index+1} ${row.reviewId}: ${error.message}`);}
});
process.stdout.write(JSON.stringify(results));
"""


def fixtures():
    rows = []

    def add(q, case_id, group, reason, index=0):
        rows.append(dict(input=copy.deepcopy(q),
                         query=dict(mode='tearsProducer', index=index, id=0, ignore=False),
                         label=case_id, reviewId=case_id, reviewGroup=group,
                         reviewReason=reason))

    for typ in [6, 27, 25, 34, 26, 7, 19, 37, 39, 20, 38, 9, 30, 14, 33]:
        q = SOURCE.base()
        p = q['players'][0]
        p['playerType'] = typ
        p['effects'] = [dict(type=1, id=162, count=7), dict(type=2, id=162, count=0)]
        p['counts'] = [dict(id=245, value=1), dict(id=671, value=1)]
        p['fireCache'].update(edenTears1550=.7, candyStats1db0=[0, 3, 0, 0, 0, 0])
        add(q, f'role-type2-{typ}', 'role precedence',
            'Wrong-type effect 162 precedes a matching type-2 record with zero count; '
            'checks role-specific branch priority, local acquired/Eden contributions, '
            'and item 245 bypass for player types 14 and 33.')

    for item, typ, data, transformation in [
            (286, 0, 0, 0), (489, 0, 0, 0), (722, 37, 0, 0),
            (711, 29, 0, 0), (422, 0, 3, 0), (35, 0, 1, 2), (35, 0, 2, 3)]:
        q = SOURCE.base()
        p = q['players'][0]
        p['playerType'] = typ
        p['activeItems'][0] = item
        p['fireCache'].update(active0=dict(charge=3, battery=0, varData=data),
                              transform15Count=transformation)
        next(c for c in q['configs'] if c['id'] == item).update(
            type=3, maxCharges=6, chargeType=1)
        add(q, f'active-{item}-{typ}-{data}-{transformation}', 'active charge helpers',
            'Exercises max-charge fallback or the player-type-29 special cap: '
            'zero variable data, absent Birthright, item 422 data at the threshold, '
            'or item 35 transformation/data guard. Charge type 1 has no positive extra.')

    q = SOURCE.base()
    p = q['players'][0]
    p['activeItems'][0] = 286
    p['playerType'] = 18
    p['fireCache'].update(active0=dict(charge=1, battery=2, varData=6), redCharge1da8=3)
    q['configs'] = [c for c in q['configs'] if c['id'] != 286]
    add(q, 'special-cap-no-config', 'active charge helpers',
        'A special positive variable-data cap survives a missing item config; '
        'current-charge helper must take the config-null path and add the extra charge.')

    for extra in [0, -1]:
        q = SOURCE.base()
        p = q['players'][0]
        p['activeItems'][0] = 100
        p['playerType'] = 18
        p['fireCache'].update(active0=dict(charge=3, battery=0, varData=0),
                              redCharge1da8=extra)
        next(c for c in q['configs'] if c['id'] == 100).update(
            type=3, maxCharges=6, chargeType=1)
        add(q, f'charge-type1-extra-{extra}', 'active charge helpers',
            'Charge type 1 must not promote raw charge to the cap when extra charge '
            'is zero or negative; it returns raw charge rather than raw plus extra.')

    q = SOURCE.base()
    q['negativeConfigLength'] = 1
    q['negativeConfigs'] = [dict(id=0, type=3, itemId=-1, tagsLo=0, tagsHi=0,
                                 maxCharges=6, chargeType=1)]
    p = q['players'][0]
    p['activeItems'][0] = -1
    p['fireCache']['active0'] = dict(charge=6, battery=0, varData=0)
    add(q, 'negative-active-config', 'negative config lookup',
        'Slot-zero active ID -1 must resolve through the original negative config '
        'table (~id=0), not be mistaken for an absent item or a zero slot.')

    q = SOURCE.base()
    q['players'][0]['counts'] = [dict(id=392, value=1)]
    q['game']['floor'] = 0
    for seed in range(1, 1000):
        x = seed ^ (seed >> 2)
        x = (x ^ (x << 7)) & 0xffffffff
        x ^= x >> 9
        if x % 12 == 6:  # Native floor-item table slot 6 is item 304.
            q['game']['floorSeeds'][0] = seed
            break
    else:
        raise AssertionError('No deterministic dynamic-304 seed found')
    add(q, 'dynamic-304', 'dynamic cache dependency',
        'Owns 392 but not 304. The actual floor seed produces dynamic item 304, '
        'taking 0x7640df fallthrough and expanding cache flags from 2 to 0x1b. '
        'The JS query and native branch observation are explicitly asserted.')

    q = SOURCE.base()
    owner = q['players'][0]
    owner['counts'] = [dict(id=32, value=3)]
    child = copy.deepcopy(owner)
    child.update(index=1, variant=1, parentIndex=0, playerType=9, counts=[])
    child['fireCache'].update(edenTears1550=.7, baseCounts16d4=[0] * 15 + [1, 2])
    q['players'].append(child)
    q['playerOrder'] = [0, 1]
    add(q, 'owner-quantity-local-scalars', 'owner versus local state',
        'Variant-1 player 1 redirects collectible quantity queries to player 0, '
        'but reads its own base-count vector, character type and Eden field. '
        'Owner and local values intentionally differ.', index=1)

    assert len(rows) == 28
    assert len({row['reviewId'] for row in rows}) == len(rows)
    return rows


def digest(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def source_hashes():
    names = [
        'qa/native-tears-producer/review-cases.py',
        'scripts/verify-native-tears-producer.py', 'scripts/native_query_harness.py',
        'scripts/verify-native-collectible-count.py', 'scripts/verify-native-trinkets.py',
        'scripts/verify-native-inventory.py', 'scripts/verify-native-movement.py',
    ]
    pending = ['scripts/native-tears-producer-fixture.js']
    seen = set()
    while pending:
        name = pending.pop()
        if name in seen:
            continue
        seen.add(name)
        path = ROOT / name
        for relative in re.findall(r"(?:from\s+|import\s*)['\"](\.[^'\"]+)['\"]",
                                   path.read_text(encoding='utf-8')):
            resolved = (path.parent / relative).resolve()
            pending.append(resolved.relative_to(ROOT).as_posix())
    return {name: digest(ROOT / name) for name in sorted(set(names) | seen)}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--analysis-root', type=Path,
                        default=Path(r'F:\xuhuohua\isaac-re-analysis'))
    parser.add_argument('--node', default=r'D:\Program Files\nodejs\node.exe')
    args = parser.parse_args()
    before = source_hashes()
    rows = fixtures()
    result = capture_queries(args.analysis_root, rows, SOURCE.CODE, trinkets=True)
    assert all(row['trace'] == [] for row in result['cases']), 'Unexpected query stub'
    branch = next(b for b in result['conditionalBranches'] if b['address'] == '0x7640df')
    assert branch['fallthrough'], 'Native dynamic-304 branch was not reached'
    process = subprocess.run([args.node, '--input-type=module', '-e', JS_REPLAY],
                             input=json.dumps(rows), text=True, encoding='utf-8',
                             cwd=ROOT, capture_output=True, check=True)
    models = json.loads(process.stdout)
    assert len(models) == len(rows)
    mismatches = []
    for index, (row, model) in enumerate(zip(result['cases'], models)):
        row['model'] = model
        if model != dict(native=row['native'], trace=row['trace']):
            mismatches.append(dict(index=index, reviewId=row['reviewId']))
    after = source_hashes()
    if before != after:
        raise RuntimeError('Reviewed source changed during execution; evidence not written')
    result.update(
        scope='Independent synthetic snapshot review; original allowlisted PE slices, '
              'no game startup, OS/DLL entry, replacement query callbacks or runtime integration.',
        reviewCaseCount=len(rows), sourceSha256=before,
        generatorSha256=before['scripts/verify-native-tears-producer.py'],
        reviewScriptSha256=before['qa/native-tears-producer/review-cases.py'],
        comparison=dict(adapter='scripts/native-tears-producer-fixture.js',
                        function='replayTearsProducerFixture', cases=len(rows),
                        mismatchCount=len(mismatches), mismatches=mismatches,
                        command=[args.node, '--input-type=module', '-e', JS_REPLAY],
                        stdin='JSON array of cases (input/query/label/review metadata)',
                        workingDirectory=str(ROOT)),
        boundaries=[
            'The initial tears cache bit is required and weapon cache bit 0x100 must be clear.',
            'This is a mid-function stop at 0x764945, not a normal function return.',
            'Outputs stop before Eye Drops and are not final MaxFireDelay.',
            'Memory read guards are region-level, not a per-field initialization proof.',
            'Source.base() provides synthetic snapshots, not a captured live-game save.',
        ])
    output = HERE / 'review-evidence.json'
    output.write_text(json.dumps(result, ensure_ascii=False, indent=2) + '\n',
                      encoding='utf-8', newline='\n')
    print(json.dumps(dict(cases=len(rows), mismatches=len(mismatches),
                          instructions=result['executedInstructions'],
                          evidenceSha256=digest(output), reviewScriptSha256=digest(Path(__file__))),
                     ensure_ascii=False))
    if mismatches:
        raise SystemExit(1)


if __name__ == '__main__':
    main()

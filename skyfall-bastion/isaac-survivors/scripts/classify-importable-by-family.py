"""Bucket every preflight-approved, unshipped enemy candidate by the render/behaviour family its animation set implies.

Families mirror the derived rules in enemy-behaviors.js:
  hop      - has Hop
  move     - has Move Hori
  shake    - has Shake + Attack, no walk/move/hop
  leaper   - has Jump + InAir (leap phases, no Hop needed)
  walk     - has Walk only
  other    - anything else
"""
import json, re
from pathlib import Path
import xml.etree.ElementTree as ET

ROOT = Path(r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack')
ROOTS = [ROOT/'afterbirthp/resources', ROOT/'afterbirth/resources', ROOT/'graphics/resources']
PRE = Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\enemy-asset-preflight.json')
OUT = Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\importable-by-family.json')

def resolve(rel):
    for r in ROOTS:
        for c in (r/'gfx'/rel, r/rel):
            if c.is_file(): return c
    return None

def families(names):
    s = set(names)
    out = []
    if 'Hop' in s: out.append('hop')
    if 'Move Hori' in s: out.append('move')
    if {'Shake', 'Attack'} <= s and not ({'Walk', 'Move Hori', 'Hop'} & s): out.append('shake')
    if {'Jump', 'InAir'} <= s: out.append('leaper')
    if 'Walk' in s: out.append('walk')
    return out or ['other']

rows = json.load(open(PRE, encoding='utf-8'))['rows']
seen, buckets = set(), {}
for row in rows:
    if not row['ok'] or row['slug'] in seen:
        continue
    path = resolve(row['anm2'])
    if path is None:
        continue
    try:
        names = [a.get('Name') for a in ET.parse(path).getroot().findall('./Animations/Animation')]
    except ET.ParseError:
        continue
    seen.add(row['slug'])
    for fam in families(names):
        buckets.setdefault(fam, []).append({'slug': row['slug'], 'hp': row['hp'], 'radius': row['radius'], 'anm2': row['anm2'], 'animations': names})

json.dump({'families': {k: v for k, v in buckets.items()}}, open(OUT, 'w', encoding='utf-8'), indent=1)
for fam, items in sorted(buckets.items(), key=lambda kv: -len(kv[1])):
    print(f'{fam}: {len(items)}')
    for it in items[:4]:
        print('   ', it['slug'], 'hp' + str(it['hp']), it['anm2'])
print('wrote', OUT)

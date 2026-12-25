"""Classify every declared item pool: how many entries the XML declares, how many of those the demo has shipped, and
therefore whether a chest/system can use it today. A pool with entries but zero shipped items is dead data, and a chest
pointed at it would silently fall back to treasure.
"""
import json
import xml.etree.ElementTree as ET
from pathlib import Path

ROOT = Path(r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\afterbirthp\resources')
POOLS_XML = ROOT / 'itempools.xml'
DATA = Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors\assets\data.json')
OUT = Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\itempools.json')

data = json.load(open(DATA, encoding='utf-8'))
imported = data['pools']
raw = {}
for pool in ET.parse(POOLS_XML).getroot():
    name = pool.get('Name')
    ids = [e.get('Id') for e in pool if e.get('Id')]
    raw[name] = len(ids)

rows = []
for name, declared in raw.items():
    shipped = len(imported.get(name, []))
    rows.append({
        'pool': name,
        'declared': declared,
        'shipped': shipped,
        'usable': shipped > 0,
        'coverage': round(shipped / declared, 4) if declared else 0.0
    })
rows.sort(key=lambda r: (-r['shipped'], r['pool']))
usable = [r['pool'] for r in rows if r['usable']]
blocked = [r['pool'] for r in rows if not r['usable']]
out = {
    'schema': 'itempools@1',
    'pools': len(rows),
    'usable': len(usable),
    'blocked': len(blocked),
    'usableNames': usable,
    'blockedNames': blocked,
    'rows': rows,
    'reading': 'usable means at least one shipped item is in the pool, so a chest or NPC can draw from it today; blocked means the pool is imported but every entry is still an unshipped item'
}
OUT.write_text(json.dumps(out, indent=1) + '\n', encoding='utf-8')
print('pools', out['pools'], 'usable', out['usable'], 'blocked', out['blocked'])
print('blocked:', ', '.join(blocked))
for r in rows[:8]:
    print(' ', r['pool'], r['shipped'], '/', r['declared'])

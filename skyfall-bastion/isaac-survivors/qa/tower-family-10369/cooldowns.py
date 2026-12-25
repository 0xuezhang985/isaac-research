# Compare the demo's survivor cooldowns with the native charge data for the shipped actives.
import json, os, statistics
import xml.etree.ElementTree as ET

ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__),'../..'))
XML = r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\repentance\resources-dlc3\items.xml'
COOLDOWNS = json.loads(os.popen('node -e "import(\'./active-items.js\').then(m=>console.log(JSON.stringify(m.ACTIVE_COOLDOWNS)))"').read())

rows = []
for el in ET.parse(XML).getroot():
    if el.tag != 'active':
        continue
    i = int(el.get('id'))
    if str(i) not in COOLDOWNS:
        continue
    charges = int(el.get('maxcharges', '0') or 0)
    native_cd = int(el.get('cooldown', '0') or 0)
    rows.append({
        'id': i,
        'maxcharges': charges,
        'nativeCooldown': native_cd,
        'demoCooldown': COOLDOWNS[str(i)],
        'secondsPerCharge': round(COOLDOWNS[str(i)] / charges, 2) if charges else None
    })

rows.sort(key=lambda r: r['id'])
print(f"{'id':>4} {'charges':>7} {'nativeCd':>8} {'demoCd':>6} {'s/charge':>8}")
for r in rows:
    print(f"{r['id']:>4} {r['maxcharges']:>7} {r['nativeCooldown']:>8} {r['demoCooldown']:>6} {str(r['secondsPerCharge']):>8}")

per = [r['secondsPerCharge'] for r in rows if r['secondsPerCharge']]
print('seconds per charge: min', min(per), 'max', max(per), 'median', statistics.median(per))
# ordering check: higher charges should not map to longer cooldowns
bad = [(a['id'], b['id']) for a in rows for b in rows
       if a['maxcharges'] > b['maxcharges'] and a['demoCooldown'] <= b['demoCooldown']]
print('pairs where more charges still get a shorter or equal demo cooldown:', len(bad))

out = os.path.join(ROOT, 'qa', 'tower-family-10369', 'active-cooldown-compare.json')
json.dump({'rows': rows, 'secondsPerCharge': {'min': min(per), 'max': max(per), 'median': statistics.median(per)},
           'orderingViolations': bad}, open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', os.path.normpath(out))

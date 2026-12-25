# How different are the 23 familiars really? Group them by the animation vocabulary the actors carry, and compare
# their configured attack numbers, so the gap between "different attacks" and "shared tear" is measured.
import json, os, collections

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
data = json.load(open(os.path.join(ROOT, 'assets', 'data.json'), encoding='utf-8'))

# read the FAMILIARS table out of content.js (id -> kind/fire/damage/mode)
import re
src = open(os.path.join(ROOT, 'content.js'), encoding='utf-8').read()
block = re.search(r'FAMILIARS\s*=\s*\{([\s\S]*?)\n\};', src)
rows = []
for m in re.finditer(r'(\d+):\s*\{([^}]*)\}', block.group(1)):
    fid = int(m.group(1))
    body = m.group(2)
    kind = re.search(r"kind:'([^']+)'", body)
    fire = re.search(r'fire:([\d.]+)', body)
    dmg = re.search(r'damage:([\d.]+)', body)
    mode = re.search(r"mode:'([^']+)'", body)
    rows.append(dict(id=fid, kind=kind.group(1) if kind else '?',
                     fire=float(fire.group(1)) if fire else None,
                     damage=float(dmg.group(1)) if dmg else None,
                     mode=mode.group(1) if mode else 'tear'))

classes = collections.Counter()
for r in rows:
    anims = [a for a in (data['actors'].get(r['kind'], {}).get('animations') or {})]
    r['anims'] = len(anims)
    r['shoot'] = any(a.startswith('Shoot') for a in anims)
    r['charge'] = any(a.startswith('Charge') or a.startswith('FloatCharge') for a in anims)
    r['floatShoot'] = any(a.startswith('FloatShoot') for a in anims)
    key = ('beam' if r['mode'] == 'beam' else 'orbit' if r['mode'] == 'orbit' else 'tear')
    classes[key] += 1

print('attack shapes in the demo:', dict(classes))
shapes = collections.Counter((r['mode'], r['damage'], r['fire']) for r in rows)
print('distinct (mode, damage, fire) triples:', len(shapes))
print('most common triple:', shapes.most_common(1))

print('\nfamiliars whose actor CAN charge:')
for r in rows:
    if r['charge']:
        print(f"  {r['id']:>4} {r['kind']:<24} mode={r['mode']:<5} charge-anims yes")

print('\nfamiliars sharing the default tear numbers (fire 1.05-1.3, damage 3.5):')
shared = [r for r in rows if r['mode'] == 'tear' and r['damage'] == 3.5]
print(' ', len(shared), 'of', len(rows))

out = os.path.join(ROOT, 'qa', 'familiar-attacks', 'audit.json')
os.makedirs(os.path.dirname(out), exist_ok=True)
json.dump(dict(shapes=dict(classes), rows=rows), open(out, 'w', encoding='utf-8'), indent=1)
print('\nwrote', os.path.normpath(out))

"""Preflight an enemy candidate before importing it: resolve every spritesheet its anm2 references, compare the sheet's real
PNG size with the maximum crop the animation frames ask for, and report whether the import can succeed.

This is the check that would have stopped ragling: its anm2 crops to 240 px while the only available png is 192 px wide.
"""
import json, struct, sys
from pathlib import Path
import xml.etree.ElementTree as ET

ROOT = Path(r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack')
ROOTS = [ROOT/'afterbirthp/resources', ROOT/'afterbirth/resources', ROOT/'graphics/resources']

def resolve(relative):
    for r in ROOTS:
        for c in (r/'gfx'/relative, r/relative):
            if c.is_file(): return c
    return None

def png_size(path):
    b = path.read_bytes()[:32]
    return struct.unpack('>II', b[16:24])

def check(anm2_relative):
    anm = resolve(anm2_relative)
    if anm is None: return {'anm2': anm2_relative, 'ok': False, 'reason': 'anm2 missing'}
    root = ET.parse(anm).getroot()
    sheets = {}
    for s in root.findall('./Content/Spritesheets/Spritesheet'):
        rel = s.get('Path').replace('\\', '/')
        candidates = [anm.parent/rel] + [r/'gfx'/rel for r in ROOTS] + [r/'gfx'/Path(anm2_relative).parent/rel for r in ROOTS]
        source = next((c for c in candidates if c.is_file()), None)
        if source is None: return {'anm2': anm2_relative, 'ok': False, 'reason': 'sheet missing: ' + rel}
        sheets[s.get('Id')] = (source, png_size(source))
    worst = {}
    for layer in root.findall('.//LayerAnimation'):
        sheet_id = layer.get('LayerId')
        for f in layer.findall('Frame'):
            if f.get('XCrop') is None: continue
            x = int(f.get('XCrop')) + int(f.get('Width')); y = int(f.get('YCrop')) + int(f.get('Height'))
            prev = worst.get(sheet_id, (0, 0))
            worst[sheet_id] = (max(prev[0], x), max(prev[1], y))
    problems = []
    for sheet_id, (need_x, need_y) in worst.items():
        # Map layer id to sheet id through the animation's SpritesheetId attribute on the layer definition is not stored in
        # the frame; the first sheet is the common case, so check every sheet and report the tightest fit.
        for sid, (path, (w, h)) in sheets.items():
            if need_x > w or need_y > h: problems.append(f'{path.name}: needs {need_x}x{need_y} but png is {w}x{h}')
    return {'anm2': anm2_relative, 'ok': not problems, 'problems': sorted(set(problems)), 'sheets': {k: v[0].name for k, v in sheets.items()}}

if __name__ == '__main__':
    pending = json.load(open(r'F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\enemy-family-pending.json', encoding='utf-8'))
    seen, rows = set(), []
    for fam in pending:
        for c in fam['candidates']:
            if c['anm2'] in seen: continue
            seen.add(c['anm2'])
            r = check(c['anm2'])
            r.update({'slug': c['slug'], 'hp': c['hp'], 'radius': c['radius'], 'family': fam['family'], 'exact': c['exact']})
            rows.append(r)
    ok = [r for r in rows if r['ok']]
    print(f'checked {len(rows)} candidates, ok {len(ok)}')
    for r in rows[:12]:
        print(('OK  ' if r['ok'] else 'FAIL'), r['slug'], r['anm2'], r.get('problems') or '')
    out = r'F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\enemy-asset-preflight.json'
    json.dump({'rows': rows}, open(out, 'w', encoding='utf-8'), indent=1)
    print('wrote', out)

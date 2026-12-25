import xml.etree.ElementTree as ET
import json
from pathlib import Path

ROOT = Path(r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack')
OUT = Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\enemy-candidate-anims.json')

files = {}
for p in ROOT.rglob('*.anm2'):
    files.setdefault(p.name.lower(), p)

report = {}
for name, path in files.items():
    try:
        root = ET.parse(path).getroot()
    except Exception:
        continue
    anims = [a.get('Name') for a in root.findall('.//Animations/Animation')]
    if anims:
        report[name] = anims

OUT.write_text(json.dumps({'anm2': len(files), 'parsed': len(report), 'anims': report}, ensure_ascii=False), encoding='utf-8')
print('files', len(files), 'parsed', len(report))

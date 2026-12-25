import xml.etree.ElementTree as ET
from pathlib import Path

root = None
for c in Path(r'F:\xuhuohua\isaac-re-analysis\resource_work').rglob('entities2.xml'):
    root = c
    break
print('file', root)
tree = ET.parse(root).getroot()
flying = []
for ent in tree.iter('entity'):
    if (ent.get('flying') or '').lower() == 'true':
        flying.append((ent.get('id'), ent.get('name'), ent.get('variant')))
print('flying entities', len(flying))
for row in flying[:80]:
    print(row)

import xml.etree.ElementTree as ET
from pathlib import Path

for p in Path(r'F:\xuhuohua\isaac-re-analysis\resource_work').rglob('items.xml'):
    try:
        t = ET.parse(p).getroot()
    except Exception as exc:
        print('SKIP', p, type(exc).__name__)
        continue
    attrs = set()
    for it in list(t)[:60]:
        attrs.update(it.attrib.keys())
    print(p.parent.parent.parent.name, p.name, 'type attr:', 'type' in attrs, sorted(attrs))

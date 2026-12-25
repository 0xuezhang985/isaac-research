from __future__ import annotations
import re
p = r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\afterbirthp\resources\entities2.xml'
t = open(p, encoding='utf-8', errors='replace').read()
for m in re.finditer(r'<entity\b([^>]*)>', t):
    attrs = m.group(1)
    nm = re.search(r'name="([^"]+)"', attrs)
    if not nm or 'Creep' not in nm.group(1):
        continue
    keep = {k: v for k, v in re.findall(r'(\w+)="([^"]*)"', attrs) if k in ('id', 'variant', 'name', 'anm2path', 'baseHP', 'collisionRadius')}
    print(keep)

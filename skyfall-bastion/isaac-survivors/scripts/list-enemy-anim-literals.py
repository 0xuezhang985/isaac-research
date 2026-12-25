import re
from pathlib import Path

root = Path(r'F:\xuhuohua\isaac-re-analysis\native_full\pseudocode')
pattern = re.compile(r'"(Move|Attack|Walk|Charge|Alert|Recover|Spawn|Hop|Jump)[^"]*"')
for name in ['00552d30.c', '00616db0.c', '0064fd40.c']:
    text = (root / name).read_text(encoding='utf-8', errors='replace')
    print('===', name, 'lines', text.count('\n'))
    seen = []
    for m in pattern.finditer(text):
        if m.group(0) not in seen:
            seen.append(m.group(0))
    print('   ', ', '.join(seen[:24]))

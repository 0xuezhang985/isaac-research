import re
from pathlib import Path

root = Path(r'F:\xuhuohua\isaac-re-analysis\native_full\pseudocode')
pattern = re.compile(r'"(Float|Chase|Shoot|Idle|Lay Egg|Flush)[^"]*"')
for name in ['00481410.c', '0061b8c0.c', '00531ab0.c']:
    text = (root / name).read_text(encoding='utf-8', errors='replace')
    print('===', name, 'lines', text.count('\n'))
    seen = []
    for i, line in enumerate(text.split('\n'), 1):
        m = pattern.search(line)
        if m and m.group(0) not in seen:
            seen.append(m.group(0))
            print(' ', i, line.strip()[:130])
    if not seen:
        print('  no animation literals')

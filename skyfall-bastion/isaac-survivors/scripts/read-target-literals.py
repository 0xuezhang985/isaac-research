import re
from pathlib import Path

root = Path(r'F:\xuhuohua\isaac-re-analysis\native_full\pseudocode')
pat = re.compile(r'"([A-Za-z][A-Za-z0-9 _]{1,22})"')
for name in ['00508f40.c', '00541ce0.c', '006c4b30.c', '00866960.c']:
    text = (root / name).read_text(encoding='utf-8', errors='replace')
    lits = sorted(set(pat.findall(text)))
    print('===', name, len(text.split('\n')), 'lines')
    print('  ', ', '.join(lits[:26]))

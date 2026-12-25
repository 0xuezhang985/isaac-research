import re
from pathlib import Path

root = Path(r'F:\xuhuohua\isaac-re-analysis\native_full\pseudocode')
pat = re.compile(r'"([A-Za-z][A-Za-z0-9 _]{1,24})"')
for name in ['00489ca0.c', '0048f110.c', '00444cc0.c', '0045ef20.c']:
    text = (root / name).read_text(encoding='utf-8', errors='replace')
    lits = sorted(set(pat.findall(text)))
    print('===', name, len(text.split('\n')), 'lines')
    print('  ', ', '.join(lits[:30]))

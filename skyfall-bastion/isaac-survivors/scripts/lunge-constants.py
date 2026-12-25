import re
from pathlib import Path
p = Path(r'F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\00552d30.c')
text = p.read_text(encoding='utf-8', errors='replace')
print('lines', text.count('\n'))
# Timer thresholds are compared against small integers; list the comparisons and their context.
for i, line in enumerate(text.split('\n'), 1):
    if re.search(r'<\s*0x[0-9a-f]{1,3}\b|>\s*0x[0-9a-f]{1,3}\b|==\s*0x[0-9a-f]{1,3}\b', line):
        print(i, '|', line.strip()[:150])

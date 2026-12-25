# Build the project glossary from the official name table plus every address our docs cite, and list the doc lines whose
# prose still contradicts the official name.
import json, os, re, collections

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
NAMES = r'F:\xuhuohua\isaac-re-analysis\ghidra-dump\familiar-api-names.json'
raw = json.load(open(NAMES, encoding='utf-8'))
official = {}
for name, addr in raw.items():
    try:
        official[int(str(addr).replace('FUN_', ''), 16)] = name
    except ValueError:
        pass

rows = json.load(open(os.path.join(ROOT, 'qa', 'event-items', 'address-name-crosscheck.json'), encoding='utf-8'))
used = {}
for r in rows:
    used.setdefault(int(r['addr'], 16), official[int(r['addr'], 16)])

glossary = {('0x%x' % k): v for k, v in sorted(used.items())}
json.dump(glossary, open(os.path.join(ROOT, 'qa', 'event-items', 'glossary-official.json'), 'w', encoding='utf-8'), indent=1, ensure_ascii=False)
print('glossary entries (addresses our docs cite):', len(glossary))

# contradictions: prose that calls 0x7bf6c0 a bomb thing, or 0x7d7290 a bomb writer
WRONG = {(0x7bf6c0, 'bomb'), (0x7bf6c0, '炸弹'), (0x7d7290, 'bomb'), (0x7d7290, '炸弹')}
flagged = []
NEGATIONS = ('不是', '并非', 'not ', "isn't")
SKIP_FILES = ('FUNCTION-NAMES.md',)
CORRECTION_MARKERS = ('更正', '误判', '误读', '曾经', 'was read as', 'was recorded as', 'correction')
for r in rows:
    v = int(r['addr'], 16)
    text = r['text'].lower()
    if r['file'] in SKIP_FILES:
        continue
    if any(n in r['text'].lower() for n in NEGATIONS):
        continue
    if any(m in r['text'] for m in CORRECTION_MARKERS):
        continue
    for addr, word in WRONG:
        if v == addr and word in text:
            flagged.append(r)
print('doc lines whose prose still conflicts:', len(flagged))
for r in flagged[:12]:
    print(f"  {r['file']}:{r['line']}  {r['addr']}={r['official']}  {r['text'][:90]}")

json.dump(flagged, open(os.path.join(ROOT, 'qa', 'event-items', 'doc-conflicts.json'), 'w', encoding='utf-8'), indent=1, ensure_ascii=False)
print('wrote qa/event-items/glossary-official.json and doc-conflicts.json')

# Native classification: items.xml tags each collectible (passive / familiar / active / trinket ...). Extract every
# <familiar> item so the familiar set comes from native data rather than from our own guesses.
import json, os, re, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
XML = r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\repentance\resources-dlc3\items.xml'
text = open(XML, encoding='utf-8', errors='replace').read()

TAG = re.compile(r'<(\w+)\b([^>]*)/>')
rows = []
for m in TAG.finditer(text):
    kind, attrs = m.group(1), m.group(2)
    idm = re.search(r'id="(\d+)"', attrs)
    if not idm:
        continue
    rows.append({'kind': kind, 'id': int(idm.group(1)),
                 'name': (re.search(r'name="([^"]+)"', attrs) or [None, ''])[1],
                 'gfx': (re.search(r'gfx="([^"]+)"', attrs) or [None, ''])[1]})

kinds = {}
for r in rows:
    kinds[r['kind']] = kinds.get(r['kind'], 0) + 1
print('entries', len(rows))
print('kinds', json.dumps(kinds, ensure_ascii=False))

familiars = sorted(r['id'] for r in rows if r['kind'] == 'familiar')
print('native familiar items:', len(familiars))

# our demo set, from content.js
content = open(os.path.join(ROOT, 'content.js'), encoding='utf-8').read()
block = re.search(r'FAMILIARS\s*=\s*\{([\s\S]*?)\n\};', content).group(1)
demo = sorted(int(m.group(1)) for m in re.finditer(r'(\d+):\s*\{', block))
print('demo familiar items:', len(demo))

missing = [i for i in familiars if i in demo]
extra = [i for i in demo if i not in familiars]
print('demo items that native also tags familiar:', len(missing))
print('demo items native does NOT tag familiar:', extra)

out = os.path.join(ROOT, 'qa', 'familiar-attacks', 'native-familiar-items.json')
json.dump({'kinds': kinds, 'familiarItems': familiars, 'demoItems': demo,
           'demoCovered': missing, 'demoExtra': extra}, open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', os.path.normpath(out))

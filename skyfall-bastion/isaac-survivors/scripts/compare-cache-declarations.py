# items.xml declares which stat cache each passive touches ("cache=damage range speed size"). Compare that native
# declaration with what our model actually stores, so coverage gaps are named by field instead of guessed.
import json, os, re, collections

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
XML = r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\repentance\resources-dlc3\items.xml'
text = open(XML, encoding='utf-8', errors='replace').read()

declared = {}
for m in re.finditer(r'<(\w+)\b([^>]*)/>', text):
    kind, attrs = m.group(1), m.group(2)
    idm = re.search(r'id="(\d+)"', attrs)
    if not idm:
        continue
    cache = re.search(r'cache="([^"]+)"', attrs)
    if kind == 'passive' and cache:
        declared[int(idm.group(1))] = cache.group(1).split()

print('passives with a declared cache:', len(declared))
field_counts = collections.Counter(f for fields in declared.values() for f in fields)
print('fields:', json.dumps(dict(field_counts.most_common()), ensure_ascii=False))

# our model
model = json.load(open(os.path.join(ROOT, 'qa', 'native-item-stats', 'evidence.json'), encoding='utf-8'))
raw = model['rawTable']
name_of = {'damage': 'damage', 'range': 'range', 'speed': 'speed', 'size': 'size', 'shotspeed': 'shotSpeed',
           'firedelay': 'maxFireDelay', 'luck': 'luck', 'flight': None}

covered, missing = [], []
for item, fields in sorted(declared.items()):
    entry = raw.get(str(item)) or {}
    ours = entry.get('solo') or {}
    want = [f.lower() for f in fields]
    known = [w for w in want if name_of.get(w)]
    if not known:
        continue
    have = [w for w in known if name_of[w] in ours and ours[name_of[w]]]
    if have:
        covered.append((item, fields, have))
    else:
        missing.append((item, fields))

print('declared stats we can check:', len(covered) + len(missing))
print('  covered by the model:', len(covered))
print('  declared but absent from the model:', len(missing))
for item, fields in missing[:15]:
    print(f'    {item}: cache={" ".join(fields)}')

out = os.path.join(ROOT, 'qa', 'event-items', 'cache-declarations.json')
json.dump({'declared': {str(k): v for k, v in declared.items()},
           'fieldCounts': dict(field_counts),
           'covered': [{'item': i, 'declared': f, 'modelHas': h} for i, f, h in covered],
           'missing': [{'item': i, 'declared': f} for i, f in missing]},
          open(out, 'w', encoding='utf-8'), indent=1, ensure_ascii=False)
print('wrote', os.path.normpath(out))

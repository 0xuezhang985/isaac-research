# Coverage of the shipped tearflag items inside native-tears.js: does each item id appear in the query chain, and does
# the branch set a flag bit? Gaps here are work we can do under the existing admission rules.
import json, os, re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
decl = json.load(open(os.path.join(ROOT, 'qa', 'event-items', 'cache-declarations.json'), encoding='utf-8'))['declared']
content = open(os.path.join(ROOT, 'content.js'), encoding='utf-8').read()
block = re.search(r'ITEMS\s*=\s*\{([\s\S]*?)\n\};', content)
ids = set(int(m.group(1)) for m in re.finditer(r'^\s*(\d+):\{', block.group(1), re.M))

tearflag = sorted(int(k) for k, v in decl.items() if any(f.lower() == 'tearflag' for f in v) and int(k) in ids)
src = open(os.path.join(ROOT, 'native-tears.js'), encoding='utf-8').read()

rows = []
for item in tearflag:
    hexid = '0x%x' % item
    pattern = re.compile(r'q\.(has|effect)\(%s\)' % re.escape(hexid))
    hit = pattern.search(src)
    bits = []
    if hit:
        # look at the same logical line for bit(...) calls
        line_start = src.rfind('\n', 0, hit.start()) + 1
        line_end = src.find('\n', hit.end())
        line = src[line_start:line_end if line_end > 0 else len(src)]
        bits = re.findall(r'bit\((\d+)\)', line)
    rows.append({'item': item, 'hex': hexid, 'inQuery': bool(hit), 'bits': bits})

covered = [r for r in rows if r['inQuery'] and r['bits']]
no_bits = [r for r in rows if r['inQuery'] and not r['bits']]
missing = [r for r in rows if not r['inQuery']]
print('shipped tearflag items:', len(rows))
print('  query + bit  :', len(covered), [r['item'] for r in covered])
print('  query, no bit:', len(no_bits), [r['item'] for r in no_bits])
print('  not in query :', len(missing), [r['item'] for r in missing])

out = os.path.join(ROOT, 'qa', 'tear-flags', 'shipped-coverage.json')
json.dump({'rows': rows}, open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', os.path.normpath(out))

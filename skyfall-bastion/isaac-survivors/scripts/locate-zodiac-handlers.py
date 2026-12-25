# Where is each zodiac sign handled? Scan every dumped function for zodiacGranted/has-collectible comparisons
# against the twelve zodiac ids and report the function that owns each one.
import re, os, json

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DUMP = r'F:\xuhuohua\isaac-re-analysis\ghidra-dump\first-pass.txt'
text = open(DUMP, encoding='utf-8', errors='replace').read()

ZODIAC = {299: 'Taurus', 300: 'Aries', 301: 'Cancer', 302: 'Leo', 303: 'Virgo', 304: 'Libra',
          305: 'Scorpio', 306: 'Sagittarius', 307: 'Capricorn', 308: 'Aquarius', 309: 'Pisces', 318: 'Gemini'}

sections = {}
for chunk in text.split('// ==== 0x')[1:]:
    sections[chunk[:6]] = chunk

rows = []
for addr, body in sections.items():
    for zid, name in ZODIAC.items():
        hexid = '0x%x' % zid
        granted = len(re.findall(r'FUN_007c7960\(\).{0,30}%s\b' % hexid, body))
        has = len(re.findall(r'FUN_007706e0\(%s\s*,' % hexid, body))
        if granted or has:
            rows.append(dict(zodiac=zid, name=name, function=addr, grantedComparisons=granted, hasCollectibleCalls=has))

rows.sort(key=lambda r: (r['zodiac'], r['function']))
for r in rows:
    print(f"  {r['zodiac']:>3} {r['name']:<12} in {r['function']}  granted={r['grantedComparisons']} has={r['hasCollectibleCalls']}")

covered = sorted({r['zodiac'] for r in rows})
print('zodiacs with a located handler:', len(covered), covered)
missing = [z for z in ZODIAC if z not in covered]
print('not found in these dumps:', missing)

out = os.path.join(ROOT, 'qa', 'event-items', 'zodiac-handlers.json')
json.dump(dict(where={str(k): v for k, v in ZODIAC.items()}, rows=rows, covered=covered, missing=missing),
          open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', os.path.normpath(out))

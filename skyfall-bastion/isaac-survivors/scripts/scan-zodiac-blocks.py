# Print the EvaluateCache block for each zodiac item, annotated with the verified glossary and field map, so the
# granted item id (if any) can be read directly.
import json, os, re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = r'F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\007729d0.c'
lines = open(P, encoding='utf-8', errors='replace').read().split('\n')

gloss = {e['address']: e for e in json.load(open(os.path.join(ROOT, 'qa', 'event-items', 'callee-glossary.json'), encoding='utf-8'))['entries']}
fmap = json.load(open(os.path.join(ROOT, 'qa', 'event-items', 'player-field-map.json'), encoding='utf-8'))
by_index = {f['index']: f for f in fmap['fields']}
NAMES = {'007706e0': 'HasCollectible', '00771550': 'HasTrinket', '0072fd10': 'EntityById',
         '009302e0': 'AddCollectible', '007e9020': 'RNG', '00417850': 'game', '00429550': 'gameBool',
         '0041cb80': 'max', '0041cb60': 'min', '005cbd00': 'arr16', '007c7960': 'zodiacGranted',
         '005b17c0': 'CollectibleCfg'}

def annotate(text):
    out = text
    for addr, name in NAMES.items():
        out = re.sub(r'FUN_%s\(' % addr, name + '(', out)
    out = re.sub(r'FUN_([0-9a-f]{8})\(', lambda m: 'fn_' + m.group(1) + '(', out)
    def field(m):
        idx = int(m.group(1), 16)
        f = by_index.get(idx)
        return f'player[{f["name"]}]' if f else f'player[+0x{idx*4:x}]'
    return re.sub(r'in_ECX\[(0x[0-9a-f]+)\]', field, out)

ZODIAC = {299: 'Taurus', 300: 'Aries', 301: 'Cancer', 302: 'Leo', 303: 'Virgo', 304: 'Libra',
          305: 'Scorpio', 306: 'Sagittarius', 307: 'Capricorn', 308: 'Aquarius', 309: 'Pisces', 318: 'Gemini'}

out = []
for item, name in sorted(ZODIAC.items()):
    pat = re.compile(r'FUN_007706e0\(0x%x,' % item)
    idx = next((i for i, l in enumerate(lines) if pat.search(l)), None)
    if idx is None:
        out.append(dict(item=item, name=name, found=False))
        continue
    block = lines[idx:idx + 18]
    grants = re.findall(r'FUN_009302e0\((0x[0-9a-f]+)', '\n'.join(block))
    out.append(dict(item=item, name=name, line=idx + 1,
                    grants=[int(g, 16) for g in grants], text=annotate('\n'.join(block))))

for r in out:
    if r.get('found') is False:
        print(f"{r['item']:>4} {r['name']:<14} NOT FOUND")
    else:
        print(f"{r['item']:>4} {r['name']:<14} line {r['line']:>5} grants {r['grants']}")

dst = os.path.join(ROOT, 'qa', 'event-items', 'zodiac-blocks.json')
json.dump(out, open(dst, 'w', encoding='utf-8'), indent=1)
print('wrote', os.path.normpath(dst))

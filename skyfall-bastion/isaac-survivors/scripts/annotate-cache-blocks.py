# Annotate the 20 EvaluateCache item blocks with the verified glossary and field map, so a human can read
# "if has item X: field := expression" instead of raw FUN_ calls.
import json, os, re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
QA = os.path.join(ROOT, 'qa', 'event-items')
gloss = {e['address']: e for e in json.load(open(os.path.join(QA, 'callee-glossary.json'), encoding='utf-8'))['entries']}
fmap = json.load(open(os.path.join(QA, 'player-field-map.json'), encoding='utf-8'))
by_index = {f['index']: f for f in fmap['fields']}
blocks = json.load(open(os.path.join(QA, 'cache-blocks.json'), encoding='utf-8'))

NAMES = {
    '007706e0': 'HasCollectible', '00771550': 'HasTrinket', '0072fd10': 'EntityById',
    '009302e0': 'writeEntityField', '007e9020': 'RNG', '00417850': 'game',
    '00429550': 'gameBool', '0041cb80': 'max', '0041cb60': 'min', '005cbd00': 'arr16',
}

def annotate(text):
    out = text
    for addr, name in NAMES.items():
        out = re.sub(r'FUN_%s\(' % addr, name + '(', out)
    def field(m):
        idx = int(m.group(1), 16)
        f = by_index.get(idx)
        return f'player[{f["name"]}@0x{idx:x}]' if f else f'player[+0x{idx * 4:x}]'
    out = re.sub(r'in_ECX\[(0x[0-9a-f]+)\]', field, out)
    return out

rows = []
for b in blocks:
    if b.get('found') is False:
        continue
    annotated = annotate(b['text'])
    unknown = len(re.findall(r'FUN_[0-9a-f]{8}', annotated))
    resolved = len(re.findall(r'player\[[a-zA-Z]+@', annotated))
    unresolved = len(re.findall(r'player\[\+0x', annotated))
    rows.append(dict(item=b['item'], line=b['line'], unknownCalls=unknown,
                     resolvedFields=resolved, unresolvedFields=unresolved, text=annotated))

rows.sort(key=lambda r: (r['unknownCalls'], r['unresolvedFields']))
out = os.path.join(QA, 'annotated-blocks.json')
json.dump(rows, open(out, 'w', encoding='utf-8'), indent=1)

for r in rows:
    print(f"{r['item']:>4}  unknownCalls {r['unknownCalls']:>2}  fields {r['resolvedFields']}/{r['resolvedFields'] + r['unresolvedFields']}")
print('wrote', os.path.normpath(out))

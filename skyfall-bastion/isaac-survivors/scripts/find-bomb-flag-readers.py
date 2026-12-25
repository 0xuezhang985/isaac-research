# Who reads the bomb flag words at +0x438? Any function that touches that offset is a candidate reader.
import os, re, json, collections

NATIVE = r'F:\xuhuohua\isaac-re-analysis\native_full'
PSEUDO = os.path.join(NATIVE, 'pseudocode')

hits = []
for name in os.listdir(PSEUDO):
    if not name.endswith('.c'):
        continue
    path = os.path.join(PSEUDO, name)
    text = open(path, encoding='utf-8', errors='replace').read()
    n = text.count('0x438')
    if n:
        bits = re.findall(r'&\s*(0x[0-9a-f]{2,8})', text)
        hits.append((name[:-2], n, len(bits), text))

print('functions touching +0x438:', len(hits))
for addr, n, b, _ in sorted(hits, key=lambda h: -h[1])[:12]:
    print(f'  {addr}  mentions {n}  and-consts {b}')

# Which of them look like bomb code (they mention Entity_Bomb or 0x438 alongside 0x463)?
bomb = []
for addr, n, b, text in hits:
    if 'Entity_Bomb' in text or '0x463' in text:
        bomb.append((addr, n, text))
print('bomb-looking readers:', len(bomb))
for addr, n, text in bomb[:6]:
    print(f'  {addr} mentions {n}')

json.dump([{'function': a, 'mentions': n} for a, n, _, _ in sorted(hits, key=lambda h: h[0])],
          open(os.path.join('qa', 'event-items', 'bomb-flag-readers.json'), 'w', encoding='utf-8'), indent=1)
print('wrote qa/event-items/bomb-flag-readers.json')

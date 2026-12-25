# Locate the host function of every zodiac item by scanning the instruction corpus for a PUSH of its id.
import gzip, json, re, os, collections

BASE = r'F:\xuhuohua\isaac-re-analysis\native_full\instructions.jsonl.gz'
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ZODIAC = {299: 'Taurus', 300: 'Aries', 301: 'Cancer', 302: 'Leo', 303: 'Virgo', 304: 'Libra',
          305: 'Scorpio', 306: 'Sagittarius', 307: 'Capricorn', 308: 'Aquarius', 309: 'Pisces', 318: 'Gemini'}
PUSH = re.compile(r'PUSH 0x([0-9a-f]{1,4})$')

hosts = collections.defaultdict(list)
with gzip.open(BASE, 'rt', encoding='utf-8') as fh:
    for raw in fh:
        o = json.loads(raw)
        ins = o.get('instructions') or []
        if not ins:
            continue
        addr = ins[0].split()[0].lower()
        for line in ins:
            m = PUSH.search(line.strip())
            if not m:
                continue
            v = int(m.group(1), 16)
            if v in ZODIAC and addr not in hosts[v]:
                hosts[v].append(addr)

print(f'{"id":>4} {"name":<12} hosts')
for zid, name in ZODIAC.items():
    hs = hosts.get(zid, [])
    print(f'{zid:>4} {name:<12} {len(hs)}  {hs[:4]}')

out = os.path.join(ROOT, 'qa', 'event-items', 'zodiac-hosts-by-push.json')
json.dump({str(k): v for k, v in hosts.items()}, open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', os.path.normpath(out))

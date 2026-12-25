# Who calls 0x780560 (the bomb flag builder), and what do they do with the word it writes?
import gzip, json, re, os, sys, collections

BASE = r'F:\xuhuohua\isaac-re-analysis\native_full\instructions.jsonl.gz'
NATIVE = r'F:\xuhuohua\isaac-re-analysis\native_full'
TARGET = '780560'

callers = []
with gzip.open(BASE, 'rt', encoding='utf-8') as fh:
    for raw in fh:
        o = json.loads(raw)
        ins = o.get('instructions') or []
        if not ins:
            continue
        addr = ins[0].split()[0].lower()
        if addr == TARGET:
            continue
        if any(re.search(r'CALL (?:0x)?0*%s\b' % TARGET, line) for line in ins):
            callers.append(addr)

print('callers:', len(callers))
index = {}
for line in open(os.path.join(NATIVE, 'functions.jsonl'), encoding='utf-8'):
    try:
        j = json.loads(line)
    except json.JSONDecodeError:
        continue
    index[j['address'].lower()] = j

rows = []
for c in callers:
    j = index.get(c)
    pseudo = (j or {}).get('pseudocode') or ''
    path = os.path.join(NATIVE, pseudo) if pseudo else ''
    readable = bool(path) and os.path.exists(path)
    hits = []
    if readable:
        text = open(path, encoding='utf-8', errors='replace').read()
        if '0x780560' in text:
            hits = re.findall(r'0x780560', text)
    rows.append(dict(caller=c, body_bytes=(j or {}).get('body_bytes'), readable=readable,
                     calls=len(hits), decompile=(j or {}).get('decompile_complete')))
    print(f"  {c}  bytes {(j or {}).get('body_bytes')}  readable={readable}  mentions={len(hits)}")

json.dump(rows, open(os.path.join('qa', 'event-items', 'bomb-flag-callers.json'), 'w', encoding='utf-8'), indent=1)
print('wrote qa/event-items/bomb-flag-callers.json')

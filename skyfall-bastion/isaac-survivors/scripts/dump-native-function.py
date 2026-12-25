import gzip, json, sys
P = r'F:\xuhuohua\isaac-re-analysis\native_full\instructions.jsonl.gz'
want = sys.argv[1] if len(sys.argv) > 1 else '007cb6e0'
lo = sys.argv[2] if len(sys.argv) > 2 else None
hi = sys.argv[3] if len(sys.argv) > 3 else None
with gzip.open(P, 'rt', encoding='utf8') as f:
    for line in f:
        d = json.loads(line)
        if d.get('function') != want:
            continue
        for s in d['instructions']:
            a = s.strip().split(' ')[0]
            if lo and hi and not (lo <= a < hi):
                continue
            print(s.strip())
        break

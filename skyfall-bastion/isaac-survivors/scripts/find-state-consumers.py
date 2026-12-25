import glob, os

root = r'F:\xuhuohua\isaac-re-analysis\native_full\pseudocode'
for needle in ['"Step"', '"Target"', '"Stop"', '"poof02"', '"BloodStart"']:
    hits = []
    for path in glob.glob(os.path.join(root, '*.c')):
        text = open(path, encoding='utf-8', errors='replace').read()
        if needle in text:
            hits.append(os.path.basename(path))
    print(needle, len(hits), hits[:6])

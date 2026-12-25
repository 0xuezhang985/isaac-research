import glob, os
root = r'F:\xuhuohua\isaac-re-analysis\native_full\pseudocode'
for target in ('"WakeUp"', '"FloatChase"', '"Lay Egg"', '"Flush"'):
    hits = []
    for path in glob.glob(os.path.join(root, '*.c')):
        text = open(path, encoding='utf-8', errors='replace').read()
        if target in text:
            hits.append(os.path.basename(path))
    print(target, len(hits), hits[:6])

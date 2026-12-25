import glob, os
root = r'F:\xuhuohua\isaac-re-analysis\native_full\pseudocode'
hits = []
for path in glob.glob(os.path.join(root, '*.c')):
    text = open(path, encoding='utf-8', errors='replace').read()
    if '"Float"' in text and '"Chase"' in text:
        hits.append(os.path.basename(path))
print(len(hits), hits[:10])

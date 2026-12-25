import glob, os, re
root = r'F:\xuhuohua\isaac-re-analysis\native_full\pseudocode'
hits = []
for path in glob.glob(os.path.join(root, '*.c')):
    text = open(path, encoding='utf-8', errors='replace').read()
    found = [name for name in ('Eye Opened', 'Eye Open', 'ClosedEyes', 'CloseEyes', 'Eye Close') if '"' + name + '"' in text]
    if found:
        hits.append((os.path.basename(path), found))
print(len(hits))
for name, found in hits:
    print(name, found)

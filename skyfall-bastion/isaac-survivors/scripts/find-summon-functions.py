import glob, os

root = r'F:\xuhuohua\isaac-re-analysis\native_full\pseudocode'
needle = '"Summon"'
for path in glob.glob(os.path.join(root, '*.c')):
    text = open(path, encoding='utf-8', errors='replace').read()
    if needle in text:
        print('===', os.path.basename(path))
        for i, line in enumerate(text.split('\n'), 1):
            if needle in line or 'FUN_00428b20' in line:
                print(' ', i, line.strip()[:140])

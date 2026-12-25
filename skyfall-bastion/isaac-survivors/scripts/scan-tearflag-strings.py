# Scan the executable for TearFlag-ish strings; a name table would give bit names directly.
import re
PATH = r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe'
data = open(PATH, 'rb').read()
for needle in (b'TearFlag', b'TEARFLAG', b'trueSight', b'TEAR_'):
    hits = [m.start() for m in re.finditer(re.escape(needle), data)]
    print(needle.decode(), 'hits:', len(hits))
    for off in hits[:5]:
        s = data[off:off+64].split(b'\x00')[0]
        print('   ', hex(off), s.decode('latin1', 'replace'))

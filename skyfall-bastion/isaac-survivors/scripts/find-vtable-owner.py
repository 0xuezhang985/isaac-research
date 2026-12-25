# Find which vtable (and therefore which entity class) owns function 0x00468180, the ring-white-creep attack.
import struct, sys
sys.path.insert(0, r'F:\xuhuohua\isaac-re-analysis\python_deps')
import pefile
pe = pefile.PE(r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe', fast_load=True)
target = struct.pack('<I', 0x00468180)
hits = []
for section in pe.sections:
    data = section.get_data()
    name = section.Name.rstrip(b'\x00').decode('latin1')
    if name not in ('.rdata', '.data'):
        continue
    start = section.VirtualAddress + pe.OPTIONAL_HEADER.ImageBase
    idx = data.find(target)
    while idx >= 0:
        hits.append((name, start + idx))
        idx = data.find(target, idx + 1)
print('pointer hits:', len(hits))
for name, va in hits[:10]:
    print(f'  {name} at {hex(va)}')

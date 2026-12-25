# Read the 12-entry table that 0x7c7960 indexes, to confirm the values are collectible ids and which ones.
from pathlib import Path
import struct, sys
A = Path(r'F:\xuhuohua\isaac-re-analysis')
sys.path.insert(0, str(A / 'python_deps'))
import pefile
pe = pefile.PE(str(A / 'native_target/isaac-ng.exe'), fast_load=True)
va = 0x00b6bb10
data = pe.get_data(va - 0x400000, 12 * 4)
vals = struct.unpack('<12I', data)
print('table values:', vals)
xml = (A / 'resource_work/all_assets_by_pack/repentance/resources-dlc3/items.xml').read_text(encoding='utf-8', errors='replace')
import re
names = {}
for m in re.finditer(r'id="(\d+)"[^>]*name="#([A-Z0-9_]+)_NAME"', xml):
    names[int(m.group(1))] = m.group(2)
for v in vals:
    print(f'  {v}: {names.get(v, "?")}')
print('392:', names.get(392, '?'))

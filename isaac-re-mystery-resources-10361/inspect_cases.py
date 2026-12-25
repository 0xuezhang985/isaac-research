from pathlib import Path
import sys,contextlib,xml.etree.ElementTree as ET
N=Path(__file__).parent;sys.path.insert(0,str(N.parent/'isaac-re-familiar-rewards-10355'))
from inspect_native import asm,A
for start,size in [(0x6de620,0x9a0),(0x6dfa00,0x470),(0x44bfb0,0x50),(0x4a11c0,0x60),(0x6f8100,0x90)]:
 with (N/f'{start:x}.asm').open('x') as f,contextlib.redirect_stdout(f):asm(start,size)
e=ET.parse(A/'resource_work/all_assets_by_pack/repentance/resources-dlc3/entities2.xml')
for row in e.findall('entity'):
 if row.get('id')=='5' and row.get('variant') in ('10','30'):print(row.get('subtype'),row.get('anm2path'),[(x.tag,x.attrib) for x in row if 'snd' in x.tag])

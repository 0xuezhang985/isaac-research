"""Inventory-only for supporting files. Never reads data/, mods/ or savedatapath.txt."""
from pathlib import Path
import json, struct
from collections import Counter
from audit import hfile,dump,read
from dispatch import A,GAME

def imports(p):
    raw=p.read_bytes()
    if raw[:2]!=b'MZ':return None
    u32=lambda off:struct.unpack_from('<I',raw,off)[0]
    u16=lambda off:struct.unpack_from('<H',raw,off)[0]
    nt=u32(60);assert raw[nt:nt+4]==b'PE\0\0'
    opt=nt+24; sec=opt+u16(nt+20)
    ranges=[struct.unpack_from('<IIII',raw,sec+40*i+8) for i in range(u16(nt+6))]
    def offset(va):
        for _,rva,n,fo in ranges:
            if rva<=va<rva+n:return fo+va-rva
        raise ValueError(hex(va))
    di={0x10b:96,0x20b:112}[u16(opt)]
    rva=u32(opt+di+8)
    names=[]
    if rva:
        i=offset(rva)
        while any(raw[i:i+20]):
            j=offset(u32(i+12));names.append(raw[j:raw.index(0,j)].decode('ascii'));i+=20
    return names

root=Path(__file__).resolve().parent
prior={Path(e['path']).name:e['after_sha256'] for e in read(A/'resource_work/source-preservation.json')['archives']}
rows=[]
def add(p,kind):
    h=hfile(p); row=dict(path=p.relative_to(GAME).as_posix(),category=kind,bytes=p.stat().st_size,sha256=h)
    if p.suffix.lower() in ['.exe','.dll']:row['declaredImportDLLs']=imports(p)
    if kind=='resource-archive':row['sameAsHistoricalArchive']=h==prior[p.name] if p.name in prior else None
    rows.append(row)
for p in sorted(GAME.iterdir()):
    if p.is_file() and p.suffix.lower() in ['.exe','.dll']:
        add(p,'gameplay-executable' if p.name=='isaac-ng.exe' else 'bundled-dependency-or-helper')
for p in sorted((GAME/'resources').rglob('*')):
    if p.is_file():
        kind='resource-archive' if p.suffix.lower()=='.a' else 'shipped-lua-source' if p.suffix.lower()=='.lua' else 'resource-support'
        add(p,kind)
for p in sorted((GAME/'tools').rglob('*.exe')):add(p,'editor-tool-executable')
compare=Counter(str(r.get('sameAsHistoricalArchive')) for r in rows if r['category']=='resource-archive')
result=dict(target=str(GAME),categories=Counter(r['category'] for r in rows),archivesAgainstHistorical=compare,
  scope='Fresh decompilation targets main game PE. Dependency DLLs/helper EXEs, editor EXEs and resources here are an inventory, not decompiled dependency internals. PE imports exclude delayed/dynamic resolution. Saves, mods, Steam authentication/DRM behavior and editor data not examined.',files=rows)
dump(root/'installation-scope.json',result)
print(json.dumps({k:result[k] for k in ['categories','archivesAgainstHistorical']}))

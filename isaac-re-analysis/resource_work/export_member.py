"""Re-export one verified archive member into a new local analysis subdirectory."""
import argparse,json,hashlib
from pathlib import Path
from archive_inventory import WORK
from extract_arch import decode,safe_path

def main():
    ap=argparse.ArgumentParser(description=__doc__)
    ap.add_argument('--pack',required=True,help='Archive stem, e.g. repentance')
    ap.add_argument('--hash',required=True,help='16-digit member name hash')
    ap.add_argument('--output-dir',required=True,help='New relative directory under resource_work')
    args=ap.parse_args()
    destroot=safe_path(WORK,args.output_dir)
    invpath=WORK/'final-archive-inventory.json'
    if not invpath.exists():invpath=WORK/'resolved-archive-inventory.json'
    inv=json.loads(invpath.read_text(encoding='utf-8'))
    matches=[(p,e) for p in inv['packs'] if Path(p['path']).stem==args.pack
             for e in p['entries'] if e['name_hash'].lower()==args.hash.lower()]
    if len(matches)!=1:raise ValueError(f'expected one member, found {len(matches)}')
    p,e=matches[0]
    filename=e['names'][0] if len(e['names'])==1 else e['name_hash']+'.bin'
    target=safe_path(destroot,filename)
    if target.exists():raise FileExistsError(target)
    with Path(p['path']).open('rb') as f:data,consumed=decode(f,p,e)
    target.parent.mkdir(parents=True,exist_ok=True);target.write_bytes(data)
    print(json.dumps(dict(output=str(target),decoded_bytes=len(data),consumed_bytes=consumed,
                         checksum_verified=True,sha256=hashlib.sha256(data).hexdigest()),ensure_ascii=False))

if __name__=='__main__':main()

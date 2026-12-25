"""Decode/checksum every indexed member; no media bulk export."""
import json,time,hashlib
from pathlib import Path
from collections import Counter
from archive_inventory import WORK
from extract_arch import decode,safe_path

def kind(data):
    lead=data[:256].lstrip(b'\xef\xbb\xbf \t\r\n')
    if lead.startswith(b'STB1'):return 'stb1'
    if lead.startswith(b'<?xml') or lead.startswith((b'<items',b'<entities',b'<ItemPools',b'<players',b'<AnimatedActor')):return 'xml'
    if data.startswith(b'\x89PNG\r\n\x1a\n'):return 'png'
    if data.startswith(b'OggS'):return 'ogg'
    if data.startswith(b'RIFF'):return 'riff'
    return 'other'

def main():
    inv=json.loads((WORK/'resolved-archive-inventory.json').read_text(encoding='utf-8'))
    output=WORK/'all-member-verification.jsonl'
    if output.exists():raise FileExistsError(output)
    stats=[];start=time.monotonic();errors=[];count=0
    with output.open('w',encoding='utf-8') as log:
        for pack in inv['packs']:
            pname=Path(pack['path']).stem;success=0;failed=0;types=Counter();decoded=0
            with Path(pack['path']).open('rb') as f:
                for e in pack['entries']:
                    row=dict(pack=pname,index=e['index'],name_hash=e['name_hash'],names=e['names'])
                    try:
                        data,consumed=decode(f,pack,e);ftype=kind(data)
                        row.update(verified=True,decoded_bytes=len(data),consumed_bytes=consumed,
                                   checksum=e['checksum'],sha256=hashlib.sha256(data).hexdigest(),kind=ftype)
                        if not e['names'] and ftype in ('xml','stb1'):
                            target=safe_path(WORK/'unknown_typed'/pname,e['name_hash']+('.xml' if ftype=='xml' else '.stb'))
                            target.parent.mkdir(parents=True,exist_ok=True)
                            if target.exists():raise FileExistsError(target)
                            target.write_bytes(data);row['output']=str(target)
                        success+=1;decoded+=len(data);types[ftype]+=1
                    except Exception as exc:
                        row.update(verified=False,error=str(exc));failed+=1;errors.append(row)
                    log.write(json.dumps(row,ensure_ascii=False)+'\n');count+=1
            log.flush()
            summary=dict(pack=pname,verified=success,failed=failed,decoded_bytes=decoded,kinds=dict(types))
            stats.append(summary);print(json.dumps(summary),flush=True)
    result=dict(packs=stats,total_members=count,verified=sum(x['verified'] for x in stats),
                failed=len(errors),decoded_bytes=sum(x['decoded_bytes'] for x in stats),
                elapsed_seconds=round(time.monotonic()-start,3),errors=errors,
                limitation='Unknown names remain unknown; no runtime precedence is inferred.')
    (WORK/'all-member-summary.json').write_text(json.dumps(result,ensure_ascii=False,indent=2),encoding='utf-8')
    print('TOTAL',result['total_members'],'VERIFIED',result['verified'],'FAILED',result['failed'],flush=True)

if __name__=='__main__':main()

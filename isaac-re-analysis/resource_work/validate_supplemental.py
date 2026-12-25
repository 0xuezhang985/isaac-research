"""Validate XML-shaped unknown-name payloads exported during the all-member pass."""
import json,hashlib,re
import xml.etree.ElementTree as ET
from pathlib import Path
from archive_inventory import WORK
from analyze_xml_fragments import parse_fragment

def main():
    rows=[]
    for p in sorted((WORK/'unknown_typed').glob('*/*.xml')):
        b=p.read_bytes();row=dict(path=str(p),pack=p.parent.name,name_hash=p.stem,
                                 sha256=hashlib.sha256(b).hexdigest(),bytes=len(b))
        try:
            if re.search(br'<!\s*(DOCTYPE|ENTITY)\b',b,re.I):raise ValueError('DTD/entity forbidden')
            r=ET.fromstring(b);row.update(strict_valid=True,root=r.tag,
                     animations=len(r.findall('.//Animation')),frames=len(r.findall('.//Frame')))
        except (ET.ParseError,ValueError) as exc:
            row.update(strict_valid=False,error=str(exc))
            try:
                r=parse_fragment(b);row['fragment_roots']=[x.tag for x in r]
            except (ET.ParseError,ValueError) as inner:row['fragment_error']=str(inner)
        rows.append(row);print(row)
    summary=dict(count=len(rows),strict_valid=sum(r['strict_valid'] for r in rows),
                 animations=sum(r.get('animations',0) for r in rows),
                 frames=sum(r.get('frames',0) for r in rows))
    (WORK/'supplemental-resource-validation.json').write_text(json.dumps(dict(summary=summary,records=rows),ensure_ascii=False,indent=2),encoding='utf-8')
    print('SUMMARY',summary)

if __name__=='__main__':main()

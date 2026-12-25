"""Classify non-standard shipped XML without changing the recovered bytes."""
import json,re,hashlib
from pathlib import Path
import xml.etree.ElementTree as ET
from archive_inventory import WORK

def parse_fragment(data):
    # Never expand document type/entity definitions or load external resources.
    if re.search(br'<!\s*(DOCTYPE|ENTITY)\b',data,re.I):raise ValueError('DTD/entity definitions forbidden')
    data=data.removeprefix(b'\xef\xbb\xbf')
    data=re.sub(br'^\s*<\?xml\b[^?]*\?>',b'',data,count=1)
    return ET.fromstring(b'<analysis_fragments>'+data+b'</analysis_fragments>')

def main():
    validation=json.loads((WORK/'resource-validation.json').read_text(encoding='utf-8'))
    rows=[]
    for entry in validation['errors']:
        p=Path(entry['output']);raw=p.read_bytes()
        row=dict(pack=entry['pack'],name=entry['name'],output=str(p),sha256=hashlib.sha256(raw).hexdigest(),
                 strict_error=entry['error'],original_modified=False)
        try:
            parsed=parse_fragment(raw)
            row.update(classification='multiple top-level XML elements',
                       fragment_roots=[child.tag for child in parsed],
                       fragment_child_counts=[len(child) for child in parsed])
        except Exception as exc:
            row.update(classification='still not well-formed after fragment wrapping',fragment_error=str(exc))
            if p.name=='bosspools.xml':
                row['observed_issue']='Final line closes pool instead of opening root bosspools; no repair applied.'
            elif p.name=='locusts.xml':
                row['observed_issue']='Literal ampersands in attributes, e.g. gfx and color line 49; no repair applied.'
        rows.append(row)
    for malicious in (b'<!DOCTYPE x [<!ENTITY x "bad">]><x>&x;</x>', b'<!DOCTYPE x SYSTEM "file:///outside"><x/>'):
        try:parse_fragment(malicious)
        except ValueError:pass
        else:raise AssertionError('DTD rejection test failed')
    result=dict(records=rows,fragment_wrapping_success=sum('fragment_roots' in r for r in rows),
                unresolved=sum('fragment_error' in r for r in rows),dtd_rejection_tests=2,
                limitations=['Synthetic wrapper is analysis only, not proof of runtime parser behavior.',
                             'No original file bytes were repaired or normalized.'])
    (WORK/'xml-fragment-analysis.json').write_text(json.dumps(result,ensure_ascii=False,indent=2),encoding='utf-8')
    print(json.dumps({k:v for k,v in result.items() if k!='records'}))
    for r in rows:print(r['pack'],r['name'],r['classification'])

if __name__=='__main__':main()

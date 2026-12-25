"""Resolve bounded filename candidates against actual archive double hashes."""
import json,posixpath,re
from pathlib import Path
import xml.etree.ElementTree as ET
from archive_inventory import WORK,ROOT,namehash

def main():
    inv=json.loads((WORK/'resolved-archive-inventory.json').read_text(encoding='utf-8'))
    unknown={e['name_hash'] for p in inv['packs'] for e in p['entries'] if not e['names']}
    matches={};candidate_count=0
    def candidate(path,basis):
        nonlocal candidate_count
        path=posixpath.normpath(path.replace('\\','/'))
        if path.startswith('../') or path.startswith('/') or ':' in path:return
        candidate_count+=1;h=f'{namehash(path):016x}'
        if h in unknown:
            if h not in matches:matches[h]=dict(name=path,name_hash=h,basis=basis)
            elif matches[h]['name'].lower()!=path.lower():raise ValueError(('name hash collision',h,path,matches[h]))
    for row in json.loads((WORK/'additional-name-candidates.json').read_text(encoding='utf-8')):
        candidate(row['name'],row['basis'])
    namespaces={name.split('/')[0] for p in inv['packs'] for e in p['entries'] for name in e['names']}
    for name in (ROOT/'tools/ResourceExtractor/filelist.txt').read_text(encoding='utf-8-sig').splitlines():
        if name.startswith('resources/'):
            for prefix in namespaces:
                candidate(prefix+'/'+name[len('resources/'):],dict(rule='known namespace substitution',source_name=name,namespace=prefix))
        if name.endswith('.stb'):
            stripped=re.sub(r'/\d+[. _]+([^/]+)$',r'/\1',name)
            if stripped!=name:candidate(stripped,dict(rule='legacy room basename candidate',source_name=name))
    v=json.loads((WORK/'resource-validation.json').read_text(encoding='utf-8'))
    for r in v['records']:
        if r['kind'] not in ('xml','anm2'):continue
        root=ET.parse(r['output']).getroot();name=r['name'];prefix=name.split('/')[0];folder=posixpath.dirname(name)
        roots={prefix,prefix+'/gfx',folder}
        for k,value in root.attrib.items():
            if 'root' in k.lower() and isinstance(value,str):roots.add(posixpath.join(prefix,value))
        for elem in root.iter():
            for key,value in elem.attrib.items():
                if not re.search(r'\.(png|anm2|wav|ogg|fs|vs|xml|stb|fnt)$',value,re.I):continue
                basis=dict(source=r['output'],element=elem.tag,attribute=key,value=value)
                candidate(value,basis)
                for base in roots:candidate(posixpath.join(base,value),basis)
    for p in inv['packs']:
        for e in p['entries']:
            if not e['names'] and e['name_hash'] in matches:
                e['names']=[matches[e['name_hash']]['name']];e['additional_name_evidence']=matches[e['name_hash']]['basis']
        p['known_names']=sum(bool(e['names']) for e in p['entries'])
    inv['name_resolution']='Shipped names; resources-dlc3 prefix substitution; retained hash-matching reference candidates'
    (WORK/'final-archive-inventory.json').write_text(json.dumps(inv,ensure_ascii=False,indent=2),encoding='utf-8')
    report=dict(candidates_tested=candidate_count,additional_hash_matches=len(matches),matches=list(matches.values()),
                total_named=sum(p['known_names'] for p in inv['packs']),
                remaining_unknown=sum(p['member_count']-p['known_names'] for p in inv['packs']),
                limitation='Hash candidate agreement establishes candidate identity, not runtime reference resolution.')
    (WORK/'additional-name-resolution.json').write_text(json.dumps(report,ensure_ascii=False,indent=2),encoding='utf-8')
    for p in inv['packs']:print(Path(p['path']).name,'named',p['known_names'],'unknown',p['member_count']-p['known_names'])
    print('additional names',len(matches),'candidate checks',candidate_count,'total named',report['total_named'])

if __name__=='__main__':main()

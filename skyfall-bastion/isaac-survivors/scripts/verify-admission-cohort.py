"""Verify an admitted collectible cohort against local shipped XML, strings and exact icon bytes; no writes."""
import argparse, hashlib, json, xml.etree.ElementTree as ET
from pathlib import Path
ROOT=Path(__file__).resolve().parents[1]
def check(source, ids):
    roots=[source/p for p in ('repentance/resources-dlc3','afterbirthp/resources-dlc2','afterbirth/resources-dlc1','afterbirthp/resources','afterbirth/resources','graphics/resources')]
    def lookup(rel):
        try: return next(p/rel for p in roots if (p/rel).is_file())
        except StopIteration: raise FileNotFoundError(rel) from None
    def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
    data=json.loads((ROOT/'assets/data.json').read_bytes())
    manifest=json.loads((ROOT/'assets/SOURCE-MANIFEST.json').read_bytes())
    asset_by_output={m['output']:m for m in manifest['files']}
    config=lookup('items.xml');pools=lookup('itempools.xml')
    dic=next(p/'stringtable.sta' for p in roots[3:] if (p/'stringtable.sta').is_file())
    poolxml=ET.parse(pools).getroot();strings=ET.parse(dic).getroot()
    columns={l.get('name'):int(l.get('index'))-1 for l in strings.iter('language')}
    labels={k.get('name'):[v.text or '' for v in k.findall('string')] for k in strings.iter('key')}
    def localize(key):return [labels[key.lstrip('#')][columns[lang]] for lang in ('English','Chinese (Simple)')]
    items={int(e.get('id')):e for e in ET.parse(config).getroot() if e.tag in ('active','passive','familiar')}
    results=[]
    for i in ids:
        x=items[i];live=[e for e in data['items'] if e['id']==i];assert len(live)==1,(i,'runtime item')
        r=live[0];assert (r['method'],r['sourceName'],r['name'],r['quote'])==(x.tag,x.get('name'),localize(x.get('name')),localize(x.get('description'))),(i,'source identity')
        icon=lookup('gfx/items/collectibles/'+x.get('gfx'));m=asset_by_output[r['icon']]
        assert icon.relative_to(source).as_posix()==m['source'] and sha(icon)==m['sha256']==sha(ROOT/r['icon']),(i,'icon provenance')
        expected={};actual={}
        for pool in poolxml:
            name=pool.get('Name')
            if name not in data['pools']: continue
            for e in pool:
                if e.get('Id')!=str(i):continue
                expected.setdefault(name,[]).append(tuple(float(e.get(k)) for k in ('Weight','DecreaseBy','RemoveOn')))
        for name,rows in data['pools'].items():
            for row in rows:
                if row['id']==i:actual.setdefault(name,[]).append(tuple(row[k] for k in ('weight','decrease','remove')))
        assert expected and expected==actual,(i,'pool rows',expected,actual)
        results.append(dict(id=i,name=r['name'],iconSHA256=m['sha256'],pools=expected))
    return dict(rows=results,xmlSHA256=sha(config),poolsSHA256=sha(pools),stringsSHA256=sha(dic))
if __name__=='__main__':
    parser=argparse.ArgumentParser(description=__doc__);parser.add_argument('ids',nargs='+',type=int)
    parser.add_argument('--source',type=Path,default=Path('F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack'))
    args=parser.parse_args()
    if len(set(args.ids))!=len(args.ids):parser.error('duplicate collectible id')
    print(json.dumps(check(args.source,args.ids),ensure_ascii=False,indent=2))

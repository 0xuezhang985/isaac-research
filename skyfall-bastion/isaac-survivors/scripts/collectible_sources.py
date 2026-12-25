"""Build only admitted collectibles from original XML; runtime IDs are the sole allow-list."""
from pathlib import Path
import json,subprocess,xml.etree.ElementTree as ET

def build(root,source,icon):
    wanted=set(json.loads(subprocess.check_output(['node','--input-type=module','-e',
        "import {ITEMS} from './content.js';console.log(JSON.stringify(Object.keys(ITEMS).map(Number)))"],cwd=root)))
    packs=[source/p for p in ('repentance/resources-dlc3','afterbirthp/resources-dlc2','afterbirth/resources-dlc1','afterbirthp/resources','afterbirth/resources','graphics/resources')]
    def lookup(rel):
        try:return next(p/rel for p in packs if (p/rel).is_file())
        except StopIteration:raise FileNotFoundError(rel) from None
    items_xml=lookup('items.xml');pools_xml=lookup('itempools.xml');strings_file=next(p/'stringtable.sta' for p in packs[3:] if (p/'stringtable.sta').is_file())
    st=ET.parse(strings_file).getroot();langs={l.get('name'):int(l.get('index'))-1 for l in st.iter('language')}
    strings={x.get('name'):[v.text or '' for v in x.findall('string')] for x in st.iter('key')}
    def loc(k):return [strings[k.lstrip('#')][langs[l]] for l in ('English','Chinese (Simple)')]
    nodes={int(x.get('id')):x for x in ET.parse(items_xml).getroot() if x.tag in ('passive','active','familiar') and x.get('id')}
    items=[]
    for i in sorted(wanted):
        x=nodes[i];items.append(dict(id=i,sourceName=x.get('name'),name=loc(x.get('name')),quote=loc(x.get('description')),method=x.tag,cache=(x.get('cache') or '').split(),icon=icon(lookup('gfx/items/collectibles/'+x.get('gfx')))))
    pools={pool.get('Name'):[dict(id=int(x.get('Id')),weight=float(x.get('Weight','1')),decrease=float(x.get('DecreaseBy','.5')),remove=float(x.get('RemoveOn','.1'))) for x in pool if x.get('Id') and int(x.get('Id')) in wanted] for pool in ET.parse(pools_xml).getroot()}
    return items,pools,items_xml,pools_xml,strings_file

def box_eligible_familiars(items,metadata):
    tags={int(n.get('id')):n.get('tags','').split() for n in ET.parse(metadata).getroot() if n.tag=='item' and n.get('id')}
    return sorted(r['id'] for r in items if r['method']=='familiar' and r['id'] not in (43,61,235) and 'uniquefamiliar' not in tags[r['id']])

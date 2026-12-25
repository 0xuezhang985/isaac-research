"""Read-only source import. All 97 card/rune identities remain in the catalogue.
Runtime support is separate; unsupported entries must never become fake effects.
"""
from pathlib import Path
import importlib.util, json, xml.etree.ElementTree as ET
ROOT = Path(__file__).resolve().parents[1]
spec = importlib.util.spec_from_file_location('asset_import', ROOT/'scripts/import-assets.py')
imp = importlib.util.module_from_spec(spec); spec.loader.exec_module(imp)
source = imp.SOURCE/'repentance/resources-dlc3/pocketitems.xml'
strings = imp.resolve('stringtable.sta'); table = ET.parse(strings).getroot()
columns = {x.get('name'):int(x.get('index'))-1 for x in table.iter('language')}
texts = {x.get('name'):[s.text or '' for s in x.findall('string')] for x in table.iter('key')}
def localized(key):
    row = texts[key.lstrip('#')]
    return [row[columns['English']],row[columns['Chinese (Simple)']]]
data = json.loads((ROOT/'assets/data.json').read_bytes())
manifest = json.loads((ROOT/'assets/SOURCE-MANIFEST.json').read_bytes())
definitions = {'cardFronts':'ui/ui_cardspills.anm2','pickupSuitCard':'005.302_suit card.anm2',
    'pickupRune1':'005.303_rune1.anm2','pickupRune2':'005.304_rune2.anm2','pickupCreditCard':'005.310_credit card.anm2'}
proof = {'sources':[{'path':str(p),'sha256':imp.sha(p)} for p in [source,strings]],'actors':{}}
for key,relative in definitions.items():
    a = imp.actor(relative); data['actors'][key] = a
    proof['actors'][key] = {'source':a['source'],'sha256':a['sha256'],'animations':a['animations']}
fronts = list(data['actors']['cardFronts']['animations'])
rows = {}
for node in ET.parse(source).getroot():
    if node.tag not in ('card','rune') or node.get('id')=='0': continue
    id = int(node.get('id')); names = localized(node.get('name'))
    rows[id] = {'id':id,'names':names,'quote':localized(node.get('description')),'type':node.get('type',node.tag),
        'pickup':int(node.get('pickup')),'front':id}
assert set(rows)==set(range(1,98))
(ROOT/'card-catalog.js').write_text('// Generated from shipped pocketitems.xml and stringtable.sta; identity is NOT runtime support.\nexport const CARD_CATALOG=Object.freeze('+json.dumps(rows,ensure_ascii=False,separators=(',',':'))+');\n',encoding='utf-8')
existing = {x['source']:x for x in manifest['files']}; existing.update(imp.RECORDS); manifest['files']=list(existing.values())
(ROOT/'assets/data.json').write_text(json.dumps(data,ensure_ascii=False,separators=(',',':')),encoding='utf-8')
manifest['data_sha256']=imp.sha(ROOT/'assets/data.json')
(ROOT/'assets/SOURCE-MANIFEST.json').write_text(json.dumps(manifest,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
proof['sheets']=list(imp.RECORDS.values());proof['count']=len(rows)
q=ROOT/'qa/cards-1038';q.mkdir(exist_ok=True)
(q/'asset-provenance.json').write_text(json.dumps(proof,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
print(json.dumps({'catalogue':len(rows),'newActors':len(definitions),'actors':len(data['actors'])}))

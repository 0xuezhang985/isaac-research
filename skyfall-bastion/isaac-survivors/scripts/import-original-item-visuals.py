"""Import selected shipped ANM2 timelines without editing any source resources.

This proves asset identity, NOT complete native behavior or resource mount order.
Native investigation output is kept separately in isaac-re-effects-20261024.
"""
from pathlib import Path
import hashlib, importlib.util, json, xml.etree.ElementTree as ET

ROOT = Path(__file__).resolve().parents[1]
spec = importlib.util.spec_from_file_location('asset_import', ROOT/'scripts/import-assets.py')
imp = importlib.util.module_from_spec(spec)
spec.loader.exec_module(imp)
DEFINITIONS = {
    'pickupHalfHeart': '005.012_heart (half).anm2',
    'pickupSoulHeart': '005.013_heart (soul).anm2',
    'pickupHalfSoulHeart': '005.018_heart (halfsoul).anm2',
    'pickupBlackHeart': '005.016_black heart.anm2',
    'pickupKey': '005.031_key.anm2',
    'pickupBomb': '005.041_bomb.anm2',
    'pickupBattery': '005.090_littlebattery.anm2',
    'pickupPill': '005.071_pill blue-blue.anm2',
    'pickupCard': '005.301_tarot card.anm2',
    'itemBlueFlame': '1000.010_blue flame.anm2',
    'itemFart': '1000.034_fart.anm2',
    'itemSkyBeam': '1000.019_crack the sky.anm2',
    'itemMissileTarget': '1000.030_dr. fetus target.anm2',
    'pupulaTear': '002.014_pupula tear.anm2',
    'razorTear': '002.028_razor tear.anm2',
    'iceTear': '002.041_ice tear.anm2',
}

def main():
    data = json.loads((ROOT/'assets/data.json').read_bytes())
    manifest = json.loads((ROOT/'assets/SOURCE-MANIFEST.json').read_bytes())
    proof = {'scope': 'Original asset/timeline identity; native lifecycle remains partial.',
             'selection': [str(p) for p in imp.ROOTS], 'actors': {}}
    for key, path in DEFINITIONS.items():
        a = imp.actor(path)
        source = imp.SOURCE/a['source']
        tree = ET.parse(source).getroot()
        a['defaultAnimation'] = tree.find('Animations').get('DefaultAnimation')
        # Preserve original event IDs, frame delays, all layers, and sheet bytes.
        data['actors'][key] = a
        proof['actors'][key] = {'source': a['source'], 'sha256': a['sha256'],
            'fps': a['fps'], 'defaultAnimation': a['defaultAnimation'],
            'animations': {n: {'frames': v['length'], 'loop': v['loop'],
                               'events': v['events']} for n, v in a['animations'].items()}}
    for key in ['heart', 'tear', 'creepRed', 'acidCreep', 'creepWhite']:
        a = data['actors'][key]
        assert imp.sha(imp.SOURCE/a['source']) == a['sha256']
    existing = {x['source']: x for x in manifest['files']}
    existing.update(imp.RECORDS)
    manifest['files'] = list(existing.values())
    (ROOT/'assets/data.json').write_text(json.dumps(data,ensure_ascii=False,separators=(',',':')),encoding='utf-8')
    manifest['data_sha256'] = imp.sha(ROOT/'assets/data.json')
    (ROOT/'assets/SOURCE-MANIFEST.json').write_text(json.dumps(manifest,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
    proof['sheets'] = list(imp.RECORDS.values())
    out = ROOT/'qa/native-effects-1037/asset-provenance.json'
    out.parent.mkdir(exist_ok=True)
    out.write_text(json.dumps(proof,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
    print(json.dumps({'actorsAdded':len(DEFINITIONS),'actorsTotal':len(data['actors']),
                      'sheets':len(imp.RECORDS),'proof':str(out)}))

if __name__ == '__main__':
    main()

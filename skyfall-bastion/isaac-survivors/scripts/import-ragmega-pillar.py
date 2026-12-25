"""Reproducible metadata-only 409:2 alias; source tree and PNGs stay read-only."""
import argparse
import copy
import hashlib
import json
from pathlib import Path
import xml.etree.ElementTree as ET

ROOT = Path(__file__).resolve().parents[1]
SOURCE = Path('F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack')
XML = SOURCE / 'afterbirthp/resources/entities2.xml'
XML_SHA = 'af567aca87437feafe8d2dcd7661b92e577f2579fd71fbde490c9042931f292b'
ANM_SHA = 'd989ff9433f347b97108224563c180867b599bdad6d4714ca23cb76b3d0458c9'


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument('--write', action='store_true')
    args = parser.parse_args()
    assert hashlib.sha256(XML.read_bytes()).hexdigest() == XML_SHA
    matches = [e for e in ET.parse(XML).getroot() if e.get('id') == '409' and e.get('variant') == '2']
    assert len(matches) == 1
    record = matches[0].attrib
    path = ROOT / 'assets/data.json'
    data = json.loads(path.read_text(encoding='utf-8'))
    actor = copy.deepcopy(data['actors']['ragmega'])
    assert actor['sha256'] == ANM_SHA
    assert hashlib.sha256((SOURCE / actor['source']).read_bytes()).hexdigest() == ANM_SHA
    assert record['anm2path'].lower() == Path(actor['source']).name.lower()
    actor['entity'] = {k: record[k] for k in ['id', 'variant', 'name']}
    for key in ['baseHP', 'boss', 'collisionRadius', 'collisionDamage', 'collisionMass', 'friction', 'shadowSize']:
        actor['entity'][key] = float(record[key])
    if args.write:
        data['actors']['ragmegaPillar'] = actor
        path.write_text(json.dumps(data, ensure_ascii=False, separators=(',', ':')) + '\n', encoding='utf-8')
        manifest_path = ROOT / 'assets/SOURCE-MANIFEST.json'
        manifest = json.loads(manifest_path.read_text(encoding='utf-8'))
        manifest['data_sha256'] = hashlib.sha256(path.read_bytes()).hexdigest()
        manifest_path.write_text(json.dumps(manifest, ensure_ascii=False, indent=2) + '\n', encoding='utf-8')
    assert data['actors'].get('ragmegaPillar') == actor, 'Metadata drift; inspect source before regenerating'
    print(json.dumps({'actor': 'ragmegaPillar', 'sourceXmlSha256': XML_SHA, 'anm2Sha256': ANM_SHA,
                      'metadataMatches': True, 'newTextureFiles': [], 'write': args.write}))


if __name__ == '__main__':
    main()

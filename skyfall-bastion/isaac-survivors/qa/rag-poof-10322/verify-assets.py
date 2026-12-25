"""Read-only source comparison; write only this unit's QA report."""
from pathlib import Path
import json, hashlib, struct, xml.etree.ElementTree as ET

R = Path(__file__).resolve().parents[2]
Q = Path(__file__).resolve().parent
S = Path('F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack')
def read(p): return json.loads(p.read_bytes())
def digest(b): return hashlib.sha256(b).hexdigest()
def sha(p): return digest(p.read_bytes())
def value(s):
    if s.lower() in ('true', 'false'): return s.lower() == 'true'
    try: return float(s)
    except ValueError: return s

baseline = read(Q/'baseline.json')['sources']
manifest = read(R/'assets/SOURCE-MANIFEST.json')
proof = read(Q/'asset-provenance.json')
data = read(R/'assets/data.json')
failures = []
for row in manifest['files']:
    for path in (R/row['output'], S/row['source']):
        if sha(path) != row['sha256'] or path.stat().st_size != row['bytes']:
            failures.append(str(path))
assert not failures, failures
frame_count = 0
padding = []
for row in proof['actors']:
    source = S/row['source']
    assert sha(source) == row['sha256']
    actor = data['actors'][row['key']]
    xml = ET.parse(source)
    for an in xml.findall('.//Animation'):
        imported = actor['animations'][an.attrib['Name']]
        assert imported['length'] == int(an.attrib['FrameNum'])
        assert imported['loop'] == (an.attrib['Loop'].lower() == 'true')
        for layer in an.findall('LayerAnimations/LayerAnimation'):
            target = next(l for l in imported['layers'] if str(l['id']) == layer.attrib['LayerId'])
            original = [{k:value(v) for k,v in f.attrib.items()} for f in layer.findall('Frame')]
            assert original == target['frames'], (row['key'], an.attrib['Name'], layer.attrib['LayerId'])
            frame_count += len(original)
            sheet = actor['sheets'][str(actor['layers'][str(target['id'])]['SpritesheetId'])]
            width,height = struct.unpack('>II', (R/sheet).read_bytes()[16:24])
            for index,f in enumerate(original):
                if f.get('Visible',True) and f.get('Width',0) and f.get('Height',0):
                    if not (f['XCrop'] >= 0 and f['YCrop'] >= 0 and f['XCrop']+f['Width'] <= width and f['YCrop']+f['Height'] <= height):
                        assert row['key'] == 'bombExplosion' and an.attrib['Name'] == 'Explosion'
                        assert str(target['id']) in ('1','2') and (width,height) == (384,384)
                        assert [f[k] for k in ('XCrop','YCrop','Width','Height')] == [304,300,81,86]
                        padding.append({'actor':row['key'],'animation':an.attrib['Name'],'layer':target['id'],'index':index,'frame':f,'sourceSha256':row['sha256']})
assert len(padding) == 4
added = {r['source'] for r in proof['sheets']}
assert len(added) == 4
old_manifest = {**manifest, 'files':[r for r in manifest['files'] if r['source'] not in added], 'data_sha256':baseline['assets/data.json']}
assert len(old_manifest['files']) == 708
prior_manifest = (json.dumps(old_manifest,ensure_ascii=False,indent=2)+'\n').replace('\n','\r\n').encode('utf8')
assert digest(prior_manifest) == baseline['assets/SOURCE-MANIFEST.json']
old_data = {**data, 'actors':{k:v for k,v in data['actors'].items() if k not in {'bombExplosion','ragPoof'}}}
prior_data = json.dumps(old_data,ensure_ascii=False,separators=(',',':')).encode('utf8')+b'\r\n'
assert digest(prior_data) == baseline['assets/data.json']
report = {'filesChecked':len(manifest['files']),'originalFilesChecked':len(manifest['files']),
    'mismatches':failures,'newTextures':proof['sheets'],'dataSha256':sha(R/'assets/data.json'),
    'originalAnm2':proof['actors'],'originalLayerFramesCompared':frame_count,'originalPaddingRecords':padding,
    'priorFilesUnchanged':708,'priorManifestExactlyReconstructed':True,'priorDataExactlyReconstructed':True,
    'packPriorityNotAccepted':True,'reconstructionFormat':{'ensureAscii':False,'manifestCrLf':True,'dataTerminalCrLf':True}}
(Q/'asset-integrity.json').write_text(json.dumps(report,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
print(json.dumps({k:v for k,v in report.items() if k not in ('newTextures','originalAnm2','originalPaddingRecords')}))

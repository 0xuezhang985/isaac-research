"""Read-only producer/consumer evidence; does not execute or patch PlayerConfig."""
from pathlib import Path
import gzip,hashlib,json,xml.etree.ElementTree as ET
import pefile
R=Path(__file__).resolve().parents[1];A=Path(r'F:\xuhuohua\isaac-re-analysis');O=R/'qa/native-player-animation-start/skin-source'
O.mkdir(exist_ok=True)
def sha(p):return hashlib.sha256(Path(p).read_bytes()).hexdigest()
def save(name,v):(O/name).write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
target=A/'native_target/isaac-ng.exe';assert sha(target)=='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
pe=pefile.PE(str(target));base=pe.OPTIONAL_HEADER.ImageBase
names={0xb66ef4:'skin',0xb66f40:'root'}
for address,value in names.items():assert pe.get_data(address-base,len(value)+1)==value.encode()+b'\0'
wanted={'006998d0','00694490','00421680','007bebb0','00952df0'};spans=[]
with gzip.open(A/'native_full/instructions.jsonl.gz','rt',encoding='utf8') as stream:
 for line in stream:
  row=json.loads(line)
  if row['function'] not in wanted:continue
  for instruction in row['instructions']:
   address,encoded,assembly=instruction.split(None,2);raw=bytes.fromhex(encoded)
   assert pe.get_data(int(address,16)-base,len(raw))==raw
   spans.append(dict(function=row['function'],address='0x'+address,hex=encoded,assembly=assembly))
assert {s['function'] for s in spans}==wanted
save('native-instructions.json',spans)
by={int(s['address'],16):s for s in spans}
assert by[0x699bca]['assembly']=='CALL 0x00694490'
assert by[0x699d34]['assembly']=='CALL 0x00421680'
# Constructor target [EBP-0x10208]; joined string destination [EBP-0x101ec].
assert by[0x699bc4]['hex']=='8d8df8fdfeff'
assert by[0x699d52]['hex']=='0f118514fefeff'
assert 0xfffefe14-0xfffefdf8==0x1c
assets=A/'resource_work/all_assets_by_pack';candidates=[]
for pack,resource in [('afterbirthp','resources'),('repentance','resources-dlc3')]:
 p=assets/pack/resource/'players.xml';tree=ET.parse(p).getroot();player=next(x for x in tree if x.get('id')=='0')
 joined=tree.get('root')+player.get('skin');matches=[]
 for bundle in sorted(assets.iterdir()):
  if not bundle.is_dir():continue
  for root in sorted(bundle.iterdir()):
   if not root.is_dir():continue
   png=root/joined
   if png.is_file():matches.append(dict(path=str(png),bytes=png.stat().st_size,sha256=sha(png)))
 assert len(matches)==2
 candidates.append(dict(path=str(p),sha256=sha(p),root=tree.get('root'),skin=player.get('skin'),joined=joined,existingPngCandidates=matches))
sources=[A/'native_full/pseudocode'/(f+'.c') for f in sorted(wanted)]
save('result.json',dict(passed=True,evidenceKind='static-producer-consumer',target=str(target),peSha256=sha(target),
 literalNames={hex(a):v for a,v in names.items()},nativeInstructions=len(spans),
 playerConfigConstructor='0x694490',playerConfigLoader='0x6998d0',skinConsumer='0x7bebb0',stringConcatenation='0x421680',
 constructorLocalStackOffset=-0x10208,joinedStringLocalStackOffset=-0x101ec,skinOffset=0x1c,stringLengthOffset=0x2c,
 sourceCandidates=candidates,sourceFiles=[dict(path=str(p),sha256=sha(p)) for p in sources],
 configLoaderExecuted=False,configTableAssignmentExecuted=False,livePlayerConfigModified=False,mountPriorityVerified=False,
 limits=['Static instructions identify root+skin into the temporary config at +0x1c; not an executed full XML loader or table replacement',
 'Both matching PNG sources remain candidates; presence or equal hashes do not establish native mount priority',
 'Live Init stays before 0x7bebb0; its empty prepared skin string must not be treated as a natural default']))
print(json.dumps(dict(instructions=len(spans),xmlCandidates=len(candidates),pngCandidates=candidates[0]['existingPngCandidates'],executed=False)))

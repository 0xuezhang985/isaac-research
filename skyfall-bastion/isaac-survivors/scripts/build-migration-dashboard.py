"""Build the local migration register from read-only source metadata and current wiring.
Never changes accepted milestones or marks gameplay complete from metadata.
"""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,struct,subprocess,sys,xml.etree.ElementTree as ET
R=Path(__file__).resolve().parents[1];O=R/'migration';Q=R/'qa/migration-dashboard'
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def load(p):return json.loads(p.read_text(encoding='utf8'))
def save(p,data):p.write_text(json.dumps(data,ensure_ascii=False,separators=(',',':'))+'\n',encoding='utf8')
def title(s):return s.removeprefix('#').removesuffix('_NAME').replace('_',' ').title() if s.startswith('#') else s
def main():
 O.mkdir(exist_ok=True);Q.mkdir(exist_ok=True)
 result=subprocess.run([sys.executable,str(R/'scripts/audit-migration.py'),'--json',str(Q/'current-coverage.json'),'--markdown',str(Q/'current-coverage.md')],capture_output=True,encoding='utf8',check=True)
 audit=load(Q/'current-coverage.json');source=Path(audit['sourceRoot']);base=source/audit['selectedMetadataBaseline'];progress=load(R/'migration-progress.json')
 sources={};tasks=[]
 def src(p):
  key=p.relative_to(source).as_posix();sources[key]=dict(path=str(p),sha256=sha(p));return key
 def add(cat,key,name,kind,raw,file,partial=False,note=None):
  tasks.append(dict(id=f'{cat}:{key}',category=cat,title=[title(name),title(name)],kind=kind,source=file,record=key,state='partial' if partial else 'todo',raw=raw,checked=['source'],note=note or ['Source record only; full behavior is not implemented.','仅完成来源登记；完整行为尚未实现。']))
 catalog=audit['catalog'];cov=audit['coverage']
 characters={str(i) for row in cov['characters'] for i in row['nativeIds']};items={str(x) for x in cov['itemCatalogIds']};entities={m['entityKey'] for row in cov['enemies'] for m in row['matches']}
 for group,filename in [('players','players.xml'),('items','items.xml'),('entities','entities2.xml'),('bossRoster','bossportraits.xml'),('pocketItems','pocketitems.xml'),('itemPools','itempools.xml'),('stages','stages.xml')]:
  file=src(base/filename)
  for i,row0 in enumerate(catalog[group]):
   row={k:v for k,v in row0.items() if k not in ['inDemo','classification']};kind=row['tag'];partial=False
   if group=='players':cat='characters';partial=row['id'] in characters
   elif group=='items':cat={'passive':'passives','active':'actives','familiar':'familiars','trinket':'trinkets','null':'internal'}[kind];partial=kind not in ['trinket','null'] and row['id'] in items
   elif group=='entities':
    cls=row0['classification'];cat='enemies' if cls=='nonboss-npc-candidate' else 'bossentities' if cls=='boss-linked-to-roster' else 'entities';partial=row['recordKey'] in entities;row['classification']=cls
   elif group=='bossRoster':cat='bosses';partial=int(row['id']) in cov['bossRosterIds']
   else:cat={'pocketItems':'pockets','itemPools':'pools','stages':'stages'}[group]
   key=row.get('recordKey',row.get('id',row.get('Name',str(i))))
   name=row.get('name',row.get('Name',row.get('anm2path',f'{kind} {key}')))
   note=None
   if partial:note=['Present in the demo as an adaptation; full native behavior and interactions remain open.','已在试玩版接入改编实现；原生全行为与联动尚未完成。']
   # Keep duplicate source keys separate; no guessed first/last-wins rule.
   add(cat,f'{key}@{i}',name,kind,row,file,partial,note)
 # Supplementary records remain explicit scope, not silently omitted because not playable.
 for filename,cat in [('costumes2.xml','costumes'),('challenges.xml','challenges'),('curses.xml','stages'),('achievements.xml','unlocks'),('music.xml','audio'),('sounds.xml','audio'),('recipes.xml','synergies')]:
  file=src(base/filename)
  for i,x in enumerate(ET.parse(base/filename).getroot()):
   raw=dict(tag=x.tag,**x.attrib)
   if len(x):raw['children']=[dict(tag=c.tag,**c.attrib) for c in x]
   name=x.get('name') or x.get('text') or x.get('anm2path') or f'{x.tag} {x.get("id",str(i))}'
   add(cat,f'{filename}:{x.get("id",str(i))}@{i}',name,x.tag,raw,file)
 # Do not lose the unique records present in the native-evidence pack but not baseline.
 spec=__import__('importlib.util',fromlist=['util']);sp=spec.spec_from_file_location('audit',R/'scripts/audit-migration.py');mod=spec.module_from_spec(sp);sp.loader.exec_module(mod)
 for filename in ['items.xml','entities2.xml']:
  p=source/'afterbirthp/resources'/filename;file=src(p);_,rows=mod.xml_records(p);keys=set(audit['afterbirthpVersusRepentance'][filename]['leftOnly'])
  for i,row in enumerate(rows):
   k=mod.key(row,filename)
   if k in keys:add('variants',f'{filename}:{k}@{i}',row.get('name',k),row['tag'],row,file,note=['Native-evidence pack only; inclusion and semantics require reconciliation, not exclusion.','仅原生取证包存在；需核对范围和语义，不能擅自排除。'])
 for filename,diff in audit['afterbirthpVersusRepentance'].items():
  for row in diff['differentRecords']:
   add('variants',f'{filename}:{row["key"]}',row['key'],'version-difference',row,src(base/filename),note=['Reconcile these changed fields with actual mount priority.','按实际挂载优先级核清这些差异字段。'])
  for side in ['leftDuplicateKeys','rightDuplicateKeys']:
   for key in diff[side]:add('variants',f'{filename}:{side}:{key}',key,'duplicate-key',{'file':filename,'side':side,'key':key},src(base/filename))
 for i,error in enumerate(audit['xmlParseFailures']):add('variants',f'parse:{i}',Path(error['path']).name,'parse-error',error,src(Path(error['path'])),note=['Original bytes failed strict XML parsing; repair behavior must be investigated without editing originals.','原始字节严格解析失败；需核对原解析行为，不修改原件。'])
 # Room arrays avoid a huge DOM or duplicating a long source path 74k times.
 files=[];rooms=[];demo=cov['roomTemplates']
 for fidx,info in enumerate(audit['roomFileInventory']):
  p=Path(info['path']);file=src(p);data=p.read_bytes();modern=data[:4]==b'STB1';pos=4 if modern else 0
  def read(fmt):
   nonlocal pos
   v=struct.unpack_from('<'+fmt,data,pos);pos+=struct.calcsize('<'+fmt);return v
  count=read('I')[0];files.append(dict(source=file,records=count,sha256=info['sha256'],format=info['format']))
  for ordinal in range(count):
   start=pos;typ,variant=read('II');subtype=read('I')[0] if modern else None;difficulty,length=read('BH');name=data[pos:pos+length].decode('utf8',errors='replace');pos+=length
   weight,width,height=read('fBB');shape=read('B')[0] if modern else None;doors,spawns=read('BH');pos+=doors*5;candidates=0
   for _ in range(spawns):
    _,_,n=read('hhB');candidates+=n;pos+=n*10
   partial=str(p)==demo['source'] and ordinal in demo['demoIndices']
   rooms.append([fidx,ordinal,name,typ,variant,subtype,difficulty,weight,width,height,shape,doors,spawns,candidates,partial,hashlib.sha256(data[start:pos]).hexdigest()])
  assert pos==len(data) and count==info['records'] and sha(p)==info['sha256']
 assert len(rooms)==audit['roomInventorySummary']['recordsAcrossPackagesNotDeduplicated']
 assert len({t['id'] for t in tasks})==len(tasks)
 for p in [R/'migration-progress.json',R/'content.js',R/'orbital-family.js',R/'native-familiar-rewards.js',R/'familiar-reward-runtime.js',R/'game.js',R/'main.js']:
  sources['demo/'+p.name]=dict(path=str(p),sha256=sha(p))
 output=dict(schema=1,version='0.2.0',builtAt=datetime.now(timezone.utc).isoformat(),playableVersion=progress['playableVersion'],baseline=audit['selectedMetadataBaseline'],nativeEvidencePack='afterbirthp/resources',sources=sources,tasks=tasks,sourceCounts=audit['selectedCounts'],roomCounts=audit['roomInventorySummary'],unknowns=audit['unknowns'],xmlParseFailures=audit['xmlParseFailures'],wiring=cov,progressAtBuild=dict(workUnits=len(progress['workUnits']),acceptedMilestones=progress['acceptedMilestones']))
 output['documents']={u['source']:(R/u['source']).read_text(encoding='utf8') for u in progress['workUnits'] if u.get('source') and (R/u['source']).is_file()}
 save(O/'catalog.json',output);save(O/'rooms.json',dict(schema=1,columns=['file','ordinal','name','type','variant','subtype','difficulty','weight','width','height','shape','doors','spawnPositions','spawnCandidates','partialRockLayout','recordSha256'],files=files,records=rooms))
 print(json.dumps(dict(tasks=len(tasks),roomRecords=len(rooms),roomFiles=len(files),demoItems=len(items),demoCharacters=len(characters),demoEntities=len(entities),version=output['version']),ensure_ascii=False))
if __name__=='__main__':main()

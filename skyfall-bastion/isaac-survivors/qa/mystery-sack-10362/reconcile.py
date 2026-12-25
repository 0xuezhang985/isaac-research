"""Reconcile this release from evidence. Never changes milestone acceptance."""
from pathlib import Path
import json,hashlib,re,gzip
q=Path(__file__).resolve().parent;root=q.parent.parent;vr=root/'qa/v1.03.62/verification-summary.json';n=root.parent.parent/'isaac-re-mystery-resources-10361'
load=lambda p:json.loads(p.read_bytes());sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
ref=lambda p:p.relative_to(root).as_posix()
s=load(vr);g=root/'SKYFALL-DESCENT.html';h=sha(g);assert s['portable']=={'bytes':g.stat().st_size,'sha256':h};assert s['newPlayableItems']==[271] and s['acceptedMilestones']==0
out=q/'family-delivery'; fam=load(out/'verification.json');off=load(out/'offline.json');local=load(q/'local/localhost.json');w=fam['fixedWitnesses'][0];drops=load(out/w['report']);assert w['id']==271 and w['requests']==len(drops['rows'])==15 and sha(out/w['report'])==w['sha256']
assert h==fam['portableSha256']==off['sha256']==local['sha256']==drops['sha256'];assert not drops['other'] and not drops['errors'] and drops['isolated']
for b in [off,local]:assert not b['otherFiles'] and not b['errors'] and not b['network'] and len(b['rows'])==5
assert off['isolatedSingleFile'] and sorted(fam['active'])==[94,96,98,131,271] and fam['newPlayableIds']==[271] and sorted(fam['blocked'])==[362,389,500]
t=(q/'rules-delivery.log').read_bytes();log=t.decode('utf-16') if t.startswith(b'\xff\xfe') else t.decode('utf-8-sig')
counts={k:int(re.search(r'\b'+k+r' (\d+)\s*$',log,re.M)[1]) for k in ['tests','pass','fail','cancelled','skipped','todo']};assert counts['tests']==counts['pass'] and counts['tests']>0 and not any(counts[k] for k in ['fail','cancelled','skipped','todo'])
s['fullRegression']={'report':ref(q/'rules-delivery.log'),**counts}
dash=load(q/'dashboard/browser-report.json');detail=load(q/'detail.json');assert not dash['errors'] and not detail['errors'] and len(detail['seen'])==8
s['scopeDashboard']={'report':ref(q/'dashboard/browser-report.json'),'passed':len(dash['checks']),'bilingualDetailChecks':len(detail['seen'])}
rt=load(q/'item-audit/runtime.json');browser=load(q/'release-item-browser/report.json');assert not browser['errors'] and len(browser['rows'])==rt['scope']['collectibles']+rt['scope']['trinkets']==195
s['itemAudit'].update(scope=rt['scope'],browserPickupRows=len(browser['rows']),boundary=browser['meaning'])
s['family']={'report':ref(out/'verification.json'),'candidates':fam['producers'],'active':fam['active'],'blocked':fam['blocked'],'new':fam['newPlayableIds'],'allMysterySackFixedRequests':w['requests'],'allFixedRequestsReport':ref(out/w['report']),'prepared':drops['prepared']}
s['offlineIsolation']={'report':ref(out/'offline.json'),'singleFile':True,'foreignFileRequests':0,'networkRequests':0,'consoleOrPageErrors':0,'sha256':h}
s['localhost']={'report':ref(q/'local/localhost.json'),'profiles':len(local['rows']),'errors':len(local['errors'])}
s['sourceCheck']=load(q/'originals.json')
raw=load(n/'rea-selector.json');assert raw['operation']=='batch_decompile' and all(x['status']=='ok' for x in raw['normalized_result']['items'])
readzip=lambda f:json.loads(gzip.decompress((q/(f+'.json.gz')).read_bytes()))
for name in ['final','sel','sources','bound','held','overlay']:assert sha(n/(name+'-a.json'))==sha(n/(name+'-b.json'))
sel=readzip('selector');src=readzip('sources');bound=load(q/'key-boundaries.json');ee=load(n/'sel-a.json');assert sel==ee and src==load(n/'sources-a.json') 
contacts=readzip('contacts');rawcontacts=load(n/'final-a.json');assert len(contacts)==len(rawcontacts) and all(c=={k:o[k] for k in c} for c,o in zip(contacts,rawcontacts))
E={'peSha256':ee['pe'],'reaEvidenceId':raw['evidence_id'],'ghidraResolved':len(raw['normalized_result']['items']),'producerSeeds':len(src),'producerContexts':sum(len(a[2]) for a in src),'selectorCases':len(sel['matrix']),'additionalJoinedContexts':len(sel['joins']),'warmConsumerContacts':len(readzip('contacts')),'eternalOverlayCases':len(load(q/'overlay.json')),'keyHud':len(bound['hud']),'keySpends':len(bound['spend']),'keyFloorResets':len(bound['floor']),'cacheCharacters':load(q/'held.json')['caseCount'],'cacheInstructions':load(q/'held.json')['instructions'],'rawManifestSHA256':sha(n/'SHA256SUMS.txt'),'derivedSHA256':{f.name:sha(f) for f in [q/'sources.json.gz',q/'selector.json.gz',q/'contacts.json.gz',q/'overlay.json',q/'key-boundaries.json',q/'held.json']},'limits':'Prepared original calls/early room/ordinary health/economy, not original update scheduler, full run, or other roles.'}
s['nativeEvidence']=E
normal=q/'normal-final.json';run=load(normal);assert run['artifactSha256']==h and run['offline'] and run['defaultSpawning'] and not any(run[k] for k in ['manualTime','debugHooks','preparedInventory','forcedDamageOrWin','errors','network'])
assert run['naturalCompletion']==(run['reason']=='won') and run['samples'] and run['last']['time']>5
s['normalClock']={'report':ref(normal),'seed':run['seed'],'reason':run['reason'],'won':run['naturalCompletion'],'floor':run['last']['floor'],'kills':run['last']['kills'],'gameSeconds':run['last']['time'],'wallSeconds':run['wallSeconds'],'samples':len(run['samples']),'runtimeErrors':0,'requests':0}
assert (q/'review-montage.jpg').is_file();s['screenshotReview']={'contactAndDashboard':ref(q/'review-montage.jpg'),'normalClock':ref(q/'normal-final.png')}
z=q/'zero-frontier.json'
if z.exists():s['nextFamilyPreflight']={'report':ref(z),'playableAdded':0,'sha256':sha(z)}
vr.write_text(json.dumps(s,indent=2,ensure_ascii=False)+'\n',encoding='utf-8')
print(json.dumps({'rules':counts['pass'],'native':E['producerContexts'],'family':s['family']['active'],'clock':s['normalClock'],'portable':s['portable']}))

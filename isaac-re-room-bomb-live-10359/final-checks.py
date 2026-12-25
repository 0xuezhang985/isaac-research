from pathlib import Path
import json,hashlib
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors');Q=R/'qa/room-bombs-10359';rec=R/'qa/v1.03.59/verification-summary.json'
j=json.loads(rec.read_bytes());f=R/'SKYFALL-DESCENT.html';j['portable']={'bytes':f.stat().st_size,'sha256':hashlib.sha256(f.read_bytes()).hexdigest()}
j['itemAudit']={'runtime':'qa/room-bombs-10359/release-item-audit/runtime.json','browser':'qa/room-bombs-10359/release-item-browser/report.json'}
j['familyBatch']='qa/room-bombs-10359/release-family/verification.json'
rec.write_bytes((json.dumps(j,ensure_ascii=False,indent=2)+'\n').encode())
s=(Q/'all-items-browser.mjs').read_text().replace("new URL('./browser-final/',","new URL('./release-item-browser/',");(Q/'release-item-browser.mjs').write_text(s,encoding='utf8')
s=(R/'qa/reward-bomb-hazards/dashboard.mjs').read_text().replace("1.03.58","1.03.59").replace('../reward-bomb-hazards/dashboard/','../room-bombs-10359/dashboard/').replace('qa/reward-bomb-hazards/verification.json','qa/v1.03.59/verification-summary.json').replace("assert.equal(j.joinedSourceCases,17);assert.equal(j.runtimeIntegrated,false);","assert.equal(j.workUnit,'room-bombs-10359');assert.equal(j.acceptedMilestonesAdded,0);").replace("assert.match(t,/not in (the )?pool/i);","assert.match(t,/not in (the )?pool/i);")
(Q/'dashboard.mjs').write_text(s,encoding='utf8')


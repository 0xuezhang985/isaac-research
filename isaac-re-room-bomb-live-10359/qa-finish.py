from pathlib import Path
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors')
def patch(file,a,b):
 p=R/file;s=p.read_bytes();assert s.count(a.encode())==1;p.write_bytes(s.replace(a.encode(),b.encode()))
patch('scripts/verify-reward-bomb-hazards.mjs','runtimeIntegrated:false','runtimeIntegrated:frontier.rows.filter(row=>dependents.includes(row.id)).every(row=>[3,5,6].every(sub=>!row.missing.includes(\x27consumer:40.\x27+sub)))')
patch('test/reward-bomb-hazards.test.mjs','runtimeIntegrated,false','runtimeIntegrated,true')
patch('qa/room-bombs-10359/dashboard.mjs',' const task=spawn',""" const client=spawn(process.execPath,['C:/Users/PC/.codex/skills/develop-web-game/scripts/web_game_playwright_client.js','--url',base+'/?test&seed=1253','--iterations','2','--click-selector','#start','--actions-json',JSON.stringify({steps:[{buttons:['right'],frames:24},{buttons:['up'],frames:3}]}),'--screenshot-dir','qa/room-bombs-10359/standard'],{windowsHide:true,stdio:'inherit'});assert.equal((await once(client,'exit'))[0],0);
 const task=spawn""")
patch('qa/v1.03.59/verification-summary.json','release-family/verification.json','family-complete/verification.json')


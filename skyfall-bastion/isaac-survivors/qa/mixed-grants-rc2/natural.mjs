import fs from 'node:fs';import path from 'node:path';import assert from 'node:assert/strict';import os from 'node:os';import {pathToFileURL} from 'node:url';import {createHash} from 'node:crypto';import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const [html,out]=process.argv.slice(2).map(x=>path.resolve(x));fs.mkdirSync(out,{recursive:true});const dir=fs.mkdtempSync(path.join(os.tmpdir(),'natural-bone-')),target=path.join(dir,'game.html');fs.copyFileSync(html,target);
const b=await chromium.launch(),c=await b.newContext({offline:true,viewport:{width:1280,height:800}}),p=await c.newPage(),errors=[],net=[],samples=[],sha=createHash('sha256').update(fs.readFileSync(target)).digest('hex');p.on('pageerror',e=>errors.push(e.message));p.on('request',r=>{if(/^https?:/.test(r.url()))net.push(r.url())});
try{await p.goto(pathToFileURL(target).href+'?seed=13');await p.click('#expedition');await p.click('#start');
 const start=Date.now();let held=false,reason='wall limit',last,lastTime=0,dropped=false;
 const read=()=>p.evaluate(()=>{const s=JSON.parse(window.render_game_to_text());return {time:s.time,floor:s.floor,mode:s.mode,screen:s.screen,fault:s.fault,items:s.items,held:s.items[541]||0,bone:s.player.bone,hp:s.player.hp,kills:s.kills,expedition:s.expedition.enabled,ground:(s.pickups||[]).some(p=>p.kind==='item'&&p.id===541),boss:s.boss?.dead,room:s.roomKind,debug:!!window.__test};});
 while(Date.now()-start<660000){await p.waitForTimeout(1700);last=await read();assert.equal(last.debug,false);assert.equal(last.fault,null);assert.ok(last.expedition);if(last.time<lastTime){reason='restart';break;}lastTime=last.time;
 if(last.ground&&!dropped){dropped=true;await p.screenshot({path:path.join(out,'boss-drop.png')});}
 if(last.held&&!held){held=true;await p.screenshot({path:path.join(out,'boss-held.png')});}
 if(!samples.length||last.floor!==samples.at(-1).floor||last.held!==samples.at(-1).held||last.time>samples.at(-1).time+20||last.mode!=='playing')samples.push(last);
 if(last.mode==='dead'||last.mode==='won'||last.screen==='dead'||last.screen==='won'){reason=last.mode;break;}
 }
 await p.screenshot({path:path.join(out,'end.png')});const report={seed:13,portableSha256:sha,reason,held,dropped,last,samples,wallSeconds:(Date.now()-start)/1000,errors,net,debug:false};fs.writeFileSync(path.join(out,'natural.json'),JSON.stringify(report,null,2));console.log(JSON.stringify({reason,held,dropped,time:last.time,floor:last.floor,kills:last.kills}));assert.deepEqual(errors,[]);assert.deepEqual(net,[]);
}finally{await b.close();fs.unlinkSync(target);fs.rmdirSync(dir);}

import fs from 'node:fs';import path from 'node:path';import os from 'node:os';import assert from 'node:assert/strict';import {pathToFileURL} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const [source,out]=process.argv.slice(2).map(x=>path.resolve(x));fs.mkdirSync(out,{recursive:true});const dir=fs.mkdtempSync(path.join(os.tmpdir(),'collar-rc6-')),file=path.join(dir,'game.html');fs.copyFileSync(source,file);
const b=await chromium.launch(),ctx=await b.newContext({offline:true,viewport:{width:1280,height:800}}),p=await ctx.newPage(),net=[],errors=[],played=[];p.on('request',r=>{if(/^https?:/.test(r.url()))net.push(r.url());});p.on('pageerror',e=>errors.push(e.message));const snap=()=>p.evaluate(()=>JSON.parse(render_game_to_text()));
async function settings(n){await p.click('#run-settings summary');await p.fill('#spawn-rate-number',String(n));await p.fill('#enemy-cap-number','30');await p.click('#run-settings summary');}
try{for(const [seed,success] of [[2,true],[1,false]]){
 await p.goto(pathToFileURL(file).href+'?seed='+seed);await p.waitForFunction(()=>typeof render_game_to_text==='function');await p.click('[data-character="judas"]');await settings(0);await p.selectOption('#trial-item','212');await p.click('#trial-start');assert.equal(await p.evaluate(()=>!!window.__test),false);
 assert.ok((await snap()).pickups.some(v=>v.id===212));await p.keyboard.down('KeyD');await p.waitForFunction(()=>JSON.parse(render_game_to_text()).items[212]===1);await p.keyboard.up('KeyD');
 await p.waitForFunction(()=>JSON.parse(render_game_to_text()).view.itemCostumes.records.some(x=>x.actor==='costumeCollar'));assert.equal((await snap()).revival.lives,1);
 await p.screenshot({path:path.join(out,'collar-held-'+seed+'.png')});await p.keyboard.down('KeyD');await p.waitForFunction(()=>JSON.parse(render_game_to_text()).room!==0);await p.keyboard.up('KeyD');await settings(20);
 const obs=await p.evaluate(ok=>new Promise((resolve,reject)=>{const t=performance.now(),phases=[],slides=[];let pickupFrame=false;
 function poll(){const s=JSON.parse(render_game_to_text());if(s.fault||performance.now()-t>65000)return reject(Error(JSON.stringify([ok,s.fault,s.room,s.mode,phases])));
 if(phases.at(-1)!==s.mode)phases.push(s.mode);if(s.mode==='reviving'){if(slides.at(-1)!==s.revival.phase)slides.push(s.revival.phase);if(s.revival.pose>5)pickupFrame=true;}
 if(s.mode==='dead'||s.mode==='playing'&&s.revival.last===212){resolve({mode:s.mode,room:s.room,hp:s.player.hp,item:s.items[212],phases,slides,pickupFrame,ms:performance.now()-t});return;}
 requestAnimationFrame(poll);}poll();}),success);
 assert.deepEqual(obs.phases,success?['playing','dying','reviving','playing']:['playing','dying','dead']);assert.equal(obs.item,1);
 if(success){assert.deepEqual(obs.slides,[3,4]);assert.ok(obs.pickupFrame);assert.equal(obs.hp,1);assert.equal(obs.room,0);}else assert.deepEqual(obs.slides,[]);
 await p.screenshot({path:path.join(out,'collar-result-'+seed+'.png')});played.push({seed,success,...obs});
}assert.deepEqual(net,[]);assert.deepEqual(errors,[]);fs.writeFileSync(path.join(out,'collar-browser.json'),JSON.stringify({played,net,errors},null,2));}finally{await b.close();fs.unlinkSync(file);fs.rmdirSync(dir);}

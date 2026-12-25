import fs from 'node:fs';import os from 'node:os';import path from 'node:path';import {pathToFileURL} from 'node:url';import assert from 'node:assert/strict';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const [html,out]=process.argv.slice(2,4).map(x=>path.resolve(x)),temp=fs.mkdtempSync(path.join(os.tmpdir(),'boss-rewards-')),file=path.join(temp,'game.html');fs.mkdirSync(out,{recursive:true});fs.copyFileSync(html,file);
const url=pathToFileURL(file).href,b=await chromium.launch(),seed=Number(process.argv[4]??3);
try{const ctx=await b.newContext({offline:true,viewport:{width:1280,height:800}}),p=await ctx.newPage(),errors=[],requests=[];p.on('pageerror',e=>errors.push(e.message));p.on('request',r=>{if(/^(file:|https?:)/.test(r.url())&&r.url().split('?')[0]!==url)requests.push(r.url());});
 await p.goto(url+'?seed='+seed);await p.waitForSelector('#trial-start');const snap=()=>p.evaluate(()=>JSON.parse(render_game_to_text()));
 assert.equal(await p.evaluate(()=>!!window.__test),false);await p.selectOption('#trial-item','249');await p.click('#trial-start');await p.keyboard.down('KeyD');
 try{await p.waitForFunction(()=>JSON.parse(render_game_to_text()).items[249]===1,{},{timeout:5000});}finally{await p.keyboard.up('KeyD');}
 const start=await snap();await p.click('#expedition');let s,offered;const since=Date.now(),history=[];
 while(Date.now()-since<150000){s=await snap();if(history.at(-1)!==s.room)history.push(s.room);
  const rows=s.pickups.filter(v=>v.bossReward);if(rows.length===2){offered=rows;break;}if(s.mode!=='playing')throw Error('ended '+JSON.stringify([s.seed,s.mode,s.room,history]));await p.waitForTimeout(70);}
 assert.ok(offered,'no two-choice encounter: '+JSON.stringify([s.room,s.kills,s.mode,history]));assert.equal(offered[0].optionsPickupIndex,offered[1].optionsPickupIndex);assert.ok(offered[0].optionsPickupIndex>=3);
 await p.click('#expedition');await p.screenshot({path:path.join(out,'offered.png')});const target=offered[1],before=s.items[target.id]??0;
 for(let i=0;i<95;i++){s=await snap();if(!s.pickups.some(v=>v.bossReward&&v.id===target.id))break;
  const dx=target.x-s.player.x,dy=target.y-s.player.y,keys=[];if(Math.abs(dx)>4)keys.push(dx>0?'KeyD':'KeyA');if(Math.abs(dy)>4)keys.push(dy>0?'KeyS':'KeyW');
  for(const k of keys)await p.keyboard.down(k);await p.waitForTimeout(Math.min(100,Math.max(25,Math.hypot(dx,dy)*3)));for(const k of keys)await p.keyboard.up(k);}
 await p.waitForTimeout(250);s=await snap();assert.ok(!s.pickups.some(v=>v.bossReward));assert.ok(s.items[target.id]===before+1||s.active?.id===target.id);assert.deepEqual([errors,requests],[[],[]]);await p.screenshot({path:path.join(out,'chosen.png')});
 fs.writeFileSync(path.join(out,'browser.json'),JSON.stringify({seed,trial:249,clock:'normal RAF; offline single file; no test bridge',rooms:history,elapsedMs:Date.now()-since,kills:s.kills,spawnRate:start.spawning.rate,offered,chosen:target.id,errors,requests},null,2));console.log('browser PASS',seed,target.id);
}finally{await b.close();fs.unlinkSync(file);fs.rmdirSync(temp);}

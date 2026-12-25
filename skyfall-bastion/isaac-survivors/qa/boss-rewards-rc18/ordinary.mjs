import fs from 'node:fs';import path from 'node:path';import os from 'node:os';import {pathToFileURL} from 'node:url';import assert from 'node:assert/strict';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const [html,out]=process.argv.slice(2,4).map(x=>path.resolve(x));fs.mkdirSync(out,{recursive:true});const tmp=fs.mkdtempSync(path.join(os.tmpdir(),'ordinary-guardian-')),file=path.join(tmp,'game.html'),u=pathToFileURL(file).href;fs.copyFileSync(html,file);
const b=await chromium.launch();try{
 const c=await b.newContext({offline:true,viewport:{width:1280,height:800}}),p=await c.newPage(),errors=[],external=[];p.on('request',r=>{if(/^(https?:|file:)/.test(r.url())&&r.url().split('?')[0]!==u)external.push(r.url());});p.on('pageerror',e=>errors.push(e.message));
 await p.goto(u+'?seed=3');await p.click('#start');await p.click('#expedition');assert.equal(await p.evaluate(()=>!!window.__test),false);
 await p.waitForFunction(()=>{const s=JSON.parse(render_game_to_text());return s.roomKind==='boss'&&s.boss.dead&&s.pickups.some(p=>p.bossReward);},null,{polling:65,timeout:150000});
 const s=await p.evaluate(()=>JSON.parse(render_game_to_text()));const offers=s.pickups.filter(p=>p.bossReward);assert.equal(s.trialItem,null);assert.equal(s.items[249]??0,0);assert.equal(offers.length,1);assert.equal(offers[0].optionsPickupIndex,0);assert.deepEqual([errors,external],[[],[]]);await p.screenshot({path:path.join(out,'ordinary.png')});
 fs.writeFileSync(path.join(out,'result.json'),JSON.stringify({seed:s.seed,trial:s.trialItem,held249:0,kills:s.kills,rate:s.spawning.rate,offers,clock:'normal RAF, ordinary expedition, offline file',errors,external},null,2));console.log('ordinary PASS');
}finally{await b.close();fs.unlinkSync(file);fs.rmdirSync(tmp);}

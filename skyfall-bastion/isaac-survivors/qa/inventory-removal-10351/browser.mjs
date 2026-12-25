import fs from 'node:fs';import assert from 'node:assert/strict';import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const br=await chromium.launch(),errors=[],requests=[],out=f=>fileURLToPath(new URL(f,import.meta.url));
try{
 const c=await br.newContext({offline:true,viewport:{width:960,height:600}}),p=await c.newPage();
 p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text())});p.on('request',r=>{if(/^https?:/.test(r.url()))requests.push(r.url())});
 await p.goto(new URL('../../SKYFALL-DESCENT.html?test&seed=7',import.meta.url).href);await p.waitForFunction(()=>window.__test);
 await p.selectOption('#trial-item','119');await p.click('#trial-start');
 const start=await p.evaluate(()=>{const g=window.__test.game;g.setSpawning({rate:0});g.player.invuln=999;return {max:g.stats.maxHp,speed:g.stats.speed,bombs:g.bombs}});
 const rows=[];
 for(const [i,id] of [119,3,119,220].entries()){
  if(i)await p.evaluate(id=>{const g=window.__test.game;g.room.pickups.push({kind:'item',id,x:g.player.x+30,y:g.player.y,age:1})},id);
  await p.keyboard.down('KeyD');await p.evaluate(ms=>window.advanceTime(ms),i===0?550:180);await p.keyboard.up('KeyD');
  rows.push(await p.evaluate(id=>{const g=window.__test.game;return {id,count:g.items[id],max:g.stats.maxHp,speed:g.stats.speed,bombs:g.bombs}},id));
 }
 assert.deepEqual(rows.map(r=>r.count),[1,1,2,1]);assert.equal(rows[2].max,start.max+4);assert.equal(rows[3].bombs,start.bombs+5);
 await p.screenshot({path:out('held.png')});
 // Diagnostic counterfactual only: no player command for removal is available in this release.
 const diagnostic=await p.evaluate(()=>{const g=window.__test.game;const orig=g.items;g.items={...orig,119:1};g.refreshStats();
  const max=g.stats.maxHp,speed=g.stats.speed;g.items=orig;g.refreshStats();return {max,speed,restoredMax:g.stats.maxHp,errors:window.__frameErrors}});
 assert.equal(diagnostic.max,rows[3].max-2);assert.equal(diagnostic.restoredMax,rows[3].max);assert.equal(diagnostic.errors,0);
 assert.deepEqual(errors,[]);assert.deepEqual(requests,[]);fs.writeFileSync(out('browser.json'),JSON.stringify({version:'1.03.51',offline:true,preparedPedestals:true,manualClock:true,start,rows,diagnostic,errors,requests},null,2));console.log(JSON.stringify({rows,diagnostic}));
}finally{await br.close()}

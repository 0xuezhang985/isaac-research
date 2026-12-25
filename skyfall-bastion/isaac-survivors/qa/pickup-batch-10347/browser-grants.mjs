import fs from 'node:fs';import assert from 'node:assert/strict';import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const oracle=JSON.parse(fs.readFileSync(new URL('oracle.json',import.meta.url))),browser=await chromium.launch(),rows=[],errors=[],network=[];
try{
 const ctx=await browser.newContext({offline:true,viewport:{width:1280,height:800}}),p=await ctx.newPage();
 p.on('pageerror',e=>errors.push(String(e)));p.on('console',m=>{if(m.type()==='error')errors.push(m.text())});p.on('request',r=>{if(/^https?:/.test(r.url()))network.push(r.url())});
 await p.goto(new URL('../../SKYFALL-DESCENT.html?test&seed=7',import.meta.url).href);await p.waitForFunction(()=>window.__test);
 for(const [id,layout,hp,soul,cash] of [[79,'fullSoul',6,18,99],[80,'fullSoul',6,18,99],[138,'wounded',1,0,0],[226,'fullSoul',6,18,99]]){
  if(rows.length){await p.click('#pause');await p.click('#pause-menu')}
  await p.selectOption('#trial-item',String(id));await p.click('#trial-start');
  await p.evaluate(([red,soul,wallet])=>{const g=window.__test.game;g.setSpawning({rate:0,cap:0});g.setHealth({maxRed:6,red,soul,blackMask:0});g.coins=g.keys=g.bombs=wallet},[hp,soul,cash]);
  await p.keyboard.down('d');await p.evaluate(()=>window.advanceTime(700));await p.keyboard.up('d');
  const actual=await p.evaluate(id=>{const g=window.__test.game;window.__test.draw();return {copies:g.items[id],health:g.health,keys:g.keys,bombs:g.bombs,coins:g.coins,version:JSON.parse(window.render_game_to_text()).version,frameErrors:window.__frameErrors}},id);
  const expected=oracle.find(r=>r.id===id&&r.layout===layout&&r.copy===1);assert.equal(actual.copies,1);assert.equal(actual.version,'1.03.47');
  for(const key of ['health','keys','bombs','coins'])assert.deepEqual(actual[key],expected[key]);assert.equal(actual.frameErrors,0);
  await p.screenshot({path:fileURLToPath(new URL('fixed-'+id+'.png',import.meta.url))});rows.push({id,layout,actual});
 }
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);fs.writeFileSync(new URL('browser-grants.json',import.meta.url),JSON.stringify({rows,errors,network,offline:true},null,2));console.log('Passed actual WASD pickup for '+rows.map(r=>r.id).join(', '));
}finally{await browser.close()}

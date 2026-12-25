import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const url=process.env.COSTUME_QA_URL||'http://127.0.0.1:8162/?test&seed=19',offline=url.startsWith('file:');
const out=new URL(offline?'./costumes-offline/':'./costumes-http/',import.meta.url);fs.mkdirSync(out,{recursive:true});
const browser=await chromium.launch(),errors=[],network=[],checks=[],samples=[];
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,r=>{if(offline||!r.request().url().startsWith('http://127.0.0.1:8162/')){network.push(r.request().url());return r.abort();}return r.continue();});
 await page.goto(url);await page.waitForFunction(()=>window.__test);
 const state=()=>page.evaluate(()=>window.__test.renderer.costumes.state());
 const capture=async name=>{await page.screenshot({path:fileURLToPath(new URL(name+'.png',out)),fullPage:true});};
 await page.selectOption('#trial-item','192');await page.click('#trial-start');
 await page.evaluate(()=>{window.__test.game.setSpawning({rate:0,cap:0});window.__test.game.autoAim=false;});
 await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(700));await page.keyboard.up('d');
 assert.equal((await state()).records.length,0);await page.keyboard.press('q');await page.evaluate(()=>window.advanceTime(600));
 let s=await state();assert.equal(s.records[0].actor,'costumeTelepathy');assert.match(s.records[0].overlay,/Head.*_Overlay/);checks.push('real-touch-pickup-held-vs-q-effect');
 await capture('telepathy-original-overlay');
 await page.click('#pause');let before=await state();await page.waitForTimeout(350);await page.evaluate(()=>window.advanceTime(700));assert.deepEqual(await state(),before);await page.click('#pause');checks.push('paused-overlay-frozen');
 for(const hero of ['isaac','magdalene','cain','judas','samson']){
  await page.evaluate(hero=>{window.__test.start(19,hero);const g=window.__test.game;g.setSpawning({rate:0,cap:0});g.autoAim=false;g.room.pickups=[{kind:'item',id:3,x:g.player.x,y:g.player.y,age:1}];window.advanceTime(800);},hero);
  s=await state();assert.ok(s.records.some(c=>c.actor==='costumeSpoon'));
  if(hero!=='isaac')assert.ok(s.slots.some(x=>x.priority===99));
  await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(100));await page.keyboard.up('d');
  before=await state();await page.evaluate(()=>window.advanceTime(100));s=await state();assert.notEqual(s.records.find(c=>c.actor==='costumeSpoon').overlayFrame,before.records.find(c=>c.actor==='costumeSpoon').overlayFrame);
  await capture(hero+'-spoon');checks.push(hero+'-pickup-animation-headwear');
  await page.evaluate(()=>{const g=window.__test.game;g.room.pickups=[{kind:'card',id:4,x:g.player.x,y:g.player.y,age:1}];window.advanceTime(100);});await page.keyboard.press('c');await page.evaluate(()=>window.advanceTime(100));
  s=await state();assert.equal(s.records.filter(c=>c.actor==='costumeBabylon').length,2);assert.notEqual(s.slots[1].index,s.slots[4].index);assert.equal(s.headSkin,1);assert.equal(s.bodySkin,1);
  assert.ok(s.records.find(c=>c.actor==='costumeSpoon').sheets['0'].includes('_black')||offline);checks.push(hero+'-real-empress-card-split-skin');
  await capture(hero+'-empress');samples.push({hero,state:s});
  await page.evaluate(()=>{const g=window.__test.game;g.room.pickups=[];const room=g.rooms.find(r=>r.kind==='combat');g.player.x=room.cx;g.player.y=room.cy;g.updateRoom();window.__test.draw();});
  s=await state();assert.ok(!s.records.some(c=>c.actor==='costumeBabylon'));assert.ok(s.records.some(c=>c.actor==='costumeSpoon'));checks.push(hero+'-room-clears-only-temporary');
 }
 await page.evaluate(()=>{window.__test.game.mode='dead';window.__test.draw();});assert.equal((await state()).specialFallback,true);
 await page.evaluate(()=>{window.__test.start(21,'isaac');window.__test.draw();});assert.equal((await state()).records.length,0);checks.push('death-and-restart-reset');
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 // Avoid duplicating embedded PNG base64 into the diagnostic JSON.
 const report=JSON.stringify({version:'1.03.35',offline,checks,samples,errors,network},(k,v)=>typeof v==='string'&&v.startsWith('data:')?'[embedded original sheet]':v,2);
 fs.writeFileSync(new URL('report.json',out),report+'\n');console.log(JSON.stringify({offline,checks:checks.length,errors}));
}finally{await browser.close();}

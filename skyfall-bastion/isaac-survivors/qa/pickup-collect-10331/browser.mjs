import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const offline=process.argv.includes('--offline'),visible=process.argv.includes('--visible'),out=new URL((offline?'offline':'online')+(visible?'-visible/':'/'),import.meta.url);
assert(!fs.existsSync(out));fs.mkdirSync(out);const browser=await chromium.launch(),errors=[],network=[],rows=[];
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,r=>{if(offline||!r.request().url().startsWith('http://127.0.0.1:8162/')){network.push(r.request().url());return r.abort();}return r.continue();});
 await page.goto(offline?new URL('../../SKYFALL-DESCENT.html?test',import.meta.url).href:'http://127.0.0.1:8162/?test&v=1.03.31');await page.waitForFunction(()=>window.__test);
 assert.equal(await page.locator('html').getAttribute('lang'),'en');await page.click('#start');
 for(const id of [31,196]){
  const birth=await page.evaluate(id=>{
   window.__test.start(7);const g=window.__test.game,r=window.__test.renderer;
   g.autoAim=false;g.setSpawning({rate:0});
   for(const room of g.rooms){room.enemies=[];room.rocks=[];room.pits=[];room.pickups=[];room.spawn=999;}g.world.invalidate();
   const next=g.rng.next;g.rng.next=()=>1;g.addItem(id);g.rng.next=next;g.lastItem=null;
   const p=g.room.pickups.find(p=>p.kind===(id===31?'red':'soul'));if(!p)throw Error('Actual item reward did not produce a heart');
   g.room.pickups=[p];p.x=g.player.x+70;p.y=g.player.y;g.player.hp=1;g.player.soul=0;
   const draw=r.actor;r.actor=function(key,animation,...rest){if(key==='heart'||key==='pickupSoulHeart')window.__pickupCalls.push({key,animation});return draw.call(this,key,animation,...rest);};
   window.__pickupCalls=[];window.__pickupObject=p;window.__pickupDraw=draw;window.__test.draw();
   return {id,kind:p.kind,age:p.age,delay:p.pickDelay,calls:window.__pickupCalls,version:JSON.parse(window.render_game_to_text()).version};
  },id);
  assert.equal(birth.version,'1.03.31');assert.equal(birth.age,0);assert(birth.calls.length>0);assert(birth.calls.every(x=>x.animation==='Idle'));
  await page.screenshot({path:fileURLToPath(new URL(`item-${id}-birth.png`,out))});
  const after=await page.evaluate(()=>{
   const g=window.__test.game,p=window.__pickupObject;p.x=g.player.x+8;p.y=g.player.y;
   const healthBefore=g.player.hp+g.player.soul;let tick=0;
   while(g.room.pickups.includes(p)&&tick<40){g.step(1/30,{});window.__test.draw();tick++;}
   const result={kind:p.kind,removed:!g.room.pickups.includes(p),removedAtTick:tick,healthBefore,healthAfter:g.player.hp+g.player.soul,calls:window.__pickupCalls,frameErrors:window.__frameErrors};
   window.__test.renderer.actor=window.__pickupDraw;return result;
  });
  assert(after.removed);assert(after.removedAtTick<25);assert.equal(after.healthAfter-after.healthBefore,2);assert.equal(after.frameErrors,0);assert(!after.calls.some(x=>x.animation==='Collect'));
  await page.screenshot({path:fileURLToPath(new URL(`item-${id}-collected.png`,out))});
  rows.push({birth,after,missingAppear:true,missingCollect:true,earlyContactComparedToPreparedNative:true,preparedDropRngAndPositions:true});
 }
 const full=await page.evaluate(()=>{
  window.__test.start(7);const g=window.__test.game;g.autoAim=false;g.setSpawning({rate:0});
  for(const room of g.rooms){room.enemies=[];room.rocks=[];room.pits=[];room.pickups=[];room.spawn=999;}g.world.invalidate();
  const next=g.rng.next;g.rng.next=()=>1;g.addItem(31);g.rng.next=next;g.lastItem=null;const p=g.room.pickups.find(p=>p.kind==='red');g.room.pickups=[p];p.x=g.player.x+8;p.y=g.player.y;g.player.hp=g.stats.maxHp;
  for(let i=0;i<40;i++)g.step(1/30,{});window.__test.draw();return {present:g.room.pickups.includes(p),hp:g.player.hp,maxHp:g.stats.maxHp};
 });assert(full.present);assert.equal(full.hp,full.maxHp);
 const blackCases=[];
 for(const mask of [0,256,511]){
  const state=await page.evaluate(mask=>{
   window.__test.start(7);const g=window.__test.game;g.autoAim=false;g.setSpawning({rate:0});
   for(const room of g.rooms){room.enemies=[];room.rocks=[];room.pits=[];room.pickups=[];room.spawn=999;}g.world.invalidate();
   g.player.hp=g.stats.maxHp;g.player.soul=24-g.stats.maxHp;g.player.blackMask=mask;
   const p=g.dropResource('black',2);window.__lastBlackPickup=p;p.x=g.player.x+8;p.y=g.player.y;
   const before={...g.health};for(let i=0;i<40;i++)g.step(1/30,{});window.__test.draw();
   return {before,after:{...g.health},present:g.room.pickups.includes(p),frameErrors:window.__frameErrors};
  },mask);
  assert.equal(state.before.maxRed,6);assert.equal(state.before.soul,18);assert(state.present);assert.deepEqual(state.after,state.before);assert.equal(state.frameErrors,0);
  const original={0:{collected:true,blackMask:256},256:{collected:true,blackMask:384},511:{collected:false,blackMask:511}}[mask];
  blackCases.push({mask,...state,original,parity:mask===511,fixture:'actual Game.dropResource; prepared full ordinary health; 40 Game steps'});
  if(visible)await page.evaluate(()=>{const g=window.__test.game;window.__lastBlackPickup.x=g.player.x+60;window.__test.draw();});
  await page.screenshot({path:fileURLToPath(new URL(`black-full-${mask}.png`,out))});
 }
 await page.click('#pause');const time=await page.evaluate(()=>window.__test.game.time);await page.evaluate(()=>window.advanceTime(300));assert.equal(await page.evaluate(()=>window.__test.game.time),time);await page.click('#resume');
 const x=await page.evaluate(()=>window.__test.game.player.x);await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(300));await page.keyboard.up('d');assert.ok(await page.evaluate(()=>window.__test.game.player.x)>x);
 await page.click('#language');assert.equal(await page.locator('html').getAttribute('lang'),'zh-CN');assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 fs.writeFileSync(new URL('report.json',out),JSON.stringify({version:'1.03.31',offline,rows,fullHealthControl:full,blackCases,visualSeparationAfterCase:visible,errors,network,runtimeFixed:false,originalParityPassed:false,naturalRun:false},null,2)+'\n');console.log(JSON.stringify({offline,cases:rows.length+1+blackCases.length,blackMismatchCount:blackCases.filter(x=>!x.parity).length,fullHealthControl:full,errors}));
}finally{await browser.close();}

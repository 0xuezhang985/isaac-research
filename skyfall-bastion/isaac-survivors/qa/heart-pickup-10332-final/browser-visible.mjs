import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const offline=process.argv.includes('--offline'),out=new URL(offline?'offline-visible/':'online-visible/',import.meta.url);
assert(!fs.existsSync(out));fs.mkdirSync(out);const browser=await chromium.launch(),errors=[],network=[],rows=[];
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,r=>{if(offline||!r.request().url().startsWith('http://127.0.0.1:8162/')){network.push(r.request().url());return r.abort();}return r.continue();});
 await page.goto(offline?new URL('../../SKYFALL-DESCENT.html?test',import.meta.url).href:'http://127.0.0.1:8162/?test&v=1.03.32');await page.waitForFunction(()=>window.__test);
 assert.equal(await page.locator('html').getAttribute('lang'),'en');await page.click('#start');await page.evaluate(()=>window.__test.audio.ready);
 const decoded=await page.evaluate(()=>Object.keys(window.__test.audio.buffers).filter(k=>k.startsWith('pickupSfx')));assert.equal(decoded.length,5);
 for(const [kind,value,id,sfx] of [['red',2,31,185],['soul',2,196,54],['red',1,0,185],['soul',1,0,54],['black',2,0,468]]){
  const birth=await page.evaluate(({kind,value,id})=>{
   window.__test.start(7);const g=window.__test.game,r=window.__test.renderer;g.autoAim=false;g.setSpawning({rate:0});
   for(const room of g.rooms){room.enemies=[];room.rocks=[];room.pits=[];room.chests=[];room.pickups=[];room.spawn=999;}g.world.invalidate();
   let p;if(id){const next=g.rng.next;g.rng.next=()=>1;g.addItem(id);g.rng.next=next;g.lastItem=null;p=g.room.pickups.find(p=>p.kind===kind);}else p=g.dropResource(kind,value);
   if(!p)throw Error('Actual reward did not produce a heart');g.room.pickups=[p];p.x=g.player.x+70;p.y=g.player.y;g.player.hp=1;g.player.soul=0;
   const draw=r.actor;window.__heartDraw=draw;window.__heartCalls=[];r.actor=function(key,animation,...rest){if(key==='heart'||key.startsWith('pickup')&&key.endsWith('Heart'))window.__heartCalls.push({key,animation,frame:rest[4]?.frame});return draw.call(this,key,animation,...rest);};
   window.__heart=p;window.__test.draw();const state={version:JSON.parse(window.render_game_to_text()).version,animation:p.nativeHeart.animation.animation,frame:p.nativeHeart.animation.frame};
   for(let i=0;i<6;i++){g.step(1/30,{});window.__test.draw();}return state;
  },{kind,value,id});
  assert.equal(birth.version,'1.03.32');assert.equal(birth.animation,'Appear');assert.equal(birth.frame,0);
  await page.evaluate(()=>{for(let i=6;i<23;i++){window.__test.game.step(1/30,{});window.__test.draw();}});
  await page.screenshot({path:fileURLToPath(new URL(`${kind}-${value}-appear.png`,out))});
  const contact=await page.evaluate(()=>{
   const g=window.__test.game,p=window.__heart;p.x=g.player.x+8;p.y=g.player.y;
   for(let i=23;i<24;i++){g.step(1/30,{});window.__test.draw();}const before=g.player.hp+g.player.soul;
   g.step(1/30,{});window.__test.draw();return {before,after:g.player.hp+g.player.soul,present:g.room.pickups.includes(p),animation:p.nativeHeart.animation.animation,frame:p.nativeHeart.animation.frame,history:window.__test.audio.nativeHistory,errors:window.__frameErrors};
  });
  assert.equal(contact.before,1);assert.equal(contact.after,1+value);assert(contact.present);assert.equal(contact.animation,'Collect');assert.equal(contact.frame,0);assert.equal(contact.errors,0);assert.deepEqual(contact.history.map(x=>x.id),[68,sfx]);assert(contact.history.every(x=>x.played));
  await page.evaluate(()=>{for(let i=0;i<3;i++){window.__test.game.step(1/30,{});window.__test.draw();}});
  await page.screenshot({path:fileURLToPath(new URL(`${kind}-${value}-collect.png`,out))});
  const removed=await page.evaluate(()=>{const g=window.__test.game,p=window.__heart;for(let i=3;i<11;i++){g.step(1/30,{});window.__test.draw();}const at11=g.room.pickups.includes(p);g.step(1/30,{});window.__test.draw();const result={at11,at12:g.room.pickups.includes(p),health:g.player.hp+g.player.soul,calls:window.__heartCalls};window.__test.renderer.actor=window.__heartDraw;return result;});
  assert(removed.at11);assert(!removed.at12);assert.equal(removed.health,1+value);assert(removed.calls.some(c=>c.animation==='Collect'&&c.frame===3));rows.push({kind,value,producer:id?`item ${id}`:'Game.dropResource',birth,contact,removed,preparedPositionAndInventory:true});
 }
 const blackCases=[];
 for(const mask of [0,256,511]){
  const state=await page.evaluate(mask=>{
   window.__test.start(7);const g=window.__test.game;g.autoAim=false;g.setSpawning({rate:0});for(const r of g.rooms){r.enemies=[];r.pickups=[];r.chests=[];r.rocks=[];r.pits=[];r.spawn=999;}g.world.invalidate();
   g.player.hp=g.stats.maxHp;g.player.soul=24-g.stats.maxHp;g.player.blackMask=mask;const p=g.dropResource('black',2);p.x=g.player.x+8;p.y=g.player.y;
   const before={...g.health};for(let i=0;i<25;i++){g.step(1/30,{});window.__test.draw();}const contact={after:{...g.health},collected:p.nativeHeart.collected,present:g.room.pickups.includes(p)};
   for(let i=0;i<12;i++){g.step(1/30,{});window.__test.draw();}return {before,contact,presentAt37:g.room.pickups.includes(p),history:window.__test.audio.nativeHistory,errors:window.__frameErrors};
  },mask);
  assert.equal(state.before.soul,18);assert.equal(state.contact.after.blackMask,({0:256,256:384,511:511})[mask]);assert(state.contact.present);assert.equal(state.contact.collected,mask!==511);assert.equal(state.presentAt37,mask===511);assert.equal(state.errors,0);blackCases.push({mask,...state});
 }
 const full=await page.evaluate(()=>{
  const g=window.__test.game;g.room.pickups=[];g.player.hp=g.stats.maxHp;const p=g.dropResource('red',2);p.x=g.player.x;p.y=g.player.y;
  for(let i=0;i<45;i++){g.step(1/30,{});window.__test.draw();}return {present:g.room.pickups.includes(p),animation:p.nativeHeart.animation.animation,collected:p.nativeHeart.collected};
 });assert(full.present);assert.equal(full.animation,'Idle');assert(!full.collected);
 const variants=await page.evaluate(()=>{const a=window.__test.audio;a.resetNativePickups();for(let frame=100;frame<140;frame+=4)a.play('nativePickupSound',{id:185,frame,volume:1,delay:2,loop:0,pitch:1,pan:0});return a.nativeHistory;});assert.deepEqual([...new Set(variants.map(x=>x.sampleIndex))].sort(),[0,1]);assert(variants.every(x=>x.played));
 await page.click('#pause');const time=await page.evaluate(()=>window.__test.game.time);await page.evaluate(()=>window.advanceTime(300));assert.equal(await page.evaluate(()=>window.__test.game.time),time);await page.click('#resume');
 const x=await page.evaluate(()=>window.__test.game.player.x);await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(300));await page.keyboard.up('d');assert(await page.evaluate(()=>window.__test.game.player.x)>x);
 await page.click('#language');assert.equal(await page.locator('html').getAttribute('lang'),'zh-CN');assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 const report={version:'1.03.32',offline,rows,blackCases,fullHealthControl:full,decodedOriginalWavKeys:decoded,audioVariantFixture:variants,pauseMovementLanguage:true,errors,network,naturalRun:false,scope:'Actual runtime reward/render/WebAudio route; explicitly prepared inventory, contact positions and deterministic time. Native world scheduler, mixer and full gameplay parity are not asserted.'};
 fs.writeFileSync(new URL('report.json',out),JSON.stringify(report,null,2)+'\n');console.log(JSON.stringify({offline,cases:rows.length+blackCases.length+1,decoded:decoded.length,errors}));
}finally{await browser.close();}

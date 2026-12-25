import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const url=process.env.EFFECT_QA_URL||'http://127.0.0.1:8162/?test&seed=7';
const offline=url.startsWith('file:'),out=new URL(offline?'./offline/':'./http/',import.meta.url);fs.mkdirSync(out,{recursive:true});
const errors=[],network=[],scenes=[],browser=await chromium.launch();
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,route=>{if(offline||!route.request().url().startsWith('http://127.0.0.1:8162/')){network.push(route.request().url());return route.abort();}return route.continue();});
 await page.goto(url);await page.waitForFunction(()=>window.__test);
 const fresh=async(ids=[])=>page.evaluate(ids=>{
  window.__test.start(7);const g=window.__test.game;g.setSpawning({rate:0,cap:50});g.autoAim=false;
  for(const r of g.rooms){r.rocks=[];r.enemies=[];r.pickups=[];r.chests=[];r.pits=[];r.spikes=[];}g.world.invalidate();g.player.invuln=999;g.aim=0;
  for(const id of ids)g.addItem(id);
  const r=window.__test.renderer;if(!r.qaOriginalActor){r.qaOriginalActor=r.actor;r.actor=function(...args){(this.qaActors??=[]).push({key:args[0],animation:args[1],age:args[2]});return this.qaOriginalActor(...args);};}
  window.advanceTime(0);
 },ids);
 const capture=async(name,expected=[])=>{
  const result=await page.evaluate(()=>{const r=window.__test.renderer;r.qaActors=[];window.__test.draw();return {state:JSON.parse(window.render_game_to_text()),actors:r.qaActors,errors:window.__frameErrors};});
  assert.equal(result.state.version,'1.03.7');assert.equal(result.state.fault,null);assert.equal(result.errors,0);
  for(const key of expected)assert.ok(result.actors.some(a=>a.key===key),`${name}: actual render route ${key}`);
  await page.screenshot({path:fileURLToPath(new URL(name+'.png',out))});scenes.push({name,expected,...result});return result;
 };
 await fresh();await page.evaluate(()=>{const g=window.__test.game;const kinds=[['red',1],['red',2],['soul',1],['soul',2],['black',2],['key',1],['bomb',1],['battery',1],['pill',1],['card',1]];g.room.pickups=kinds.map(([kind,value],i)=>({kind,value,x:g.player.x-120+i%5*60,y:g.player.y-90+Math.floor(i/5)*50,age:1,pickDelay:999}));});
 await capture('original-pickups',['pickupHalfHeart','heart','pickupHalfSoulHeart','pickupSoulHeart','pickupBlackHeart','pickupKey','pickupBomb','pickupBattery','pickupPill','pickupCard']);
 await fresh([164]);await page.keyboard.press('q');await page.evaluate(()=>window.advanceTime(100));await capture('candle-q',['itemBlueFlame']);
 await page.evaluate(()=>window.advanceTime(160));await capture('candle-animated',['itemBlueFlame']);
 await fresh([111]);await page.keyboard.press('q');await page.evaluate(()=>window.advanceTime(150));await capture('bean-q',['itemFart']);
 await fresh([181]);await page.keyboard.press('q');await page.evaluate(()=>window.advanceTime(180));await capture('pony-q',['itemSkyBeam']);
 // Isolate one real White Pony-created entity to inspect its complete 24-frame visual tail.
 await page.evaluate(()=>{const g=window.__test.game;g.effects.dash=0;const e=g.itemEntities.find(e=>e.kind==='light');g.itemEntities=[e];e.x=g.player.x+60;e.y=g.player.y;e.age=.5;e.t=.3;});await capture('spotlight-tail',['itemSkyBeam']);
 await fresh([47]);await page.keyboard.press('q');await page.evaluate(()=>window.advanceTime(100));await capture('missile-q',['itemMissileTarget']);
 for(const [id,key,name] of [[379,'pupulaTear','pupula'],[443,'razorTear','razor'],[596,'iceTear','ice']]){
  await fresh([id]);await page.evaluate(()=>{const g=window.__test.game;for(let i=0;i<(g.items[443]?100:3);i++)g.shoot((i%3-1)*.2);if(g.items[443])g.shots=g.shots.filter(s=>s.variant===28).slice(0,3);window.advanceTime(100);});await capture('tear-'+name,[key]);
 }
 await fresh([379,3]);await page.evaluate(()=>{const g=window.__test.game;g.shoot(0);window.advanceTime(100);});await capture('homing-pupula',['pupulaTear']);
 await fresh();await page.evaluate(()=>{const g=window.__test.game;for(const [i,extra] of [{},{poison:true},{slow:true}].entries())g.itemEntities.push({kind:'friendlyCreep',x:g.player.x-70+i*70,y:g.player.y-60,r:24,age:.3,t:2,visualOnly:true,...extra});});await capture('creep-sheets',['creepRed','acidCreep','creepWhite']);
 await fresh();const before=await page.evaluate(()=>{const g=window.__test.game;g.player.hp=2;g.room.pickups=[{kind:'red',value:2,x:g.player.x+60,y:g.player.y,age:1}];return g.player.x;});await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(600));await page.keyboard.up('d');assert.ok(await page.evaluate(x=>window.__test.game.player.x>x+30,before));assert.equal(await page.evaluate(()=>window.__test.game.player.hp),4);await capture('wasd-touch-heal');
 await page.click('#language');assert.equal(await page.locator('html').getAttribute('lang'),'zh-CN');await capture('chinese');
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 const report={version:'1.03.7',offline,controlledFixtures:true,manualClock:true,scenes,errors,network};fs.writeFileSync(new URL('report.json',out),JSON.stringify(report,null,2)+'\n');console.log(JSON.stringify({offline,scenes:scenes.length,errors,network}));
}finally{await browser.close();}

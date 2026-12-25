import fs from 'node:fs';
import assert from 'node:assert/strict';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const url=process.env.ITEM_QA_URL||'http://127.0.0.1:8162/?test&seed=7';
const offline=url.startsWith('file:'),out=new URL(offline?'./effects-offline/':'./effects-http/',import.meta.url);fs.mkdirSync(out,{recursive:true});
const browser=await chromium.launch(),errors=[],network=[],scenes=[];
try{
 const page=await browser.newPage({viewport:{width:1280,height:800}});page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,route=>{if(offline||!route.request().url().startsWith('http://127.0.0.1:8162/')){network.push(route.request().url());return route.abort();}return route.continue();});
 await page.goto(url);await page.waitForFunction(()=>window.__test);
 const cases=[['candle',[164],true,350,'flame'],['white-pony',[181],true,250,'light'],['robo-laser',[95],false,650,'laser'],['rotten-flies',[268],false,650,'blueFly'],['blood-trail',[269],false,1000,'friendlyCreep'],['spewer',[537],false,750,'friendlyCreep'],['abaddon-ring',[679],false,1250,'ring'],['head-explosion',[42],true,1000,'cloud'],['vampire',[62],false,300,null],['moms-box',[439],true,100,null],['resource-hearts',[196],false,100,null],['meat-growth',[73,73,73],false,1000,null],['bandage-growth',[207,207],false,1000,null],['ice-shards',[596],false,450,'iceBlock'],['razor',[443],false,100,null]];
 cases.push(['unicorn',[77],true,350,null],['contact-poison',[393],false,1000,null]);
 for(const [name,ids,active,ms,entity] of cases){
  await page.evaluate(ids=>{window.__test.start(7);const g=window.__test.game;g.setSpawning({rate:0,cap:50});g.autoAim=false;for(const r of g.rooms){r.rocks=[];r.enemies=[];r.pickups=[];r.chests=[];r.spawn=1e6;}g.world.invalidate();for(const id of ids)g.addItem(id);const e=g.spawn('gaper',{x:g.player.x+110,y:g.player.y});e.hpScale=10000;e.maxHp=e.hp=100000;e.stun=999;g.player.invuln=999;g.aim=0;
   if(ids.includes(596)){e.hp=1;g.shoot(0);}if(ids.includes(443))for(let i=0;i<30;i++)g.shoot(0);
   if(ids.includes(393)){e.x=g.player.x+10;e.hp=.2;g.rng.float=()=>0;}
   window.__test.draw();},ids);
  if(active)await page.keyboard.press('q');
  await page.evaluate(ms=>window.advanceTime(ms),ms);
  const state=await page.evaluate(()=>JSON.parse(window.render_game_to_text()));assert.equal(state.version,'1.03.5');assert.equal(state.fault,null);
  if(entity)assert.ok(state.itemEntities.some(e=>e.kind===entity),`${name}: actual ${entity}`);
  if(name==='moms-box'){assert.ok(state.pickups.some(p=>p.kind==='trinket'));assert.equal(state.hud.stats.find(x=>x.key==='nativeLuck').raw,1);}
  if(name==='resource-hearts')assert.equal(state.pickups.filter(p=>p.kind==='soul').length,2);
  if(name==='unicorn'){assert.ok(state.stats.speed>160);assert.equal(state.projectiles.friendly,0);}
  if(name==='contact-poison')assert.ok(state.pickups.some(p=>p.kind==='black'));
  await page.screenshot({path:new URL(`${name}.png`,out).pathname.replace(/^\/(\w:)/,'$1')});scenes.push({name,state});
 }
 await page.click('#language');assert.equal(await page.locator('html').getAttribute('lang'),'zh-CN');await page.screenshot({path:new URL('chinese.png',out).pathname.replace(/^\/(\w:)/,'$1')});
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 fs.writeFileSync(new URL('report.json',out),JSON.stringify({version:'1.03.5',controlledFixtures:true,manualClock:true,offline,scenes,errors,network},null,2)+'\n');console.log(JSON.stringify({offline,scenes:scenes.length,errors,network}));
}finally{await browser.close();}

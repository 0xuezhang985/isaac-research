import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const offline=process.argv.includes('--offline'),out=new URL(offline?'contact-offline/':'contact-online/',import.meta.url);
fs.mkdirSync(out,{recursive:true});const rows=[],errors=[],network=[],browser=await chromium.launch();
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,r=>{if(offline||!r.request().url().startsWith('http://127.0.0.1:8162/')){network.push(r.request().url());return r.abort();}return r.continue();});
 await page.goto(offline?new URL('../../SKYFALL-DESCENT.html?test',import.meta.url).href:'http://127.0.0.1:8162/?test&v=1.03.26');
 await page.waitForFunction(()=>window.__test);await page.click('#start');
 for(const [name,ids,kind,steps,expected] of [
  ['halo-no-ordinary-damage',[10],'gaper',20,10000],
  ['halo-fly-death',[10],'fly',1,0],
  ['meat-base',[73],'gaper',1,9993],
  ['meat-level-two',[73,73],'gaper',1,9993],
  ['bandages-level-two',[207,207],'gaper',1,9993],
  ['bandages-fly-not-instakill',[207],'attackFly',1,9993]
 ]){
  const row=await page.evaluate(({ids,kind,steps})=>{
   window.__test.start(7);const g=window.__test.game;g.setSpawning({rate:0});g.autoAim=false;
   for(const r of g.rooms){r.enemies=[];r.rocks=[];r.pits=[];r.spawn=999;}g.world.invalidate();for(const id of ids)g.addItem(id);
   for(const f of g.familiars)f.cd=999;const e=g.spawn(kind,{...g.player});e.hp=e.maxHp=10000;e.r=40;
   for(let i=0;i<steps;i++)g.updateFamiliars(1/30);window.__test.draw();
   return {version:JSON.parse(window.render_game_to_text()).version,hp:e.hp,deathDuration:e.deathDuration??0,frameErrors:window.__frameErrors,
    familiars:g.familiars.map(f=>({variant:f.variant,x:f.x,y:f.y,registered:[...f.nativeContact.hits]}))};
  },{ids,kind,steps});
  assert.equal(row.version,'1.03.26');assert.equal(row.hp,expected);assert.equal(row.frameErrors,0);
  if(expected===0)assert.ok(row.deathDuration>0,'death consumer rather than immediate disappear');
  rows.push({name,...row});await page.screenshot({path:fileURLToPath(new URL(name+'.png',out))});
 }
 const block=await page.evaluate(()=>{
  const g=window.__test.game,f=g.familiars[0];g.room.enemies=[];
  const bullet=flags=>({x:f.x,y:f.y-8,vx:0,vy:0,r:1,age:0,life:2,damage:1,flags});
  g.hostile=[bullet(0)];g.updateShots(0);const ordinary=g.hostile.length;
  g.hostile=[bullet([35,31])];g.updateShots(0);window.__test.draw();return {ordinary,unblockable:g.hostile.length};
 });assert.deepEqual(block,{ordinary:0,unblockable:1});rows.push({name:'block-exception',...block});
 await page.screenshot({path:fileURLToPath(new URL('block-exception.png',out))});
 const chub=await page.evaluate(()=>{
  window.__test.start(7);const g=window.__test.game;g.autoAim=false;for(const r of g.rooms){r.enemies=[];r.rocks=[];r.pits=[];r.spawn=999;}g.world.invalidate();g.addItem(73);
  g.spawn('chub',{...g.player});for(let i=0;i<27;i++)g.updateEnemies(1/30);const parts=g.alive.filter(e=>e.kind==='chub');
  for(const e of parts){e.x=g.player.x+e.chubRole*8;e.y=g.player.y;e.r=40;e.drawFromX=e.x;e.drawFromY=e.y;e.drawAlpha=1;}
  g.updateFamiliars(1/30);window.__test.draw();return {parts:parts.length,queued:parts.reduce((n,e)=>n+e.pendingHits.length,0),ids:[...g.familiars[0].nativeContact.hits],head:parts.find(e=>e.chubRole===0).id,states:parts.map(e=>e.state)};
 });assert.equal(chub.parts,3);assert.equal(chub.queued,1);assert.deepEqual(chub.ids,[chub.head]);rows.push({name:'chub-shared-hit',...chub});
 await page.screenshot({path:fileURLToPath(new URL('chub-shared-hit.png',out))});
 await page.click('#pause');const before=await page.evaluate(()=>[window.__test.game.time,window.__test.game.nativeOrbitClock.tick]);
 await page.evaluate(()=>window.advanceTime(500));assert.deepEqual(await page.evaluate(()=>[window.__test.game.time,window.__test.game.nativeOrbitClock.tick]),before);await page.click('#resume');
 await page.click('#language');assert.equal(await page.locator('html').getAttribute('lang'),'zh-CN');await page.click('#language');
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 fs.writeFileSync(new URL('report.json',out),JSON.stringify({version:'1.03.26',offline,rows,errors,network,manualPreparedClock:true,wholeFamiliarAcceptance:false},null,2)+'\n');
 console.log(JSON.stringify({offline,cases:rows.length,errors,network}));
}finally{await browser.close();}

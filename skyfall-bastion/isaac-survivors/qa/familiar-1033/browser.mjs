import fs from 'node:fs';
import assert from 'node:assert/strict';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import {FAMILIARS} from '../../content.js';
const out=new URL('./',import.meta.url),browser=await chromium.launch(),errors=[],rows=[];
try{
 const page=await browser.newPage({viewport:{width:1280,height:800}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.goto('http://127.0.0.1:8162/?test');await page.waitForFunction(()=>window.__test);
 // Exercise the actual trial selector before controlled, reproducible per-familiar scenes.
 await page.selectOption('#trial-item','100');await page.click('#trial-start');await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(700));await page.keyboard.up('d');
 assert.ok(await page.evaluate(()=>window.__test.game.familiars.some(f=>f.item===100)));
 for(const id of Object.keys(FAMILIARS).map(Number)){
  const row=await page.evaluate(id=>{
   window.__test.start(5);const g=window.__test.game,r=window.__test.renderer;
   for(const room of g.rooms){room.enemies=[];room.rocks=[];room.spawn=999;}g.world.invalidate();g.setSpawning({rate:0});g.autoAim=false;g.player.invuln=999;g.addItem(id);
   const e=g.spawn('horf',{x:g.player.x+145,y:g.player.y});e.hpScale=10000;e.hp=e.maxHp=100000;e.appearT=0;e.stun=999;
   for(let i=0;i<600;i++){g.step(1/60);if(g.shots.length||g.beams.length||i>=90&&g.familiars[0].config.mode==='orbit')break;}
   const calls=[],actor=r.actor;r.actor=function(...args){calls.push({key:args[0],anim:args[1],time:args[2],x:args[3],y:args[4],color:args[6]?.color??null});return actor.apply(this,args);};
   window.__test.draw();r.actor=actor;
   return {id,state:g.text(),familiars:g.familiars.map(f=>({id:f.id,kind:f.kind,x:f.x,y:f.y,shootAge:f.shootAge||0,shootT:f.shootT||0})),calls,frameErrors:window.__frameErrors};
  },id);
  assert.equal(row.frameErrors,0);assert.equal(row.calls.filter(c=>c.key==='bobby').length,0);
  for(const f of row.familiars){const calls=row.calls.filter(c=>c.key===f.kind);assert.equal(calls.length,row.familiars.filter(x=>x.kind===f.kind).length);if(f.shootT>0)assert.ok(calls.some(c=>Math.abs(c.time-f.shootAge)<1e-6));}
  if(id===100)assert.ok(row.calls.some(c=>c.key==='tear'&&c.color==='purple'));
  if(id===99)assert.ok(row.calls.some(c=>c.key==='tear'&&Array.isArray(c.color)&&c.color[0]===.22));
  if(id===163)assert.ok(row.calls.some(c=>c.key==='tear'&&c.color?.[3]===.55));
  if(id===275){const b=row.state.projectiles.beams[0],f=row.familiars[0];assert.equal(b.ownerId,f.id);assert.equal(b.x,f.x);assert.equal(b.y,f.y-8);}
  row.screenshotState=await page.evaluate(()=>{window.advanceTime(180);return JSON.parse(window.render_game_to_text());});
  await page.screenshot({path:new URL(`familiar-${id}.png`,out).pathname.replace(/^\/(\w:)/,'$1')});rows.push(row);
 }
 // The real renderer sees simultaneous player + Incubus + Lil Brimstone emitters.
 const combination=await page.evaluate(()=>{
  window.__test.start(5);const g=window.__test.game;for(const room of g.rooms){room.enemies=[];room.rocks=[];room.spawn=999;}g.world.invalidate();g.setSpawning({rate:0});g.player.invuln=999;
  for(const id of [118,3,2,360,275])g.addItem(id);const e=g.spawn('horf',{x:g.player.x+145,y:g.player.y});e.hpScale=10000;e.hp=e.maxHp=100000;e.stun=999;e.appearT=0;
  let peak=0;for(let i=0;i<600;i++){g.step(1/60);peak=Math.max(peak,g.beams.length);if(g.beams.length===7)break;}window.__test.draw();return {peak,state:g.text()};
 });assert.equal(combination.peak,7);await page.screenshot({path:new URL('three-emitters.png',out).pathname.replace(/^\/(\w:)/,'$1')});
 await page.click('#language');assert.equal(await page.locator('html').getAttribute('lang'),'zh-CN');
 assert.deepEqual(errors,[]);fs.writeFileSync(new URL('browser.json',out),JSON.stringify({at:new Date().toISOString(),controlledManualClock:true,rows,combination,errors},null,2)+'\n');console.log(JSON.stringify({familiars:rows.length,combinationPeak:combination.peak,errors}));
}finally{await browser.close();}

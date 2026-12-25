import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const offline=process.argv.includes('--offline'),out=new URL(offline?'orbit-offline/':'orbit-online/',import.meta.url);
fs.mkdirSync(out,{recursive:true});const errors=[],network=[],rows=[],browser=await chromium.launch();
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,r=>{if(offline||!r.request().url().startsWith('http://127.0.0.1:8162/')){network.push(r.request().url());return r.abort();}return r.continue();});
 await page.goto(offline?new URL('../../SKYFALL-DESCENT.html?test',import.meta.url).href:'http://127.0.0.1:8162/?test&v=1.03.25');
 await page.waitForFunction(()=>window.__test);assert.equal(await page.locator('html').getAttribute('lang'),'en');await page.click('#start');
 await page.evaluate(()=>{window.__test.start(7);const g=window.__test.game;g.setSpawning({rate:0,cap:2});g.autoAim=false;for(const r of g.rooms){r.enemies=[];r.rocks=[];r.pits=[];r.spawn=999;}g.world.invalidate();g.addItem(10);g.updateFamiliars(1/30);});
 async function capture(name,count){
  const row=await page.evaluate(()=>{
   const g=window.__test.game,r=window.__test.renderer,old=r.actor.bind(r),drawn=[];
   r.actor=(kind,animation,time,x,y,scale,options)=>{if(kind.startsWith('fam'))drawn.push({kind,animation,x,y});return old(kind,animation,time,x,y,scale,options);};
   window.__test.draw();r.actor=old;
   return {version:JSON.parse(window.render_game_to_text()).version,frameErrors:window.__frameErrors,player:{x:g.player.x,y:g.player.y},clock:structuredClone(g.nativeOrbitClock),
    familiars:g.familiars.map(f=>({kind:f.kind,variant:f.variant,x:f.x,y:f.y,orbit:f.nativeOrbit?structuredClone(f.nativeOrbit):null})),drawn};
  });
  assert.equal(row.version,'1.03.25');assert.equal(row.frameErrors,0);
  const active=row.familiars.filter(f=>f.orbit);assert.equal(active.length,count);
  for(const f of active){assert.ok(row.drawn.some(d=>d.kind===f.kind&&d.x===f.x&&d.y===f.y),'exact familiar draw');
   assert.equal(f.orbit.radiusX,25);assert.equal(f.orbit.radiusY,20);
   const ellipse=((f.x-row.player.x)/20)**2+((f.y-row.player.y)/16)**2;assert.ok(Math.abs(ellipse-1)<.0002,'original ellipse not arbitrary circle');}
  const tau=Math.fround(Math.PI*2);assert.deepEqual(active.map(f=>f.orbit.offset),active.map((_,i)=>Math.fround(Math.fround(i*tau)/count)));
  rows.push({name,...row});await page.screenshot({path:fileURLToPath(new URL(name+'.png',out))});return row;
 }
 await capture('halo-pair',2);
 await page.evaluate(()=>{const g=window.__test.game;g.addItem(73);g.addItem(207);g.updateFamiliars(1/30);});await capture('mixed-four',4);
 await page.evaluate(()=>{const g=window.__test.game;g.addItem(73);g.addItem(207);g.updateFamiliars(1/30);});const level2=await capture('level-two',4);assert.deepEqual(level2.familiars.map(f=>f.variant),[33,33,45,70]);
 await page.click('#pause');const before=await page.evaluate(()=>JSON.stringify(window.__test.game.familiars));await page.evaluate(()=>window.advanceTime(500));assert.equal(await page.evaluate(()=>JSON.stringify(window.__test.game.familiars)),before);await page.click('#resume');
 const pos=await page.evaluate(()=>window.__test.game.player.x);await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(700));await page.keyboard.up('d');await page.evaluate(()=>window.advanceTime(100));const moved=await capture('moving',4);assert.ok(moved.player.x>pos+5);
 await page.evaluate(()=>{const g=window.__test.game;g.familiars.splice(0,1);g.updateFamiliars(1/30);});await capture('removed-respaced',3);
 await page.evaluate(()=>{const g=window.__test.game;g.addItem(73);g.updateFamiliars(1/30);});const level3=await capture('level-three-exit',2);assert.ok(level3.familiars.some(f=>f.variant===46&&f.orbit===null));
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 fs.writeFileSync(new URL('report.json',out),JSON.stringify({version:'1.03.25',offline,rows,errors,network,manualPreparedClock:true,wholeFamiliarAcceptance:false},null,2)+'\n');
 console.log(JSON.stringify({offline,cases:rows.length,errors,network}));
}finally{await browser.close();}

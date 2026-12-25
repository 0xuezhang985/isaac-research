import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const offline=process.argv.includes('--offline'),out=new URL(offline?'orbital-fire-offline/':'orbital-fire-online/',import.meta.url);
fs.mkdirSync(out,{recursive:true});const browser=await chromium.launch(),rows=[],errors=[],network=[];
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,r=>{if(offline||!r.request().url().startsWith('http://127.0.0.1:8162/')){network.push(r.request().url());return r.abort();}return r.continue();});
 await page.goto(offline?new URL('../../SKYFALL-DESCENT.html?test',import.meta.url).href:'http://127.0.0.1:8162/?test&v=1.03.27');
 await page.waitForFunction(()=>window.__test);assert.equal(await page.locator('html').getAttribute('lang'),'en');await page.click('#start');
 for(const [name,id,roll] of [['meat-blood',73,1],['bandage-no-charm',207,1],['bandage-charm',207,10]]){
  const row=await page.evaluate(({id,roll})=>{
   window.__test.start(7);const g=window.__test.game;g.autoAim=false;g.aim=null;g.setSpawning({rate:0});
   for(const r of g.rooms){r.enemies=[];r.rocks=[];r.pits=[];r.spawn=999;}g.world.invalidate();g.addItem(id);g.addItem(id);
   const f=g.familiars[0];g.nearest=()=>({x:g.player.x-100,y:g.player.y});
   for(let i=0;i<60;i++)g.updateFamiliars(1/30);const idleShots=g.shots.length;
   g.tearRng={next:()=>roll};g.aim=.35;const origins=[];const fire=g.fireFamiliar.bind(g);
   g.fireFamiliar=(actor,target)=>{const old=[actor.x,actor.y],tick=g.nativeOrbitClock.tick;fire(actor,target);origins.push({old,tick,native:g.shots.at(-1).nativeFamiliarProjectile});};
   g.updateFamiliars(1/30);const animation=f.nativeAnim;
   for(let i=0;i<10;i++)g.updateShots(1/30);
   const r=window.__test.renderer,actor=r.actor.bind(r),drawn=[];
   r.actor=(kind,anim,time,x,y,scale,options)=>{drawn.push({kind,anim,x,y,color:options?.color});return actor(kind,anim,time,x,y,scale,options);};
   window.__test.draw();r.actor=actor;
   return {version:JSON.parse(window.render_game_to_text()).version,idleShots,animation,origins,drawn,familiarKind:f.kind,frameErrors:window.__frameErrors,
    shot:g.shots.map(s=>({damage:s.damage,variant:s.variant,color:s.color,charm:s.charm,nativeFlight:!!s.nativeTearFlight,ownerId:s.ownerId}))};
  },{id,roll});
  assert.equal(row.version,'1.03.27');assert.equal(row.idleShots,0);assert.equal(row.animation,'FloatShootSide');assert.equal(row.frameErrors,0);
  assert.ok(row.drawn.some(d=>d.kind===row.familiarKind&&d.anim===row.animation));
  const tearDraw=row.drawn.find(d=>d.kind===(id===73?'bloodTear':'tear'));assert.ok(tearDraw);assert.deepEqual(tearDraw.color,row.shot[0].color);
  assert.equal(row.shot.length,1);assert.equal(row.shot[0].damage,3.5);assert.equal(row.shot[0].variant,id===73?1:0);
  assert.deepEqual(row.shot[0].color.slice(0,4),id===73?[1,1,1,1]:[1,0,1,1]);assert.equal(row.shot[0].charm,id===207&&roll===10);assert.ok(row.shot[0].nativeFlight);
  for(const o of row.origins){assert.equal(o.native.x,Math.fround(o.old[0]/.8));assert.equal(o.native.y,Math.fround(o.old[1]/.8));}
  await page.screenshot({path:fileURLToPath(new URL(name+'.png',out))});rows.push({name,...row});
  const hit=await page.evaluate(()=>{
   const g=window.__test.game,s=g.shots[0],e=g.spawn('gaper',{x:g.player.x+120,y:g.player.y});e.hp=e.maxHp=100;e.appearT=0;
   s.x=e.x;s.groundY=e.y;s.y=e.y-8;s.vx=s.vy=0;g.updateShots(0);window.__test.draw();return {hp:e.hp,charm:(e.charm??0)>0};
  });assert.equal(hit.hp,96.5);assert.equal(hit.charm,id===207&&roll===10);rows.push({name:name+'-hit',...hit});
 }
 const together=await page.evaluate(()=>{
  window.__test.start(7);const g=window.__test.game;g.autoAim=false;g.aim=.35;g.setSpawning({rate:0});
  for(const r of g.rooms){r.enemies=[];r.rocks=[];r.pits=[];r.spawn=999;}g.world.invalidate();
  for(const id of [73,73,207,207,8])g.addItem(id);for(let i=0;i<60;i++)g.updateFamiliars(1/30);window.__test.draw();
  return g.familiars.map(f=>({variant:f.variant,shots:g.shots.filter(s=>s.ownerId===f.id).length,orbit:!!f.nativeOrbit}));
 });assert.deepEqual(together.map(x=>x.shots),[3,3,4]);rows.push({name:'coexistence',familiars:together});
 await page.screenshot({path:fileURLToPath(new URL('coexistence.png',out))});
 const upgrade=await page.evaluate(()=>{const g=window.__test.game,f=g.familiars[0];g.addItem(73);const stale=!!f.commonShooter||!!f.nativeAnim;g.updateFamiliars(1/30);return {level:f.level,stale,nativeOrbit:!!f.nativeOrbit};});
 assert.deepEqual(upgrade,{level:3,stale:false,nativeOrbit:false});rows.push({name:'upgrade-state-reset',...upgrade});
 await page.click('#pause');const before=await page.evaluate(()=>[window.__test.game.time,window.__test.game.nativeOrbitClock.tick]);
 await page.evaluate(()=>window.advanceTime(500));assert.deepEqual(await page.evaluate(()=>[window.__test.game.time,window.__test.game.nativeOrbitClock.tick]),before);await page.click('#resume');
 const x=await page.evaluate(()=>window.__test.game.player.x);await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(300));await page.keyboard.up('d');assert.ok(await page.evaluate(()=>window.__test.game.player.x)>x);
 await page.click('#language');assert.equal(await page.locator('html').getAttribute('lang'),'zh-CN');await page.click('#language');
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 fs.writeFileSync(new URL('report.json',out),JSON.stringify({version:'1.03.27',offline,rows,errors,network,manualPreparedClock:true,wholeFamiliarAcceptance:false},null,2)+'\n');console.log(JSON.stringify({offline,cases:rows.length,errors,network}));
}finally{await browser.close();}

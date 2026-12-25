import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const offline=process.argv.includes('--offline'),out=new URL(offline?'./advanced-visible-final-offline/':'./advanced-visible-final-online/',import.meta.url);
fs.mkdirSync(out,{recursive:true});
const browser=await chromium.launch(),errors=[],network=[],rows=[];
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,route=>{if(offline||!route.request().url().startsWith('http://127.0.0.1:8162/')){network.push(route.request().url());return route.abort();}return route.continue();});
 await page.goto(offline?new URL('../../SKYFALL-DESCENT.html?test',import.meta.url).href:'http://127.0.0.1:8162/?test&v=1.03.30');
 await page.waitForFunction(()=>window.__test);await page.selectOption('#trial-item','73');await page.click('#trial-start');
 await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(400));await page.keyboard.up('d');
 for(const [id,level,variant,damage] of [[73,3,46,5],[73,4,47,10],[207,3,71,5],[207,4,72,10]]){
  const result=await page.evaluate(({id,level})=>{
   window.__test.start(7);const g=window.__test.game;g.setSpawning({rate:0,cap:10});g.autoAim=false;
   for(const r of g.rooms){r.enemies=[];r.rocks=[];r.pits=[];r.spawn=999;}g.world.invalidate();
   for(let i=0;i<level;i++)g.addItem(id);const f=g.familiars[0];f.x=g.player.x+100;f.y=g.player.y;
   const e=g.spawn('gaper',{x:f.x,y:f.y});e.hp=e.maxHp=10000;e.r=40;e.appearT=0;
   const hits=[],damage=g.damageEnemy.bind(g),move=g.move;g.move=()=>{};
   g.damageEnemy=(t,n,source)=>{hits.push({tick:g.nativeOrbitClock.tick,n,source});return damage(t,n,source);};
   for(let i=0;i<36;i++)g.updateFamiliars(1/30);g.move=move;g.damageEnemy=damage;
   g.hostile.push({x:f.x,y:f.y-8,vx:0,vy:0,life:2,r:1,age:0,damage:1,flags:[]});g.updateShots(0);
   return {variant:f.variant,id:f.id,hits,hp:e.hp,hostile:g.hostile.length,orbit:!!f.nativeOrbit,contact:f.nativeContact.variant};
  },{id,level});
  assert.equal(result.variant,variant);assert.equal(result.contact,variant);assert.equal(result.orbit,false);assert.equal(result.hostile,1);
  const frames=Array.from({length:36},(_,i)=>i).filter(i=>i===0||(i+result.id)%12===0);
  assert.deepEqual(result.hits,frames.map(tick=>({tick,n:damage,source:'familiar'})));assert.equal(result.hp,10000-damage*frames.length);
  const visible=await page.evaluate(({id,level})=>{
   window.__test.start(7);const g=window.__test.game;g.setSpawning({rate:0,cap:10});g.autoAim=false;g.player.damageCooldown=999;
   for(const r of g.rooms){r.enemies=[];r.rocks=[];r.pits=[];r.spawn=999;}g.world.invalidate();
   for(let i=0;i<level;i++)g.addItem(id);const e=g.spawn('gaper',{x:g.player.x+70,y:g.player.y+30});e.hpScale=1000;e.hp=e.maxHp=10000;e.appearT=0;e.stun=99;const damageLog=[],hit=g.damageEnemy.bind(g);g.damageEnemy=(who,n,source)=>{damageLog.push({id:who.id,n,source});return hit(who,n,source);};
   for(let i=0;i<100;i++)g.step(1/60);const f=g.familiars[0];e.y+=90;window.__test.draw();
   return {damageLog,maxHp:e.maxHp,scale:e.hpScale,enemy:{x:e.x,y:e.y},kind:f.kind,variant:f.variant,x:f.x,y:f.y,enemyHp:e.hp,frameErrors:window.__frameErrors,version:JSON.parse(window.render_game_to_text()).version};
  },{id,level});
  assert.equal(visible.variant,variant);assert.equal(visible.version,'1.03.30');assert.equal(visible.frameErrors,0);console.log(JSON.stringify(visible));assert.ok(visible.damageLog.some(h=>h.source==='familiar'&&h.n===damage));
  await page.screenshot({path:fileURLToPath(new URL(`familiar-${variant}.png`,out))});rows.push({id,level,contact:result,visible});
 }
 await page.click('#language');assert.equal(await page.locator('html').getAttribute('lang'),'zh-CN');
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 fs.writeFileSync(new URL('report.json',out),JSON.stringify({version:'1.03.30',offline,preparedContact:true,manualClock:true,fullAIParity:false,rows,errors,network},null,2));
 console.log(JSON.stringify({offline,cases:rows.length,errors}));
}finally{await browser.close();}

import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const offline=process.argv.includes('--offline');
const out=new URL(offline?'./common-offline/':'./common-online/',import.meta.url);
fs.mkdirSync(out,{recursive:true});
const browser=await chromium.launch(),errors=[],network=[],rows=[];
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,route=>{if(offline||!route.request().url().startsWith('http://127.0.0.1:8162/')){network.push(route.request().url());return route.abort();}return route.continue();});
 await page.goto(offline?new URL('../../SKYFALL-DESCENT.html?test',import.meta.url).href:'http://127.0.0.1:8162/?test&v=1.03.30');
 await page.waitForFunction(()=>window.__test);
 assert.equal(await page.locator('html').getAttribute('lang'),'en');
 await page.selectOption('#trial-item','8');await page.click('#trial-start');
 await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(700));await page.keyboard.up('d');
 assert.equal(await page.evaluate(()=>window.__test.game.familiars.find(f=>f.item===8)?.variant),1);
 for(const id of [8,67,99,100,163,167,174,361,390,608]){
  const row=await page.evaluate(id=>{
   window.__test.start(7);const g=window.__test.game;g.setSpawning({rate:0,cap:10});g.autoAim=false;g.player.damageCooldown=100000;
   for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.addItem(id);
   const e=g.spawn('horf',{x:g.player.x+140,y:g.player.y+60});e.hp=e.maxHp=100000;e.stun=999;e.appearT=0;
   const f=g.familiars[0],calls=[],fire=g.fireFamiliar.bind(g);let frame=0;
   g.fireFamiliar=(emitter,target)=>{if(emitter===f)calls.push({frame,angle:Math.atan2(target.y-f.y,target.x-f.x),owner:g.aim});return fire(emitter,target);};
   for(frame=-60;frame<0;frame++)g.step(1/60,{x:0,y:0});
   const beforeInput=calls.length;
   for(frame=0;frame<240;frame++)g.step(1/60,{x:0,y:0,aim:.35});
   const heldCount=calls.length;
   for(frame=240;frame<300;frame++)g.step(1/60,{x:0,y:0});
   const afterRelease=calls.length,idle=f.nativeAnim;
   for(frame=300;frame<302;frame++)g.step(1/60,{x:0,y:0,aim:-Math.PI/2});
   const drawn=[],renderer=window.__test.renderer,actor=renderer.actor.bind(renderer);
   renderer.actor=(kind,animation,...rest)=>{if(kind===f.kind)drawn.push(animation);return actor(kind,animation,...rest);};
   window.__test.draw();renderer.actor=actor;
   return {id,variant:f.variant,calls,beforeInput,heldCount,afterRelease,idle,drawn,anim:f.nativeAnim,exists:!!g.data.actors[f.kind].animations[f.nativeAnim],version:JSON.parse(window.render_game_to_text()).version,frameErrors:window.__frameErrors};
  },id);
  const delay=id===8?16:id===361?44:22;
  assert.equal(row.version,'1.03.30');assert.equal(row.beforeInput,0);assert.equal(row.heldCount,Math.ceil(120/delay));assert.equal(row.afterRelease,row.heldCount);
  const held=row.calls.filter(c=>c.frame<240);assert.equal(held[0].frame,1);
  assert.ok(held.slice(1).every((c,i)=>c.frame-held[i].frame===delay*2));
  assert.ok(row.calls.every(c=>Math.abs(c.angle-c.owner)<1e-7));
  assert.equal(row.idle,'FloatDown');assert.equal(row.anim,'FloatShootUp');assert.equal(row.exists,true);assert.deepEqual(row.drawn,['FloatShootUp']);assert.equal(row.frameErrors,0);
  rows.push(row);if([8,67,390].includes(id))await page.screenshot({path:fileURLToPath(new URL(`familiar-${id}.png`,out))});
 }
 await page.click('#language');assert.equal(await page.locator('html').getAttribute('lang'),'zh-CN');
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 fs.writeFileSync(new URL('report.json',out),JSON.stringify({version:'1.03.30',offline,scope:'Ten common shooting controls and exact requested animation; not full familiar/Boss behavior',rows,errors,network},null,2)+'\n');
 console.log(JSON.stringify({offline,commonFamiliars:rows.length,errors}));
}finally{await browser.close();}

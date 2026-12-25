import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const offline=process.argv.includes('--offline'),out=new URL(offline?'./dark-offline/':'./dark-online/',import.meta.url);
fs.mkdirSync(out,{recursive:true});
const browser=await chromium.launch(),errors=[],network=[],rows=[];
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,route=>{if(offline||!route.request().url().startsWith('http://127.0.0.1:8162/')){network.push(route.request().url());return route.abort();}return route.continue();});
 await page.goto(offline?new URL('../../SKYFALL-DESCENT.html?test',import.meta.url).href:'http://127.0.0.1:8162/?test&v=1.03.15');
 await page.waitForFunction(()=>window.__test);assert.equal(await page.locator('html').getAttribute('lang'),'en');
 await page.click('#start');await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(300));await page.keyboard.up('d');
 for(const [direction,offset,animation,flip] of [['right',[-64,0],'DashHori',false],['left',[64,0],'DashHori',true],['up',[0,64],'DashUp',false],['down',[0,-64],'DashDown',false]]){
  await page.evaluate(offset=>{
   window.__test.start(7);const g=window.__test.game;g.setSpawning({rate:0,cap:10});g.autoAim=false;g.player.damageCooldown=100000;g.floorTime=10;
   for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();
   window.__darkEntity=g.spawn('darkEsau',{x:g.player.x+offset[0],y:g.player.y+offset[1]});
  },offset);
  const phases=[];
  for(const [desired,minFrame] of [['Idle',1],['Charge',12],[animation,5],['DashEnd',6]]){
   const result=await page.evaluate(({desired,minFrame})=>{
    const g=window.__test.game,e=window.__darkEntity;let ticks=0;
    do{g.step(1/30,{x:0,y:0});ticks++;}while((e.animation!==desired||e.animationFrame<minFrame)&&ticks<400);
    const renderer=window.__test.renderer,actor=renderer.actor.bind(renderer),drawn=[];
    renderer.actor=(kind,anim,time,x,y,scale,options)=>{if(kind==='darkEsau')drawn.push({animation:anim,time,flip:options?.flip});return actor(kind,anim,time,x,y,scale,options);};
    window.__test.draw();renderer.actor=actor;
    return {ticks,animation:e.animation,frame:e.animationFrame,counter:e.darkEsauControl.counter,cooldown:e.darkEsauControl.cooldown,charge:e.darkEsauControl.charge,drawn,x:e.x,y:e.y,mode:g.mode,version:JSON.parse(window.render_game_to_text()).version,frameErrors:window.__frameErrors};
   },{desired,minFrame});
   assert.ok(result.ticks<400);assert.equal(result.animation,desired);assert.equal(result.version,'1.03.15');assert.equal(result.frameErrors,0);assert.equal(result.drawn.length,1);assert.equal(result.drawn[0].animation,desired);
   if(desired===animation)assert.equal(result.drawn[0].flip,flip);
   if(desired==='DashEnd')assert.equal(result.cooldown,90);
   phases.push(result);
   if(direction==='left'||desired===animation)await page.screenshot({path:fileURLToPath(new URL(`${direction}-${desired}.png`,out))});
  }
  rows.push({direction,phases});
 }
 const immunity=await page.evaluate(()=>{
  const g=window.__test.game,e=window.__darkEntity,hp=e.hp;
  Object.assign(e,{poison:4,poisonTicks:3,poisonTickClock:0,poisonTickDamage:50,stun:4,fear:4,slow:4,charm:4,confusion:4});
  g.updateEnemies(1/30);return {hpBefore:hp,hp:e.hp,status:['poison','poisonTicks','stun','fear','slow','charm','confusion'].map(k=>e[k]),finite:Number.isFinite(e.x+e.y)};
 });
 assert.equal(immunity.hp,immunity.hpBefore);assert.ok(immunity.status.every(x=>x===0));assert.ok(immunity.finite);
 await page.click('#language');assert.equal(await page.locator('html').getAttribute('lang'),'zh-CN');
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 fs.writeFileSync(new URL('report.json',out),JSON.stringify({version:'1.03.15',offline,scope:'Controlled ordinary combat, original animation selection/flip, NO_STATUS_EFFECTS; not full native lifecycle.',rows,immunity,errors,network},null,2)+'\n');
 console.log(JSON.stringify({offline,directions:rows.length,phases:rows.reduce((n,r)=>n+r.phases.length,0),errors}));
}finally{await browser.close();}

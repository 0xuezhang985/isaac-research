import fs from 'node:fs';import assert from 'node:assert/strict';import {fileURLToPath}from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const offline=process.argv.includes('--offline'),out=new URL(offline?'./offline/':'./http/',import.meta.url);fs.mkdirSync(out,{recursive:true});
const browser=await chromium.launch(),checks=[],gaps=[],samples=[],errors=[],network=[];
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,r=>{if(offline||!r.request().url().startsWith('http://127.0.0.1:8162/')){network.push(r.request().url());return r.abort();}return r.continue();});
 await page.goto(offline?'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/SKYFALL-DESCENT.html?test':'http://127.0.0.1:8162/?test&v=1.03.45');await page.waitForFunction(()=>window.__test);await page.click('#start');
 const capture=async name=>page.screenshot({path:fileURLToPath(new URL(name+'.png',out)),fullPage:true});
 const reset=async()=>page.evaluate(()=>{window.__test.start(7,'isaac');const g=window.__test.game;g.setSpawning({rate:0,cap:2});g.autoAim=false;for(const r of g.rooms){r.pickups=[];r.chests=[];}g.addItem(77);g.player.pickupT=0;window.__test.draw();});
 assert.equal(await page.locator('html').getAttribute('lang'),'en');checks.push('default-English');
 await page.evaluate(()=>{window.__test.start(7,'isaac');const g=window.__test.game;g.setSpawning({rate:0,cap:0});g.autoAim=false;for(const r of g.rooms){r.pickups=[];r.chests=[];}g.room.pickups=[{kind:'item',id:77,x:g.player.x+48,y:g.player.y,age:1}];});
 await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(400));await page.keyboard.up('d');assert.equal(await page.evaluate(()=>window.__test.game.activeSlot?.id),77);checks.push('WASD-touch-pickup');
 await page.keyboard.press('q');assert.ok(await page.evaluate(()=>window.__test.game.unicornRemaining>5));checks.push('keyboard-Q-real-active');
 for(const hp of [40,80]){
  await reset();await page.keyboard.press('q');
  const actual=await page.evaluate(hp=>{const g=window.__test.game;const e=g.spawn('gaper',{x:g.player.x,y:g.player.y},g.room);e.hp=hp;e.maxHp=hp;e.appearT=0;g.effects.contactClock=0;
   const calls=[],original=g.damageEnemy;g.damageEnemy=function(target,amount,source){const before=target.hp,result=original.call(this,target,amount,source);if(source==='contact')calls.push({target:target.id,amount,source,hpBefore:before,hpAfter:target.hp});return result;};
   g.step(1/60,{x:0,y:0});g.damageEnemy=original;window.__test.draw();return {calls,hpAfter:e.hp,remaining:g.unicornRemaining};},hp);
  assert.equal(actual.calls[0].amount,8);assert.equal(actual.calls[0].source,'contact');assert.equal(actual.calls[0].hpBefore-actual.calls[0].hpAfter,8);
  gaps.push({id:'contact-hp-'+hp,actual,original:{request:hp<=40?40:20,flags:64,cooldownUpdates:15,nonzeroPlayerSource:true,deferredHP:true},runtimeFixed:false});checks.push('verified-runtime-gap-hp-'+hp);samples.push(actual);await capture('contact-'+hp);
 }
 await reset();await page.keyboard.press('q');
 const timeline=await page.evaluate(()=>{const g=window.__test.game,p=g.player,a=g.spawn('gaper',{x:p.x,y:p.y},g.room),b=g.spawn('gaper',{x:p.x+100,y:p.y},g.room);for(const e of [a,b]){e.hp=e.maxHp=500;e.appearT=0;}g.effects.contactClock=0;
  const calls=[],original=g.damageEnemy;let frame=0;g.damageEnemy=function(target,amount,source){if(source==='contact')calls.push({frame,target:target===a?'a':'b',amount,source});return original.call(this,target,amount,source);};
  for(frame=0;frame<35;frame++){a.x=p.x;a.y=p.y;b.x=p.x+(frame<4?100:0);b.y=p.y;g.step(1/60,{x:0,y:0});}
  g.damageEnemy=original;window.__test.draw();return {calls,targetBEnteredFrame:4,sourceFrameSeconds:1/60,frameErrors:window.__frameErrors};});
 const firstB=timeline.calls.find(x=>x.target==='b');assert.ok(firstB);assert.ok(firstB.frame>timeline.targetBEnteredFrame);assert.equal(timeline.frameErrors,0);
 gaps.push({id:'shared-contact-clock-delays-new-target',actual:timeline,original:'Prepared target counter starts at zero and admits first contact independently; original outer scheduler not recovered',runtimeFixed:false});checks.push('verified-global-clock-gap');await capture('two-targets');
 await page.click('#pause');const paused=await page.evaluate(()=>window.__test.game.unicornRemaining);await page.waitForTimeout(250);assert.equal(await page.evaluate(()=>window.__test.game.unicornRemaining),paused);await page.click('#pause');checks.push('pause-control');
 await page.click('#language');await reset();await page.evaluate(()=>window.__test.draw());assert.match(await page.evaluate(()=>JSON.parse(window.render_game_to_text()).hud.item.description),/试玩近似/);checks.push('preview-discloses-approximation');
 await page.setViewportSize({width:980,height:720});await page.waitForTimeout(150);assert.ok(await page.evaluate(()=>document.documentElement.scrollWidth<=innerWidth));await capture('responsive-zh');checks.push('responsive');
 const version=await page.evaluate(()=>JSON.parse(window.render_game_to_text()).version);assert.equal(version,'1.03.45');assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 fs.writeFileSync(new URL('report.json',out),JSON.stringify({version,offline,checks,gaps,samples,errors,network,runtimeFixed:false,scope:'Controlled actual Game/UI gap reproduction with real keyboard and prepared enemy HP/positions; not natural play or original-engine timing.'},null,2)+'\n');console.log(JSON.stringify({offline,checks:checks.length,gaps:gaps.length,errors}));
}catch(e){fs.writeFileSync(new URL('failure.json',out),JSON.stringify({error:String(e),checks,gaps,errors},null,2));throw e;}finally{await browser.close();}

import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';import path from 'node:path';import {fileURLToPath,pathToFileURL} from 'node:url';
const root=path.resolve(path.dirname(fileURLToPath(import.meta.url)),'..'),out=path.join(root,'qa/v0.20.0/shadows');fs.mkdirSync(out,{recursive:true});
const browser=await chromium.launch({headless:true}),checks=[],errors=[],states={},http=[];
const check=(ok,name)=>{if(!ok)throw Error(name);checks.push(name);};
const watch=p=>{p.on('requestfailed',r=>errors.push(`${r.url()}: ${r.failure()?.errorText}`));p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});};
const state=p=>p.evaluate(()=>JSON.parse(render_game_to_text())),advance=(p,ms)=>p.evaluate(ms=>advanceTime(ms),ms);
async function shot(p,name){await p.screenshot({path:path.join(out,name+'.png')});states[name]=await state(p);}
let page;
try{
 page=await browser.newPage({viewport:{width:1280,height:900}});watch(page);
 await page.goto('http://127.0.0.1:8162/?test&seed=42&v=0.20.0');await page.waitForFunction(()=>!!window.__test);
 check((await state(page)).version==='0.20.0'&&(await state(page)).language==='en','0.20.0 and English default');
 const evidence=JSON.parse(fs.readFileSync(path.join(root,'qa/native-invulnerability-evidence.json'),'utf8'));
 const mismatches=await page.evaluate(async e=>{
  const m=await import('/native-invulnerability.js'),bad=[],match=(a,b,k)=>{if(JSON.stringify(a)!==JSON.stringify(b))bad.push(k);};
  e.query.forEach((r,i)=>match(m.nativeHasInvincibility(r.input),r.native,'query'+i));
  e.lifecycle.forEach((r,i)=>{const s=r.input;match(s.operation==='add'?{effects:m.addShadowEffect(s.effects,s.disabled),expired:[],sounds:0}:s.operation==='tick'?m.tickTemporaryEffects(s.effects,s.disabled):m.clearTemporaryEffects(s.effects,s.disabled),r.native,'effects'+i);});
  let effects=m.addShadowEffect([]);for(let tick=0;tick<=600;tick++){if(tick===150)effects=m.addShadowEffect(effects);const r=e.timeline.find(r=>r.tick===tick);if(r){match(effects,r.effects,'timeline'+tick);match(m.nativeHasInvincibility({effects}),r.invincible,'joint'+tick);}if(tick<600)effects=m.tickTemporaryEffects(effects).effects;}return bad;
 },evidence);check(mismatches.length===0,'1190 query + 54 lifecycle fixtures and 10 joint trace checkpoints match Chromium');
 await page.selectOption('#trial-item','58');await page.locator('#trial-start').click();check((await state(page)).hud.item?.id===58,'real nearby shield preview');await shot(page,'01-preview');
 await page.keyboard.down('d');await advance(page,550);await page.keyboard.up('d');let s=await state(page);
 check(s.activeSlot?.id===58&&s.activeSlot.ready&&s.player.shadowRemaining===0,'contact equips without automatic activation');
 await page.evaluate(()=>{const g=__test.game;for(const r of g.rooms){r.spawn=999;r.enemies=[];r.rocks=[];r.pickups=[];}g.world.invalidate();});await advance(page,800);
 await page.keyboard.press('q');await page.evaluate(async()=>{await __test.audio.ready;});s=await state(page);
 check(s.player.shadowRemaining===10&&s.activeSlot.remaining===60,'real Q creates shield and consumes 60 s timed charge');
 await advance(page,100);check(await page.locator('[data-stat="shadowShield"]').isVisible(),'left HUD shows live shield timer');
 check(await page.evaluate(()=>__test.audio.last.shadowUse>=0),'original book activation sound requested');await shot(page,'02-shield');
 await page.evaluate(()=>{const g=__test.game;g.autoAim=false;g.spawn('gaper',{x:g.player.x+2,y:g.player.y});});await advance(page,600);
 check((await state(page)).player.hp===6,'real enemy collision does not damage active shield');
 await page.evaluate(()=>{for(const r of __test.game.rooms)r.enemies=[];});await page.keyboard.press('p');const paused=await state(page);await advance(page,3000);
 check((await state(page)).player.shadowRemaining===paused.player.shadowRemaining&&(await state(page)).activeSlot.remaining===paused.activeSlot.remaining,'pause freezes both shield and charge');await page.locator('#resume').click();
 await advance(page,9300);s=await state(page);check(s.player.shadowRemaining===0&&!s.player.invulnerable&&Math.abs(s.activeSlot.remaining-50)<.02,'shield expires while the separate recharge continues');
 check(await page.locator('[data-stat="shadowShield"]').count()===0,'expiry removes timer row and effect');
 check(await page.evaluate(()=>__test.audio.last.shadowEnd>=0),'original ending sound requested');await shot(page,'03-expired');
 await page.evaluate(()=>{__test.game.hurt(1);__test.draw();});check((await state(page)).player.hp===5,'damage resumes after expiry');
 await page.keyboard.press('q');check((await state(page)).player.shadowRemaining===0,'Q cannot bypass remaining charge');
 await advance(page,50034);check((await state(page)).activeSlot.ready,'game time recharges the book');await page.locator('#active-item').click();check((await state(page)).player.shadowRemaining===10,'real active-slot button casts again');
 await page.evaluate(()=>{const g=__test.game;g.player.x=500;g.player.y=144;g.updateRoom();__test.draw();});check((await state(page)).player.shadowRemaining===10,'continuous corridor does not prematurely clear shield');
 await page.evaluate(()=>{const g=__test.game;g.player.x=g.rooms[1].cx;g.player.y=g.rooms[1].cy;g.updateRoom();__test.draw();});check((await state(page)).player.shadowRemaining===0&&(await state(page)).activeSlot.remaining===60,'room entry clears protection but not cooldown');
 await page.locator('#language').click();await page.setViewportSize({width:320,height:568});
 await page.evaluate(()=>{__test.start(42);const g=__test.game;for(const r of g.rooms){r.enemies=[];r.spawn=999;}g.addItem(58);g.changeHealth('black',3);g.lastItem=null;__test.draw();});await page.locator('#touch-active').click();await advance(page,100);
 check((await state(page)).player.shadowRemaining>9,'touch USE casts shield');
 check((await state(page)).hud.stats.find(r=>r.key==='shadowShield').label==='护盾剩余','Chinese timer label');
 await page.evaluate(()=>new Promise(r=>requestAnimationFrame(()=>requestAnimationFrame(r))));check(await page.evaluate(()=>document.documentElement.scrollWidth<=innerWidth),'mobile mixed health and shield have no horizontal overflow');
 const noOverlap=()=>{const h=__test.hudCanvas,hc=document.querySelector('#hud').getBoundingClientRect(),k=hc.width/h.width,q=h.rects.stats,a={x:hc.x+q.x*k,right:hc.x+(q.x+q.w)*k,y:hc.y+q.y*k,bottom:hc.y+(q.y+q.h)*k},b=document.querySelector('#active-item').getBoundingClientRect();return !(a.x<b.right&&a.right>b.x&&a.y<b.bottom&&a.bottom>b.y)&&a.bottom<=innerHeight&&b.bottom<=innerHeight;};
 check(await page.evaluate(noOverlap),'portrait shield timer, all health rows and active button do not overlap');await shot(page,'04-mobile');
 await page.setViewportSize({width:568,height:320});await page.evaluate(()=>new Promise(r=>requestAnimationFrame(()=>requestAnimationFrame(r))));check(await page.evaluate(noOverlap),'landscape shield timer and active button do not overlap');await shot(page,'04-landscape');
 for(const [width,height] of [[320,568],[568,320],[844,390]]){
  const ctx=await browser.newContext({viewport:{width,height},isMobile:true,hasTouch:true}),p=await ctx.newPage();watch(p);
  await p.goto('http://127.0.0.1:8162/?test&seed=42&v=0.20.0');await p.waitForFunction(()=>!!window.__test);
  await p.evaluate(()=>{__test.start(42);const g=__test.game;for(const r of g.rooms){r.enemies=[];r.spawn=999;r.rocks=[];r.pickups=[];r.chests=[];}g.world.invalidate();g.addItem(58);g.changeHealth('black',3);g.lastItem=null;g.room.pickups.push({kind:'item',id:58,x:g.player.x+80,y:g.player.y,age:1});__test.draw();});
  await p.locator('#touch-active').tap();await advance(p,100);await p.evaluate(()=>new Promise(r=>requestAnimationFrame(()=>requestAnimationFrame(r))));
  check(await p.evaluate(noOverlap),`coarse ${width}x${height}: shield and all health rows clear of active slot`);
  await shot(p,`04-touch-${width}x${height}`);
  check(await p.evaluate(()=>{const rect=s=>document.querySelector(s).getBoundingClientRect(),h=__test.hudCanvas,hc=rect('#hud'),k=hc.width/h.width,box=q=>({x:hc.x+q.x*k,left:hc.x+q.x*k,right:hc.x+(q.x+q.w)*k,y:hc.y+q.y*k,top:hc.y+q.y*k,bottom:hc.y+(q.y+q.h)*k}),a=rect('#active-item'),b=box(h.rects.tooltip),c=rect('.touch-controls');return box(h.rects.stats).bottom<=c.top&&a.x>=0&&a.right<=innerWidth&&a.bottom<=c.top&&b.left>=0&&b.right<=innerWidth&&b.top>=0&&b.bottom<=c.top&&!(a.x<b.right&&a.right>b.x&&a.y<b.bottom&&a.bottom>b.y);}),`coarse ${width}x${height}: book card and charge button fit above touch controls`);
  await shot(p,`04-touch-${width}x${height}`);await ctx.close();
 }
 const isolated=path.join(out,'isolated');fs.mkdirSync(isolated,{recursive:true});fs.copyFileSync(path.join(root,'SKYFALL-DESCENT.html'),path.join(isolated,'game.html'));
 const ctx=await browser.newContext({offline:true,viewport:{width:1280,height:900}}),off=await ctx.newPage();watch(off);off.on('request',r=>{if(/^https?:/.test(r.url()))http.push(r.url());});
 await off.goto(pathToFileURL(path.join(isolated,'game.html')).href+'?test&seed=42');await off.waitForFunction(()=>!!window.__test);await off.selectOption('#trial-item','58');await off.locator('#trial-start').click();await off.keyboard.down('d');await advance(off,550);await off.keyboard.up('d');await off.keyboard.press('q');await advance(off,150);
 check((await state(off)).activeSlot.id===58&&(await state(off)).player.shadowRemaining>9,'copied standalone HTML equips and activates offline');await shot(off,'05-offline');
 check(http.length===0,'zero HTTP requests from isolated offline artifact');await ctx.close();check(errors.length===0,'zero page or console errors');
 fs.writeFileSync(path.join(out,'report.json'),JSON.stringify({checks,errors,states,http,nativeCases:1244,jointCheckpoints:10,fixtureDisclosure:'Real menu/WASD/Q/button/touch/pause/language/offline UI. Collision enemy, room coordinates, mixed health and long-expiry scene use explicit fixtures; not natural gameplay or original process replay.'},null,2));console.log(JSON.stringify({passed:checks.length,errors}));
}catch(e){if(page)await page.screenshot({path:path.join(out,'FAIL.png')});fs.writeFileSync(path.join(out,'failure.json'),JSON.stringify({message:e.message,checks,errors},null,2));throw e;}finally{await browser.close();}

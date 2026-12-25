import fs from 'node:fs';
import assert from 'node:assert/strict';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const target=process.env.ACTIVE_QA_URL||'http://127.0.0.1:8162/?test';
const folder=new URL(target).protocol==='file:'?'offline-browser/':'http-browser/';
const out=new URL(folder,import.meta.url);fs.mkdirSync(out,{recursive:true});
const browser=await chromium.launch(),errors=[],network=[],checks=[],scenes=[];
const check=(ok,name)=>{assert.ok(ok,name);checks.push(name);};
try{
 const page=await browser.newPage({viewport:{width:1280,height:800}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,route=>{const url=new URL(route.request().url());if(new URL(target).protocol==='file:'||url.origin!==new URL(target).origin){network.push(url.origin);return route.abort();}return route.continue();});
 await page.goto(target);await page.waitForFunction(()=>window.__test);
 const state=()=>page.evaluate(()=>JSON.parse(window.render_game_to_text()));
 const move=async(key,ms)=>{await page.keyboard.down(key);await page.evaluate(ms=>window.advanceTime(ms),ms);await page.keyboard.up(key);};
 const snapshot=async(name)=>{scenes.push({name,state:await state()});await page.screenshot({path:new URL(`${name}.png`,out).pathname.replace(/^\/(\w:)/,'$1')});};
 const clean=async()=>{
   if(await page.locator('#expedition').getAttribute('aria-pressed')==='true')await page.click('#expedition');
   await page.evaluate(()=>{window.__test.start(7);const g=window.__test.game;for(const r of g.rooms){r.enemies=[];r.rocks=[];r.chests=[];r.pickups=[];}g.setSpawning({rate:0,cap:0});g.world.invalidate();});
 };
 // Actual trial selector and WASD collect the initial active, not a test-only grant.
 await page.selectOption('#trial-item','33');await page.click('#trial-start');await move('d',700);
 check((await state()).activeSlot.id===33,'trial book picked up by WASD contact');
 await page.evaluate(()=>{const g=window.__test.game;g.setSpawning({rate:0,cap:0});for(const r of g.rooms){r.enemies=[];r.chests=[];r.rocks=[];r.pickups=[];}g.world.invalidate();g.room.pickups.push({kind:'item',id:44,x:g.player.x+64,y:g.player.y,age:0});});
 await move('d',700);check((await state()).activeSlot.id===44,'manual touch replaces the active');
 await page.evaluate(()=>window.advanceTime(1800));check((await state()).activeSlot.id===44,'standing still does not swap back');
 await move('d',900);for(let i=0;i<25&&(await state()).activeSlot.id!==33;i++)await move('a',100);
 check((await state()).activeSlot.id===33,'walk away and return swaps back without E');await snapshot('manual-swap');
 // A minute of real production AI with a rejected fresh unranked active nearby.
 await clean();await page.evaluate(()=>{const g=window.__test.game;g.addItem(33);g.room.pickups.push({kind:'item',id:44,x:g.player.x+90,y:g.player.y,age:0});});await page.click('#expedition');
 const trace=await page.evaluate(()=>{const g=window.__test.game,trace=[];let prev=g.activeSlot.id;for(let i=0;i<600;i++){window.advanceTime(100);if(g.activeSlot.id!==prev){prev=g.activeSlot.id;trace.push({time:g.time,id:prev});}}return {trace,rooms:g.rooms.filter(r=>r.visited).length,time:g.time};});
 check(trace.trace.length===0,'60-second AI no repeated unranked swap');check(trace.rooms>1,'AI continues exploring');await snapshot('ai-no-loop');
 await clean();await page.evaluate(()=>{const g=window.__test.game;g.addItem(33);g.room.pickups.push({kind:'item',id:34,x:g.player.x+60,y:g.player.y,age:0});});await page.click('#expedition');
 const upgrade=await page.evaluate(()=>{const g=window.__test.game,swaps=[];let prev=g.activeSlot.id;for(let i=0;i<300;i++){window.advanceTime(100);if(g.activeSlot.id!==prev){prev=g.activeSlot.id;swaps.push(prev);}}return {swaps,id:g.activeSlot.id};});
 check(upgrade.id===34&&upgrade.swaps.length===1,'known fresh upgrade collected exactly once');
 // Shared touch gate also protects a player-discarded HIGHER-ranked active.
 await clean();const expected=await page.evaluate(()=>{const g=window.__test.game;g.addItem(45);g.activeSlot.remaining=17;g.addItem(33);const p=g.room.pickups.find(p=>p.id===45);g.player.x+=80;window.advanceTime(1100);g.player.x=p.x;g.player.y=p.y;return p.activeRemaining;});
 await page.click('#expedition');await page.evaluate(()=>window.advanceTime(1000/60));
 check((await state()).activeSlot.id===33,'AI incidental contact ignores a discarded upgrade');
 await move('d',1000/60);const back=await state();check(back.activeSlot.id===45&&!back.autonomy.enabled,'WASD takes over and allows intentional swap');
 check(Math.abs(back.activeSlot.remaining-(expected-2/60))<1e-6,'remaining charge retained across ground and swap');
 await clean();await page.evaluate(()=>{const g=window.__test.game;g.player.hp=2;g.room.pickups=[{kind:'red',value:2,x:g.player.x+70,y:g.player.y,age:1}];});await page.click('#expedition');await page.evaluate(()=>window.advanceTime(2000));
 check((await state()).player.hp===4,'AI walks to and contact-collects the new red heart');
 check(!(await state()).pickups.some(p=>p.kind==='red'),'consumed supply is removed');await snapshot('ai-resource');
 await clean();const ignored=await page.evaluate(()=>{const g=window.__test.game;const p={kind:'red',value:2,x:g.player.x+70,y:g.player.y,age:1};g.room.pickups=[p];return {x:p.x,y:p.y};});await page.click('#expedition');await page.evaluate(()=>window.advanceTime(1000/60));const goal=(await state()).autonomy.target;
 check(goal.x!==ignored.x||goal.y!==ignored.y,'full-health AI does not target an uncollectable heart');
 await clean();await page.evaluate(()=>{const g=window.__test.game;g.setSpawning({rate:0,cap:50});g.addItem(679);const e=g.spawn('gaper',{x:g.player.x+100,y:g.player.y});e.hp=e.maxHp=10000;e.stun=999;g.player.invuln=999;g.autoAim=false;for(let i=0;i<180&&!g.familiars[0].chargeT;i++)window.advanceTime(1000/60);});await page.evaluate(()=>window.advanceTime(100));
 const charge=await page.evaluate(()=>{const f=window.__test.game.familiars[0];return {duration:f.chargeDuration,remaining:f.chargeT};});check(charge.duration===.6&&charge.remaining>0&&charge.remaining<.6,'familiar charge animation clock advances');await snapshot('ring-charge');
 await page.click('#language');check(await page.locator('html').getAttribute('lang')==='zh-CN','Chinese toggle works');await snapshot('chinese');
 check(await page.evaluate(()=>window.__frameErrors===0&&!window.__runtimeFault),'no frame faults');check(errors.length===0,'no browser errors');check(network.length===0,'no external dependencies');
 const report={version:'1.03.6',target,controlledManualClock:true,checks,trace,upgrade,errors,network,scenes};fs.writeFileSync(new URL('report.json',out),JSON.stringify(report,null,2)+'\n');console.log(JSON.stringify({target,checks:checks.length,trace,upgrade,errors}));
}finally{await browser.close();}

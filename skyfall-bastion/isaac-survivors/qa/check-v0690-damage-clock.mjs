import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';import path from 'node:path';import {fileURLToPath,pathToFileURL} from 'node:url';
const root=path.resolve(path.dirname(fileURLToPath(import.meta.url)),'..'),out=path.join(root,'qa/v0.69.0/damage-clock');fs.mkdirSync(out,{recursive:true});
const browser=await chromium.launch({headless:true}),checks=[],errors=[],states={},http=[];
const check=(ok,name)=>{if(!ok)throw Error(name);checks.push(name);};
const watch=p=>{p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});};
const state=p=>p.evaluate(()=>JSON.parse(render_game_to_text())),advance=(p,ms)=>p.evaluate(ms=>advanceTime(ms),ms);
async function shot(p,name){await p.screenshot({path:path.join(out,name+'.png')});states[name]=await state(p);}
async function clear(p){await p.evaluate(()=>{const g=__test.game;for(const r of g.rooms){r.enemies=[];r.rocks=[];r.chests=[];r.pickups=[];r.spawn=999;}g.world.invalidate();g.player.invuln=0;g.lastItem=null;__test.draw();});}
async function bombHit(p){await p.keyboard.press('Space');for(let i=0;i<100;i++){await advance(p,1000/60);if((await state(p)).player.hurtCooldownTicks>0)return;}throw Error('real bomb did not damage the player');}
let page;
try{
 page=await browser.newPage({viewport:{width:1280,height:900}});watch(page);await page.goto('http://127.0.0.1:8162/?test&seed=42&v=0.69.0');await page.waitForFunction(()=>!!window.__test);
 check((await state(page)).version==='0.69.0'&&(await state(page)).language==='en','new version / English default');
 const evidence=JSON.parse(fs.readFileSync(path.join(root,'qa/native-damage-cooldown-evidence.json'),'utf8'));
 const bad=await page.evaluate(async e=>{const m=await import('/native-damage.js'),bad=[];e.cooldowns.forEach((r,i)=>{if(m.nativeDamageCooldown(r.input.units,r.input)!==r.native)bad.push(i);});e.traces.forEach((t,i)=>{let c=m.nativeDamageCooldown(t.input.units,t.input);for(let step=0;step<=t.initial+1;step++){const s=t.samples.find(s=>s.step===step);if(s&&(c!==s.counter||m.nativeDamageGate({counter:c,amount:1})!==s.acceptsOrdinaryHit))bad.push('trace'+i+':'+step);c=m.nativeDamageCooldownTick(c);}});return bad;},evidence);
 check(bad.length===0,'240 raw writer cases and five gate/tick trajectories match Chromium');
 await page.locator('#start').click();const x=(await state(page)).player.x;await page.keyboard.down('d');await advance(page,200);await page.keyboard.up('d');check((await state(page)).player.x>x,'real WASD movement retained');
 await clear(page);await bombHit(page);let s=await state(page);check(s.player.hp===4&&s.player.hurtCooldownTicks>=120&&s.player.hurtCooldownSeconds===2,'real Space/fuse/explosion grants at least one full cooldown (120 ticks) after a two-half-heart hit');await shot(page,'01-bomb-hit');
 await page.evaluate(()=>{const g=__test.game;g.autoAim=false;g.spawn('gaper',{x:g.player.x+1,y:g.player.y});});await advance(page,1100);s=await state(page);
 check(s.player.hp===4&&s.player.hurtCooldownTicks===54,'enemy contact still blocked after old one-second protection would expire');await shot(page,'02-still-protected');
 await page.keyboard.press('p');const paused=await state(page);await advance(page,5000);check((await state(page)).player.hurtCooldownTicks===paused.player.hurtCooldownTicks,'pause freezes integer damage clock');await page.locator('#resume').click();
 await advance(page,850);check((await state(page)).player.hp===4&&(await state(page)).player.hurtCooldownTicks===3,'contact blocked at 1.95 seconds');
 await advance(page,100);s=await state(page);check(s.player.hp===3&&s.player.hurtCooldownTicks>0&&s.player.hurtCooldownTicks<=60,'contact resumes after expiry and starts a new half-heart clock');await shot(page,'03-contact-after-expiry');
 await page.evaluate(()=>{__test.start(42);});await clear(page);await page.evaluate(()=>{__test.game.addItem(108);__test.draw();});await bombHit(page);s=await state(page);
 check(s.player.hp===5&&s.player.hurtCooldownTicks>60,'Wafer reduces real bomb heart loss without halving cooldown (hp '+s.player.hp+' ticks '+s.player.hurtCooldownTicks+')');await shot(page,'04-wafer');
 await page.evaluate(()=>{__test.start(42);});await clear(page);await page.evaluate(()=>{const g=__test.game;g.addItem(58);g.useActive();g.hurt(1,8192);__test.draw();});await advance(page,1000);s=await state(page);
 check(s.player.shadowRemaining===9&&s.player.hurtCooldownTicks===0&&s.player.invulnerable,'shield 30 Hz and damage 60 Hz timers remain separate');
 await page.locator('#language').click();check((await state(page)).language==='zh','Chinese toggle retained');await page.setViewportSize({width:320,height:568});await shot(page,'05-mobile-clocks');
 const iso=path.join(out,'isolated');fs.mkdirSync(iso,{recursive:true});fs.copyFileSync(path.join(root,'SKYFALL-DESCENT.html'),path.join(iso,'game.html'));
 const ctx=await browser.newContext({offline:true,viewport:{width:1280,height:900}}),p=await ctx.newPage();watch(p);p.on('request',r=>{if(/^https?:/.test(r.url()))http.push(r.url());});
 await p.goto(pathToFileURL(path.join(iso,'game.html')).href+'?test&seed=42');await p.waitForFunction(()=>!!window.__test);await p.locator('#start').click();await clear(p);await bombHit(p);
 const offlineTicks=(await state(p)).player.hurtCooldownTicks;check(offlineTicks>0,'isolated offline HTML real bomb uses new damage clock');await advance(p,1500);check((await state(p)).player.hurtCooldownTicks<offlineTicks,'offline clock continues to tick');await shot(p,'06-offline');check(http.length===0,'zero HTTP from copied standalone build');await ctx.close();
 check(errors.length===0,'zero page/console errors');
 fs.writeFileSync(path.join(out,'report.json'),JSON.stringify({checks,errors,states,http,nativeCases:240,jointTraces:5,fixtureDisclosure:'Real start/WASD/Space/fuse/pause/language and copied offline UI. Clear arena, one overlapping enemy, Wafer/Book and forced-hit comparisons use explicit deterministic fixtures. Not natural gameplay or original process replay.'},null,2));console.log(JSON.stringify({passed:checks.length,errors}));
}catch(e){if(page)await page.screenshot({path:path.join(out,'FAIL.png')});fs.writeFileSync(path.join(out,'failure.json'),JSON.stringify({message:e.message,checks,errors,states},null,2));throw e;}finally{await browser.close();}

import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const offline=process.argv.includes('--offline'),out=new URL(offline?'./lil-monstro-offline/':'./lil-monstro-http/',import.meta.url);fs.mkdirSync(out,{recursive:true});
const browser=await chromium.launch(),errors=[],network=[],checks=[],samples=[];
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,r=>{if(offline||!r.request().url().startsWith('http://127.0.0.1:8162/')){network.push(r.request().url());return r.abort();}return r.continue();});
 await page.goto(offline?'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/SKYFALL-DESCENT.html?test':'http://127.0.0.1:8162/?test&seed=7');await page.waitForFunction(()=>window.__test);
 const capture=async name=>page.screenshot({path:fileURLToPath(new URL(name+'.png',out)),fullPage:true});
 assert.equal(await page.locator('html').getAttribute('lang'),'en');await page.selectOption('#trial-item','471');await page.click('#trial-start');
 await page.evaluate(()=>{const g=window.__test.game;g.setSpawning({rate:0,cap:0});g.autoAim=false;g.player.shot=999;});await capture('preview-en');
 await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(700));await page.keyboard.up('d');await page.evaluate(()=>window.advanceTime(600));
 assert.equal(await page.evaluate(()=>window.__test.game.items[471]),1);assert.equal(await page.evaluate(()=>window.__test.game.familiars[0].variant),108);checks.push('real-trial-wasd-touch-pickup');
 await page.evaluate(()=>{const g=window.__test.game;g.aim=0;for(let i=0;i<15;i++){g.time+=1/30;g.updateFamiliars(1/30);}window.__test.draw();});
 const charge=await page.evaluate(()=>window.__test.game.familiars[0].nativeCharged);assert.equal(charge.animation,'FloatChargeSide');assert.equal(charge.playback.frame,15);assert.equal(charge.playback.playing,false);await capture('charge-frame-15');samples.push(charge);checks.push('original-charge-frame-consumed-by-renderer');
 await page.click('#pause');const paused=await page.evaluate(()=>JSON.stringify(window.__test.game.familiars[0].nativeCharged));await page.evaluate(()=>window.advanceTime(1000));assert.equal(await page.evaluate(()=>JSON.stringify(window.__test.game.familiars[0].nativeCharged)),paused);await page.click('#pause');checks.push('pause-freezes-charge-and-playback');
 await page.evaluate(()=>{const g=window.__test.game;g.aim=0;for(let i=0;i<17;i++){g.time+=1/30;g.updateFamiliars(1/30);}window.__test.draw();});
 const shots=await page.evaluate(()=>{const g=window.__test.game;return g.shots.map(s=>({variant:s.variant,damage:s.damage,scale:s.scale,vx:s.vx,vy:s.vy,height:s.nativeTearFlight?.state.height,fallingSpeed:s.nativeFamiliarProjectile.fallingSpeed,acceleration:s.nativeFamiliarProjectile.fallingAcceleration,owner:s.ownerId}));});
 assert.equal(shots.length,12);assert.ok(shots.every(s=>s.variant===1&&s.damage===3.5&&s.acceleration===.5&&s.fallingSpeed<0));assert.ok(new Set(shots.map(s=>s.scale)).size>6);samples.push(shots);await capture('twelve-blood-tears');checks.push('twelve-original-scattered-blood-tears');
 await page.waitForFunction(()=>window.__test.audio.buffers.familiarSfx11&&window.__test.audio.buffers.familiarSfx12);
 // Flush pending actual game events through the main loop, not direct audio.play.
 await page.evaluate(()=>window.advanceTime(17));
 const sound=await page.evaluate(()=>window.__test.audio.nativeHistory.filter(e=>e.id===11||e.id===12));assert.ok(sound.length>0&&sound.some(s=>s.played));assert.equal(sound.at(-1).volume,Math.fround(.7));samples.push(sound);checks.push('original-release-wav-decoded-and-played');
 await page.evaluate(()=>{const g=window.__test.game;g.aim=null;for(let i=0;i<18;i++)g.updateShots(1/30);window.__test.draw();});await capture('arcing-blood-tears');checks.push('native-vertical-flight-visible');
 await page.click('#language');await page.evaluate(()=>{const g=window.__test.game;g.room.pickups=[{kind:'item',id:471,x:g.player.x+25,y:g.player.y,age:0}];window.__test.draw();});
 const zh=await page.evaluate(()=>JSON.parse(window.render_game_to_text()));assert.equal(zh.language,'zh');assert.match(zh.hud.item.description,/12发/);await capture('preview-zh');checks.push('chinese-effect-preview');
 await page.evaluate(()=>{const g=window.__test.game;g.room.pickups=[];g.aim=0;g.addItem(8);g.addItem(472);for(let i=0;i<60;i++){g.time+=1/30;g.updateFamiliars(1/30);g.updateShots(1/30);}window.__test.draw();});
 const chained=await page.evaluate(()=>window.__test.game.familiars.map(f=>({id:f.id,variant:f.variant,parent:f.followParentId,x:f.x,y:f.y})));assert.ok(chained.find(f=>f.variant===108).parent!==null);await capture('ordered-followers');checks.push('king-bobby-lil-monstro-shared-chain');
 await page.evaluate(()=>{const g=window.__test.game;g.shots=[];g.items[247]=1;g.trinkets[127]=1;g.aim=0;const f=g.familiars.find(f=>f.variant===108);delete f.nativeCharged;for(let i=0;i<32;i++){g.time+=1/30;g.updateFamiliars(1/30);}window.__test.draw();});
 const tinted=await page.evaluate(()=>{const g=window.__test.game,id=g.familiars.find(f=>f.variant===108).id;return g.shots.filter(s=>s.ownerId===id).map(s=>({homing:s.homing,damage:s.damage,color:s.color}));});assert.equal(tinted.length,12);assert.ok(tinted.every(s=>s.homing&&s.damage===7&&s.color[0]===Math.fround(.4)));await capture('prepared-bender-bff');checks.push('prepared-shared-gain-and-original-bender-tint');
 await page.evaluate(()=>{const g=window.__test.game;g.aim=null;for(let i=0;i<240;i++)g.updateShots(1/60);window.__test.draw();});assert.equal(await page.evaluate(()=>window.__test.game.shots.length),0);checks.push('vertical-flight-ends-without-orphan-shots');
 await page.setViewportSize({width:1024,height:768});await capture('responsive');checks.push('responsive-canvas');
 await page.click('#pause');await page.click('#pause-menu');await page.click('#start');await page.evaluate(()=>window.advanceTime(100));
 assert.equal(await page.evaluate(()=>window.__test.game.familiars.length),0);assert.equal(await page.evaluate(()=>window.__test.game.shots.length),0);assert.equal(await page.evaluate(()=>window.__test.audio.nativeHistory.length),0);checks.push('real-menu-restart-clears-familiar-and-sound-history');
 assert.equal((await page.evaluate(()=>JSON.parse(window.render_game_to_text()))).version,'1.03.40');assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 fs.writeFileSync(new URL('report.json',out),JSON.stringify({version:'1.03.40',offline,checks,samples,chained,errors,network},null,2)+'\n');console.log(JSON.stringify({offline,checks:checks.length,errors}));
}finally{await browser.close();}

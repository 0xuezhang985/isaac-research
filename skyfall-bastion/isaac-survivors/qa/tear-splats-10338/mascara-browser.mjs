import fs from 'node:fs';import assert from 'node:assert/strict';import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const url=process.env.MASCARA_QA_URL||'http://127.0.0.1:8162/?test&seed=7',offline=url.startsWith('file:');
const out=new URL(offline?'./mascara-offline/':'./mascara-http/',import.meta.url);fs.mkdirSync(out,{recursive:true});
const browser=await chromium.launch(),errors=[],network=[],checks=[],samples=[];
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,r=>{if(offline||!r.request().url().startsWith('http://127.0.0.1:8162/')){network.push(r.request().url());return r.abort();}return r.continue();});
 await page.goto(url);await page.waitForFunction(()=>window.__test);assert.equal(await page.locator('html').getAttribute('lang'),'en');
 const capture=async name=>page.screenshot({path:fileURLToPath(new URL(name+'.png',out)),fullPage:true});
 await page.selectOption('#trial-item','310');await page.click('#trial-start');
 await page.evaluate(()=>{const g=window.__test.game;g.setSpawning({rate:0,cap:0});g.autoAim=false;});await capture('preview-en');
 await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(700));await page.keyboard.up('d');await page.evaluate(()=>window.advanceTime(600));
 let state=await page.evaluate(()=>{const g=window.__test.game;return {items:g.items,damage:g.stats.damage,rate:g.stats.rate,color:g.stats.tearColor,costume:window.__test.renderer.costumes.state(),version:g.text().version};});
 assert.equal(state.items[310],1);assert.equal(state.damage,7);assert.deepEqual(state.color,[.2,.2,.2,1,0,0,0,0,0,0,0]);assert.ok(state.costume.records.some(c=>c.actor==='costumeMascara'));checks.push('real-trial-wasd-touch-original-costume-stats');samples.push(state);
 await page.evaluate(()=>{window.__test.game.shoot(0);window.advanceTime(120);});await capture('dark-tears');
 await page.click('#pause');const before=await page.evaluate(()=>JSON.stringify(window.__test.renderer.costumes.state()));await page.waitForTimeout(300);assert.equal(await page.evaluate(()=>JSON.stringify(window.__test.renderer.costumes.state())),before);await page.click('#pause');checks.push('paused-costume-frozen');
 for(const hero of ['isaac','magdalene','cain','judas','samson']){
  const sample=await page.evaluate(hero=>{window.__test.start(7,hero);const g=window.__test.game;g.setSpawning({rate:0,cap:0});g.autoAim=false;g.room.pickups=[{kind:'item',id:310,x:g.player.x,y:g.player.y,age:1}];window.advanceTime(700);g.shoot(0);window.__test.draw();return {hero,damage:g.stats.damage,shotDamage:g.shots.map(s=>s.damage),costume:window.__test.renderer.costumes.state()};},hero);
  assert.ok(sample.costume.records.some(c=>c.actor==='costumeMascara'));assert.ok(sample.shotDamage.some(x=>x===Math.fround(sample.damage)));samples.push(sample);checks.push(hero+'-native-damage-and-costume');await capture(hero+'-mascara');
 }
 await page.evaluate(()=>{window.__test.start(7,'isaac');const g=window.__test.game;g.setSpawning({rate:0,cap:0});g.autoAim=false;g.addItem(310);g.addItem(310);g.addItem(3);g.addItem(118);window.advanceTime(700);g.shoot(0);window.advanceTime(150);});
 state=await page.evaluate(()=>{const g=window.__test.game;return {items:g.items,damage:g.stats.damage,color:g.stats.tearColor,beams:g.beams.map(b=>({homing:b.homing,color:b.color}))};});assert.equal(state.damage,7);assert.ok(state.beams.some(b=>b.homing&&b.color==='purple'));await capture('mascara-spoon-beam');checks.push('duplicate-no-multiplier-stack-and-purple-homing-beam');samples.push(state);
 await page.evaluate(()=>{const g=window.__test.game;g.room.pickups=[];const r=g.rooms.find(r=>r.kind==='combat');g.player.x=r.cx;g.player.y=r.cy;g.updateRoom();window.__test.draw();});assert.equal(await page.evaluate(()=>window.__test.game.items[310]),2);checks.push('physical-item-persists-room-change');
 await page.click('#language');await page.evaluate(()=>{const g=window.__test.game;g.room.pickups=[{kind:'item',id:310,x:g.player.x+25,y:g.player.y,age:1}];window.__test.draw();});const zh=await page.evaluate(()=>JSON.parse(window.render_game_to_text()));assert.equal(zh.language,'zh');assert.match(zh.hud.item.description,/原版黑色地面血迹/);await capture('preview-zh');checks.push('bilingual-description-native-impact-stain');
 await page.evaluate(()=>{window.__test.game.mode='dead';window.__test.draw();});assert.equal(await page.evaluate(()=>window.__test.renderer.costumes.state().specialFallback),true);await page.evaluate(()=>{window.__test.start(11,'isaac');window.__test.draw();});assert.ok(!await page.evaluate(()=>window.__test.game.items[310]));checks.push('death-and-restart-no-leak');
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);fs.writeFileSync(new URL('report.json',out),JSON.stringify({version:'1.03.38',offline,checks,samples,errors,network},null,2)+'\n');console.log(JSON.stringify({offline,checks:checks.length,errors}));
}finally{await browser.close();}

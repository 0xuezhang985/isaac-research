import fs from 'node:fs';import assert from 'node:assert/strict';import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import {nativePlayerSize} from '../../native-player-size.js';
const offline=process.argv.includes('--offline'),out=new URL(offline?'./size-offline/':'./size-http/',import.meta.url);fs.mkdirSync(out,{recursive:true});
const browser=await chromium.launch(),errors=[],network=[],checks=[],samples=[];
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,r=>{if(offline||!r.request().url().startsWith('http://127.0.0.1:8162/')){network.push(r.request().url());return r.abort();}return r.continue();});
 await page.goto(offline?'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/SKYFALL-DESCENT.html?test':'http://127.0.0.1:8162/?test&v=1.03.45');await page.waitForFunction(()=>window.__test);assert.equal(await page.locator('html').getAttribute('lang'),'en');
 const capture=async name=>page.screenshot({path:fileURLToPath(new URL(name+'.png',out)),fullPage:true});
 const snapshot=()=>page.evaluate(()=>{const g=window.__test.game;return {items:g.items,effects:g.temporaryEffects,size:g.stats.playerSize,layers:g.stats.playerLayers,radius:g.player.r,costume:window.__test.renderer.costumes.state(),frameErrors:window.__frameErrors};});
 const checkSize=s=>{const n=nativePlayerSize(s.items,s.effects);assert.deepEqual(s.size,n.cache);assert.deepEqual(s.layers,n.layers);assert.equal(s.radius,n.radius*.8);assert.equal(s.frameErrors,0);};
 for(const id of [12,71,120,121,340,438]){
  if(checks.length){await page.click('#pause');await page.click('#pause-menu');}
  await page.selectOption('#trial-item',String(id));await page.click('#trial-start');await page.evaluate(()=>{const g=window.__test.game;g.setSpawning({rate:0,cap:0});g.autoAim=false;g.room.chests=[];});
  const pre=await page.evaluate(()=>JSON.parse(window.render_game_to_text()));assert.ok(pre.hud.item.description);await capture('preview-'+id);
  await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(700));await page.keyboard.up('d');await page.evaluate(()=>window.advanceTime(600));
  let s=await snapshot();assert.equal(s.items[id],1);checkSize(s);samples.push(s);checks.push('trial-wasd-preview-contact-'+id);await capture('item-'+id);
 }
 for(const hero of ['isaac','magdalene','cain','judas','samson']){
  await page.evaluate(hero=>{window.__test.start(7,hero);const g=window.__test.game;g.setSpawning({rate:0,cap:0});g.autoAim=false;g.room.pickups=[];g.room.chests=[];for(const id of [3,12,120])g.addItem(id);window.advanceTime(700);},hero);
  const s=await snapshot();checkSize(s);assert.equal(s.radius,8);assert.ok(s.costume.records.some(c=>c.identity.startsWith('passive:3:')));samples.push({hero,...s});checks.push('body-head-costume-stack-'+hero);await capture('combo-'+hero);
 }
 await page.evaluate(()=>{const g=window.__test.game;for(let i=0;i<7;i++)g.addItem(12);window.advanceTime(700);});let s=await snapshot();checkSize(s);assert.ok(s.size.overallX>4);assert.equal(s.radius,8);checks.push('eight-magic-mushrooms-grow-art-not-hitbox');await capture('eight-growth');
 await page.evaluate(()=>{window.__test.start(7,'isaac');const g=window.__test.game;g.setSpawning({rate:0,cap:0});g.autoAim=false;g.room.pickups=[];g.temporaryEffects=[{kind:3,id:12,count:1,timeout:0}];g.refreshStats();window.advanceTime(100);});s=await snapshot();checkSize(s);assert.ok(s.size.overallX>1);assert.ok(!s.items[12]);checks.push('temporary-size-without-physical-ownership');
 await page.evaluate(()=>{const g=window.__test.game,r=g.rooms.find(r=>r.kind==='combat');g.player.x=r.cx;g.player.y=r.cy;g.updateRoom();window.advanceTime(100);});s=await snapshot();assert.equal(s.size.overallX,1);assert.equal(s.radius,8);checks.push('room-clears-temporary-size');
 await page.click('#pause');const time=await page.evaluate(()=>window.__test.game.time);await page.waitForTimeout(350);assert.equal(await page.evaluate(()=>window.__test.game.time),time);await page.click('#pause');checks.push('pause-freezes-clock');
 await page.click('#language');await page.evaluate(()=>{const g=window.__test.game;g.room.pickups=[{kind:'item',id:120,x:g.player.x+25,y:g.player.y,age:1}];window.__test.draw();});const zh=await page.evaluate(()=>JSON.parse(window.render_game_to_text()));assert.equal(zh.language,'zh');assert.match(zh.hud.item.description,/[\u4e00-\u9fff]/);checks.push('english-default-chinese-preview');await capture('preview-zh');
 await page.setViewportSize({width:980,height:720});await page.waitForTimeout(100);await capture('responsive');checks.push('responsive-canvas');
 await page.evaluate(()=>{window.__test.start(11,'isaac');window.__test.draw();});s=await snapshot();assert.equal(s.size.overallX,1);assert.equal(s.size.bodyX,1);assert.equal(s.radius,8);checks.push('restart-restores-size');
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);fs.writeFileSync(new URL('report.json',out),JSON.stringify({version:'1.03.45',offline,checks,samples,errors,network,nativeComplete:false},null,2)+'\n');console.log(JSON.stringify({offline,checks:checks.length,errors}));
}finally{await browser.close();}

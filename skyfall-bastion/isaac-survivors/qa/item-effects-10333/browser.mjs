import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import {PLAYABLE_CARD_IDS} from '../../pocket-cards.js';
const url=process.env.CARD_QA_URL||'http://127.0.0.1:8162/?test&seed=7',offline=url.startsWith('file:');
const out=new URL(offline?'./offline/':'./http/',import.meta.url);fs.mkdirSync(out,{recursive:true});
const errors=[],network=[],rows=[],checks=[],browser=await chromium.launch();
let page;try{
 page=await browser.newPage({viewport:{width:1440,height:900}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,route=>{if(offline||!route.request().url().startsWith('http://127.0.0.1:8162/')){network.push(route.request().url());return route.abort();}return route.continue();});
 await page.goto(url);await page.waitForFunction(()=>window.__test);
 assert.equal(await page.locator('html').getAttribute('lang'),'en');
 for(const id of PLAYABLE_CARD_IDS){
  await page.selectOption('#card-trial',String(id));await page.click('#card-trial-start');
  await page.evaluate(id=>{const g=window.__test.game;g.setSpawning({rate:0,cap:30});g.autoAim=false;g.player.invuln=999;g.room.pickups=[];g.qaCardUses=[];const use=g.useCard;g.useCard=function(){const id=this.pocketCard?.id,result=use.call(this);if(result)this.qaCardUses.push(id);return result;};g.player.hp=1;g.coins=7;g.keys=3;g.bombs=2;if(id===48){g.addItem(45);g.activeSlot.remaining=9;}if(id===32)g.room.rocks.push({x:g.player.x+70,y:g.player.y,r:12});if(id===37||id===43)g.room.pickups.push({kind:'item',id:3,price:15,x:g.player.x+100,y:g.player.y,age:0});window.__test.draw();},id);
  const before=await page.evaluate(()=>JSON.parse(window.render_game_to_text()));assert.equal(before.pocketCard.id,id);assert.equal(before.hud.pocket.id,id);
  if([2,4,6,24,39,43,48,79].includes(id))await page.screenshot({path:fileURLToPath(new URL(`card-${id}-held.png`,out)),fullPage:true});
  await page.locator('#game').click({position:{x:600,y:400}});await page.keyboard.press('c');
  const after=await page.evaluate(()=>JSON.parse(window.render_game_to_text()));assert.equal(after.pocketCard,null,`card ${id} consumed`);
  const result=await page.evaluate(()=>{const g=window.__test.game;return {uses:g.qaCardUses,pickups:g.room.pickups.map(p=>({id:p.id,kind:p.kind,value:p.value})),cooldown:g.activeSlot?.remaining};});assert.deepEqual(result.uses,[id]);
  if(id===2){const effect=await page.evaluate(()=>{const g=window.__test.game;g.shoot(0);window.advanceTime(100);return {homing:g.stats.homing,height:g.stats.nativeFlightCache.height,color:g.stats.tearColor,shots:g.shots.map(s=>s.homing),inventory:g.items};});assert.equal(effect.homing,true);assert.equal(effect.height,-47.5);assert.ok(effect.shots.length&&effect.shots.every(Boolean));assert.equal(effect.inventory[192],undefined);result.effect=effect;}
  if(id===4){const effect=await page.evaluate(()=>({damage:window.__test.game.stats.damage,speed:window.__test.game.stats.speed,inventory:window.__test.game.items}));assert.ok(Math.abs(effect.damage-5.85662)<.00001);assert.equal(effect.speed,169);assert.equal(effect.inventory[122],undefined);result.effect=effect;}
  if(id===24)assert.equal(after.coins,14);
  if(id===48)assert.equal(result.cooldown,9);
  rows.push({id,before:{card:before.pocketCard,room:before.roomKind},after:{room:after.roomKind,hp:after.player.hp,shield:after.player.shadowRemaining},result});
  if([2,4,6,9,39,79].includes(id))await page.screenshot({path:fileURLToPath(new URL(`card-${id}-used.png`,out)),fullPage:true});
  await page.click('#pause');await page.click('#pause-menu',{timeout:3000});
 }
 // Real contact path, then UI click: picking up must not use the card or heal.
 await page.click('#start');await page.evaluate(()=>{const g=window.__test.game;g.setSpawning({rate:0,cap:0});g.room.pickups=[{kind:'card',id:6,x:g.player.x+20,y:g.player.y,age:0}];g.player.hp=1;window.__test.draw();});
 let state=await page.evaluate(()=>JSON.parse(window.render_game_to_text()));assert.equal(state.hud.item.pocket,true);checks.push('nearby-preview');
 const iconCalls=await page.evaluate(()=>{const h=window.__test.hudCanvas,calls=[],original=h.icon;h.icon=function(id,...a){calls.push(id);return original.call(this,id,...a);};window.__test.draw();h.icon=original;return calls;});assert.equal(iconCalls.includes(6),false);checks.push('preview-not-collectible-icon');
 await page.screenshot({path:fileURLToPath(new URL('nearby-en.png',out)),fullPage:true});
 await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(300));await page.keyboard.up('d');
 state=await page.evaluate(()=>JSON.parse(window.render_game_to_text()));assert.equal(state.pocketCard.id,6);assert.equal(state.player.soul,0);checks.push('wasd-contact-no-auto-use');
 await page.click('#pause');await page.keyboard.press('c');assert.equal(await page.evaluate(()=>window.__test.game.pocketCard.id),6);assert.equal(await page.locator('#pocket-use').isDisabled(),true);checks.push('pause-blocks-card');await page.click('#pause');await page.click('#pocket-use');state=await page.evaluate(()=>JSON.parse(window.render_game_to_text()));assert.equal(state.pocketCard,null);checks.push('button-use');
 await page.click('#language');await page.evaluate(()=>{const g=window.__test.game;g.room.pickups=[{kind:'card',id:24,x:g.player.x+25,y:g.player.y,age:0}];g.pocketCard={id:79};window.__test.draw();});
 state=await page.evaluate(()=>JSON.parse(window.render_game_to_text()));assert.equal(state.language,'zh');assert.match(state.hud.item.description,/[\u4e00-\u9fff]/);checks.push('chinese-preview');
 await page.screenshot({path:fileURLToPath(new URL('nearby-zh.png',out)),fullPage:true});
 for(const [w,h] of [[390,844],[844,390]]){await page.setViewportSize({width:w,height:h});await page.waitForTimeout(200);await page.screenshot({path:fileURLToPath(new URL(`responsive-${w}.png`,out)),fullPage:true});const rect=await page.locator('#pocket-use').boundingBox();assert.ok(rect.x>=0&&rect.x+rect.width<=w&&rect.width>0);}
 checks.push('responsive-card-button');
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 fs.writeFileSync(new URL('report.json',out),JSON.stringify({at:new Date().toISOString(),version:'1.03.33',offline,rows,checks,errors,network},null,2)+'\n');console.log(JSON.stringify({offline,cards:rows.length,checks,errors}));
}catch(e){console.log(JSON.stringify({errors,rows:rows.map(r=>r.id),state:await page?.evaluate(()=>({screen:document.getElementById('app')?.dataset.screen,fault:window.__lastFrameError,text:window.render_game_to_text?.()}))}));await page?.screenshot({path:fileURLToPath(new URL('failure.png',out)),fullPage:true});throw e;}finally{await browser.close();}

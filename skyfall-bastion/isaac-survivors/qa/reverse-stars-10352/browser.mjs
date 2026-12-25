import fs from 'node:fs';import assert from 'node:assert/strict';import crypto from 'node:crypto';import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const br=await chromium.launch(),root=new URL('../../SKYFALL-DESCENT.html',import.meta.url),out=f=>fileURLToPath(new URL(f,import.meta.url)),errors=[],network=[];
try{
 const c=await br.newContext({offline:true,viewport:{width:1220,height:750}}),p=await c.newPage();p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text())});p.on('request',r=>{if(/^https?:/.test(r.url()))network.push(r.url())});
 const open=async()=>{await p.goto(root.href+'?test&seed=7');await p.waitForFunction(()=>window.__test);};await open();
 assert.match(await p.locator('#card-trial-label').innerText(),/26 \/ 97/);assert.equal(await p.locator('#card-trial option').count(),26);
 await p.selectOption('#card-trial','73');await p.click('#card-trial-start');await p.keyboard.press('KeyC');
 assert.equal(await p.evaluate(()=>window.__test.game.pocketCard),null);assert.equal(await p.evaluate(()=>window.__test.game.temporaryEffects.length),0);await open();
 await p.selectOption('#trial-item','119');await p.click('#trial-start');
 await p.evaluate(()=>{let g=window.__test.game;g.setSpawning({rate:0});g.player.invuln=99});
 const walk=async(ms)=>{await p.keyboard.down('KeyD');await p.evaluate(ms=>window.advanceTime(ms),ms);await p.keyboard.up('KeyD');};
 await walk(550);for(const [kind,id] of [['item',3],['item',119],['item',220],['card',73]]){
  await p.evaluate(([kind,id])=>{const g=window.__test.game;g.room.pickups.push({kind,id,value:id,x:g.player.x+26,y:g.player.y,age:1})},[kind,id]);await walk(165);
 }
 const state=()=>p.evaluate(()=>{const g=window.__test.game;return {max:g.stats.maxHp,speed:g.stats.speed,bombs:g.bombs,homing:g.stats.homing,history:g.collectibleHistory.map(r=>r.id),counts:{...g.items},heldCard:g.pocketCard?.id??null,timer:g.temporaryEffects.find(e=>e.kind===0&&e.id===70)?.timeout??null,loot:g.room.pickups.filter(x=>x.entitySeed).map(p=>({id:p.id,x:p.x,y:p.y,gone:!!p.gone})),fx:g.itemEntities.filter(e=>e.actor).map(e=>e.actor),frameErrors:window.__frameErrors}});
 const before=await state();assert.deepEqual(before.history,[119,3,119,220]);assert.equal(before.heldCard,73);assert.equal(before.max,10);await p.screenshot({path:out('held.png')});
 await p.evaluate(()=>{window.__test.game.effectAccumulator=0});await p.keyboard.press('KeyC');const used=await state();assert.equal(used.timer,15);assert.equal(used.max,10);assert.equal(used.speed,169);assert.equal(used.counts[119],1);assert.equal(used.bombs,6);assert.equal(used.heldCard,null);
 await p.evaluate(()=>window.advanceTime(400));const waiting=await state();assert.ok(waiting.timer>=2&&waiting.timer<=4);assert.equal(waiting.loot.length,0);await p.screenshot({path:out('sacrifice.png')});
 await p.evaluate(()=>window.advanceTime(135));const paid=await state();assert.equal(paid.timer,null);assert.equal(paid.loot.length,2);assert.equal(paid.fx.length,4);assert.ok(paid.loot.every(x=>!x.gone));await p.screenshot({path:out('payout.png')});
 // Let the player walk onto a real reward; it is not granted when the card is used.
 await walk(450);const grabbed=await state();assert.ok(grabbed.history.length>used.history.length);
 assert.equal(grabbed.frameErrors,0);assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 const sha=crypto.createHash('sha256').update(fs.readFileSync(root)).digest('hex');fs.writeFileSync(out('browser.json'),JSON.stringify({sha,version:'1.03.52',offline:true,manualClock:true,preparedFloorPickups:true,realKeys:['WASD-D','C'],before,used,waiting,paid,grabbed,errors,network},null,2));console.log(JSON.stringify({sha,max:paid.max,loot:paid.loot,errors,network}));
}finally{await br.close()}

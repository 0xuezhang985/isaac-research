import fs from 'node:fs';import assert from 'node:assert/strict';import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const out=n=>fileURLToPath(new URL(n,import.meta.url)),br=await chromium.launch(),errors=[],requests=[];
try{
 const ctx=await br.newContext({offline:true,viewport:{width:1280,height:800}});const p=await ctx.newPage();p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text())});p.on('request',r=>{if(/^https?:/.test(r.url()))requests.push(r.url())});
 await p.goto(new URL('../../SKYFALL-DESCENT.html?test&seed=7',import.meta.url).href);await p.waitForFunction(()=>window.__test);
 await p.selectOption('#trial-item','209');await p.click('#trial-start');
 const start=await p.evaluate(()=>{const g=window.__test.game;g.setSpawning({rate:0,cap:100});g.autoAim=false;g.player.invuln=999;return g.bombs});
 await p.keyboard.down('d');await p.evaluate(()=>window.advanceTime(700));await p.keyboard.up('d');
 const held=await p.evaluate(()=>{const g=window.__test.game;return {held:g.items[209],bombs:g.bombs,version:JSON.parse(window.render_game_to_text()).version}});assert.equal(held.held,1);assert.equal(held.bombs,start+5);assert.equal(held.version,'1.03.50');await p.screenshot({path:out('touch-209.png')});
 const rows=[];
 for(const mega of [false,true]){
  const before=await p.evaluate(mega=>{const g=window.__test.game,r=g.room,other=g.rooms.find(x=>x!==r);for(const room of g.rooms){room.enemies=[];room.rocks=[];room.spawn=1e8}g.world.invalidate();if(mega){g.room.pickups.push({kind:'item',id:106,x:g.player.x,y:g.player.y,age:0});g.step(0)}
    const pos={x:g.player.x+175,y:g.player.y},a=g.spawn('monstro',pos),b=g.spawn('monstro',pos,other);
    a.stun=b.stun=30;g.player.invuln=999;window.pulseWitness={a,b};return {a:a.hp,b:b.hp,poolRoom:r.id};},mega);
  await p.keyboard.press('Space');
  const words=await p.evaluate(()=>{const b=window.__test.game.bombEntities.at(-1);return {words:b.flagWords,scale:b.radius,source:b.sourceRoomId}});
  assert.ok((words.words[0]&0x20000000)!==0);assert.equal(words.source,before.poolRoom);
  await p.evaluate(()=>window.advanceTime(1300));const pre=await p.evaluate(()=>window.pulseWitness.a.maxHp-window.pulseWitness.a.hp);assert.equal(pre,0);
  await p.evaluate(()=>{for(let i=0;i<26&&window.__test.game.bombEntities.length;i++)window.advanceTime(1000/60)});
  const after=await p.evaluate(()=>{const g=window.__test.game,{a,b}=window.pulseWitness;return {a:a.hp,b:b.hp,maxA:a.maxHp,maxB:b.maxHp,confusion:a.confusion,otherConfusion:b.confusion||0,lock:a.bombConfusionLock,bombsLeft:g.bombEntities.length,frameErrors:window.__frameErrors}});
  assert.equal(after.maxB-after.b,0);assert.ok(Math.abs((after.maxA-after.a)-(mega?15:10))<0.002);assert.ok(after.confusion>1);assert.ok(after.lock>7);assert.equal(after.otherConfusion,0);assert.equal(after.bombsLeft,0);assert.equal(after.frameErrors,0);
  rows.push({mega,before,pre,words,after});await p.screenshot({path:out(mega?'mega-pulse.png':'room-pulse.png')});
 }
 assert.deepEqual(requests,[]);assert.deepEqual(errors,[]);fs.writeFileSync(out('gameplay-browser.json'),JSON.stringify({held,rows,errors,requests,offline:true,manualTime:true},null,2));console.log(JSON.stringify({held,damage:rows.map(r=>r.after.maxA-r.after.a),errors,requests}));
}finally{await br.close()}


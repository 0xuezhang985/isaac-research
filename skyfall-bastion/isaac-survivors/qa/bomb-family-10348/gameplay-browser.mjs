import fs from 'node:fs';import assert from 'node:assert/strict';import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const out=name=>fileURLToPath(new URL(name,import.meta.url)),browser=await chromium.launch(),errors=[],network=[],rows=[];
try{
 const c=await browser.newContext({offline:true,viewport:{width:1280,height:800}}),p=await c.newPage();
 p.on('pageerror',e=>errors.push(String(e)));p.on('console',m=>{if(m.type()==='error')errors.push(m.text())});p.on('request',r=>{if(/^https?:/.test(r.url()))network.push(r.url())});
 await p.goto(new URL('../../SKYFALL-DESCENT.html?test&seed=7',import.meta.url).href);await p.waitForFunction(()=>window.__test);
 for(const id of [17,106,184,517]){
  if(rows.length){await p.click('#pause');await p.click('#pause-menu')}
  await p.selectOption('#trial-item',String(id));await p.click('#trial-start');
  await p.evaluate(()=>{const g=window.__test.game;g.setSpawning({rate:0,cap:0});g.player.hp=1;g.player.invuln=999;g.keys=g.bombs=g.coins=0});
  await p.keyboard.down('d');await p.evaluate(()=>window.advanceTime(700));await p.keyboard.up('d');
  const read=()=>p.evaluate(()=>{const g=window.__test.game;return {version:JSON.parse(window.render_game_to_text()).version,items:{...g.items},keys:g.keys,bombs:g.bombs,health:g.health,flight:g.stats.flight,placed:g.bombEntities.map(b=>({damage:b.damage,radius:b.radius,remaining:b.t})),frameErrors:window.__frameErrors}});
  const pickup=await read();assert.equal(pickup.version,'1.03.48');assert.equal(pickup.items[id],1);assert.equal(pickup.frameErrors,0);
  let effect={};
  if(id===17){assert.equal(pickup.keys,99);effect=await p.evaluate(()=>{const g=window.__test.game;const c={x:g.player.x,y:g.player.y,opened:false,variant:'goldenChest',cost:99,pool:'goldenChest',age:0};g.room.chests.push(c);window.advanceTime(40);return {opened:c.opened,keys:g.keys,coins:g.coins}});assert.deepEqual(effect,{opened:true,keys:98,coins:0})}
  if(id===184){assert.equal(pickup.health.red,5);assert.equal(pickup.health.maxRed,8);assert.equal(pickup.flight,true);
   const x=await p.evaluate(()=>{const g=window.__test.game,r=g.room;g.player.x=r.cx-60;g.player.y=r.cy;r.rocks=[{x:r.cx,y:r.cy,r:18}];g.world.invalidate();return r.cx});await p.keyboard.down('d');await p.evaluate(()=>window.advanceTime(700));await p.keyboard.up('d');
   const end=await p.evaluate(()=>window.__test.game.player.x);assert.ok(end>x+18,'must actually cross the far side of the rock');effect={rockCenter:x,end};
  }
  if(id===106||id===517){assert.equal(pickup.bombs,id===106?5:7);
   if(id===517)await p.evaluate(()=>{const g=window.__test.game;g.room.pickups.push({kind:'item',id:106,x:g.player.x,y:g.player.y,age:0});g.step(0)});
   await p.keyboard.press('Space');await p.keyboard.press('Space');const first=await read();assert.equal(first.placed.length,1);assert.equal(first.placed[0].damage,185);assert.equal(first.placed[0].radius,1.5);assert.ok(first.placed[0].remaining>1.4);
   await p.evaluate(()=>window.advanceTime(100));await p.keyboard.press('Space');const again=await read();assert.equal(again.placed.length,id===517?2:1);effect={first,again};
  }
  await p.screenshot({path:out('actual-'+id+'.png')});rows.push({id,pickup,effect});
 }
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);fs.writeFileSync(out('gameplay-browser.json'),JSON.stringify({rows,errors,network,offline:true,manualClock:true},null,2));console.log(JSON.stringify({verified:rows.map(r=>r.id),errors,network}));
}finally{await browser.close()}

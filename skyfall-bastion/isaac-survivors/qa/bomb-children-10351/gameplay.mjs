import fs from 'node:fs';import assert from 'node:assert/strict';import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const out=f=>fileURLToPath(new URL(f,import.meta.url)),br=await chromium.launch(),errors=[],requests=[],rows=[];
try{
 const c=await br.newContext({offline:true,viewport:{width:1280,height:800}}),p=await c.newPage();p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text())});p.on('request',r=>{if(/^https?:/.test(r.url()))requests.push(r.url())});
 await p.goto(new URL('../../SKYFALL-DESCENT.html?test&seed=7',import.meta.url).href);await p.waitForFunction(()=>window.__test);
 await p.selectOption('#trial-item','220');await p.click('#trial-start');
 const start=await p.evaluate(()=>{const g=window.__test.game;g.setSpawning({rate:0});g.autoAim=false;g.player.invuln=999;return g.bombs});
 await p.keyboard.down('KeyD');await p.evaluate(()=>window.advanceTime(700));await p.keyboard.up('KeyD');
 const held=await p.evaluate(()=>{const g=window.__test.game;return {held:g.items[220],bombs:g.bombs,version:JSON.parse(window.render_game_to_text()).version}});
 assert.equal(held.bombs,start+5);assert.equal(held.held,1);assert.equal(held.version,'1.03.51');await p.screenshot({path:out('pickup.png')});
 for(const [key,ids] of [['ordinary',[]],['bent-triple',[2,3]],['brim',[118]]]){
  await p.evaluate(ids=>{const g=window.__test.game;for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=1e8;}
   g.world.invalidate();g.shots=[];g.beams=[];g.tearRng.next=()=>0;g.player.invuln=999;for(const id of ids){g.room.pickups.push({kind:'item',id,x:g.player.x,y:g.player.y,age:0});g.step(0);}
   g.nextPlaceBombFrame=0;const e=g.spawn('monstro',{x:g.player.x+135,y:g.player.y});e.stun=100;window.target220=e;},ids);
  await p.keyboard.press('Space');
  const pos=await p.evaluate(()=>{const b=window.__test.game.bombEntities.at(-1);return {x:b.x,y:b.y,id:b.id}});
  const before=await p.evaluate(()=>{window.advanceTime(1300);const g=window.__test.game;return g.shots.length+g.beams.length});assert.equal(before,0);
  const burst=await p.evaluate(()=>{const g=window.__test.game;for(let i=0;i<25&&g.bombEntities.length;i++)window.advanceTime(1000/60);
   const fan=g.beams.length?g.beams:g.shots;return {n:fan.length,homing:fan.every(x=>x.homing),colors:fan.map(x=>x.color),damage:fan[0]?.damage,beams:g.beams.length,eye:g.eye??1}});
  assert.equal(burst.n,10);assert.equal(burst.homing,key!=='ordinary');assert.equal(burst.beams,key==='brim'?10:0);
  if(key==='bent-triple')assert.ok(burst.colors.every(x=>x&&x[2]>x[1]&&x[10]>0));
  if(key==='brim')for(const x of burst.colors)assert.deepEqual(x,[1,1,1,1,3,1,3.5,1,0,0,0]);
  if(key==='brim'){await p.keyboard.down('KeyS');await p.evaluate(()=>window.advanceTime(200));await p.keyboard.up('KeyS');}
  else await p.evaluate(()=>window.advanceTime(80));
  await p.screenshot({path:out(key+'.png')});
  const result=await p.evaluate(()=>{const g=window.__test.game,e=window.target220;return {x:g.player.x,y:g.player.y,origins:g.beams.map(b=>[b.x,b.y]),gap:e.maxHp-e.hp,frameErrors:window.__frameErrors}});
  if(key==='brim'){assert.ok(Math.abs(result.y-pos.y)>2);assert.deepEqual(result.origins,Array(10).fill([Math.fround(pos.x),Math.fround(pos.y-8)]));}
  await p.evaluate(()=>window.advanceTime(800));const end=await p.evaluate(()=>({gap:window.target220.maxHp-window.target220.hp,beams:window.__test.game.beams.length,frameErrors:window.__frameErrors}));
  assert.ok(end.gap>0);assert.equal(end.beams,0);assert.equal(end.frameErrors,0);rows.push({key,pos,burst,result,end});
 }
 assert.deepEqual(errors,[]);assert.deepEqual(requests,[]);fs.writeFileSync(out('gameplay.json'),JSON.stringify({held,rows,errors,requests,offline:true,manualClock:true,preparedTargetAndRng:true},null,2));console.log(JSON.stringify({held,rows:rows.map(r=>[r.key,r.burst.n,r.end.gap]),errors,requests}));
}finally{await br.close();}

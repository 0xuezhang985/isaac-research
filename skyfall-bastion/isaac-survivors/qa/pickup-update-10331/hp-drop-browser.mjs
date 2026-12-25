import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const offline=process.argv.includes('--offline'),out=new URL(offline?'hp-drop-offline/':'hp-drop-online/',import.meta.url);
assert(!fs.existsSync(out));fs.mkdirSync(out);const browser=await chromium.launch(),errors=[],network=[],rows=[];
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,r=>{if(offline||!r.request().url().startsWith('http://127.0.0.1:8162/')){network.push(r.request().url());return r.abort();}return r.continue();});
 await page.goto(offline?new URL('../../SKYFALL-DESCENT.html?test',import.meta.url).href:'http://127.0.0.1:8162/?test&v=1.03.31');await page.waitForFunction(()=>window.__test);
 assert.equal(await page.locator('html').getAttribute('lang'),'en');await page.click('#start');
 for(const level of [3,4])for(const kind of ['gaper','monstro']){
  const row=await page.evaluate(({level,kind})=>{
   window.__test.start(7);const g=window.__test.game;g.autoAim=false;g.aim=0;g.setSpawning({rate:0});
   for(const room of g.rooms){room.enemies=[];room.rocks=[];room.pits=[];room.pickups=[];room.spawn=999;}g.world.invalidate();
   for(let i=0;i<level;i++)g.addItem(207);g.lastItem=null;const f=g.familiars[0];f.x=g.player.x+40;
   g.tearRng={next:()=>1};g.updateFamiliars(1/30);const shot=g.shots[0];
   if(!shot)throw Error('Actual familiar did not produce a projectile');
   const e=g.spawn(kind,{x:g.player.x+120,y:g.player.y});Object.assign(e,{appearT:0,hp:3.5,maxHp:3.5});
   let rngDraws=0;g.tearRng={next:()=>{rngDraws++;return 1872583848;}};
   shot.x=e.x;shot.groundY=e.y;shot.y=e.y-8;shot.vx=shot.vy=0;
   const hp=e.hp;g.updateShots(0);window.__test.draw();
   return {level,kind,variant:f.variant,flags:shot.flags,damage:shot.damage,hpBefore:hp,hpAfter:e.hp,kills:g.kills,deathDuration:e.deathDuration,rngDraws,
    pickups:g.rooms.flatMap(r=>r.pickups).map(p=>({kind:p.kind,id:p.id,value:p.value})),frameErrors:window.__frameErrors,version:JSON.parse(window.render_game_to_text()).version};
  },{level,kind});
  assert.equal(row.version,'1.03.31');assert.equal(row.frameErrors,0);assert.equal(row.hpAfter,0);assert.equal(row.kills,1);assert.equal(row.damage,3.5);
  assert.equal(Boolean(row.flags[0]&32768),level===4);
  const hearts=row.pickups.filter(p=>['red','heart','redHeart','halfHeart'].includes(p.kind));
  assert.equal(hearts.length,0,'Current gap must be reproducible, not a claimed fix');assert.equal(row.rngDraws,0);
  rows.push({...row,hpDropMissing:level===4,controlledPreparedKill:true,originalParityPassed:false});
  await page.screenshot({path:fileURLToPath(new URL(`level${level}-${kind}.png`,out))});
 }
 await page.click('#pause');const time=await page.evaluate(()=>window.__test.game.time);await page.evaluate(()=>window.advanceTime(300));assert.equal(await page.evaluate(()=>window.__test.game.time),time);await page.click('#resume');
 const x=await page.evaluate(()=>window.__test.game.player.x);await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(300));await page.keyboard.up('d');assert.ok(await page.evaluate(()=>window.__test.game.player.x)>x);
 await page.click('#language');assert.equal(await page.locator('html').getAttribute('lang'),'zh-CN');
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 fs.writeFileSync(new URL('report.json',out),JSON.stringify({version:'1.03.31',offline,rows,errors,network,runtimeFixed:false,preparedRngStream:true,realHitDropRngNotConsumed:true,originalParityPassed:false,naturalRun:false},null,2)+'\n');console.log(JSON.stringify({offline,cases:rows.length,missing:rows.filter(r=>r.hpDropMissing).length,errors}));
}finally{await browser.close();}

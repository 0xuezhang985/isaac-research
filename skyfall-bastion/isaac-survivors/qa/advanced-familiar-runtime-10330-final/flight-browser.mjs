import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const offline=process.argv.includes('--offline'),out=new URL(offline?'./flight-offline/':'./flight-online/',import.meta.url);
const native=JSON.parse(fs.readFileSync(new URL('../falling-cache-10320/native-flight.json',import.meta.url),'utf8'));
fs.mkdirSync(out,{recursive:true});const browser=await chromium.launch(),errors=[],network=[],rows=[];
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,route=>{if(offline||!route.request().url().startsWith('http://127.0.0.1:8162/')){network.push(route.request().url());return route.abort();}return route.continue();});
 await page.goto(offline?new URL('../../SKYFALL-DESCENT.html?test',import.meta.url).href:'http://127.0.0.1:8162/?test&v=1.03.30');
 await page.waitForFunction(()=>window.__test);await page.selectOption('#trial-item','100');await page.click('#trial-start');
 await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(500));await page.keyboard.up('d');
 for(const [id,fall,roll] of [[8,0,0],[100,-3,0],[390,-.75,0],[174,1.2,2],[8,.2,0xffffffff]]){
  const row=await page.evaluate(({id,roll})=>{
   window.__test.start(7);const g=window.__test.game;g.setSpawning({rate:0,cap:10});g.autoAim=false;
   for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.addItem(id);
   // Isolated vertical fixture: world collisions are checked in the separate real-hit suite.
   g.world.contains=()=>true;
   const f=g.familiars[0];f.x=g.player.x-160;f.y=g.player.y+50;
   let draws=0;g.tearRng={next:()=>id===174?draws++===0?roll:0:roll};g.fireFamiliar(f,{x:f.x+100,y:f.y});
   const s=g.shots[0],frames=[];
   for(let tick=1;tick<=10;tick++){g.updateShots(1/30);frames.push({tick,...s.nativeTearFlight.state});}
   const renderer=window.__test.renderer,actor=renderer.actor.bind(renderer),drawn=[];
   renderer.actor=(key,animation,time,x,y,...args)=>{if(['tear','bloodTear','multidimensionalTear','iceTear'].includes(key))drawn.push({key,x,y});return actor(key,animation,time,x,y,...args);};
   window.__test.draw();renderer.actor=actor;
   window.__flightFinish=()=>{for(let tick=11;tick<150&&g.shots.includes(s);tick++){g.updateShots(1/30);frames.push({tick,...s.nativeTearFlight.state});}return {frames,remaining:g.shots.length,landingEvents:g.events.filter(e=>e.kind==='nativeTearLanding').length};};
   return {id,frames:frames.slice(),drawn,renderY:s.renderY,collisionY:s.y,groundY:s.groundY,version:JSON.parse(window.render_game_to_text()).version};
  },{id,roll});
  assert.equal(row.version,'1.03.30');assert.ok(row.drawn.some(d=>d.y===row.renderY));assert.notEqual(row.renderY,row.collisionY);assert.equal(row.collisionY,row.groundY-8);
  await page.screenshot({path:fileURLToPath(new URL(`flight-${id}-${roll}.png`,out))});
  row.finish=await page.evaluate(()=>window.__flightFinish());const expected=native.cases.find(c=>c.mode==='trajectory'&&c.name===`fall-${fall}`);
  assert.equal(row.finish.frames.length,expected.frames.length);assert.equal(row.finish.remaining,0);assert.equal(row.finish.landingEvents,1);
  expected.frames.forEach((frame,i)=>{const value=frame.state??frame.landing;for(const k of ['height','fallingSpeed','renderHeight'])assert.equal(row.finish.frames[i][k],value[k]);if(frame.landing)assert.equal(row.finish.frames[i].reason,4);});
  rows.push(row);
 }
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 fs.writeFileSync(new URL('report.json',out),JSON.stringify({version:'1.03.30',offline,rows,errors,network,scope:'Five prepared native vertical trajectories through actual Game and original sprite renderer; not full engine/death FX/collision acceptance'},null,2)+'\n');
 console.log(JSON.stringify({offline,verticalCases:rows.length,errors}));
}finally{await browser.close();}

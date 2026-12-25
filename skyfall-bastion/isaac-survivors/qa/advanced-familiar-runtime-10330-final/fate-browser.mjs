import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
const offline=process.argv.includes('--offline'),out=new URL(offline?'fate-offline/':'fate-online/',import.meta.url);
fs.mkdirSync(out,{recursive:true});
const native=JSON.parse(fs.readFileSync(new URL('../falling-cache-10320/native-fate-flight.json',import.meta.url),'utf8'));
const names={0:'isaac',1:'magdalene',2:'cain',3:'judas',6:'samson'},rows=[],errors=[],network=[];
const browser=await chromium.launch({headless:true});
try{
 const context=await browser.newContext({viewport:{width:1440,height:900}}),page=await context.newPage();
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route('**/*',route=>{const url=route.request().url();if(url.startsWith('http')&&(offline||!url.startsWith('http://127.0.0.1:8162/'))){network.push(url);return route.abort();}return route.continue();});
 await page.goto(offline?new URL('../../SKYFALL-DESCENT.html?test',import.meta.url).href:'http://127.0.0.1:8162/?test&v=1.03.30');
 await page.waitForFunction(()=>window.__test);
 await page.click('[data-character="samson"]');await page.selectOption('#trial-item','361');await page.click('#trial-start');
 assert.equal(await page.evaluate(()=>window.__test.game.character),'samson');
 await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(500));await page.keyboard.up('d');
 for(const c of native.cases){
  const row=await page.evaluate(({c,hero})=>{
   window.__test.start(7,hero);const g=window.__test.game;g.setSpawning({rate:0,cap:10});g.autoAim=false;
   for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}
   g.world.invalidate();g.addItem(361);
   for(const [id,count] of Object.entries(c.items))for(let k=0;k<count;k++)g.addItem(+id);
   // Vertical-only original fixture. Separate actual-hit suites retain world collisions.
   g.world.contains=()=>true;g.player.vx=g.player.vy=0;g.tearRng={next:()=>0};
   const f=g.familiars.find(f=>f.item===361);f.x=g.player.x-160;f.y=g.player.y+50;
   g.fireFamiliar(f,{x:f.x+100,y:f.y});const s=g.shots[0],initial={...s.nativeTearFlight.state},frames=[];
   const step=()=>{g.updateShots(1/30);frames.push({tick:s.nativeTearFlight.ticks,...s.nativeTearFlight.state});};
   for(let i=0;i<10&&g.shots.includes(s);i++)step();
   const renderer=window.__test.renderer,actor=renderer.actor.bind(renderer),drawn=[];
   renderer.actor=(key,animation,time,x,y,...args)=>{if(['tear','bloodTear','multidimensionalTear','iceTear'].includes(key))drawn.push({key,x,y});return actor(key,animation,time,x,y,...args);};
   window.__test.draw();renderer.actor=actor;
   window.__finishFate=()=>{for(let i=frames.length;i<2048&&g.shots.includes(s);i++)step();return {frames,remaining:g.shots.length,landings:g.events.filter(e=>e.kind==='nativeTearLanding').length};};
   return {name:c.name,character:g.character,cache:g.stats.nativeFlightCache,initial,drawn,renderY:s.renderY,collisionY:s.y,groundY:s.groundY,version:JSON.parse(window.render_game_to_text()).version};
  },{c,hero:names[c.character]});
  assert.equal(row.version,'1.03.30');
  for(const k of ['height','fallingSpeed','fallingAcceleration'])assert.equal(row.cache[k],c.cache[k]);
  assert.equal(row.initial.fallingSpeed,c.input.fallingSpeed);assert.equal(row.initial.fallingAcceleration,c.input.fallingAcceleration);
  assert.ok(row.drawn.some(d=>d.y===row.renderY));assert.notEqual(row.renderY,row.collisionY);assert.equal(row.collisionY,row.groundY-8);
  if(['base-0','base-6','item-342-char-6'].includes(c.name))await page.screenshot({path:fileURLToPath(new URL(`${c.name}.png`,out))});
  row.finish=await page.evaluate(()=>window.__finishFate());assert.equal(row.finish.frames.length,c.frames.length);assert.equal(row.finish.remaining,0);assert.equal(row.finish.landings,1);
  for(const [i,frame] of c.frames.entries()){const expected=frame.state??frame.landing,actual=row.finish.frames[i];assert.equal(actual.tick,frame.tick);for(const k of ['height','fallingSpeed','renderHeight'])assert.equal(actual[k],expected[k],`${c.name}:${i}:${k}`);if(frame.landing)assert.equal(actual.reason,4);}
  rows.push(row);
 }
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 fs.writeFileSync(new URL('report.json',out),JSON.stringify({version:'1.03.30',offline,rows,errors,network,scope:'35 ordinary-owner Fate vertical trajectories and sprite render heights; prepared no-collision path, not full owner effects/homing/death or original engine acceptance'},null,2)+'\n');
 console.log(JSON.stringify({offline,fateTrajectories:rows.length,errors,network}));
}finally{await browser.close();}

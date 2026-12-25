// 0.20.0 content checks: items 48/115/336 and Boom Fly 25:0 in the real page and the offline file.
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath,pathToFileURL} from 'node:url';
const here=path.dirname(fileURLToPath(import.meta.url)),root=path.resolve(here,'../..'),out=path.join(here,'tear-traits');fs.mkdirSync(out,{recursive:true});
const browser=await chromium.launch({headless:true}),errors=[],checks=[],shots=[];
const check=(ok,name)=>{if(!ok)throw new Error('FAILED: '+name);checks.push(name);};
const watch=p=>{p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});};
const state=p=>p.evaluate(()=>JSON.parse(render_game_to_text()));
const advance=(p,ms)=>p.evaluate(ms=>advanceTime(ms),ms);
const shot=async(p,name)=>{const file=path.join(out,name);await p.screenshot({path:file});shots.push(name);};
// Clear waves so each scene only holds what the check placed.
const quiet=p=>p.evaluate(()=>{const g=__test.game;for(const r of g.rooms){r.enemies=[];r.spawn=999;}g.hostile=[];});
async function trial(p,id){
  const screen=(await state(p)).screen;if(screen!=='menu'){if(screen==='playing')await p.click('#pause');await p.click('#pause-menu');}
  await p.selectOption('#trial-item',String(id));await p.click('#trial-start');await quiet(p);
}
async function walkOnto(p){
  // Real keyboard input toward the pedestal placed east of the spawn point.
  await p.keyboard.down('d');for(let i=0;i<30&&(await state(p)).pickups.some(x=>x.kind==='item');i++)await advance(p,50);await p.keyboard.up('d');
}
try{
  const page=await (await browser.newContext({viewport:{width:1280,height:800}})).newPage();watch(page);
  await page.goto('http://127.0.0.1:8162/?test&seed=3&v=0.63.0');await page.waitForFunction(()=>!!window.render_game_to_text);
  let s=await state(page);check(s.version==='0.63.0'&&s.language==='en','0.63.0 runtime, English default');
  const options=await page.$$eval('#trial-item option',o=>o.map(x=>[x.value,x.textContent]));
  for(const [id,name] of [['48','Cupid’s Arrow'],['115','Ouija Board'],['336','Dead Onion']])check(options.some(o=>o[0]===id&&o[1]===name),`trial menu lists ${name}`);
  await page.click('#language');const zh=await page.$$eval('#trial-item option',o=>o.map(x=>x.textContent));
  for(const name of ['丘比特之箭','通灵板','烂洋葱'])check(zh.includes(name),`Chinese trial name ${name}`);
  await page.click('#language');

  // Each item: nearby preview, real pickup, live stats.
  for(const id of [48,115,336]){
    await trial(page,id);
    await page.evaluate(()=>{const g=__test.game,p=g.room.pickups[0];g.player.x=p.x-60;g.player.y=p.y;});await advance(page,50);
    s=await state(page);check(s.hud.item?.id===id&&s.hud.item.mode==='nearby','nearby preview for '+id);
    if(id===336){// 0.63.0: native HUD order (range before shot speed) and units.
      check(s.hud.item.changes.map(c=>c.key).join()==='range,shotSpeed','336 preview shows shot speed and range');await shot(page,'preview-336-en.png');
      await page.click('#language');await advance(page,16);s=await state(page);check(s.hud.item.name==='烂洋葱'&&s.hud.item.changes[1].label==='弹速','336 Chinese preview');await shot(page,'preview-336-zh.png');await page.click('#language');}
    if(id===115)check(s.hud.item.changes.map(c=>c.key).join()==='rate','115 preview shows fire rate');
    await walkOnto(page);s=await state(page);check(s.items[id]===1,`walked onto ${id} with WASD`);
    check(s.hud.item?.mode==='collected','collected tooltip for '+id);
  }
  s=await state(page);const shotRow=s.hud.stats.find(r=>r.key==='shotSpeed');check(shotRow.value==='0.60','stats panel shows Dead Onion shot speed (native 0.60 = 162 px/s)');

  // Spectral tears visibly cross a rock to a target behind it.
  await trial(page,115);await walkOnto(page);
  await page.evaluate(()=>{const g=__test.game,r=g.room;g.player.x=r.cx-120;g.player.y=r.cy;g.player.vx=g.player.vy=0;r.rocks.push({x:r.cx,y:r.cy,r:13});g.world.invalidate();
    const t=g.spawn('horf',{x:r.cx+110,y:r.cy},r);t.hp=t.maxHp=500;window.__target=t.id;});
  let crossed=false;
  for(let i=0;i<60&&!crossed;i++){await advance(page,16);crossed=await page.evaluate(()=>__test.game.shots.some(s=>s.spectral&&Math.abs(s.x-__test.game.room.cx)<10));}
  check(crossed,'spectral tear drawn over the rock');await shot(page,'spectral-over-rock.png');
  await advance(page,1500);check(await page.evaluate(()=>{const e=__test.game.alive.find(e=>e.id===__target);return !e||e.hp<e.maxHp;}),'target behind rock damaged');

  // Boom Fly: flight, contact, death blast.
  await page.evaluate(()=>__test.start(11,'isaac'));await quiet(page);
  await page.evaluate(()=>{const g=__test.game,r=g.room;window.__fly=g.spawn('boomFly',{x:r.cx+120,y:r.cy-60},r).id;g.autoAim=false;});
  await advance(page,700);s=await state(page);const fly=s.enemies.find(e=>e.kind==='boomFly');
  check(fly&&fly.animation==='Fly'&&fly.animationFrame>15,'Boom Fly ticks its Fly animation');await shot(page,'boom-fly-flight.png');
  const pixels=await page.evaluate(()=>{const r=__test.renderer,g=__test.game,e=g.alive.find(e=>e.kind==='boomFly'),v=r.viewport,c=r.canvas;
    const sx=Math.round(v.width/2+(e.x-r.camera.x)*v.zoom),sy=Math.round((v.top+v.bottom)/2+(e.y-12-r.camera.y)*v.zoom);
    const d=c.getContext('2d').getImageData(sx-10,sy-10,20,20).data;let dark=0;for(let i=0;i<d.length;i+=4)if(d[i]+d[i+1]+d[i+2]<150)dark++;return dark;});
  check(pixels>12,'Boom Fly sprite pixels drawn at its position');
  const before=await page.evaluate(()=>{const g=__test.game,e=g.alive.find(e=>e.kind==='boomFly');g.player.x=e.x-30;g.player.y=e.y;g.player.invuln=0;return g.player.hp;});
  await page.evaluate(()=>{const g=__test.game;g.damageEnemy(g.alive.find(e=>e.kind==='boomFly'),99);});
  await advance(page,50);s=await state(page);
  check(s.player.hp===before-2,'blast hurts the player for one heart');check(s.deaths.some(d=>d.kind==='boomFly'),'fly keeps a death fade');
  check(s.view.deathEffects>0,'death effects queued');await shot(page,'boom-fly-blast.png');
  await advance(page,1200);s=await state(page);check(!s.deaths.some(d=>d.kind==='boomFly'),'death fade finishes');

  // Natural waves produce Boom Flies.
  await page.evaluate(()=>__test.start(5,'isaac'));
  await page.evaluate(()=>{const g=__test.game;g.time=61;g.player.invuln=999;});
  // Content keeps growing, so sample many late-game waves and assert the kind appears at least once.
  const kinds=new Set();
  for(let i=0;i<80;i++){
    await page.evaluate(()=>{const g=__test.game;g.time=120;for(const r of g.rooms){r.enemies=[];r.spawn=0;}});
    await advance(page,120);
    (await state(page)).enemies.forEach(e=>kinds.add(e.kind));
  }
  const natural=kinds.has('boomFly');
  check(kinds.size>0,'natural waves spawn enemies');
check(natural,'natural wave spawns a Boom Fly');await shot(page,'natural-wave.png');

  // Offline single file, network blocked.
  const offline=await (await browser.newContext({viewport:{width:1100,height:760}})).newPage();watch(offline);let requests=0;
  await offline.route('**/*',r=>{const u=r.request().url();if(u.startsWith('file:')||u.startsWith('data:')||u.startsWith('blob:'))return r.continue();requests++;return r.abort();});
  await offline.goto(pathToFileURL(path.join(root,'SKYFALL-DESCENT.html')).href+'?test&seed=3');await offline.waitForFunction(()=>!!window.render_game_to_text,null,{timeout:30000});
  s=await state(offline);check(s.version==='0.63.0','offline file is 0.63.0');
  await offline.selectOption('#trial-item','336');await offline.click('#trial-start');await quiet(offline);await walkOnto(offline);
  s=await state(offline);check(s.items[336]===1,'offline WASD pickup of Dead Onion');
  await offline.evaluate(()=>{const g=__test.game,r=g.room;const f=g.spawn('boomFly',{x:r.cx+150,y:r.cy},r);g.damageEnemy(f,99);});await advance(offline,50);
  check(await offline.evaluate(()=>__test.game.alive.every(e=>e.kind!=='boomFly')),'offline Boom Fly dies and explodes');
  await shot(offline,'offline-dead-onion.png');check(requests===0,'offline package makes no network requests');

  check(errors.length===0,'no page or console errors: '+errors.join(' | '));
}finally{
  fs.writeFileSync(path.join(here,'tear-traits-browser-results.json'),JSON.stringify({checks:checks.length,names:checks,errors,screenshots:shots},null,2));
  await browser.close();
}
console.log(JSON.stringify({checks:checks.length,errors:errors.length}));

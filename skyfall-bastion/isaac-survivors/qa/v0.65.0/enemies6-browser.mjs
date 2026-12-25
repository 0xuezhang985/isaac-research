// 0.35.0: Swarm Spider (884:0, baseHP 4.5), Tinted Rock Spider (818:1, baseHP 22), Split Rage Creep (241:1, baseHP 16).
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath,pathToFileURL} from 'node:url';
const here=path.dirname(fileURLToPath(import.meta.url)),root=path.resolve(here,'../..'),out=path.join(here,'enemies6');fs.mkdirSync(out,{recursive:true});
const checks=[],errors=[],states={};
const check=(ok,name,detail)=>{if(!ok)throw new Error(name);checks.push(detail===undefined?name:{name,detail});};
const watch=p=>{p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});};
const state=p=>p.evaluate(()=>JSON.parse(render_game_to_text()));
const advance=(p,ms)=>p.evaluate(ms=>advanceTime(ms),ms);
const browser=await chromium.launch({headless:true});
try{
  const page=await browser.newPage({viewport:{width:1280,height:900}});watch(page);
  await page.goto('http://127.0.0.1:8162/?test&seed=7&v=0.65.0');await page.waitForFunction(()=>!!window.__test);
  check((await state(page)).version==='0.65.0','version 0.65.0');
  if((await state(page)).screen!=='playing'){await page.click('#start');await advance(page,200);}
  check((await state(page)).screen==='playing','a real run is under way');

  const spawned=await page.evaluate(()=>{
    const g=__test.game;for(const r of g.rooms){r.enemies=[];r.spawn=999;}g.player.invuln=999;g.autoAim=false;
    const mk=(k,dx,dy)=>{const e=g.spawn(k,{x:g.player.x+dx,y:g.player.y+dy});return {kind:e.kind,hp:+e.hp.toFixed(2),r:e.r,damage:+e.damage.toFixed(2)};};
    return [mk('swarmSpider',120,-20),mk('tintedSpider',130,30),mk('splitRageCreep',150,60)];
  });
  states.spawned=spawned;
  const by=k=>spawned.find(e=>e.kind===k);
  check(Math.abs(by('swarmSpider').hp-4.5)<0.1&&by('swarmSpider').r===10.4,'Swarm Spider: native baseHP 4.5, radius 13x0.8',by('swarmSpider'));
  check(Math.abs(by('tintedSpider').hp-22)<0.2&&by('tintedSpider').r===10.4,'Tinted Rock Spider: native baseHP 22, radius 13x0.8',by('tintedSpider'));
  check(Math.abs(by('splitRageCreep').hp-16)<0.2&&by('splitRageCreep').r===10.4,'Split Rage Creep: native baseHP 16, radius 13x0.8',by('splitRageCreep'));
  check(spawned.every(e=>Math.abs(e.damage-1)<0.1),'all three keep native contact damage 1',spawned);

  const anims=await page.evaluate(()=>({swarmSpider:Object.keys(__test.game.data.actors.swarmSpider.animations),
    tintedSpider:Object.keys(__test.game.data.actors.tintedSpider.animations),splitRageCreep:Object.keys(__test.game.data.actors.splitRageCreep.animations)}));
  states.anims=anims;
  check(anims.swarmSpider.includes('Hop')&&anims.swarmSpider.includes('HopShort'),'Swarm Spider carries Hop/HopShort',anims.swarmSpider);
  check(anims.tintedSpider.includes('Walk'),'Tinted Rock Spider carries Walk',anims.tintedSpider);
  check(anims.splitRageCreep.includes('Walk')&&anims.splitRageCreep.includes('Attack'),'Split Rage Creep carries Walk/Attack',anims.splitRageCreep);

  const behaviour=await page.evaluate(()=>{const g=__test.game;g.autoAim=false;let jumped=false;
    for(let i=0;i<300;i++){g.step(1/60,{});for(const e of g.alive)if(e.kind==='swarmSpider'&&e.state==='jump')jumped=true;}
    return {jumped};});
  states.behaviour=behaviour;
  check(behaviour.jumped===true,'Swarm Spider hops through the hopper branch');
  const moved=await page.evaluate(()=>{const g=__test.game;g.player.invuln=999;g.autoAim=false;
    const fresh=[g.spawn('tintedSpider',{x:g.player.x+200,y:g.player.y+40}),g.spawn('splitRageCreep',{x:g.player.x+220,y:g.player.y+80})];
    const before=fresh.map(e=>({id:e.id,x:e.x,y:e.y}));
    for(let i=0;i<120;i++)g.step(1/60,{});
    return fresh.map(e=>{const b=before.find(x=>x.id===e.id);return Math.hypot(e.x-b.x,e.y-b.y);});});
  states.moved=moved;
  check(moved.length===2&&moved.every(d=>d>1),'the two walkers chase',moved);
  await page.screenshot({path:path.join(out,'01-three-enemies.png')});

  const kills=await page.evaluate(()=>{const g=__test.game;
    const fresh=[g.spawn('swarmSpider',{x:g.player.x+160,y:g.player.y+50}),g.spawn('tintedSpider',{x:g.player.x+180,y:g.player.y+70}),g.spawn('splitRageCreep',{x:g.player.x+140,y:g.player.y+90})];
    const before=g.kills;for(const e of fresh)g.damageEnemy(e,999,'test');
    for(let i=0;i<120;i++)g.step(1/60,{});
    return {before,after:g.kills};});
  states.kills=kills;
  check(kills.after>=kills.before+3,'all three count as kills',kills);
  await page.screenshot({path:path.join(out,'02-deaths.png')});

  const offline=await (await browser.newContext({viewport:{width:1100,height:760}})).newPage();watch(offline);let requests=0;
  await offline.route('**/*',r=>{const u=r.request().url();if(u.startsWith('file:')||u.startsWith('data:')||u.startsWith('blob:'))return r.continue();requests++;return r.abort();});
  await offline.goto(pathToFileURL(path.join(root,'SKYFALL-DESCENT.html')).href+'?test&seed=7');await offline.waitForFunction(()=>!!window.__test,null,{timeout:30000});
  check((await state(offline)).version==='0.65.0','offline file is 0.65.0');
  const off=await offline.evaluate(()=>{const g=__test.game;const r={};
    for(const k of ['swarmSpider','tintedSpider','splitRageCreep']){const e=g.spawn(k,{x:g.player.x+120,y:g.player.y+30});r[k]=+e.hp.toFixed(2);}
    return r;});
  states.offline=off;
  check(Math.abs(off.swarmSpider-4.5)<0.1&&Math.abs(off.tintedSpider-22)<0.2&&Math.abs(off.splitRageCreep-16)<0.2,'offline keeps the native HP',off);
  check(requests===0,'offline package makes no network requests',{requests});
  await offline.screenshot({path:path.join(out,'03-offline.png')});
  check(errors.length===0,'no page or console errors',errors);
  fs.writeFileSync(path.join(out,'report.json'),JSON.stringify({version:'0.65.0',passed:checks.length,checks,errors,states,screenshots:fs.readdirSync(out).filter(f=>f.endsWith('.png'))},null,1));
  console.log(JSON.stringify({passed:checks.length,failed:0,errors:errors.length}));
}finally{await browser.close();}

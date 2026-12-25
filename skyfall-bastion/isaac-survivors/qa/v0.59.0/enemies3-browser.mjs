// 0.31.0: Flaming Hopper (54:0, baseHP 20), Grilled Clotty (15:3, baseHP 20) and Spider (85:0, baseHP 6.5).
// Real run: spawn each, read native numbers, watch the hop / four-way spray / walk branches, kill them, and check offline.
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath,pathToFileURL} from 'node:url';
const here=path.dirname(fileURLToPath(import.meta.url)),root=path.resolve(here,'../..'),out=path.join(here,'enemies3');fs.mkdirSync(out,{recursive:true});
const checks=[],errors=[],states={};
const check=(ok,name,detail)=>{if(!ok)throw new Error(name);checks.push(detail===undefined?name:{name,detail});};
const watch=p=>{p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});};
const state=p=>p.evaluate(()=>JSON.parse(render_game_to_text()));
const advance=(p,ms)=>p.evaluate(ms=>advanceTime(ms),ms);
const browser=await chromium.launch({headless:true});
try{
  const page=await browser.newPage({viewport:{width:1280,height:900}});watch(page);
  await page.goto('http://127.0.0.1:8162/?test&seed=7&v=0.59.0');await page.waitForFunction(()=>!!window.__test);
  check((await state(page)).version==='0.59.0','version 0.59.0');
  if((await state(page)).screen!=='playing'){await page.click('#start');await advance(page,200);}
  check((await state(page)).screen==='playing','a real run is under way');

  const spawned=await page.evaluate(()=>{
    const g=__test.game;for(const r of g.rooms){r.enemies=[];r.spawn=999;}g.player.invuln=999;g.autoAim=false;
    const mk=(k,dx,dy)=>{const e=g.spawn(k,{x:g.player.x+dx,y:g.player.y+dy});return {kind:e.kind,hp:+e.hp.toFixed(2),r:e.r,damage:+e.damage.toFixed(2)};};
    return [mk('flamingHopper',120,-20),mk('grilledClotty',130,30),mk('spider',150,60)];
  });
  states.spawned=spawned;
  const by=k=>spawned.find(e=>e.kind===k);
  check(Math.abs(by('flamingHopper').hp-20)<0.1&&by('flamingHopper').r===10.4,'Flaming Hopper: native baseHP 20, radius 13x0.8',by('flamingHopper'));
  check(Math.abs(by('grilledClotty').hp-20)<0.1&&by('grilledClotty').r===10.4,'Grilled Clotty: native baseHP 20, radius 13x0.8',by('grilledClotty'));
  check(Math.abs(by('spider').hp-6.5)<0.1&&by('spider').r===10.4,'Spider: native baseHP 6.5, radius 13x0.8',by('spider'));
  check(spawned.every(e=>Math.abs(e.damage-1)<0.1),'all three keep native contact damage 1',spawned);

  const anims=await page.evaluate(()=>({flamingHopper:Object.keys(__test.game.data.actors.flamingHopper.animations),
    grilledClotty:Object.keys(__test.game.data.actors.grilledClotty.animations),spider:Object.keys(__test.game.data.actors.spider.animations)}));
  states.anims=anims;
  check(anims.flamingHopper.includes('Hop')&&anims.flamingHopper.includes('Idle'),'Flaming Hopper carries Hop/Idle',anims.flamingHopper);
  check(anims.grilledClotty.includes('Attack')&&anims.grilledClotty.includes('Hop'),'Grilled Clotty carries Attack/Hop',anims.grilledClotty);
  check(anims.spider.includes('Walk')&&anims.spider.includes('Death'),'Spider carries Walk/Death',anims.spider);

  const behaviour=await page.evaluate(()=>{
    const g=__test.game;g.autoAim=false;let jumped=false,spawned=0,last=0;
    for(let i=0;i<300;i++){g.step(1/60,{});
      for(const e of g.alive)if(e.kind==='flamingHopper'&&e.state==='jump')jumped=true;
      if(g.hostile.length>last)spawned+=g.hostile.length-last;last=g.hostile.length;}
    return {jumped,spawned};});
  states.behaviour=behaviour;
  check(behaviour.jumped===true,'Flaming Hopper hops');
  check(behaviour.spawned>=4,`Grilled Clotty sprays four shots (spawned ${behaviour.spawned})`,behaviour);
  await page.screenshot({path:path.join(out,'01-three-more.png')});

  const kills=await page.evaluate(()=>{const g=__test.game;
    const fresh=[g.spawn('flamingHopper',{x:g.player.x+160,y:g.player.y+50}),g.spawn('grilledClotty',{x:g.player.x+180,y:g.player.y+70}),g.spawn('spider',{x:g.player.x+140,y:g.player.y+90})];
    const before=g.kills;for(const e of fresh)g.damageEnemy(e,999,'test');
    for(let i=0;i<120;i++)g.step(1/60,{});
    return {before,after:g.kills};});
  states.kills=kills;
  check(kills.after>=kills.before+3,'all three count as kills',kills);
  await page.screenshot({path:path.join(out,'02-deaths.png')});

  // Offline single file.
  const offline=await (await browser.newContext({viewport:{width:1100,height:760}})).newPage();watch(offline);let requests=0;
  await offline.route('**/*',r=>{const u=r.request().url();if(u.startsWith('file:')||u.startsWith('data:')||u.startsWith('blob:'))return r.continue();requests++;return r.abort();});
  await offline.goto(pathToFileURL(path.join(root,'SKYFALL-DESCENT.html')).href+'?test&seed=7');await offline.waitForFunction(()=>!!window.__test,null,{timeout:30000});
  check((await state(offline)).version==='0.59.0','offline file is 0.59.0');
  const off=await offline.evaluate(()=>{const g=__test.game;const r={};
    for(const [k,hp] of [['flamingHopper',20],['grilledClotty',20],['spider',6.5]]){const e=g.spawn(k,{x:g.player.x+120,y:g.player.y+30});r[k]=+e.hp.toFixed(2);}
    return r;});
  states.offline=off;
  check(Math.abs(off.flamingHopper-20)<0.1&&Math.abs(off.grilledClotty-20)<0.1&&Math.abs(off.spider-6.5)<0.1,'offline keeps the native HP',off);
  check(requests===0,'offline package makes no network requests',{requests});
  await offline.screenshot({path:path.join(out,'03-offline.png')});
  check(errors.length===0,'no page or console errors',errors);
  fs.writeFileSync(path.join(out,'report.json'),JSON.stringify({version:'0.59.0',passed:checks.length,checks,errors,states,screenshots:fs.readdirSync(out).filter(f=>f.endsWith('.png'))},null,1));
  console.log(JSON.stringify({passed:checks.length,failed:0,errors:errors.length}));
}finally{await browser.close();}

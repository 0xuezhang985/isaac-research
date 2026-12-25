// 0.44.0: Tainted Hopper (29:3, hp 80, radius 18), Wall Creep (240:0, hp 10), Wrath (48:0, hp 60).
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath,pathToFileURL} from 'node:url';
const here=path.dirname(fileURLToPath(import.meta.url)),root=path.resolve(here,'../..'),out=path.join(here,'enemies11');fs.mkdirSync(out,{recursive:true});
const checks=[],errors=[],states={};
const check=(ok,name,detail)=>{if(!ok)throw new Error(name);checks.push(detail===undefined?name:{name,detail});};
const watch=p=>{p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});};
const state=p=>p.evaluate(()=>JSON.parse(render_game_to_text()));
const advance=(p,ms)=>p.evaluate(ms=>advanceTime(ms),ms);
const browser=await chromium.launch({headless:true});
try{
  const page=await browser.newPage({viewport:{width:1280,height:900}});watch(page);
  await page.goto('http://127.0.0.1:8162/?test&seed=7&v=0.61.0');await page.waitForFunction(()=>!!window.__test);
  check((await state(page)).version==='0.61.0','version 0.61.0');
  if((await state(page)).screen!=='playing'){await page.click('#start');await advance(page,200);}
  check((await state(page)).screen==='playing','a real run is under way');

  const spawned=await page.evaluate(()=>{
    const g=__test.game;for(const r of g.rooms){r.enemies=[];r.spawn=999;}g.player.invuln=999;g.autoAim=false;
    const mk=(k,dx,dy)=>{const e=g.spawn(k,{x:g.player.x+dx,y:g.player.y+dy});return {kind:e.kind,hp:+e.hp.toFixed(2),r:e.r,damage:+e.damage.toFixed(2)};};
    return [mk('maw',120,-20),mk('redMaw',130,30),mk('blackMaw',150,60)];
  });
  states.spawned=spawned;
  const by=k=>spawned.find(e=>e.kind===k);
  check(Math.abs(by('maw').hp-20)<0.4&&by('maw').r===10.4,'Maw: native baseHP 20, radius 13x0.8',by('taintedHopper'));
  check(Math.abs(by('redMaw').hp-20)<0.4&&by('redMaw').r===10.4,'Red Maw: native baseHP 20, radius 13x0.8',by('wallCreep'));
  check(Math.abs(by('blackMaw').hp-20)<0.4&&by('blackMaw').r===16,'Black Maw: native baseHP 20 and radius 20x0.8',by('wrath'));

  const anims=await page.evaluate(()=>({maw:Object.keys(__test.game.data.actors.maw.animations),
    redMaw:Object.keys(__test.game.data.actors.redMaw.animations),blackMaw:Object.keys(__test.game.data.actors.blackMaw.animations)}));
  states.anims=anims;
  check(anims.maw.includes('Shoot')&&anims.maw.includes('Idle'),'Maw Shoot/Idle',anims.taintedHopper);
  check(anims.redMaw.includes('Shoot'),'Red Maw Shoot',anims.wallCreep);
  check(anims.blackMaw.includes('Walk')&&anims.blackMaw.includes('Charge'),'Black Maw Walk/Charge',anims.wrath);

  const moved=await page.evaluate(()=>{const g=__test.game;const out={};
    for(const kind of ['maw','redMaw','blackMaw']){for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}
      const e=g.spawn(kind,{x:g.player.x+170,y:g.player.y+40});const b={x:e.x,y:e.y};let shots=0,last=0;
      for(let i=0;i<200;i++){g.step(1/60,{});if(g.hostile.length>last)shots+=g.hostile.length-last;last=g.hostile.length;}
      out[kind]={moved:+Math.hypot(e.x-b.x,e.y-b.y).toFixed(1),shots};}return out;});
  states.moved=moved;
  check(moved.maw.moved<1&&moved.redMaw.moved<1,'the two Maws hold their ground',moved);
  check(moved.maw.shots>=1&&moved.redMaw.shots>=1,'the two Maws fire',moved);
  check(moved.blackMaw.moved>5,'Black Maw walks in',moved.blackMaw);
  await page.screenshot({path:path.join(out,'01-three-enemies.png')});

  const kills=await page.evaluate(()=>{const g=__test.game;
    const fresh=[g.spawn('maw',{x:g.player.x+160,y:g.player.y+50}),g.spawn('redMaw',{x:g.player.x+180,y:g.player.y+70}),g.spawn('blackMaw',{x:g.player.x+140,y:g.player.y+90})];
    const before=g.kills;for(const e of fresh)g.damageEnemy(e,9999,'test');
    for(let i=0;i<120;i++)g.step(1/60,{});
    return {before,after:g.kills};});
  states.kills=kills;
  check(kills.after>=kills.before+3,'all three count as kills',kills);
  await page.screenshot({path:path.join(out,'02-deaths.png')});

  const offline=await (await browser.newContext({viewport:{width:1100,height:760}})).newPage();watch(offline);let requests=0;
  await offline.route('**/*',r=>{const u=r.request().url();if(u.startsWith('file:')||u.startsWith('data:')||u.startsWith('blob:'))return r.continue();requests++;return r.abort();});
  await offline.goto(pathToFileURL(path.join(root,'SKYFALL-DESCENT.html')).href+'?test&seed=7');await offline.waitForFunction(()=>!!window.__test,null,{timeout:30000});
  check((await state(offline)).version==='0.61.0','offline file is 0.61.0');
  const off=await offline.evaluate(()=>{const g=__test.game;const r={};
    for(const k of ['maw','redMaw','blackMaw']){const e=g.spawn(k,{x:g.player.x+120,y:g.player.y+30});r[k]=+e.hp.toFixed(2);}
    return r;});
  states.offline=off;
  check(Math.abs(off.maw-20)<0.4&&Math.abs(off.redMaw-20)<0.4&&Math.abs(off.blackMaw-20)<0.4,'offline keeps the native HP',off);
  check(requests===0,'offline package makes no network requests',{requests});
  await offline.screenshot({path:path.join(out,'03-offline.png')});
  check(errors.length===0,'no page or console errors',errors);
  fs.writeFileSync(path.join(out,'report.json'),JSON.stringify({version:'0.61.0',passed:checks.length,checks,errors,states,screenshots:fs.readdirSync(out).filter(f=>f.endsWith('.png'))},null,1));
  console.log(JSON.stringify({passed:checks.length,failed:0,errors:errors.length}));
}finally{await browser.close();}

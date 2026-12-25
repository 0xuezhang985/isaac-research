// 0.29.0: Attack Fly (entities2 18:0, baseHP 5, radius 17) and Frowning Gaper (10:0, baseHP 10, radius 13).
// The real page spawns both, renders their original animations, takes their damage and kills them normally.
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath,pathToFileURL} from 'node:url';
const here=path.dirname(fileURLToPath(import.meta.url)),root=path.resolve(here,'../..'),out=path.join(here,'enemies');fs.mkdirSync(out,{recursive:true});
const checks=[],errors=[],states={};
const check=(ok,name,detail)=>{if(!ok)throw new Error(name);checks.push(detail===undefined?name:{name,detail});};
const watch=p=>{p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});};
const state=p=>p.evaluate(()=>JSON.parse(render_game_to_text()));
const advance=(p,ms)=>p.evaluate(ms=>advanceTime(ms),ms);
const browser=await chromium.launch({headless:true});
try{
  const page=await browser.newPage({viewport:{width:1280,height:900}});watch(page);
  await page.goto('http://127.0.0.1:8162/?test&seed=7&v=0.68.0');await page.waitForFunction(()=>!!window.__test);
  check((await state(page)).version==='0.68.0','version 0.68.0');
  // Start a real run so the screenshots show the dungeon, not the title overlay.
  if((await state(page)).screen!=='playing'){await page.click('#start');await advance(page,200);}
  check((await state(page)).screen==='playing','a real run is under way');

  // Spawn both kinds and read back the live state.
  const spawned=await page.evaluate(()=>{
    const g=__test.game;for(const r of g.rooms){r.enemies=[];r.spawn=999;}g.player.invuln=999;
    const a=g.spawn('attackFly',{x:g.player.x+90,y:g.player.y-20}),f=g.spawn('frowningGaper',{x:g.player.x+120,y:g.player.y+20});
    return [{kind:a.kind,hp:a.hp,r:a.r,damage:a.damage},{kind:f.kind,hp:f.hp,r:f.r,damage:f.damage}];
  });
  states.spawned=spawned;
  check(spawned[0].kind==='attackFly'&&Math.abs(spawned[0].hp-5)<0.05&&spawned[0].r===13.6,'Attack Fly native baseHP 5 (scaled by the live difficulty) and radius 17x0.8',spawned[0]);
  check(spawned[1].kind==='frowningGaper'&&Math.abs(spawned[1].hp-10)<0.05&&spawned[1].r===10.4,'Frowning Gaper native baseHP 10 (scaled by the live difficulty) and radius 13x0.8',spawned[1]);
  check(spawned.every(e=>Math.abs(e.damage-1)<0.05),'both deal native contact damage 1 (difficulty-scaled)',spawned);

  // The renderer must pick animations their imported actors actually carry (Fly/Die vs WalkHori).
  const anims=await page.evaluate(()=>({
    attackFly:Object.keys(__test.game.data.actors.attackFly.animations),
    frowningGaper:Object.keys(__test.game.data.actors.frowningGaper.animations)}));
  states.anims=anims;
  check(anims.attackFly.includes('Fly')&&anims.attackFly.includes('Die'),'Attack Fly carries Fly/Die',anims.attackFly);
  check(anims.frowningGaper.includes('WalkHori'),'Frowning Gaper carries WalkHori',anims.frowningGaper);
  check(await page.evaluate(()=>{const g=__test.game;for(let i=0;i<30;i++)g.step(1/60,{});__test.draw();return true;}),'a frame with both kinds renders without throwing');
  check(await page.evaluate(()=>!!__test.game.data.actors.attackFly&&!!__test.game.data.actors.frowningGaper),'both actors are in the asset pack');
  await advance(page,400);
  await page.screenshot({path:path.join(out,'01-both-enemies.png')});

  // They move toward the player like their base kinds (demo adapter speeds).
  const moved=await page.evaluate(()=>{const g=__test.game;const before=g.alive.map(e=>({id:e.id,x:e.x,y:e.y}));
    for(let i=0;i<120;i++)g.step(1/60,{});
    return g.alive.map(e=>{const b=before.find(x=>x.id===e.id);return {kind:e.kind,dist:Math.hypot(e.x-b.x,e.y-b.y)};});});
  states.moved=moved;
  check(moved.filter(m=>m.kind==='attackFly'||m.kind==='frowningGaper').every(m=>m.dist>0),'both chase (they move)',moved);

  // Killing them runs the ordinary death path.
  const kills=await page.evaluate(()=>{const g=__test.game;g.autoAim=false;g.player.invuln=999;
    const fresh=[g.spawn('attackFly',{x:g.player.x+150,y:g.player.y+40}),g.spawn('frowningGaper',{x:g.player.x+170,y:g.player.y+60})];
    const before=g.kills;for(const e of fresh)g.damageEnemy(e,999,'test');
    for(let i=0;i<80;i++)g.step(1/60,{});
    return {before,after:g.kills,alive:g.alive.filter(e=>e.kind==='attackFly'||e.kind==='frowningGaper').length};});
  states.kills=kills;
  check(kills.after>=kills.before+2,'both count as kills',kills);
  await page.screenshot({path:path.join(out,'02-death.png')});

  // The Chinese HUD and the trial menu stay intact after adding two enemy actors.
  await page.click('#language');
  const names=await page.$$eval('#trial-item option',o=>o.map(x=>x.textContent));
  check(names.length===126,'trial menu still holds 126 options (123 items + 3 combos)',names.length);
  check(names.includes('神风！')&&names.includes('大便'),'Chinese names still render');

  // Offline single file spawns both too.
  const offline=await (await browser.newContext({viewport:{width:1100,height:760}})).newPage();watch(offline);let requests=0;
  await offline.route('**/*',r=>{const u=r.request().url();if(u.startsWith('file:')||u.startsWith('data:')||u.startsWith('blob:'))return r.continue();requests++;return r.abort();});
  await offline.goto(pathToFileURL(path.join(root,'SKYFALL-DESCENT.html')).href+'?test&seed=7');await offline.waitForFunction(()=>!!window.__test,null,{timeout:30000});
  check((await state(offline)).version==='0.68.0','offline file is 0.68.0');
  const off=await offline.evaluate(()=>{const g=__test.game;for(const r of g.rooms){r.enemies=[];r.spawn=999;}
    const a=g.spawn('attackFly',{x:g.player.x+90,y:g.player.y});const f=g.spawn('frowningGaper',{x:g.player.x+120,y:g.player.y});
    return {a:a.hp,f:f.hp};});
  states.offline=off;
  check(Math.abs(off.a-5)<0.05&&Math.abs(off.f-10)<0.05,'offline spawns both with native HP',off);
  check(requests===0,'offline package makes no network requests',{requests});
  await offline.screenshot({path:path.join(out,'03-offline.png')});
  check(errors.length===0,'no page or console errors',errors);
  fs.writeFileSync(path.join(out,'report.json'),JSON.stringify({version:'0.68.0',passed:checks.length,checks,errors,states,screenshots:fs.readdirSync(out).filter(f=>f.endsWith('.png'))},null,1));
  console.log(JSON.stringify({passed:checks.length,failed:0,errors:errors.length}));
}finally{await browser.close();}

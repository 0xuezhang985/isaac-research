// 0.41.0: I.Blob (15:2, baseHP 15), Level 2 Spider (215:0, baseHP 13), Eggy (29:2, baseHP 20).
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath,pathToFileURL} from 'node:url';
const here=path.dirname(fileURLToPath(import.meta.url)),root=path.resolve(here,'../..'),out=path.join(here,'enemies8');fs.mkdirSync(out,{recursive:true});
const checks=[],errors=[],states={};
const check=(ok,name,detail)=>{if(!ok)throw new Error(name);checks.push(detail===undefined?name:{name,detail});};
const watch=p=>{p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});};
const state=p=>p.evaluate(()=>JSON.parse(render_game_to_text()));
const advance=(p,ms)=>p.evaluate(ms=>advanceTime(ms),ms);
const browser=await chromium.launch({headless:true});
try{
  const page=await browser.newPage({viewport:{width:1280,height:900}});watch(page);
  await page.goto('http://127.0.0.1:8162/?test&seed=7&v=0.42.0');await page.waitForFunction(()=>!!window.__test);
  check((await state(page)).version==='0.42.0','version 0.42.0');
  if((await state(page)).screen!=='playing'){await page.click('#start');await advance(page,200);}
  check((await state(page)).screen==='playing','a real run is under way');

  const spawned=await page.evaluate(()=>{
    const g=__test.game;for(const r of g.rooms){r.enemies=[];r.spawn=999;}g.player.invuln=999;g.autoAim=false;
    const mk=(k,dx,dy)=>{const e=g.spawn(k,{x:g.player.x+dx,y:g.player.y+dy});return {kind:e.kind,hp:+e.hp.toFixed(2),r:e.r,damage:+e.damage.toFixed(2)};};
    return [mk('iBlob',120,-20),mk('level2Spider',130,30),mk('eggy',150,60)];
  });
  states.spawned=spawned;
  const by=k=>spawned.find(e=>e.kind===k);
  check(Math.abs(by('iBlob').hp-15)<0.2&&by('iBlob').r===10.4,'I.Blob: native baseHP 15, radius 13x0.8',by('iBlob'));
  check(Math.abs(by('level2Spider').hp-13)<0.2&&by('level2Spider').r===10.4,'Level 2 Spider: native baseHP 13, radius 13x0.8',by('level2Spider'));
  check(Math.abs(by('eggy').hp-20)<0.3&&by('eggy').r===10.4,'Eggy: native baseHP 20, radius 13x0.8',by('eggy'));
  check(spawned.every(e=>Math.abs(e.damage-1)<0.1),'all three keep native contact damage 1',spawned);

  const anims=await page.evaluate(()=>({iBlob:Object.keys(__test.game.data.actors.iBlob.animations),
    level2Spider:Object.keys(__test.game.data.actors.level2Spider.animations),eggy:Object.keys(__test.game.data.actors.eggy.animations)}));
  states.anims=anims;
  check(anims.iBlob.includes('Attack')&&anims.iBlob.includes('Hop'),'I.Blob carries Attack/Hop',anims.iBlob);
  check(anims.level2Spider.includes('InAir')&&anims.level2Spider.includes('Walk'),'Level 2 Spider carries InAir/Walk',anims.level2Spider);
  check(anims.eggy.includes('Hop')&&anims.eggy.includes('Die'),'Eggy carries Hop/Die',anims.eggy);

  const spray=await page.evaluate(()=>{const g=__test.game;g.autoAim=false;let spawned=0,last=0;
    for(let i=0;i<240;i++){g.step(1/60,{});if(g.hostile.length>last)spawned+=g.hostile.length-last;last=g.hostile.length;}return {spawned};});
  states.spray=spray;
  check(spray.spawned>=4,`I.Blob sprays four shots (spawned ${spray.spawned})`,spray);
  const jumps=await page.evaluate(()=>{const g=__test.game;
    const out={};for(const kind of ['level2Spider','eggy']){for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}
      const e=g.spawn(kind,{x:g.player.x+160,y:g.player.y+40});let jumped=false;
      for(let i=0;i<300;i++){g.step(1/60,{});if(e.state==='jump')jumped=true;}out[kind]=jumped;}return out;});
  states.jumps=jumps;
  check(jumps.level2Spider===true,'Level 2 Spider jumps');
  check(jumps.eggy===true,'Eggy hops');
  await page.screenshot({path:path.join(out,'01-three-enemies.png')});

  const kills=await page.evaluate(()=>{const g=__test.game;
    const fresh=[g.spawn('iBlob',{x:g.player.x+160,y:g.player.y+50}),g.spawn('level2Spider',{x:g.player.x+180,y:g.player.y+70}),g.spawn('eggy',{x:g.player.x+140,y:g.player.y+90})];
    const before=g.kills;for(const e of fresh)g.damageEnemy(e,999,'test');
    for(let i=0;i<120;i++)g.step(1/60,{});
    return {before,after:g.kills};});
  states.kills=kills;
  check(kills.after>=kills.before+3,'all three count as kills',kills);
  await page.screenshot({path:path.join(out,'02-deaths.png')});

  const offline=await (await browser.newContext({viewport:{width:1100,height:760}})).newPage();watch(offline);let requests=0;
  await offline.route('**/*',r=>{const u=r.request().url();if(u.startsWith('file:')||u.startsWith('data:')||u.startsWith('blob:'))return r.continue();requests++;return r.abort();});
  await offline.goto(pathToFileURL(path.join(root,'SKYFALL-DESCENT.html')).href+'?test&seed=7');await offline.waitForFunction(()=>!!window.__test,null,{timeout:30000});
  check((await state(offline)).version==='0.42.0','offline file is 0.42.0');
  const off=await offline.evaluate(()=>{const g=__test.game;const r={};
    for(const k of ['iBlob','level2Spider','eggy']){const e=g.spawn(k,{x:g.player.x+120,y:g.player.y+30});r[k]=+e.hp.toFixed(2);}
    return r;});
  states.offline=off;
  check(Math.abs(off.iBlob-15)<0.2&&Math.abs(off.level2Spider-13)<0.2&&Math.abs(off.eggy-20)<0.3,'offline keeps the native HP',off);
  check(requests===0,'offline package makes no network requests',{requests});
  await offline.screenshot({path:path.join(out,'03-offline.png')});
  check(errors.length===0,'no page or console errors',errors);
  fs.writeFileSync(path.join(out,'report.json'),JSON.stringify({version:'0.42.0',passed:checks.length,checks,errors,states,screenshots:fs.readdirSync(out).filter(f=>f.endsWith('.png'))},null,1));
  console.log(JSON.stringify({passed:checks.length,failed:0,errors:errors.length}));
}finally{await browser.close();}

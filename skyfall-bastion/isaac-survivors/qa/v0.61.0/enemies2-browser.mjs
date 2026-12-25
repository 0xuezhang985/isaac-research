// 0.30.0: Clot (15:1, baseHP 15), Leaper (34:0, baseHP 25) and Super Pooter (14:1, baseHP 8, contact damage 0).
// Real run: spawn all three, read their native numbers, watch the hop and shooting branches, kill them, and check offline.
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath,pathToFileURL} from 'node:url';
const here=path.dirname(fileURLToPath(import.meta.url)),root=path.resolve(here,'../..'),out=path.join(here,'enemies2');fs.mkdirSync(out,{recursive:true});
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
    return [mk('clot',120,-30),mk('leaper',150,10),mk('superPooter',110,40)];
  });
  states.spawned=spawned;
  const by=k=>spawned.find(e=>e.kind===k);
  check(Math.abs(by('clot').hp-15)<0.1&&by('clot').r===10.4,'Clot: native baseHP 15, radius 13x0.8',by('clot'));
  check(Math.abs(by('leaper').hp-25)<0.2&&by('leaper').r===10.4,'Leaper: native baseHP 25, radius 13x0.8',by('leaper'));
  check(Math.abs(by('superPooter').hp-8)<0.1&&by('superPooter').r===13.6,'Super Pooter: native baseHP 8, radius 17x0.8',by('superPooter'));
  check(by('superPooter').damage===0,'Super Pooter keeps native collisionDamage 0',by('superPooter'));

  const anims=await page.evaluate(()=>({clot:Object.keys(__test.game.data.actors.clot.animations),
    leaper:Object.keys(__test.game.data.actors.leaper.animations),superPooter:Object.keys(__test.game.data.actors.superPooter.animations)}));
  states.anims=anims;
  check(['Hop','Idle','Attack'].every(k=>anims.clot.includes(k)),'Clot carries Hop/Idle/Attack',anims.clot);
  check(['Hop','Idle'].every(k=>anims.leaper.includes(k))&&anims.leaper.includes('BigJumpUp'),'Leaper carries Hop/Idle plus the BigJump pair',anims.leaper);
  check(anims.superPooter.includes('Fly')&&anims.superPooter.includes('Attack'),'Super Pooter carries Fly/Attack',anims.superPooter);

  // The hopper branch must put Clot/Leaper into the Jump state; the pooter branch must fire.
  const behaviour=await page.evaluate(()=>{
    const g=__test.game;g.autoAim=false;
    const seen={clot:false,leaper:false};const hostileBefore=g.hostile.length;
    for(let i=0;i<300;i++){g.step(1/60,{});
      for(const e of g.alive){if(e.kind==='clot'&&e.state==='jump')seen.clot=true;if(e.kind==='leaper'&&e.state==='jump')seen.leaper=true;}}
    return {seen,hostileBefore,hostileAfter:g.hostile.length};
  });
  states.behaviour=behaviour;
  check(behaviour.seen.clot&&behaviour.seen.leaper,'both hop through the hopper branch',behaviour.seen);
  check(behaviour.hostileAfter>behaviour.hostileBefore,'Super Pooter fires through the pooter branch',behaviour);
  await page.screenshot({path:path.join(out,'01-three-enemies.png')});

  const kills=await page.evaluate(()=>{const g=__test.game;
    const fresh=[g.spawn('clot',{x:g.player.x+160,y:g.player.y+50}),g.spawn('leaper',{x:g.player.x+180,y:g.player.y+70}),g.spawn('superPooter',{x:g.player.x+140,y:g.player.y+90})];
    const before=g.kills;for(const e of fresh)g.damageEnemy(e,999,'test');
    for(let i=0;i<80;i++)g.step(1/60,{});
    return {before,after:g.kills};});
  states.kills=kills;
  check(kills.after>=kills.before+3,'all three count as kills',kills);
  await page.screenshot({path:path.join(out,'02-deaths.png')});

  // Offline single file: same native numbers, same branches.
  const offline=await (await browser.newContext({viewport:{width:1100,height:760}})).newPage();watch(offline);let requests=0;
  await offline.route('**/*',r=>{const u=r.request().url();if(u.startsWith('file:')||u.startsWith('data:')||u.startsWith('blob:'))return r.continue();requests++;return r.abort();});
  await offline.goto(pathToFileURL(path.join(root,'SKYFALL-DESCENT.html')).href+'?test&seed=7');await offline.waitForFunction(()=>!!window.__test,null,{timeout:30000});
  check((await state(offline)).version==='0.61.0','offline file is 0.61.0');
  const off=await offline.evaluate(()=>{const g=__test.game;const r={};
    for(const [k,hp] of [['clot',15],['leaper',25],['superPooter',8]]){const e=g.spawn(k,{x:g.player.x+120,y:g.player.y+30});r[k]={hp:+e.hp.toFixed(2),want:hp};}
    return r;});
  states.offline=off;
  check(Math.abs(off.clot.hp-15)<0.1&&Math.abs(off.leaper.hp-25)<0.2&&Math.abs(off.superPooter.hp-8)<0.1,'offline keeps the native HP',off);
  check(requests===0,'offline package makes no network requests',{requests});
  await offline.screenshot({path:path.join(out,'03-offline.png')});
  check(errors.length===0,'no page or console errors',errors);
  fs.writeFileSync(path.join(out,'report.json'),JSON.stringify({version:'0.61.0',passed:checks.length,checks,errors,states,screenshots:fs.readdirSync(out).filter(f=>f.endsWith('.png'))},null,1));
  console.log(JSON.stringify({passed:checks.length,failed:0,errors:errors.length}));
}finally{await browser.close();}

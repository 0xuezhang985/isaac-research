import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath,pathToFileURL} from 'node:url';
const root=path.resolve(path.dirname(fileURLToPath(import.meta.url)),'..');
const out=path.join(root,'qa/v0.69.0/enemies');fs.mkdirSync(out,{recursive:true});
const browser=await chromium.launch({headless:true}),checks=[],errors=[],states={};
const check=(ok,name)=>{if(!ok)throw new Error(name);checks.push(name);};
const watch=p=>{p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});};
const state=p=>p.evaluate(()=>JSON.parse(render_game_to_text()));
const advance=(p,ms)=>p.evaluate(ms=>advanceTime(ms),ms);
const shot=async(p,name)=>{await p.screenshot({path:path.join(out,name+'.png')});states[name]=await state(p);};
async function arena(p,kind){await p.evaluate(kind=>{
  __test.start(42);const g=__test.game;for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;r.chests=[];r.pickups=[];}
  g.world.invalidate();g.player.x=240;g.player.y=144;g.notices=[];g.autoAim=false;g.player.invuln=999;
  g.spawn(kind,{x:340,y:144});__test.draw();
},kind);}
try{
  const page=await browser.newPage({viewport:{width:1280,height:900}});watch(page);
  await page.goto('http://127.0.0.1:8162/?test&seed=42&v=0.69.0');await page.waitForFunction(()=>!!window.__test);
  check((await state(page)).version==='0.69.0','current version');check((await state(page)).language==='en','default English');
  await page.locator('#start').click();await page.keyboard.down('a');await advance(page,650);await page.keyboard.up('a');
  check((await state(page)).player.x<300,'real WASD moves');check(Object.keys((await state(page)).items).length>0||(await state(page)).activeSlot!==null,'contact chest and pickup retained');
  await arena(page,'host');await shot(page,'01-host-closed');check((await state(page)).enemies[0].vulnerable===false,'closed Host visible/invulnerable');
  await advance(page,600);let s=await state(page);check(s.enemies[0].vulnerable===true,'Open event window');await shot(page,'02-host-open');
  await advance(page,650);s=await state(page);check(s.projectiles.hostile===3,'exactly one three-shot fan');await shot(page,'03-host-fire');
  await page.keyboard.press('p');const paused=await state(page);await advance(page,2000);check(JSON.stringify((await state(page)).enemies)===JSON.stringify(paused.enemies),'pause freezes Host');
  await page.locator('#resume').click();await advance(page,1000);s=await state(page);check(s.enemies[0].vulnerable===false,'Close event window');await shot(page,'04-host-close');
  await arena(page,'host');await page.evaluate(()=>__test.game.damageEnemy(__test.game.alive[0],21));await advance(page,40);s=await state(page);
  check(s.enemies[0].hp===14&&s.enemies[0].animation==='Bombed','ordinary hit batch triggers Bombed without HP loss');await shot(page,'05-host-bombed');
  await page.evaluate(()=>__test.game.damageEnemy(__test.game.alive[0],100,'poison'));await advance(page,50);s=await state(page);
  check(s.kills===1&&s.deaths.length===1&&s.view.deathEffects>0,'Host death has linger and original blood effects');await shot(page,'06-host-death');
  await advance(page,1500);check((await state(page)).deaths.length===0,'death cleanup');
  await arena(page,'charger');await advance(page,200);s=await state(page);check(s.enemies[0].state==='charge','Charger naturally enters charge');
  check(s.enemies[0].x<340,'charge moves toward player');await shot(page,'07-charger-charge');
  await page.keyboard.down('w');await advance(page,400);await page.keyboard.up('w');check((await state(page)).player.y<110,'can dodge charge with WASD');
  await advance(page,1800);check((await state(page)).enemies[0].hp>0,'Charger still simulated after wall/recovery');await shot(page,'08-charger-recovery');
  await page.locator('#language').click();check((await state(page)).language==='zh','Chinese toggle retained');await shot(page,'09-chinese');
  // Own copied artifact, blocked network, not an installed-game or local-server dependency.
  const detached=path.join(out,'detached');fs.mkdirSync(detached,{recursive:true});
  const html=path.join(detached,'SKYFALL-DESCENT.html');fs.copyFileSync(path.join(root,'SKYFALL-DESCENT.html'),html);
  const context=await browser.newContext({offline:true,viewport:{width:1280,height:900}}),offline=await context.newPage();watch(offline);
  const requests=[];offline.on('request',r=>{if(/^https?:/.test(r.url()))requests.push(r.url());});
  await context.route(/^https?:/,route=>route.abort());
  await offline.goto(pathToFileURL(html).href+'?test');await offline.waitForFunction(()=>!!window.__test);
  await offline.locator('#start').click();await arena(offline,'host');await advance(offline,1100);s=await state(offline);
  check(s.version==='0.69.0'&&s.projectiles.hostile===3,'detached offline Host timeline and fan');await shot(offline,'10-offline-host');
  await arena(offline,'charger');await advance(offline,200);check((await state(offline)).enemies[0].state==='charge','detached offline Charger');
  check(requests.length===0,'zero external HTTP requests');check(errors.length===0,'zero browser errors');
  fs.writeFileSync(path.join(out,'results.json'),JSON.stringify({method:'Controlled fixtures plus real UI/keyboard; separate natural-run evidence is required',checks,errors,requests,states},null,2));
  console.log(JSON.stringify({checks:checks.length,errors,offlineRequests:requests.length}));
}finally{await browser.close();}

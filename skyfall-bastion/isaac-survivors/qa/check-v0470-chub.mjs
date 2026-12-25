import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath,pathToFileURL} from 'node:url';
const root=path.resolve(path.dirname(fileURLToPath(import.meta.url)),'..');
const out=path.join(root,'qa/v0.47.0/chub');fs.mkdirSync(out,{recursive:true});
const checks=[],errors=[],states={},requests=[];
const check=(ok,label)=>{if(!ok)throw new Error(label);checks.push(label);};
const watch=p=>{p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});};
const state=p=>p.evaluate(()=>JSON.parse(render_game_to_text()));
const advance=(p,ms)=>p.evaluate(ms=>advanceTime(ms),ms);
const shot=async(p,label)=>{await p.screenshot({path:path.join(out,label+'.png')});states[label]=await state(p);};
async function arena(page){await page.evaluate(()=>{
  __test.start(43);const g=__test.game;for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;r.chests=[];r.pickups=[];}
  g.world.invalidate();g.player.x=240;g.player.y=144;g.autoAim=false;g.player.invuln=999;g.player.x=190;g.notices=[];g.spawn('chub',{x:330,y:144});__test.draw();
});}
const browser=await chromium.launch({headless:true});
try{
  const page=await browser.newPage({viewport:{width:1280,height:900}});watch(page);
  await page.goto('http://127.0.0.1:8162/?test&seed=43&v=0.47.0');await page.waitForFunction(()=>!!window.__test);
  check((await state(page)).version==='0.47.0','version0.8');check((await state(page)).language==='en','English default');
  await page.locator('#start').click();await page.keyboard.down('a');await advance(page,650);await page.keyboard.up('a');check((await state(page)).player.x<300,'WASD retained');
  // The start-room chest is touched while walking left; 0.20.0's larger treasure pool can also reward an active
  // item, which is equipped into the slot instead of items[], so accept either real grant.
  const pickupState=await state(page);check(pickupState.chests.some(c=>c.opened)&&(Object.keys(pickupState.items).length>0||!!pickupState.activeSlot),'contact chest opens and grants its reward');
  const evidence=JSON.parse(fs.readFileSync(path.join(root,'qa/native-chub-health-evidence.json')));
  const mismatches=await page.evaluate(async rows=>{const {chubHealthSyncRequests}=await import('/native-chub-health.js');return rows.flatMap((r,i)=>{const out=chubHealthSyncRequests(r.input),buf=new ArrayBuffer(4);new DataView(buf).setFloat32(0,out.minimum,true);const bits=Array.from(new Uint8Array(buf),x=>x.toString(16).padStart(2,'0')).join('');return bits===r.minimumFloat32LE&&JSON.stringify(out.requests)===JSON.stringify(r.native.requests)?[]:[i];});},evidence.cases);
  check(mismatches.length===0,`Chromium ${evidence.cases.length} raw native sync fixtures including signed zero`);
  await arena(page);await advance(page,300);let s=await state(page);check(s.enemies.length===3&&s.enemies.every(e=>e.state==='appear'),'three distinct appearing parts');await shot(page,'01-appear');
  await advance(page,650);s=await state(page);check(s.enemies.every(e=>e.state!=='appear'),'appearance ends');await shot(page,'02-walk');
  await page.evaluate(()=>{const h=__test.game.alive.find(e=>e.part==='Head'||e.chubRole===0);h.counter=50;});await advance(page,40);s=await state(page);check(s.enemies[0].state==='charge','aligned source charge gate');await shot(page,'03-charge');
  await page.keyboard.press('p');const paused=await state(page);await advance(page,1000);check(JSON.stringify((await state(page)).enemies)===JSON.stringify(paused.enemies),'pause freezes three-part AI');await page.locator('#resume').click();
  await arena(page);await advance(page,900);await page.evaluate(()=>{const g=__test.game,h=g.alive[0];h.state='spawn';h.counter=4;g.rng.next=()=>0;});await advance(page,170);s=await state(page);check(s.enemies.filter(e=>e.kind==='charger').length===2,'tail spawns two real Chargers');await shot(page,'04-tail-spawn');
  await arena(page);await advance(page,900);await page.evaluate(()=>{const g=__test.game,h=g.alive[0];h.state='charge';h.chargeX=-1;g.player.x=h.x-15;g.player.y=h.y;g.bomb();g.player.x=130;});await advance(page,40);s=await state(page);check(s.enemies[0].state==='digest'&&s.projectiles.bombs[0].hidden,'same live bomb swallowed and hidden');await shot(page,'05-digest');
  await advance(page,1250);s=await state(page);check(s.projectiles.bombs.length===0&&s.enemies[0].hp<s.enemies[0].maxHp,'hidden bomb still explodes and hurts group');check(s.enemies.filter(e=>e.kind==='chub').every(e=>Math.abs(e.hp-s.enemies[0].hp)<.1),'shared group HP after explosion');await shot(page,'06-explosion');
  await page.evaluate(()=>{const g=__test.game;g.damageEnemy(g.alive.find(e=>e.chubRole===2),999);});await advance(page,100);s=await state(page);check(s.kills===1&&s.deaths.length===3,'one reward and three lingering death animations');check(s.view.deathEffects>0,'blood/death effects present');await shot(page,'07-death-early');
  await advance(page,1200);s=await state(page);check(s.deaths.length===2,'tail finishes before middle/head');await shot(page,'08-death-late');await advance(page,1700);check((await state(page)).deaths.length===0,'all death animations clean up');
  await page.locator('#language').click();check((await state(page)).language==='zh','Chinese toggle');await shot(page,'09-chinese');
  const detached=path.join(out,'detached');fs.mkdirSync(detached,{recursive:true});const html=path.join(detached,'SKYFALL-DESCENT.html');fs.copyFileSync(path.join(root,'SKYFALL-DESCENT.html'),html);
  const ctx=await browser.newContext({offline:true,viewport:{width:1280,height:900}});await ctx.route(/^https?:/,r=>r.abort());const offline=await ctx.newPage();watch(offline);offline.on('request',r=>{if(/^https?:/.test(r.url()))requests.push(r.url());});
  await offline.goto(pathToFileURL(html).href+'?test');await offline.waitForFunction(()=>!!window.__test);await offline.locator('#start').click();await arena(offline);await advance(offline,1000);check((await state(offline)).enemies.length===3,'detached offline Chub and original images load');
  await offline.evaluate(()=>{const g=__test.game;g.damageEnemy(g.alive[1],50);});await advance(offline,100);s=await state(offline);check(s.enemies.every(e=>Math.abs(e.hp-s.enemies[0].hp)<.1),'offline imported native health kernel runs');await shot(offline,'10-offline');
  check(requests.length===0,'zero external requests offline');check(errors.length===0,'zero browser errors');
  fs.writeFileSync(path.join(out,'results.json'),JSON.stringify({method:'Controlled fixtures plus real keyboard/UI. Native comparison covers only prepared health sync requests, not complete Chub AI. Natural runs separately recorded.',checks,errors,requests,states},null,2));console.log(JSON.stringify({checks:checks.length,nativeCases:evidence.cases.length,mismatches,errors,offlineRequests:requests.length}));
}finally{await browser.close();}

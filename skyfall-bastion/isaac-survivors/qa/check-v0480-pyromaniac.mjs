import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath,pathToFileURL} from 'node:url';
const root=path.resolve(path.dirname(fileURLToPath(import.meta.url)),'..'),out=path.join(root,'qa/v0.48.0/pyromaniac');fs.mkdirSync(out,{recursive:true});
const browser=await chromium.launch({headless:true}),checks=[],errors=[],states={},http=[];
const check=(ok,name)=>{if(!ok)throw Error(name);checks.push(name);};
const watch=p=>{p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});};
const state=p=>p.evaluate(()=>JSON.parse(render_game_to_text()));
const advance=(p,ms)=>p.evaluate(ms=>advanceTime(ms),ms);
async function shot(p,name){await p.screenshot({path:path.join(out,name+'.png')});states[name]=await state(p);}
let page;
try{
  page=await browser.newPage({viewport:{width:1280,height:900}});watch(page);
  await page.goto('http://127.0.0.1:8162/?test&seed=42&v=0.48.0');await page.waitForFunction(()=>!!window.__test);
  check((await state(page)).version==='0.48.0'&&(await state(page)).language==='en','version and English default');
  const evidence=JSON.parse(fs.readFileSync(path.join(root,'qa/native-damage-state-evidence.json'),'utf8'));
  const bad=await page.evaluate(async e=>{
    const d=await import('/native-damage.js'),h=await import('/native-health.js'),bad=[];
    const match=(a,b,key)=>{if(JSON.stringify(a)!==JSON.stringify(b))bad.push(key);};
    e.pyromaniac.forEach((r,i)=>match(d.pyromaniacResponse(r.input,r.input.flags,r.input.owned),r.native,'pyro'+i));
    e.gates.forEach((r,i)=>match(d.nativeDamageGate(r.input),r.native,'gate'+i));
    e.pools.forEach((r,i)=>match(h.hurtOrdinaryHealth(r.input,r.input.amount,{preferRed:r.input.preferRed}),r.native,'pool'+i));
    e.cooldown.forEach((r,i)=>match(d.nativeDamageCooldownBase(r.input.units,r.input.mode),r.native,'cooldown'+i));
    e.ticks.forEach((r,i)=>match(d.nativeDamageCooldownTick(r.input),r.native,'tick'+i));return bad;
  },evidence);check(bad.length===0,'1459 new native prepared fixtures agree in Chromium');
  await page.selectOption('#trial-item','223');await page.locator('#trial-start').click();
  check((await state(page)).hud.item?.id===223,'real trial displays nearby Pyromaniac effect');
  check(await page.locator('.item-icon').evaluate(i=>i.complete&&i.naturalWidth>0),'source item icon loaded');await shot(page,'01-preview');
  await page.keyboard.down('d');await advance(page,550);await page.keyboard.up('d');
  check((await state(page)).items[223]===1&&(await state(page)).bombs===6,'real WASD contact gives item and five bombs');
  await page.evaluate(()=>{const g=__test.game;for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.player.hp=2;g.changeHealth('black',3);g.player.invuln=99;g.autoAim=false;g.spawn('monstro',{x:g.player.x+74,y:g.player.y});});
  await page.keyboard.press('Space');check((await state(page)).bombs===5,'real Space consumes one bomb');
  await advance(page,1500);check((await state(page)).player.hp===2,'no heal before the fuse expires');await advance(page,67);
  let s=await state(page);check(s.player.hp===3&&s.player.soul===3&&s.player.blackMask===3,'blast heals one red half during invulnerability and preserves black hearts');
  check(s.enemies.some(e=>e.kind==='monstro'&&e.hp<e.maxHp-79),'same blast still damages the enemy');await shot(page,'02-real-blast');
  await page.keyboard.press('Space');await page.keyboard.press('p');const paused=await state(page);await advance(page,2000);
  check((await state(page)).time===paused.time&&(await state(page)).player.hp===3,'pause freezes the live bomb and healing');await page.locator('#resume').click();await advance(page,1600);
  check((await state(page)).player.hp===4,'resumed bomb heals exactly one further half');
  await page.evaluate(()=>{const g=__test.game;g.player.invuln=0;g.hurt(2);__test.draw();});
  check((await state(page)).player.soul===1,'unflagged contact still consumes shield');
  await page.evaluate(()=>{const g=__test.game;g.player.invuln=0;g.hurt(5,2);g.hurt(5,6);__test.draw();});
  check((await state(page)).player.hp===4&&(await state(page)).player.soul===1,'fire and combined fire+blast do not hurt or heal');
  await page.locator('#language').click();await page.evaluate(()=>{const g=__test.game;g.room.pickups.push({kind:'item',id:223,x:g.player.x+70,y:g.player.y,age:1});__test.draw();});
  check((await state(page)).hud.item.name==='纵火狂','Chinese effect preview');await shot(page,'03-chinese');
  for(const size of [{width:568,height:320},{width:320,height:568}]){
    await page.setViewportSize(size);await page.evaluate(()=>new Promise(r=>requestAnimationFrame(()=>requestAnimationFrame(r))));
    check(await page.evaluate(()=>{const a=document.querySelector('#item-tooltip').getBoundingClientRect(),b=document.querySelector('.touch-controls').getBoundingClientRect();return document.documentElement.scrollWidth<=innerWidth&&a.bottom<=innerHeight&&a.right<=innerWidth&&a.y>=0&&(!b.height||a.bottom<=b.y);}),`${size.width}x${size.height}: full effect card does not cover touch controls`);await shot(page,'preview-'+size.width);
  }
  const isolated=path.join(out,'isolated');fs.mkdirSync(isolated,{recursive:true});fs.copyFileSync(path.join(root,'SKYFALL-DESCENT.html'),path.join(isolated,'game.html'));
  const ctx=await browser.newContext({offline:true,viewport:{width:1280,height:900}}),off=await ctx.newPage();watch(off);off.on('request',r=>{if(/^https?:/.test(r.url()))http.push(r.url());});
  await off.goto(pathToFileURL(path.join(isolated,'game.html')).href+'?test&seed=42');await off.waitForFunction(()=>!!window.__test);await off.selectOption('#trial-item','223');await off.locator('#trial-start').click();
  await off.keyboard.down('d');await advance(off,550);await off.keyboard.up('d');
  await off.evaluate(()=>{const g=__test.game;g.player.hp=2;g.player.invuln=99;});await off.keyboard.press('Space');await advance(off,1567);
  s=await state(off);check(s.version==='0.48.0'&&s.items[223]===1&&s.player.hp===3&&s.bombs===5,'isolated copied HTML: contact pickup and real bomb healing work offline');await shot(off,'04-offline');
  check(http.length===0,'independent artifact makes zero HTTP requests');await ctx.close();check(errors.length===0,'zero browser errors');
  fs.writeFileSync(path.join(out,'report.json'),JSON.stringify({checks,errors,states,http,nativeCases:1459,fixtureDisclosure:'Real menu, WASD pickup, Space bomb fuse, pause, language and offline input. Injury, shields, invulnerability and enemy setup are explicit fixtures. Fire is a flags-only test; no fire hazards implemented. Not a natural run or original process replay.'},null,2));console.log(JSON.stringify({passed:checks.length,errors}));
}catch(e){if(page)await page.screenshot({path:path.join(out,'FAIL.png')});fs.writeFileSync(path.join(out,'failure.json'),JSON.stringify({message:e.message,checks,errors},null,2));throw e;}finally{await browser.close();}

// 0.20.0: native stat table in the real page — bulk items, previews, pickups, native tear colours, offline file.
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath,pathToFileURL} from 'node:url';
const here=path.dirname(fileURLToPath(import.meta.url)),root=path.resolve(here,'../..'),out=path.join(here,'native-stats');fs.mkdirSync(out,{recursive:true});
const browser=await chromium.launch({headless:true}),errors=[],checks=[],shots=[],samples={};
const check=(ok,name)=>{if(!ok)throw new Error('FAILED: '+name);checks.push(name);};
const watch=p=>{p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});};
const state=p=>p.evaluate(()=>JSON.parse(render_game_to_text()));
const advance=(p,ms)=>p.evaluate(ms=>advanceTime(ms),ms);
const shot=async(p,name)=>{await p.screenshot({path:path.join(out,name)});shots.push(name);};
const quiet=p=>p.evaluate(()=>{const g=__test.game;for(const r of g.rooms){r.enemies=[];r.spawn=999;}g.hostile=[];});
async function trial(p,id){
  const screen=(await state(p)).screen;if(screen!=='menu'){if(screen==='playing')await p.click('#pause');await p.click('#pause-menu');}
  await p.selectOption('#trial-item',String(id));await p.click('#trial-start');await quiet(p);
}
async function walkOnto(p){await p.keyboard.down('d');for(let i=0;i<30&&(await state(p)).pickups.some(x=>x.kind==='item');i++)await advance(p,50);await p.keyboard.up('d');}
// Average colour of the drawn tear: fire one tear straight up from a quiet room and sample around it.
async function tearSample(p){
  return p.evaluate(()=>{const g=__test.game,r=__test.renderer;g.autoAim=false;g.shots=[];g.player.vx=g.player.vy=0;g.shoot(-Math.PI/2);for(let i=0;i<6;i++)g.updateShots(1/60);
    __test.draw();const s=g.shots[0],v=r.viewport,c=r.canvas,ctx=c.getContext('2d');
    const sx=Math.round(v.width/2+(s.x-r.camera.x)*v.zoom),sy=Math.round((v.top+v.bottom)/2+(s.y-r.camera.y)*v.zoom);
    const d=ctx.getImageData(sx-4,sy-4,8,8).data;let n=0,R=0,G=0,B=0;
    for(let i=0;i<d.length;i+=4){const lum=d[i]+d[i+1]+d[i+2];if(lum<60)continue;R+=d[i];G+=d[i+1];B+=d[i+2];n++;}
    return {n,r:R/n,g:G/n,b:B/n,color:s.color};});
}
try{
  const page=await (await browser.newContext({viewport:{width:1280,height:800}})).newPage();watch(page);
  await page.goto('http://127.0.0.1:8162/?test&seed=3&v=0.55.0');await page.waitForFunction(()=>!!window.render_game_to_text);
  let s=await state(page);check(s.version==='0.55.0'&&s.language==='en','0.55.0 runtime, English default');
  const options=await page.$$eval('#trial-item option',o=>o.map(x=>[x.value,x.textContent]));check(options.length===117,'114 items + 3 combos in the trial menu');
  for(const [id,name] of [['14','Roid Rage'],['101','The Halo'],['120','Odd Mushroom (Thin)'],['343','Latch Key']])check(options.some(o=>o[0]===id&&o[1]===name),`trial lists ${name}`);
  await page.click('#language');const zh=await page.$$eval('#trial-item option',o=>o.map(x=>x.textContent));
  for(const name of ['过量类固醇','光环','怪异蘑菇（瘦）','弹簧锁钥匙'])check(zh.includes(name),'Chinese name '+name);
  await page.click('#language');

  // Bulk items: nearby preview with native changes, real WASD pickup, panel and hearts follow.
  await trial(page,101);
  await page.evaluate(()=>{const g=__test.game,p=g.room.pickups[0];g.player.x=p.x-60;g.player.y=p.y;g.player.hp=2;});await advance(page,50);
  s=await state(page);check(s.hud.item?.id===101&&['damage','rate','speed','maxHp','range'].every(k=>s.hud.item.changes.some(c=>c.key===k)),'The Halo preview lists every native change');
  await shot(page,'preview-halo.png');await walkOnto(page);s=await state(page);
  check(s.items[101]===1&&s.player.maxHp===8&&s.player.hp===6,'The Halo: +1 empty container, then heals 2 hearts');
  const panel=Object.fromEntries(s.hud.stats.map(r=>[r.key,r.value]));// 0.55.0: the HUD shows native units with %.2f (169 px/s in demo units).
  check(panel.speed==='1.30','panel speed = native 1.30');
  await trial(page,343);await walkOnto(page);s=await state(page);
  check(s.items[343]===1&&s.player.soul===2&&s.hud.stats.find(r=>r.key==='nativeLuck').value==='1.00','Latch Key: soul heart and Luck row');
  await page.click('#language');await advance(page,16);s=await state(page);check(s.hud.stats.some(r=>r.label==='运气'),'Chinese Luck row');await shot(page,'latch-key-zh.png');await page.click('#language');

  // Native tear colours drawn on the canvas.
  const base=(await trial(page,8),await tearSample(page));samples.default=base;
  for(const [id,key] of [[3,'spoon'],[115,'ouija'],[336,'onion'],[182,'sacred']]){
    await trial(page,id);await walkOnto(page);samples[key]=await tearSample(page);check(samples[key].n>3&&Array.isArray(samples[key].color),key+' tear drawn with native colour');
  }
  check(samples.spoon.b>samples.spoon.g+30&&samples.spoon.r>samples.spoon.g,'Spoon Bender tear is purple');
  check(samples.onion.r>samples.onion.b+20&&samples.onion.r+samples.onion.g+samples.onion.b<base.r+base.g+base.b-60,'Dead Onion tear is dark brown');
  check(samples.sacred.r+samples.sacred.g+samples.sacred.b>base.r+base.g+base.b+20,'Sacred Heart tear is brighter');
  check(Math.abs(samples.ouija.color[3]-.5)<1e-6,'Ouija tear uses the 0.5 alpha overlay');
  await page.evaluate(()=>{const g=__test.game;g.shots=[];for(let i=0;i<5;i++){g.shoot(-Math.PI/2+i*.25);}for(let i=0;i<10;i++)g.updateShots(1/60);__test.draw();});await shot(page,'sacred-tears.png');
  await trial(page,'118+3');await walkOnto(page);await page.evaluate(()=>{const g=__test.game;g.shoot(0);g.updateBeams(.1);__test.draw();});
  s=await state(page);check(s.projectiles.beams.length>0&&s.projectiles.beams[0].color==='purple','Brimstone + Spoon keeps the purple beam palette');

  // Cain uses the native MoveSpeed.
  await page.click('#pause');await page.click('#pause-menu');await page.click('[data-character=cain]');await page.click('#start');s=await state(page);
  check(Object.fromEntries(s.hud.stats.map(r=>[r.key,r.value])).speed==='1.30','Cain moves at native speed 1.30 (169 px/s)');

  // Offline single file, network blocked.
  const offline=await (await browser.newContext({viewport:{width:1100,height:760}})).newPage();watch(offline);let requests=0;
  await offline.route('**/*',r=>{const u=r.request().url();if(u.startsWith('file:')||u.startsWith('data:')||u.startsWith('blob:'))return r.continue();requests++;return r.abort();});
  await offline.goto(pathToFileURL(path.join(root,'SKYFALL-DESCENT.html')).href+'?test&seed=3');await offline.waitForFunction(()=>!!window.render_game_to_text,null,{timeout:30000});
  s=await state(offline);check(s.version==='0.55.0','offline file is 0.55.0');
  await trial(offline,336);await walkOnto(offline);const off=await tearSample(offline);check(off.n>3&&off.r>off.b+20,'offline Dead Onion tear is brown');
  await shot(offline,'offline-onion.png');check(requests===0,'offline package makes no network requests');
  check(errors.length===0,'no page or console errors: '+errors.join(' | '));
}finally{
  fs.writeFileSync(path.join(here,'native-stats-browser-results.json'),JSON.stringify({checks:checks.length,names:checks,errors,samples,screenshots:shots},null,2));
  await browser.close();
}
console.log(JSON.stringify({checks:checks.length,errors:errors.length}));

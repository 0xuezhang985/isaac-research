// 0.25.0: Scorpio's poison flag was rejected by the generator's flag mask even though the demo already simulates
// poison tears. This check drives the real trial menu and reads back real shots and real damage over time.
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath,pathToFileURL} from 'node:url';
const here=path.dirname(fileURLToPath(import.meta.url)),root=path.resolve(here,'../..'),out=path.join(here,'scorpio');fs.mkdirSync(out,{recursive:true});
const checks=[],errors=[],states={};
const check=(ok,name,detail)=>{if(!ok)throw new Error(name);checks.push(detail===undefined?name:{name,detail});};
const watch=p=>{p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});};
const state=p=>p.evaluate(()=>JSON.parse(render_game_to_text()));
const advance=(p,ms)=>p.evaluate(ms=>advanceTime(ms),ms);
const toMenu=async p=>{let s=await state(p);if(s.screen==='playing'){await p.click('#pause');s=await state(p);}if(s.screen==='paused')await p.click('#pause-menu');};
async function trial(p,id){
  await toMenu(p);await p.selectOption('#trial-item',String(id));await p.locator('#trial-start').click();
  await p.evaluate(()=>{const g=__test.game;for(const r of g.rooms){r.enemies=[];r.spawn=999;}g.hostile=[];g.player.invuln=999;});
  await p.keyboard.down('d');await advance(p,900);await p.keyboard.up('d');
  return state(p);
}
const browser=await chromium.launch({headless:true});
try{
  const page=await browser.newPage({viewport:{width:1280,height:900}});watch(page);
  await page.goto('http://127.0.0.1:8162/?test&seed=7&v=0.52.0');await page.waitForFunction(()=>!!window.__test);
  check((await state(page)).version==='0.52.0','version 0.52.0');

  const s=await trial(page,305);states.pickup=s.player;
  check(s.items[305]===1,'real keyboard pickup of Scorpio',s.items[305]);

  // A real shot must carry the poison flag and the green tint the demo already renders.
  const shot=await page.evaluate(()=>{const g=__test.game;g.autoAim=false;g.shots=[];g.tearRng.next=()=>0x7fffffff;g.shoot(0);__test.draw();const t=g.shots[0];return {poison:t.poison,color:t.color,variant:t.variant};});
  states.shot=shot;
  check(shot.poison===true,'every Scorpio tear is poisoned',shot);
  check(shot.color[1]>0.9&&shot.color[0]<0.3&&shot.color[2]<0.3,'green poison tint',shot.color);

  // A real enemy loses health over time after the hit.
  const dot=await page.evaluate(()=>{const g=__test.game;const e=g.spawn('gaper',{x:g.player.x+50,y:g.player.y});e.hp=e.maxHp=60;
    g.shots=[];g.tearRng.next=()=>0x7fffffff;g.shoot(0);for(let i=0;i<8;i++)g.updateShots(1/60);const afterHit=e.hp;
    for(let i=0;i<180;i++)g.step(1/60,{});return {afterHit,afterTick:e.hp};});
  states.dot=dot;
  check(dot.afterHit<60,'the tear damages on contact',dot);
  check(dot.afterTick<dot.afterHit,'poison ticks after the hit',dot);
  await page.screenshot({path:path.join(out,'01-poison-tick.png')});

  // Chinese preview and menu name.
  await toMenu(page);await page.selectOption('#trial-item','305');await page.locator('#trial-start').click();
  await page.evaluate(()=>{const g=__test.game;g.room.pickups=[{kind:'item',id:305,x:g.player.x+50,y:g.player.y,age:1}];g.player.invuln=999;document.querySelector('#language').click();});
  await advance(page,60);
  const hud=(await state(page)).hud.item;
  check(hud?.name==='天蝎座','Chinese name in the preview',hud?.name);
  check(hud.description.includes('中毒'),'Chinese description mentions poison',hud.description);
  const names=await page.$$eval('#trial-item option',o=>o.map(x=>x.textContent));
  check(names.includes('天蝎座'),'trial menu lists 天蝎座');
  await page.screenshot({path:path.join(out,'02-preview-zh.png')});

  // Offline single file keeps the poison flag.
  const offline=await (await browser.newContext({viewport:{width:1100,height:760}})).newPage();watch(offline);let requests=0;
  await offline.route('**/*',r=>{const u=r.request().url();if(u.startsWith('file:')||u.startsWith('data:')||u.startsWith('blob:'))return r.continue();requests++;return r.abort();});
  await offline.goto(pathToFileURL(path.join(root,'SKYFALL-DESCENT.html')).href+'?test&seed=7');await offline.waitForFunction(()=>!!window.__test,null,{timeout:30000});
  check((await state(offline)).version==='0.52.0','offline file is 0.52.0');
  const t=await trial(offline,305);
  const oshot=await offline.evaluate(()=>{const g=__test.game;g.autoAim=false;g.shots=[];g.tearRng.next=()=>0x7fffffff;g.shoot(0);return {poison:g.shots[0].poison};});
  check(t.items[305]===1&&oshot.poison===true,'offline Scorpio keeps the poison flag',oshot);
  check(requests===0,'offline package makes no network requests',{requests});
  await offline.screenshot({path:path.join(out,'03-offline.png')});
  check(errors.length===0,'no page or console errors',errors);
  fs.writeFileSync(path.join(out,'report.json'),JSON.stringify({version:'0.52.0',passed:checks.length,checks,errors,states,screenshots:fs.readdirSync(out).filter(f=>f.endsWith('.png'))},null,1));
  console.log(JSON.stringify({passed:checks.length,failed:0,errors:errors.length}));
}finally{await browser.close();}

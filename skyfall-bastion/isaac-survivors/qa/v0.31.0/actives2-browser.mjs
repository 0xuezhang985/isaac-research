// 0.26.0 actives: Tammy's Head (ten-shot ring), Bob's Rotten Head and Doctor's Remote (placed bomb entities),
// driven through the real trial menu and the real Q key, plus the offline single file.
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath,pathToFileURL} from 'node:url';
const here=path.dirname(fileURLToPath(import.meta.url)),root=path.resolve(here,'../..'),out=path.join(here,'actives2');fs.mkdirSync(out,{recursive:true});
const checks=[],errors=[],states={};
const check=(ok,name,detail)=>{if(!ok)throw new Error(name);checks.push(detail===undefined?name:{name,detail});};
const watch=p=>{p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});};
const state=p=>p.evaluate(()=>JSON.parse(render_game_to_text()));
const advance=(p,ms)=>p.evaluate(ms=>advanceTime(ms),ms);
const toMenu=async p=>{let s=await state(p);if(s.screen==='playing'){await p.click('#pause');s=await state(p);}if(s.screen==='paused')await p.click('#pause-menu');};
async function trial(p,id){
  await toMenu(p);await p.selectOption('#trial-item',String(id));await p.locator('#trial-start').click();
  await p.evaluate(()=>{const g=__test.game;for(const r of g.rooms){r.enemies=[];r.spawn=999;}g.hostile=[];g.player.invuln=999;g.aim=0;});
  await p.keyboard.down('d');await advance(p,900);await p.keyboard.up('d');
  return state(p);
}
const browser=await chromium.launch({headless:true});
try{
  const page=await browser.newPage({viewport:{width:1280,height:900}});watch(page);
  await page.goto('http://127.0.0.1:8162/?test&seed=7&v=0.31.0');await page.waitForFunction(()=>!!window.__test);
  check((await state(page)).version==='0.31.0','version 0.31.0');

  // Tammy's Head: one real Q press fires a ring of ten shots.
  let s=await trial(page,38);
  check(s.activeSlot?.id===38,"Tammy's Head is the active slot",s.activeSlot);
  await page.evaluate(()=>{__test.game.shots=[];__test.game.aim=0;});
  await page.keyboard.press('q');await advance(page,50);
  const shots=await page.evaluate(()=>__test.game.shots.map(s=>+s.angle.toFixed(3)));
  states.tammy=shots;
  check(shots.length===10,'ten shots from one use',shots.length);
  check(new Set(shots.map(a=>+((a%(Math.PI*2))+Math.PI*2)%(Math.PI*2)).map(a=>a.toFixed(2))).size===10,'ten distinct directions');
  s=await state(page);check(s.activeSlot.ready===false,'Tammy cooldown started');
  await page.screenshot({path:path.join(out,'01-tammy-ring.png')});

  // Bob's Rotten Head: a bomb entity 140 px ahead with a 0.7 s fuse, no bomb spent.
  s=await trial(page,42);const bombsBefore=s.bombs;
  await page.keyboard.press('q');await advance(page,50);
  const bob=await page.evaluate(()=>{const g=__test.game;const b=g.bombEntities[g.bombEntities.length-1];return {x:b.x,y:b.y,t:b.t,damage:b.damage,playerX:g.player.x,playerY:g.player.y,bombs:g.bombs};});
  states.bob=bob;
  check(Math.abs(bob.x-bob.playerX-140)<8,'140 px ahead',bob);
  check(Math.abs(bob.y-bob.playerY)<8,'on the aim line');
  check(Math.abs(bob.t-0.7)<0.2,'short fuse',bob.t);
  check(bob.damage===80&&bob.bombs===bombsBefore,'shared damage and no bomb spent',bob);
  await page.screenshot({path:path.join(out,'02-bobs-head.png')});

  // Doctor's Remote: 200 px ahead with the longer fuse.
  s=await trial(page,47);
  await page.keyboard.press('q');await advance(page,50);
  const remote=await page.evaluate(()=>{const g=__test.game;const b=g.bombEntities[g.bombEntities.length-1];return {dx:b.x-g.player.x,t:b.t};});
  states.remote=remote;
  check(Math.abs(remote.dx-200)<8,'200 px ahead',remote);
  check(Math.abs(remote.t-0.9)<0.25,'longer fuse',remote.t);
  await page.screenshot({path:path.join(out,'03-doctors-remote.png')});

  // Chinese names in the menu.
  await toMenu(page);await page.click('#language');
  const names=await page.$$eval('#trial-item option',o=>o.map(x=>x.textContent));
  check(['塔米猫的头','鲍勃的烂头','胎儿博士的遥控器'].every(n=>names.includes(n)),'trial menu lists the three actives in Chinese');
  await page.screenshot({path:path.join(out,'04-menu-zh.png')});

  // Offline single file: Tammy's Head still fires ten shots.
  const offline=await (await browser.newContext({viewport:{width:1100,height:760}})).newPage();watch(offline);let requests=0;
  await offline.route('**/*',r=>{const u=r.request().url();if(u.startsWith('file:')||u.startsWith('data:')||u.startsWith('blob:'))return r.continue();requests++;return r.abort();});
  await offline.goto(pathToFileURL(path.join(root,'SKYFALL-DESCENT.html')).href+'?test&seed=7');await offline.waitForFunction(()=>!!window.__test,null,{timeout:30000});
  check((await state(offline)).version==='0.31.0','offline file is 0.31.0');
  await trial(offline,38);await offline.evaluate(()=>{__test.game.shots=[];__test.game.aim=0;});
  await offline.keyboard.press('q');await advance(offline,50);
  const oshots=await offline.evaluate(()=>__test.game.shots.length);states.offline=oshots;
  check(oshots===10,'offline Tammy burst is ten shots',oshots);
  check(requests===0,'offline package makes no network requests',{requests});
  await offline.screenshot({path:path.join(out,'05-offline.png')});
  check(errors.length===0,'no page or console errors',errors);
  fs.writeFileSync(path.join(out,'report.json'),JSON.stringify({version:'0.31.0',passed:checks.length,checks,errors,states,screenshots:fs.readdirSync(out).filter(f=>f.endsWith('.png'))},null,1));
  console.log(JSON.stringify({passed:checks.length,failed:0,errors:errors.length}));
}finally{await browser.close();}

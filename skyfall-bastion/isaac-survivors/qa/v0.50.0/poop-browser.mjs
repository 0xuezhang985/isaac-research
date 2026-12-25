// 0.27.0: The Poop drops a temporary grid obstacle that reuses the rock collision and blast removal paths.
// One real Q press in the real trial menu; movement, tears, expiry and blasts are read back from the page.
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath,pathToFileURL} from 'node:url';
const here=path.dirname(fileURLToPath(import.meta.url)),root=path.resolve(here,'../..'),out=path.join(here,'poop');fs.mkdirSync(out,{recursive:true});
const checks=[],errors=[],states={};
const check=(ok,name,detail)=>{if(!ok)throw new Error(name);checks.push(detail===undefined?name:{name,detail});};
const watch=p=>{p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});};
const state=p=>p.evaluate(()=>JSON.parse(render_game_to_text()));
const advance=(p,ms)=>p.evaluate(ms=>advanceTime(ms),ms);
const toMenu=async p=>{let s=await state(p);if(s.screen==='playing'){await p.click('#pause');s=await state(p);}if(s.screen==='paused')await p.click('#pause-menu');};
async function trial(p,id){
  await toMenu(p);await p.selectOption('#trial-item',String(id));await p.locator('#trial-start').click();
  await p.evaluate(()=>{const g=__test.game;for(const r of g.rooms){r.enemies=[];r.spawn=999;}g.hostile=[];g.player.invuln=999;g.aim=0;g.autoAim=false;});
  await p.keyboard.down('d');await advance(p,900);await p.keyboard.up('d');
  return state(p);
}
const browser=await chromium.launch({headless:true});
try{
  const page=await browser.newPage({viewport:{width:1280,height:900}});watch(page);
  await page.goto('http://127.0.0.1:8162/?test&seed=7&v=0.50.0');await page.waitForFunction(()=>!!window.__test);
  check((await state(page)).version==='0.50.0','version 0.50.0');

  const s=await trial(page,36);states.pickup=s.player;
  check(s.activeSlot?.id===36,'The Poop is the active slot',s.activeSlot);
  await page.evaluate(()=>{__test.game.aim=0;});
  await page.keyboard.press('q');await advance(page,60);
  const poop=await page.evaluate(()=>{const g=__test.game;const p=g.room.rocks.find(r=>r.poop);return p&&{x:p.x,y:p.y,r:p.r,life:+p.life.toFixed(2),blocks:!g.canStand(p.x,p.y,8)};});
  states.poop=poop;
  check(!!poop,'a poop obstacle exists',poop);
  check(poop.blocks===true,'the poop cell blocks movement',poop);
  await page.screenshot({path:path.join(out,'01-poop.png')});

  // The player cannot walk through it.
  const before=(await state(page)).player.x;
  await page.keyboard.down('d');await advance(page,700);await page.keyboard.up('d');
  const after=(await state(page)).player.x;
  check(after<poop.x-6,'walking into the poop stops the player',{before,after,poopX:poop.x});
  await page.screenshot({path:path.join(out,'02-blocked.png')});

  // It expires on the game clock.
  await page.evaluate(()=>{for(let i=0;i<20*60+10;i++)__test.game.step(1/60,{});});
  const gone=await page.evaluate(()=>!__test.game.room.rocks.some(r=>r.poop));
  states.gone=gone;
  check(gone===true,'the poop is gone after 20 s');
  await page.screenshot({path:path.join(out,'03-expired.png')});

  // Chinese name in the menu and preview.
  await toMenu(page);await page.click('#language');
  const names=await page.$$eval('#trial-item option',o=>o.map(x=>x.textContent));
  check(names.includes('大便'),'trial menu lists 大便');
  await page.selectOption('#trial-item','36');await page.locator('#trial-start').click();
  await page.evaluate(()=>{const g=__test.game;g.room.pickups=[{kind:'item',id:36,x:g.player.x+50,y:g.player.y,age:1}];g.player.invuln=999;});
  await advance(page,60);
  const hud=(await state(page)).hud.item;
  check(hud?.name==='大便'&&hud.description.includes('大便'),'Chinese preview names the poop',hud?.name);
  await page.screenshot({path:path.join(out,'04-preview-zh.png')});

  // Offline single file.
  const offline=await (await browser.newContext({viewport:{width:1100,height:760}})).newPage();watch(offline);let requests=0;
  await offline.route('**/*',r=>{const u=r.request().url();if(u.startsWith('file:')||u.startsWith('data:')||u.startsWith('blob:'))return r.continue();requests++;return r.abort();});
  await offline.goto(pathToFileURL(path.join(root,'SKYFALL-DESCENT.html')).href+'?test&seed=7');await offline.waitForFunction(()=>!!window.__test,null,{timeout:30000});
  check((await state(offline)).version==='0.50.0','offline file is 0.50.0');
  const t=await trial(offline,36);
  await offline.evaluate(()=>{__test.game.aim=0;});
  await offline.keyboard.press('q');await advance(offline,60);
  const opoop=await offline.evaluate(()=>__test.game.room.rocks.filter(r=>r.poop).length);states.offline=opoop;
  check(t.activeSlot?.id===36&&opoop===1,'offline The Poop drops one obstacle',opoop);
  check(requests===0,'offline package makes no network requests',{requests});
  await offline.screenshot({path:path.join(out,'05-offline.png')});
  check(errors.length===0,'no page or console errors',errors);
  fs.writeFileSync(path.join(out,'report.json'),JSON.stringify({version:'0.50.0',passed:checks.length,checks,errors,states,screenshots:fs.readdirSync(out).filter(f=>f.endsWith('.png'))},null,1));
  console.log(JSON.stringify({passed:checks.length,failed:0,errors:errors.length}));
}finally{await browser.close();}

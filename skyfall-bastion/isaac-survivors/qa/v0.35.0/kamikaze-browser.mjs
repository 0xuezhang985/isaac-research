// 0.28.0: Kamikaze! detonates at the player through the shared bomb blast. Real Q key, real health loss,
// real enemy damage and rock removal, plus the offline single file.
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath,pathToFileURL} from 'node:url';
const here=path.dirname(fileURLToPath(import.meta.url)),root=path.resolve(here,'../..'),out=path.join(here,'kamikaze');fs.mkdirSync(out,{recursive:true});
const checks=[],errors=[],states={};
const check=(ok,name,detail)=>{if(!ok)throw new Error(name);checks.push(detail===undefined?name:{name,detail});};
const watch=p=>{p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});};
const state=p=>p.evaluate(()=>JSON.parse(render_game_to_text()));
const advance=(p,ms)=>p.evaluate(ms=>advanceTime(ms),ms);
const toMenu=async p=>{let s=await state(p);if(s.screen==='playing'){await p.click('#pause');s=await state(p);}if(s.screen==='paused')await p.click('#pause-menu');};
async function trial(p,id){
  await toMenu(p);await p.selectOption('#trial-item',String(id));await p.locator('#trial-start').click();
  await p.evaluate(()=>{const g=__test.game;for(const r of g.rooms){r.enemies=[];r.spawn=999;}g.hostile=[];g.player.invuln=0;g.autoAim=false;g.aim=0;});
  await p.keyboard.down('d');await advance(p,900);await p.keyboard.up('d');
  return state(p);
}
const browser=await chromium.launch({headless:true});
try{
  const page=await browser.newPage({viewport:{width:1280,height:900}});watch(page);
  await page.goto('http://127.0.0.1:8162/?test&seed=7&v=0.35.0');await page.waitForFunction(()=>!!window.__test);
  check((await state(page)).version==='0.35.0','version 0.35.0');

  const s=await trial(page,40);states.pickup=s.player;
  check(s.activeSlot?.id===40,'Kamikaze! is the active slot',s.activeSlot);
  await page.evaluate(()=>{const g=__test.game;const e=g.spawn('gaper',{x:g.player.x+34,y:g.player.y});e.hp=e.maxHp=80;g.room.rocks.push({x:g.player.x+20,y:g.player.y,r:13});});
  const before=await page.evaluate(()=>{const g=__test.game;return {hp:g.player.hp,enemy:g.alive[0].hp,rocks:g.room.rocks.length};});
  await page.keyboard.press('q');await advance(page,120);
  const after=await page.evaluate(()=>{const g=__test.game;return {hp:g.player.hp,enemy:g.alive[0]?.hp??0,rocks:g.room.rocks.length,bombs:g.bombEntities.length};});
  states.blast={before,after};
  check(after.hp<before.hp,`the blast costs real health (${before.hp} -> ${after.hp})`,after);
  check(after.enemy<before.enemy,`a nearby enemy is damaged (${before.enemy} -> ${after.enemy})`,after);
  check(after.rocks<before.rocks,'rocks inside the blast are removed',after);
  check(after.bombs===0,'the fuse is immediate');
  await page.screenshot({path:path.join(out,'01-kamikaze.png')});

  // The active slot is now recharging (the ready flag is derived by the state text, not stored on the slot).
  const slot=await page.evaluate(()=>({id:__test.game.activeSlot.id,remaining:__test.game.activeSlot.remaining,ready:JSON.parse(render_game_to_text()).activeSlot.ready}));
  states.slot=slot;
  check(slot.id===40&&slot.remaining>0&&slot.ready===false,'the 30 s cooldown starts',slot);
  await page.keyboard.press('q');await advance(page,60);
  check(await page.evaluate(()=>__test.game.bombEntities.length)===0,'a second press on cooldown does nothing');

  // Chinese name in the menu and preview.
  await toMenu(page);await page.click('#language');
  const names=await page.$$eval('#trial-item option',o=>o.map(x=>x.textContent));
  check(names.includes('神风！'),'trial menu lists 神风！');
  await page.selectOption('#trial-item','40');await page.locator('#trial-start').click();
  await page.evaluate(()=>{const g=__test.game;g.room.pickups=[{kind:'item',id:40,x:g.player.x+50,y:g.player.y,age:1}];g.player.invuln=999;});
  await advance(page,60);
  const hud=(await state(page)).hud.item;
  check(hud?.name==='神风！'&&hud.description.includes('引爆'),'Chinese preview names the blast',hud?.name);
  await page.screenshot({path:path.join(out,'02-preview-zh.png')});

  // Offline single file.
  const offline=await (await browser.newContext({viewport:{width:1100,height:760}})).newPage();watch(offline);let requests=0;
  await offline.route('**/*',r=>{const u=r.request().url();if(u.startsWith('file:')||u.startsWith('data:')||u.startsWith('blob:'))return r.continue();requests++;return r.abort();});
  await offline.goto(pathToFileURL(path.join(root,'SKYFALL-DESCENT.html')).href+'?test&seed=7');await offline.waitForFunction(()=>!!window.__test,null,{timeout:30000});
  check((await state(offline)).version==='0.35.0','offline file is 0.35.0');
  const t=await trial(offline,40);
  const ohp=await offline.evaluate(()=>{const g=__test.game;const hp=g.player.hp;g.useActive();for(let i=0;i<6;i++)g.step(1/60,{});return {hp,after:g.player.hp};});
  states.offline=ohp;
  check(t.activeSlot?.id===40&&ohp.after<ohp.hp,'offline Kamikaze still hurts the player',ohp);
  check(requests===0,'offline package makes no network requests',{requests});
  await offline.screenshot({path:path.join(out,'03-offline.png')});
  check(errors.length===0,'no page or console errors',errors);
  fs.writeFileSync(path.join(out,'report.json'),JSON.stringify({version:'0.35.0',passed:checks.length,checks,errors,states,screenshots:fs.readdirSync(out).filter(f=>f.endsWith('.png'))},null,1));
  console.log(JSON.stringify({passed:checks.length,failed:0,errors:errors.length}));
}finally{await browser.close();}

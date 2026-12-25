// 0.21.0 pickup-only batch in the real page: 15 items whose items.xml grants hearts/coins/bombs and no stat.
// Real trial menu, real keyboard contact pickup, real HUD/preview values, and the offline single file.
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath,pathToFileURL} from 'node:url';
const here=path.dirname(fileURLToPath(import.meta.url)),root=path.resolve(here,'../..'),out=path.join(here,'pickup-items');fs.mkdirSync(out,{recursive:true});
const checks=[],errors=[],states={};
const check=(ok,name,detail)=>{if(!ok)throw new Error(name);checks.push(detail===undefined?name:{name,detail});};
const watch=p=>{p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});};
const state=p=>p.evaluate(()=>JSON.parse(render_game_to_text()));
const advance=(p,ms)=>p.evaluate(ms=>advanceTime(ms),ms);
const shot=async(p,name)=>{await p.screenshot({path:path.join(out,name)});};
const toMenu=async p=>{let s=await state(p);if(s.screen==='playing'){await p.click('#pause');s=await state(p);}if(s.screen==='paused')await p.click('#pause-menu');};
async function pickup(p,id,{setup=null,ms=900}={}){
  await toMenu(p);
  await p.selectOption('#trial-item',String(id));await p.locator('#trial-start').click();
  if(setup)await p.evaluate(setup);
  await p.keyboard.down('d');await advance(p,ms);await p.keyboard.up('d');
  return state(p);
}
const browser=await chromium.launch({headless:true});
try{
  const page=await browser.newPage({viewport:{width:1280,height:900}});watch(page);
  await page.goto('http://127.0.0.1:8162/?test&seed=7&v=0.31.0');await page.waitForFunction(()=>!!window.__test);
  check((await state(page)).version==='0.31.0','version 0.31.0');

  // <3: one container and a full heal (starting hp forced low so the heal is observable).
  let s=await pickup(page,15,{setup:()=>{__test.game.player.hp=1;}});states.root=s.player;
  check(s.items[15]===1&&s.player.maxHp===8&&s.player.hp===8,'<3 adds one heart container and heals to full',s.player);
  await shot(page,'01-heart.png');

  // Super Bandage: container + red heal + two soul hearts.
  s=await pickup(page,92);states.bandage=s.player;
  check(s.player.maxHp===8&&s.player.hp===8&&s.player.soul===4,'Super Bandage: +1 container, heals 2, +2 soul hearts',s.player);

  // The Body: three containers and a three-heart heal.
  s=await pickup(page,334);states.body=s.player;
  check(s.player.maxHp===12&&s.player.hp===12,'The Body: +3 containers and heals 3 hearts',s.player);

  // A Quarter / Boom! / Pyro change no stat but land on coins and bombs.
  s=await pickup(page,74);check(s.coins===33&&s.player.maxHp===6,'A Quarter: +25 coins without touching hearts',{coins:s.coins});
  s=await pickup(page,19);check(s.bombs===11,'Boom!: +10 bombs',{bombs:s.bombs});
  s=await pickup(page,190);check(s.bombs===99,'Pyro: 99 bombs',{bombs:s.bombs});
  await shot(page,'02-coins.png');

  // Preview lists the real container change; Chinese names come from the original string table.
  await toMenu(page);await page.selectOption('#trial-item','334');await page.locator('#trial-start').click();
  await page.evaluate(()=>{const g=__test.game;g.room.pickups=[{kind:'item',id:334,x:g.player.x+50,y:g.player.y,age:1}];g.player.invuln=999;});
  await advance(page,50);const hud=(await state(page)).hud.item;
  check(hud?.id===334&&hud.changes.some(c=>c.key==='maxHp'&&c.afterValue==='6'),'preview shows Max hearts 3 -> 6',hud);
  await page.click('#language');await advance(page,50);
  s=await state(page);
  check(s.hud.item.name==='肉体','Chinese name from the original string table');
  const zhNames=await page.$$eval('#trial-item option',o=>o.map(x=>x.textContent));
  check(['午餐','超级绷带','黑莲花','25美分'].every(n=>zhNames.includes(n)),'trial menu lists the pickup items in Chinese');
  await shot(page,'03-preview-zh.png');

  // Offline single file: the same grant works without a server or an Isaac installation.
  const offline=await (await browser.newContext({viewport:{width:1100,height:760}})).newPage();watch(offline);let requests=0;
  await offline.route('**/*',r=>{const u=r.request().url();if(u.startsWith('file:')||u.startsWith('data:')||u.startsWith('blob:'))return r.continue();requests++;return r.abort();});
  await offline.goto(pathToFileURL(path.join(root,'SKYFALL-DESCENT.html')).href+'?test&seed=7');await offline.waitForFunction(()=>!!window.__test,null,{timeout:30000});
  check((await state(offline)).version==='0.31.0','offline file is 0.31.0');
  s=await pickup(offline,226);states.offline=s.player;
  check(s.items[226]===1&&s.player.maxHp===8&&s.player.soul===4,'offline Black Lotus grants container, soul and black heart',s.player);
  check(requests===0,'offline package makes no network requests',{requests});
  await shot(offline,'04-offline.png');
  check(errors.length===0,'no page or console errors',errors);
  fs.writeFileSync(path.join(out,'report.json'),JSON.stringify({version:'0.31.0',passed:checks.length,checks,errors,states,screenshots:fs.readdirSync(out).filter(f=>f.endsWith('.png'))},null,1));
  console.log(JSON.stringify({passed:checks.length,failed:0,errors:errors.length}));
}finally{await browser.close();}

// 0.24.0 actives in the real page: The Bible (room flight), Mr. Boom (free bomb) and Teleport! (random room),
// driven by the real Q key through the trial menu, plus the offline single file.
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath,pathToFileURL} from 'node:url';
const here=path.dirname(fileURLToPath(import.meta.url)),root=path.resolve(here,'../..'),out=path.join(here,'actives');fs.mkdirSync(out,{recursive:true});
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
  await page.goto('http://127.0.0.1:8162/?test&seed=7&v=0.28.0');await page.waitForFunction(()=>!!window.__test);
  check((await state(page)).version==='0.28.0','version 0.28.0');

  // The Bible: Q grants flight, a rock no longer blocks, the next room ends it.
  let s=await trial(page,33);
  check(s.activeSlot?.id===33,'The Bible is the active slot',s.activeSlot);
  await page.keyboard.press('q');await advance(page,50);s=await state(page);
  check(s.activeSlot.ready===false&&s.activeSlot.remaining>0,'Q starts the cooldown');
  check(await page.evaluate(()=>__test.game.roomFlight===true),'Bible flight is on');
  await page.evaluate(()=>{const g=__test.game;g.room.rocks=[{x:g.player.x+45,y:g.player.y,r:13}];});
  const before=(await state(page)).player.x;
  await page.keyboard.down('d');await advance(page,900);await page.keyboard.up('d');
  s=await state(page);states.bible=s.player;
  check(s.player.x>before+70,'flying body crosses the rock',{before,after:s.player.x});
  await page.screenshot({path:path.join(out,'01-bible-flight.png')});
  await page.evaluate(()=>{const g=__test.game;const next=g.rooms.find(r=>r.id!==g.roomId);g.player.x=next.x+(next.width??704)/2;g.player.y=next.y+(next.height??448)/2;g.updateRoom();});
  check(await page.evaluate(()=>__test.game.roomFlight===false),'entering another room ends the flight');

  // Mr. Boom: a free bomb entity with the shared damage, no bomb spent.
  s=await trial(page,37);
  const bombsBefore=s.bombs,entitiesBefore=await page.evaluate(()=>__test.game.bombEntities.length);
  await page.keyboard.press('q');await advance(page,50);
  const bomb=await page.evaluate(()=>__test.game.bombEntities.map(b=>({damage:b.damage,t:b.t})));
  s=await state(page);states.mrboom=s.bombs;
  check(bomb.length===entitiesBefore+1,'one new bomb entity',bomb);
  check(bomb[bomb.length-1].damage===80,'shared bomb damage 80',bomb[bomb.length-1]);
  check(s.bombs===bombsBefore,'no bomb is spent');
  await page.screenshot({path:path.join(out,'02-mr-boom.png')});

  // Teleport!: lands in another room at its centre.
  s=await trial(page,44);
  const from=s.room;
  await page.keyboard.press('q');await advance(page,50);s=await state(page);states.teleport={from,to:s.room};
  check(s.room!==from,'teleported to another room',states.teleport);
  const room=s.world.rooms.find(r=>r.id===s.room);
  check(Math.abs(s.player.x-(room.x+704/2))<40||Math.abs(s.player.x-(room.x+(s.roomSize.width)/2))<40,'player near the room centre',{player:s.player,x:room.x});
  check(s.activeSlot.ready===false,'Teleport! starts its cooldown');
  await page.screenshot({path:path.join(out,'03-teleport.png')});

  // Chinese names in the real menu.
  await toMenu(page);await page.click('#language');
  const names=await page.$$eval('#trial-item option',o=>o.map(x=>x.textContent));
  check(['圣经','炸弹先生','传送！'].every(n=>names.includes(n)),'trial menu lists the three actives in Chinese');
  await page.screenshot({path:path.join(out,'04-menu-zh.png')});

  // Offline single file: The Bible still flies over a rock.
  const offline=await (await browser.newContext({viewport:{width:1100,height:760}})).newPage();watch(offline);let requests=0;
  await offline.route('**/*',r=>{const u=r.request().url();if(u.startsWith('file:')||u.startsWith('data:')||u.startsWith('blob:'))return r.continue();requests++;return r.abort();});
  await offline.goto(pathToFileURL(path.join(root,'SKYFALL-DESCENT.html')).href+'?test&seed=7');await offline.waitForFunction(()=>!!window.__test,null,{timeout:30000});
  check((await state(offline)).version==='0.28.0','offline file is 0.28.0');
  s=await trial(offline,33);await offline.keyboard.press('q');await advance(offline,50);
  await offline.evaluate(()=>{const g=__test.game;g.room.rocks=[{x:g.player.x+45,y:g.player.y,r:13}];});
  const ox=(await state(offline)).player.x;
  await offline.keyboard.down('d');await advance(offline,900);await offline.keyboard.up('d');
  const after=(await state(offline)).player.x;states.offline=after;
  check(after>ox+70,'offline Bible flight crosses the rock',{ox,after});
  check(requests===0,'offline package makes no network requests',{requests});
  await offline.screenshot({path:path.join(out,'05-offline.png')});
  check(errors.length===0,'no page or console errors',errors);
  fs.writeFileSync(path.join(out,'report.json'),JSON.stringify({version:'0.28.0',passed:checks.length,checks,errors,states,screenshots:fs.readdirSync(out).filter(f=>f.endsWith('.png'))},null,1));
  console.log(JSON.stringify({passed:checks.length,failed:0,errors:errors.length}));
}finally{await browser.close();}

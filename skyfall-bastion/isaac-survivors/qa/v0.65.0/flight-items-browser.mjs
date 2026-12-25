// 0.22.0 flight batch in the real page: 82/159/185 from the trial menu, real keyboard pickup, walking over a rock
// that stops a non-flying body, the spectral tint of 159/185, bilingual preview, and the offline single file.
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath,pathToFileURL} from 'node:url';
const here=path.dirname(fileURLToPath(import.meta.url)),root=path.resolve(here,'../..'),out=path.join(here,'flight-items');fs.mkdirSync(out,{recursive:true});
const checks=[],errors=[],states={};
const check=(ok,name,detail)=>{if(!ok)throw new Error(name);checks.push(detail===undefined?name:{name,detail});};
const watch=p=>{p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});};
const state=p=>p.evaluate(()=>JSON.parse(render_game_to_text()));
const advance=(p,ms)=>p.evaluate(ms=>advanceTime(ms),ms);
const toMenu=async p=>{let s=await state(p);if(s.screen==='playing'){await p.click('#pause');s=await state(p);}if(s.screen==='paused')await p.click('#pause-menu');};
async function trial(p,id,setup=null){
  await toMenu(p);await p.selectOption('#trial-item',String(id));await p.locator('#trial-start').click();
  if(setup)await p.evaluate(setup);
  return state(p);
}
const browser=await chromium.launch({headless:true});
try{
  const page=await browser.newPage({viewport:{width:1280,height:900}});watch(page);
  await page.goto('http://127.0.0.1:8162/?test&seed=7&v=0.65.0');await page.waitForFunction(()=>!!window.__test);
  check((await state(page)).version==='0.65.0','version 0.65.0');

  // A plain body is stopped by a rock placed on its path.
  const walker=await trial(page,27,()=>{const g=__test.game;for(const r of g.rooms){r.enemies=[];r.spawn=999;}g.hostile=[];
    g.player.invuln=999;g.room.rocks=[{x:g.player.x+40,y:g.player.y,r:13}];});
  await page.keyboard.down('d');await advance(page,1200);await page.keyboard.up('d');
  let s=await state(page);states.walker=s.player;
  check(s.player.x<walker.player.x+40,'a walking body is stopped by the rock',{x:s.player.x,rock:walker.player.x+40});

  // Lord of the Pit: flight crosses that same rock, and the native +0.3 speed shows in the HUD.
  s=await trial(page,82,()=>{const g=__test.game;for(const r of g.rooms){r.enemies=[];r.spawn=999;}g.hostile=[];
    g.player.invuln=999;});
  await page.keyboard.down('d');await advance(page,900);await page.keyboard.up('d');
  s=await state(page);states.pit=s;
  check(s.items[82]===1,'real keyboard pickup of Lord of the Pit');
  check(s.hud.stats.find(r=>r.key==='speed').value==='1.30','native MoveSpeed 1.30 in the HUD',s.hud.stats.find(r=>r.key==='speed'));
  await page.evaluate(()=>{const g=__test.game;g.room.rocks=[{x:g.player.x+50,y:g.player.y,r:13}];});
  const before=(await state(page)).player.x;
  await page.keyboard.down('d');await advance(page,900);await page.keyboard.up('d');
  s=await state(page);states.pitCross=s.player;
  check(s.player.x>before+60,'flying body crosses a rock on the real canvas',{before,after:s.player.x});
  await page.screenshot({path:path.join(out,'01-flight-over-rock.png')});

  // Spirit of the Night: spectral tear with the native pale-blue tint, visible on the canvas.
  s=await trial(page,159);
  await page.keyboard.down('d');await advance(page,600);await page.keyboard.up('d');
  await page.evaluate(()=>{const g=__test.game;g.autoAim=false;g.shots=[];g.tearRng.next=()=>0x7fffffff;g.shoot(-Math.PI/2);for(let i=0;i<6;i++)g.updateShots(1/60);__test.draw();});
  const shot=await page.evaluate(()=>{const g=__test.game,s=g.shots[0];return {color:s.color,spectral:s.spectral,r:s.r};});
  states.night=shot;
  check(shot.spectral===true,'Spirit of the Night tears are spectral');
  check(Array.isArray(shot.color)&&shot.color.slice(0,4).every((v,i)=>Math.abs(v-[1.5,2,2,0.5][i])<1e-6),'native spectral tint on the tear',shot.color);
  await page.screenshot({path:path.join(out,'02-spectral-tear.png')});

  // Preview text and Chinese names.
  await toMenu(page);await page.selectOption('#trial-item','82');await page.locator('#trial-start').click();
  await page.evaluate(()=>{const g=__test.game;g.room.pickups=[{kind:'item',id:82,x:g.player.x+50,y:g.player.y,age:1}];g.player.invuln=999;});
  await advance(page,50);const hud=(await state(page)).hud.item;
  check(hud?.id===82&&hud.notes.some(n=>n.includes('Flight')),'preview explains flight',hud);
  await page.click('#language');await advance(page,50);s=await state(page);
  check(s.hud.item.name==='深渊领主'&&s.hud.item.notes.some(n=>n.includes('飞行')),'Chinese preview reports flight');
  const names=await page.$$eval('#trial-item option',o=>o.map(x=>x.textContent));
  check(['深渊领主','夜之幽魂','死鸽'].every(n=>names.includes(n)),'trial menu lists the three flight items in Chinese');
  await page.screenshot({path:path.join(out,'03-preview-zh.png')});

  // Offline single file: Dead Dove flies over a rock without any server.
  const offline=await (await browser.newContext({viewport:{width:1100,height:760}})).newPage();watch(offline);let requests=0;
  await offline.route('**/*',r=>{const u=r.request().url();if(u.startsWith('file:')||u.startsWith('data:')||u.startsWith('blob:'))return r.continue();requests++;return r.abort();});
  await offline.goto(pathToFileURL(path.join(root,'SKYFALL-DESCENT.html')).href+'?test&seed=7');await offline.waitForFunction(()=>!!window.__test,null,{timeout:30000});
  check((await state(offline)).version==='0.65.0','offline file is 0.65.0');
  await trial(offline,185,()=>{const g=__test.game;for(const r of g.rooms){r.enemies=[];r.spawn=999;}g.hostile=[];g.player.invuln=999;});
  await offline.keyboard.down('d');await advance(offline,900);await offline.keyboard.up('d');
  let o=await state(offline);const startX=o.player.x;
  await offline.evaluate(()=>{const g=__test.game;g.room.rocks=[{x:g.player.x+50,y:g.player.y,r:13}];});
  await offline.keyboard.down('d');await advance(offline,900);await offline.keyboard.up('d');
  o=await state(offline);states.offline=o.player;
  check(o.items[185]===1,'offline Dead Dove pickup');
  check(o.player.x>startX+60,'offline flying body crosses the rock',{startX,after:o.player.x});
  check(requests===0,'offline package makes no network requests',{requests});
  await offline.screenshot({path:path.join(out,'04-offline.png')});
  check(errors.length===0,'no page or console errors',errors);
  fs.writeFileSync(path.join(out,'report.json'),JSON.stringify({version:'0.65.0',passed:checks.length,checks,errors,states,screenshots:fs.readdirSync(out).filter(f=>f.endsWith('.png'))},null,1));
  console.log(JSON.stringify({passed:checks.length,failed:0,errors:errors.length}));
}finally{await browser.close();}

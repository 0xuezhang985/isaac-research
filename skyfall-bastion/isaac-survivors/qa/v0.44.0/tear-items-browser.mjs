// 0.23.0 tear-branch batch in the real page: 80/183/306/379/443 picked up through the trial menu, their native
// tear variant / flag / scale read back from real shots, bilingual preview and the offline single file.
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath,pathToFileURL} from 'node:url';
const here=path.dirname(fileURLToPath(import.meta.url)),root=path.resolve(here,'../..'),out=path.join(here,'tear-items');fs.mkdirSync(out,{recursive:true});
const checks=[],errors=[],states={};
const check=(ok,name,detail)=>{if(!ok)throw new Error(name);checks.push(detail===undefined?name:{name,detail});};
const watch=p=>{p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});};
const state=p=>p.evaluate(()=>JSON.parse(render_game_to_text()));
const advance=(p,ms)=>p.evaluate(ms=>advanceTime(ms),ms);
const toMenu=async p=>{let s=await state(p);if(s.screen==='playing'){await p.click('#pause');s=await state(p);}if(s.screen==='paused')await p.click('#pause-menu');};
const shot=async p=>{await p.evaluate(()=>{const g=__test.game;g.autoAim=false;g.shots=[];g.tearRng.next=()=>0x7fffffff;g.shoot(0);__test.draw();});return (await state(p)).projectiles.friendlyShots[0];};
async function trial(p,id){
  await toMenu(p);await p.selectOption('#trial-item',String(id));await p.locator('#trial-start').click();
  await p.evaluate(()=>{const g=__test.game;for(const r of g.rooms){r.enemies=[];r.spawn=999;}g.hostile=[];g.player.invuln=999;});
  await p.keyboard.down('d');await advance(p,900);await p.keyboard.up('d');
  return state(p);
}
const browser=await chromium.launch({headless:true});
try{
  const page=await browser.newPage({viewport:{width:1280,height:900}});watch(page);
  await page.goto('http://127.0.0.1:8162/?test&seed=7&v=0.44.0');await page.waitForFunction(()=>!!window.__test);
  check((await state(page)).version==='0.44.0','version 0.44.0');

  // The Pact: damage/tears up, two black hearts, blood tear variant.
  let s=await trial(page,80);states.pact=s;
  check(s.items[80]===1,'real keyboard pickup of The Pact');
  check(s.hud.stats.find(r=>r.key==='damage').value==='4.43','native damage 4.43',s.hud.stats.find(r=>r.key==='damage'));
  check(s.player.soul===4,'+2 black hearts land on soul units',s.player);
  let t=await shot(page);states.pactShot=t;
  check(t.variant===1,'native blood tear variant 1',t.variant);
  await page.screenshot({path:path.join(out,'01-pact-blood.png')});

  // Tooth Picks: shot speed 1.16, still a blood tear.
  s=await trial(page,183);
  check(s.hud.stats.find(r=>r.key==='shotSpeed').value==='1.16','native shot speed 1.16');
  t=await shot(page);check(t.variant===1,'blood tear variant 1');

  // Sagittarius: piercing Cupid tear + speed 1.20.
  s=await trial(page,306);
  check(s.hud.stats.find(r=>r.key==='speed').value==='1.20','native MoveSpeed 1.20');
  t=await shot(page);states.sagittarius=t;
  check(t.variant===11,'native Cupid tear variant 11',t.variant);
  const pierce=await page.evaluate(()=>{const g=__test.game;const e1=g.spawn('gaper',{x:g.player.x+120,y:g.player.y}),e2=g.spawn('gaper',{x:g.player.x+180,y:g.player.y});e1.hp=e1.maxHp=50;e2.hp=e2.maxHp=50;const before=[e1.hp,e2.hp];for(let i=0;i<40;i++){g.updateShots(1/60);}return {before,after:[e1.hp,e2.hp]};});
  check(pierce.after[0]<pierce.before[0]&&pierce.after[1]<pierce.before[1],'one tear pierces two bodies',pierce);
  await page.screenshot({path:path.join(out,'02-sagittarius.png')});

  // Pupula Duplex: spectral, variant 14, x3 multiplier scaled to about 1.62.
  s=await trial(page,379);
  t=await shot(page);states.duplex=t;
  check(t.variant===14,'native variant 14',t.variant);
  check(Math.abs(t.scale-1.6195)<0.01,'x3 multiplier becomes ~1.62 through tearScale',t.scale);
  check(t.r>9,'bigger collision radius',t.r);
  const spectral=await page.evaluate(()=>{const g=__test.game;g.room.rocks=[{x:g.player.x+60,y:g.player.y-10,r:13}];g.shots=[];g.shoot(0);for(let i=0;i<30;i++)g.updateShots(1/60);return g.shots.length;});
  check(spectral===1,'spectral tear survives the rock line',{alive:spectral});
  await page.screenshot({path:path.join(out,'03-duplex.png')});

  // Apple!: tears up only.
  s=await trial(page,443);
  check(s.hud.stats.find(r=>r.key==='rate').value==='3.44','native tears 3.44',s.hud.stats.find(r=>r.key==='rate'));

  // Preview text and Chinese names.
  await toMenu(page);await page.selectOption('#trial-item','379');await page.locator('#trial-start').click();
  await page.evaluate(()=>{const g=__test.game;g.room.pickups=[{kind:'item',id:379,x:g.player.x+50,y:g.player.y,age:1}];g.player.invuln=999;});
  await advance(page,50);const hud=(await state(page)).hud.item;
  check(hud?.id===379,'preview shows Pupula Duplex',hud);
  await page.click('#language');await advance(page,50);s=await state(page);
  check(s.hud.item.name==='双瞳'&&s.hud.item.description.includes('灵体'),'Chinese preview reports spectral wide shot');
  const names=await page.$$eval('#trial-item option',o=>o.map(x=>x.textContent));
  check(['契约','牙签','人马座','双瞳','苹果！'].every(n=>names.includes(n)),'trial menu lists the five tear items in Chinese');
  await page.screenshot({path:path.join(out,'04-preview-zh.png')});

  // Offline single file keeps the same native tear branch.
  const offline=await (await browser.newContext({viewport:{width:1100,height:760}})).newPage();watch(offline);let requests=0;
  await offline.route('**/*',r=>{const u=r.request().url();if(u.startsWith('file:')||u.startsWith('data:')||u.startsWith('blob:'))return r.continue();requests++;return r.abort();});
  await offline.goto(pathToFileURL(path.join(root,'SKYFALL-DESCENT.html')).href+'?test&seed=7');await offline.waitForFunction(()=>!!window.__test,null,{timeout:30000});
  check((await state(offline)).version==='0.44.0','offline file is 0.44.0');
  s=await trial(offline,306);
  const ot=await shot(offline);states.offline=ot;
  check(s.items[306]===1&&ot.variant===11,'offline Sagittarius keeps the Cupid tear variant',ot);
  check(requests===0,'offline package makes no network requests',{requests});
  await offline.screenshot({path:path.join(out,'05-offline.png')});
  check(errors.length===0,'no page or console errors',errors);
  fs.writeFileSync(path.join(out,'report.json'),JSON.stringify({version:'0.44.0',passed:checks.length,checks,errors,states,screenshots:fs.readdirSync(out).filter(f=>f.endsWith('.png'))},null,1));
  console.log(JSON.stringify({passed:checks.length,failed:0,errors:errors.length}));
}finally{await browser.close();}

import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath,pathToFileURL} from 'node:url';
const out=path.dirname(fileURLToPath(import.meta.url)),root=path.resolve(out,'../..'),checks=[],errors=[],states={};
const check=(v,n)=>{if(!v)throw Error(n);checks.push(n);};
const browser=await chromium.launch({headless:true});
const context=await browser.newContext({viewport:{width:1440,height:900}}),page=await context.newPage();
page.on('pageerror',e=>errors.push(e.message));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
const state=()=>page.evaluate(()=>JSON.parse(render_game_to_text()));
try{
  await page.goto('http://127.0.0.1:8162/?test&seed=1&v=0.50.0');await page.waitForFunction(()=>window.__test);
  await page.selectOption('#trial-item','118+3');check((await page.locator('#trial-item option:checked').textContent()).includes('Spoon'),'English combo option');
  await page.click('#trial-start');check((await state()).trialItem==='118+3','Combo starts via real menu');
  check(!(await state()).items[118]&&!(await state()).items[3],'No equipment before contact pickup');
  await page.keyboard.down('d');await page.evaluate(()=>advanceTime(1000));await page.keyboard.up('d');
  check((await state()).items[118]===1&&(await state()).items[3]===1,'WASD collects both real combo pickups');
  await page.click('#language');check((await page.locator('#item-tooltip').textContent()).includes('弯曲'),'Chinese effect preview explains curved beam');
  await page.click('#pause');await page.click('#pause-restart');check((await state()).trialItem==='118+3'&&(await state()).pickups.length===2,'Restart preserves combo trial');
  await page.click('#language');
  // Explicit stationary target geometry fixture, not natural gameplay or native evidence.
  for(const homing of [false,true]){
    await page.evaluate(homing=>{
      __test.start(1);const g=__test.game;for(const r of g.rooms){r.enemies=[];r.rocks=[];r.pickups=[];r.chests=[];r.spawn=999;}
      g.player.x=120;g.player.y=224;g.addItem(118);if(homing)g.addItem(3);g.lastItem=null;g.notices=[];
      for(const pos of [{x:220,y:224},{x:400,y:294}]){const e=g.spawn('gaper',pos);e.hp=e.maxHp=1000;}
      g.shoot(0);g.beams[0].targetId=g.alive[0].id;g.updateBeams(.22);__test.renderer.camera={x:352,y:224};__test.draw();
    },homing);
    const s=await state(),key=homing?'curved':'straight';states[key]=s;
    check(s.projectiles.beams[0].homing===homing,key+' state');
    check(homing?s.enemies[1].hp<1000:s.enemies[1].hp===1000,key+' off-axis damage');
    await page.screenshot({path:path.join(out,key+'.png')});
  }
  check(states.curved.projectiles.beams[0].points.some(p=>p.y>250),'Serialized curve matches off-axis path');
  // Count rendered textured strips at the actual sampled points, not a second visual-only curve.
  const rendered=await page.evaluate(()=>{const r=__test.renderer,b=__test.game.beams[0],c=r.ctx,old=c.translate,seen=[];c.translate=function(x,y){seen.push({x,y});return old.call(this,x,y);};try{r.beam(b);}finally{c.translate=old;}return {seen,points:b.points};});
  check(rendered.points.slice(0,-1).every(p=>rendered.seen.some(q=>p.x===q.x&&p.y===q.y)),'Renderer uses every collision-path segment');
  const offline=await browser.newContext({offline:true,viewport:{width:1280,height:800}}),q=await offline.newPage(),network=[];
  q.on('pageerror',e=>errors.push(e.message));await offline.route(/^https?:/,r=>{network.push(r.request().url());return r.abort();});
  const isolated=path.join(out,'homing-isolated');fs.mkdirSync(isolated,{recursive:true});const file=path.join(isolated,'SKYFALL-DESCENT.html');fs.copyFileSync(path.join(root,'SKYFALL-DESCENT.html'),file);
  await q.goto(pathToFileURL(file).href+'?test&seed=1');await q.waitForFunction(()=>window.__test);await q.selectOption('#trial-item','118+3');await q.click('#trial-start');
  await q.keyboard.down('d');await q.evaluate(()=>advanceTime(1000));await q.keyboard.up('d');
  const off=await q.evaluate(()=>{const g=__test.game;const e=g.spawn('gaper',{x:g.player.x+110,y:g.player.y+60});g.shoot(0);g.updateBeams(.1);__test.draw();return {version:JSON.parse(render_game_to_text()).version,homing:g.beams[0].homing,points:g.beams[0].points.length};});
  check(off.version==='0.50.0'&&off.homing&&off.points>2,'Isolated offline combo executes actual homing module');check(!network.length,'Offline combo has no HTTP dependencies');
  await q.screenshot({path:path.join(out,'offline-homing.png')});await offline.close();check(!errors.length,'No browser errors');
}finally{fs.writeFileSync(path.join(out,'homing-browser-results.json'),JSON.stringify({checks,errors,states},null,2));await browser.close();}
console.log(JSON.stringify({checks:checks.length,errors}));

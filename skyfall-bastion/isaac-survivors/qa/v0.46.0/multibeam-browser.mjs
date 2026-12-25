import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath} from 'node:url';
const out=path.dirname(fileURLToPath(import.meta.url)),checks=[],errors=[],states={};
const check=(v,n)=>{if(!v)throw Error(n);checks.push(n);};
const browser=await chromium.launch({headless:true});
const p=await browser.newPage({viewport:{width:1440,height:900}});
p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
try{
 for(const combo of ['118+2','118+2+3']){
  await p.goto('http://127.0.0.1:8162/?test&seed=1&v=0.46.0');await p.waitForFunction(()=>window.__test);
  if(await p.evaluate(()=>JSON.parse(render_game_to_text()).language==='zh'))await p.click('#language');
  await p.selectOption('#trial-item',combo);await p.click('#trial-start');
  const read=()=>p.evaluate(()=>JSON.parse(render_game_to_text()));
  check(!(await read()).items[2],combo+' not freely equipped');
  await p.keyboard.down('d');await p.evaluate(()=>advanceTime(1500));await p.keyboard.up('d');
  const picked=await read();check(picked.items[2]===1&&picked.items[118]===1,combo+' real WASD contact pickup');
  if(combo.endsWith('+3'))check(picked.items[3]===1,'Spoon contact pickup');
  check(picked.hud.stats.find(r=>r.key==='projectiles').value==='3','actual HUD reports 3 streams');
  // Disclosed fixed renderer scene after real pickups; not natural/native evidence. Targets sit on the native laser
  // lanes: the 0.20.0 fan comes from GetMultiShotParams (span B), not the old 0.17 rad demo constant.
  await p.evaluate(()=>{const g=__test.game;for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;r.pickups=[];r.chests=[];}
    g.player.x=120;g.player.y=224;g.beams=[];g.shots=[];g.notices=[];g.lastItem=null;
    const fan=g.stats.multishot.spread[1]*Math.PI/180;
    for(const a of [-fan,0,fan]){const e=g.spawn('gaper',{x:520,y:224+400*Math.tan(a)});e.hp=e.maxHp=1000;}
    g.shoot(0);g.updateBeams(.2);__test.renderer.camera={x:352,y:224};__test.draw();});
  const shot=await read();states[combo]=shot;
  check(shot.projectiles.beams.length===3,'three real beam objects');
  const angles=shot.projectiles.beams.map(b=>b.angle);
  // The fan now comes from GetMultiShotParams: the laser (weapon type 2) reads span B, so the streams sit at
  // -B, 0, +B degrees instead of the old demo constant.
  const fan=await p.evaluate(()=>__test.game.stats.multishot.spread[1]*Math.PI/180);
  check(fan>0&&Math.abs(angles[1]-angles[0]-fan)<1e-6&&Math.abs(angles[2]-angles[1]-fan)<1e-6,'auto-aim preserves the native laser fan');
  check(shot.projectiles.beams.every(b=>b.ticks===2),'each stream retains damage clock');
  if(combo.endsWith('+3'))check(shot.projectiles.beams.every(b=>b.color==='purple'&&b.points?.length>2),'all three purple and curved');
  if(!combo.endsWith('+3'))check(shot.enemies.every(e=>e.hp<e.maxHp),'all three straight target lanes take actual damage');
  else{
    const damage=await p.evaluate(async()=>{const {beamPathHits}=await import('/beam-path.js');const g=__test.game;
      return {eachBeamHits:g.beams.map(b=>g.alive.some(e=>beamPathHits(b.points,e,g.world))),targets:g.alive.map(e=>({hp:e.hp,expected:1000-g.beams.filter(b=>beamPathHits(b.points,e,g.world)).reduce((n,b)=>n+b.damage*b.ticks,0)}))};});
    check(damage.eachBeamHits.every(Boolean),'each curved stream reaches a real target');
    check(damage.targets.every(e=>Math.abs(e.hp-e.expected)<1e-8),'curved damage matches actual paths, not old straight lanes');
  }
  await p.screenshot({path:path.join(out,combo.endsWith('+3')?'purple-three-streams.png':'red-three-streams.png')});
  await p.click('#language');check((await p.locator('#stats-panel').textContent()).includes('束流数量'),'Chinese HUD stream label');
  await p.click('#pause');const before=await read();await p.evaluate(()=>advanceTime(700));check((await read()).time===before.time,'pause freezes simulation');
  await p.click('#pause-restart');check(!(await read()).items[2],'restart requires new pickup');
 }
 const real=await browser.newPage({viewport:{width:1280,height:800}});
 real.on('pageerror',e=>errors.push(e.message));
 await real.goto('http://127.0.0.1:8162/?seed=1&v=0.46.0');await real.waitForFunction(()=>window.render_game_to_text);
 await real.selectOption('#trial-item','118+2+3');await real.click('#trial-start');
 await real.keyboard.down('d');await real.waitForTimeout(1250);await real.keyboard.up('d');
 const normal=[];for(let i=0;i<65;i++){await real.waitForTimeout(200);normal.push(await real.evaluate(()=>JSON.parse(render_game_to_text())));if(normal.at(-1).projectiles.beams.length===3&&!fs.existsSync(path.join(out,'normal-clock-three.png')))await real.screenshot({path:path.join(out,'normal-clock-three.png')});}
 states.normal=normal;
 check(!await real.evaluate(()=>!!window.__test),'normal clock has no test API');
 check(normal.some(s=>s.projectiles.beams.length===3&&s.projectiles.beams.every(b=>b.color==='purple')),'normal RAF produces three purple streams after contact pickups');
 check(normal.at(-1).time>normal[0].time+8,'normal RAF advances without manual time calls');
 check(errors.length===0,'no browser errors');
}finally{fs.writeFileSync(path.join(out,'multibeam-results.json'),JSON.stringify({checks,errors,states},null,2));await browser.close();}
console.log(JSON.stringify({checks:checks.length,errors}));

import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const offline=process.argv.includes('--offline'),out=new URL(offline?'./ragling-offline/':'./ragling-online/',import.meta.url);
fs.mkdirSync(out,{recursive:true});const browser=await chromium.launch(),errors=[],network=[],rows=[];
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,route=>{if(offline||!route.request().url().startsWith('http://127.0.0.1:8162/')){network.push(route.request().url());return route.abort();}return route.continue();});
 await page.goto(offline?new URL('../../SKYFALL-DESCENT.html?test',import.meta.url).href:'http://127.0.0.1:8162/?test&v=1.03.23');
 await page.waitForFunction(()=>window.__test);assert.equal(await page.locator('html').getAttribute('lang'),'en');await page.click('#start');
 await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(300));await page.keyboard.up('d');
 for(const kind of ['ragling','ragmansRagling'])for(const action of ['hop','shoot']){
  await page.evaluate(({kind,action})=>{
   window.__test.start(7);const g=window.__test.game;g.setSpawning({rate:0,cap:10});g.autoAim=false;g.hurt=()=>false;
   for(const r of g.rooms){r.enemies=[];r.rocks=[];r.pits=[];r.spawn=999;}g.world.invalidate();
   window.__ragling=g.spawn(kind,{x:g.player.x+100,y:g.player.y});g.rng.next=()=>action==='shoot'?0:1;
  },{kind,action});
  const row=await page.evaluate(({kind,action})=>{
   const g=window.__test.game,e=window.__ragling;let ticks=0;
   while(ticks++<150){g.updateEnemies(1/30);g.updateShots(1/30);if(action==='hop'?e.animation==='Hop'&&e.animationFrame===10:g.hostile.length===2)break;}
   const r=window.__test.renderer,actor=r.actor.bind(r),drawn=[];
   r.actor=(k,a,t,x,y,s,options)=>{if(k===kind||k==='bloodTear')drawn.push({kind:k,animation:a,time:t,color:options?.color});return actor(k,a,t,x,y,s,options);};
   window.__test.draw();r.actor=actor;
   return {kind,action,ticks,animation:e.animation,frame:e.animationFrame,grid:e.raglingControl.gridCollision,entity:e.raglingControl.entityCollision,color:e.nativeSplatColor,bodyColor:e.nativeColor??null,jumpPhase:e.jumpPhase??null,lift:e.lift,
    shots:g.hostile.map(b=>({x:b.x,y:b.y,vx:b.vx,vy:b.vy,color:b.color,flags:b.nativeOrbit?.flagsLo,grid:b.nativeOrbit?.gridCollision})),drawn,version:JSON.parse(window.render_game_to_text()).version,frameErrors:window.__frameErrors};
  },{kind,action});
  assert.ok(row.ticks<150);assert.equal(row.version,'1.03.23');assert.equal(row.frameErrors,0);assert.equal(row.jumpPhase,null);assert.equal(row.lift,0);
  assert.ok(row.drawn.some(d=>d.kind===kind&&d.animation===row.animation));
  if(action==='hop'){assert.equal(row.animation,'Hop');assert.equal(row.grid,3);assert.equal(row.entity,2);}
  else{assert.equal(row.shots.length,2);for(const b of row.shots){assert.deepEqual(b.color.slice(0,4),[.5,0,.5,1]);assert.equal(b.flags,0x2800);assert.equal(b.grid,0);}assert.ok(row.shots.some(b=>Math.abs(b.vy)>0));}
  assert.equal(row.bodyColor,null);if(kind==='ragmansRagling'){assert.equal(row.color[7],1);assert.ok(row.color[4]>.83);}
  rows.push(row);await page.screenshot({path:fileURLToPath(new URL(`${kind}-${action}.png`,out))});
  if(action==='shoot'){
   const arc=await page.evaluate(()=>{const g=window.__test.game;for(let i=0;i<18;i++)g.updateShots(1/30);window.__test.draw();return g.hostile.map(b=>({x:b.x,y:b.y,vx:b.vx,vy:b.vy,height:b.height}));});
   assert.equal(arc.length,2);row.arc=arc;await page.screenshot({path:fileURLToPath(new URL(`${kind}-arc.png`,out))});
  }
 }
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 const result={offline,rows,errors,network,nativeClaim:'ordinary unowned runtime only; not full family or native world'};
 fs.writeFileSync(new URL('report.json',out),JSON.stringify(result,null,2)+'\n');console.log(JSON.stringify({offline,scenarios:rows.length,errors,network}));
}finally{await browser.close();}

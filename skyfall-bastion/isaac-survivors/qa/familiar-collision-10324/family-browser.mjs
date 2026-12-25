import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const offline=process.argv.includes('--offline'),out=new URL(offline?'./family-offline/':'./family-online/',import.meta.url);
fs.mkdirSync(out,{recursive:true});const browser=await chromium.launch(),errors=[],network=[],rows=[];
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,route=>{if(offline||!route.request().url().startsWith('http://127.0.0.1:8162/')){network.push(route.request().url());return route.abort();}return route.continue();});
 await page.goto(offline?new URL('../../SKYFALL-DESCENT.html?test',import.meta.url).href:'http://127.0.0.1:8162/?test&v=1.03.24');
 await page.waitForFunction(()=>window.__test);assert.equal(await page.locator('html').getAttribute('lang'),'en');await page.click('#start');
 const before=await page.evaluate(()=>window.__test.game.player.x);
 await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(300));await page.keyboard.up('d');
 assert.ok(await page.evaluate(()=>window.__test.game.player.x)>before);
 await page.evaluate(()=>{
  window.__test.start(7);const g=window.__test.game;g.setSpawning({rate:0,cap:2});g.autoAim=false;g.hurt=()=>false;
  for(const r of g.rooms){r.enemies=[];r.rocks=[];r.pits=[];r.spawn=999;}g.world.invalidate();
  window.__head=g.spawn('ragmega',{x:g.player.x+100,y:g.player.y});g.updateEnemies(1/30);
  // Controlled prepared poses only. These fixtures are not a natural-play witness.
  window.__pose=(state,animation,frame=0,counter=0)=>{const e=window.__head;Object.assign(e.ragMegaControl,{state,counter});Object.assign(e.ragMegaAnimation,{animation,frame,playing:true,triggered:0,occurred:0,layerIndices:[],nullIndices:[]});};
 });
 const capture=async name=>{
  const row=await page.evaluate(()=>{
   const g=window.__test.game,r=window.__test.renderer,actor=r.actor.bind(r),drawn=[];
   r.actor=(kind,animation,time,x,y,scale,options)=>{if(['ragmega','purpleball','ragmegaPillar','ragmansRagling','darkSmoke'].includes(kind))drawn.push({kind,animation,time,x,y,color:options?.color,layerColors:options?.layerColors});return actor(kind,animation,time,x,y,scale,options);};
   window.__test.draw();r.actor=actor;
   return {version:JSON.parse(window.render_game_to_text()).version,frameErrors:window.__frameErrors,drawn,kills:g.kills,smoke:structuredClone(g.nativeBossEffects.filter(fx=>fx.kind==='darkSmoke')),smokeUnconsumed:g.enemies.flatMap(e=>e.nativeUnconsumedEvents??[]).filter(v=>v.type===1000&&v.variant===88).length,
    entities:g.enemies.filter(e=>e.ragMegaControl||e.raglingControl).map(e=>({id:e.id,kind:e.kind,parent:e.parentId,hp:e.hp,maxHp:e.maxHp,state:(e.ragMegaControl??e.raglingControl).state,animation:e.animation,frame:e.animationFrame,blocked:(e.ragMegaControl??e.raglingControl).blocked,dead:e.nativeDead,alive:g.alive.includes(e),collision:e.raglingControl?.entityCollision??e.nativeEntityCollision})),unconsumed:window.__head.nativeUnconsumedEvents??[]};
  });
  assert.equal(row.version,'1.03.24');assert.equal(row.frameErrors,0);rows.push({name,...row});await page.screenshot({path:fileURLToPath(new URL(`${name}.png`,out))});return row;
 };
 let row=await capture('orbit');assert.equal(row.entities.filter(e=>e.kind==='purpleball').length,3);assert.equal(row.drawn.filter(e=>e.kind==='purpleball').length,3);
 await page.evaluate(()=>{const g=window.__test.game;window.__pose(8,'Covered');window.__head.ragMegaControl.blocked=true;window.__head.animation='Covered';window.__head.animationFrame=0;g.damageEnemy(window.__head,5);g.updateEnemies(1/30);});
 row=await capture('covered');const shield=row.entities.find(e=>e.kind==='ragmega');assert.equal(shield.hp,shield.maxHp);assert.equal(shield.blocked,true);
 await page.evaluate(()=>{const g=window.__test.game;window.__pose(8,'Uncover',21);g.damageEnemy(window.__head,5);g.updateEnemies(1/30);});
 row=await capture('uncovered');assert.equal(row.entities.find(e=>e.kind==='ragmega').hp,Math.fround(shield.hp-5));assert.equal(row.entities.find(e=>e.kind==='ragmega').blocked,false);
 await page.evaluate(()=>{window.__pose(13,'Attack01',20,20);const g=window.__test.game;g.updateEnemies(1/30);window.__child=g.enemies.find(e=>e.kind==='ragmansRagling');g.damageEnemy(window.__child,999);g.updateEnemies(1/30);g.updateEnemies(1/30);});
 row=await capture('corpse');const corpse=row.entities.find(e=>e.kind==='ragmansRagling');assert.equal(corpse.state,16);assert.equal(corpse.alive,false);assert.equal(corpse.hp,corpse.maxHp);assert.equal(row.kills,0);
 await page.evaluate(()=>{const g=window.__test.game,c=window.__child,p=g.spawn('ragmegaPillar',{x:c.x,y:c.y},g.room,false,false,true);p.parentId=window.__head.id;window.__pillar=p;g.updateEnemies(1/30);g.updateEnemies(1/30);});
 row=await capture('regenerate');assert.equal(row.entities.find(e=>e.id===corpse.id).state,2);assert.ok(row.drawn.some(e=>e.kind==='ragmegaPillar'&&e.animation==='Rebirth Pillar'));
 await page.evaluate(()=>{const g=window.__test.game;window.__pillar.familyRemoved=true;for(let i=0;i<9;i++)g.updateEnemies(1/30);});
 row=await capture('revived');assert.equal(row.entities.find(e=>e.id===corpse.id).state,3);assert.equal(row.entities.find(e=>e.id===corpse.id).alive,true);assert.equal(row.kills,0);
 await page.evaluate(()=>{window.__pose(14,'Attack02',20,20);const g=window.__test.game;g.updateEnemies(1/30);for(let i=0;i<5;i++)g.updateEnemies(1/30);});
 row=await capture('pillars');assert.equal(row.entities.filter(e=>e.kind==='ragmegaPillar').length,3);assert.equal(row.drawn.filter(e=>e.kind==='ragmegaPillar').length,3);
 const cleanup=await page.evaluate(()=>{const g=window.__test.game,c=window.__child;for(let i=0;i<30;i++)g.updateEnemies(1/30);g.damageEnemy(c,999);g.updateEnemies(1/30);g.updateEnemies(1/30);window.__pose(4,'Walk');window.__head.ragMegaControl.blocked=false;g.damageEnemy(window.__head,99999);for(let i=0;i<40;i++)g.updateEnemies(1/30);window.__test.draw();return {ids:g.enemies.map(e=>e.id),kills:g.kills,child:c.id,head:window.__head.id};});
 assert.ok(!cleanup.ids.includes(cleanup.child));assert.ok(!cleanup.ids.includes(cleanup.head));assert.equal(cleanup.kills,1);
 await capture('cleanup');await page.click('#language');assert.equal(await page.locator('html').getAttribute('lang'),'zh-CN');
 assert.ok(rows.some(r=>r.smoke.length>=3));for(const r of rows){assert.equal(r.smokeUnconsumed,0);assert.equal(r.drawn.filter(d=>d.kind==='darkSmoke').length,r.smoke.length);for(const [i,d] of r.drawn.filter(d=>d.kind==='darkSmoke').entries()){const fx=r.smoke[i];assert.equal(d.animation,fx.playback.animation);assert.deepEqual(d.color,fx.color);assert.equal(d.x,(fx.position[0]+fx.spriteOffset[0])*.8);assert.equal(d.y,(fx.position[1]+fx.spriteOffset[1])*.8);}}assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 fs.writeFileSync(new URL('report.json',out),JSON.stringify({version:'1.03.24',offline,controlledPreparedPoses:true,naturalCompletion:false,rows,cleanup,errors,network,limits:['full source damage/Die callbacks, world physics, original effect and audio consumers unverified']},null,2)+'\n');
 console.log(JSON.stringify({offline,phases:rows.length,errors,network}));
}finally{await browser.close();}

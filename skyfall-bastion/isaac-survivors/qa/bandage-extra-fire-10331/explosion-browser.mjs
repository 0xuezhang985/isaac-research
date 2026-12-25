import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const offline=process.argv.includes('--offline'),out=new URL(offline?'explosion-offline/':'explosion-online/',import.meta.url);
fs.mkdirSync(out,{recursive:true});const errors=[],network=[],rows=[],browser=await chromium.launch();
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,r=>{if(offline||!r.request().url().startsWith('http://127.0.0.1:8162/')){network.push(r.request().url());return r.abort();}return r.continue();});
 await page.goto(offline?new URL('../../SKYFALL-DESCENT.html?test',import.meta.url).href:'http://127.0.0.1:8162/?test&v=1.03.31');
 await page.waitForFunction(()=>window.__test);await page.click('#start');
 await page.evaluate(()=>{
  window.resetExplosion=()=>{
   window.__test.start(7);const g=window.__test.game;g.setSpawning({rate:0,cap:30});g.autoAim=false;
   for(const r of g.rooms){r.enemies=[];r.rocks=[];r.pits=[];r.spawn=999;}g.world.invalidate();g.player.damageCooldown=0;return g;
  };
 });
 async function capture(name){const row=await page.evaluate(()=>{
  const g=window.__test.game,r=window.__test.renderer,old=r.actor.bind(r),drawn=[];
  r.actor=(kind,animation,time,x,y,scale,options)=>{drawn.push({kind,animation,x,y,frame:options?.frame,color:options?.color});return old(kind,animation,time,x,y,scale,options);};
  window.__test.draw();r.actor=old;return {version:JSON.parse(window.render_game_to_text()).version,drawn,frameErrors:window.__frameErrors,
   hp:g.player.hp,shots:structuredClone(g.hostile),effects:structuredClone(g.nativeBossEffects),blasts:structuredClone(g.blasts),kills:g.kills};
 });assert.equal(row.version,'1.03.31');assert.equal(row.frameErrors,0);rows.push({name,...row});await page.screenshot({path:fileURLToPath(new URL(name+'.png',out))});return row;}
 await page.evaluate(()=>{const g=window.resetExplosion();const e=g.spawn('gasDwarf',{x:g.player.x+130,y:g.player.y});e.appearT=0;g.damageEnemy(e,999);window.__gas=e;});
 let row=await capture('gas-death-projectile');assert.equal(row.shots.length,1);assert.deepEqual(row.shots[0].flags,[1]);assert.equal(row.blasts.length,0);assert.equal(row.kills,1);
 assert.ok(row.drawn.some(d=>d.kind==='projectile'&&d.color?.join(',')==='1,1,1,1,1.5,2,0.5,1,0,0,0'));
 const landing=await page.evaluate(()=>{const g=window.__test.game,b=g.hostile[0];let ticks=0;while(g.hostile.length&&ticks<150){g.updateShots(1/30);ticks++;}g.projectileDeath(b);for(let i=0;i<4;i++)g.updateEnemies(1/30);return {ticks,flags:b.flags};});
 assert.ok(landing.ticks>1&&landing.ticks<150);assert.deepEqual(landing.flags,[]);
 row=await capture('gas-landed-original-explosion');assert.equal(row.effects.length,1);assert.equal(row.shots.length,0);
 assert.ok(row.drawn.some(d=>d.kind==='bombExplosion'&&d.animation==='Explosion'&&d.frame===4));
 await page.click('#pause');const frozen=await page.evaluate(()=>JSON.stringify(window.__test.game.nativeBossEffects));await page.evaluate(()=>window.advanceTime(700));assert.equal(await page.evaluate(()=>JSON.stringify(window.__test.game.nativeBossEffects)),frozen);await page.click('#resume');
 await page.evaluate(()=>{for(let i=0;i<16;i++)window.__test.game.updateEnemies(1/30);});row=await capture('explosion-finished');assert.equal(row.effects.length,0);
 for(const explosive of [false,true]){
  const hp=await page.evaluate(explosive=>{const g=window.resetExplosion(),hp=g.player.hp;g.fireNative(g.player,{x:0,y:0},0,{flags:explosive?[1]:[]});const b=g.hostile[0];b.height=-4;b.fallingSpeed=0;g.updateShots(1/30);return hp;},explosive);
  row=await capture(explosive?'half-heart-blast':'normal-shot-no-blast');assert.equal(row.hp,hp-(explosive?1:0));assert.equal(row.effects.length,+explosive);
 }
 const wall=await page.evaluate(()=>{const g=window.resetExplosion(),at={x:g.player.x+100,y:g.player.y},e=g.spawn('gaper',{x:at.x+32,y:at.y});e.hp=e.maxHp=100;
  g.room.rocks.push({x:at.x+16,y:at.y,r:6});g.world.invalidate();const clear=g.world.lineClear(at,e);g.fireNative(at,{x:0,y:0},0,{flags:[1]});g.projectileDeath(g.hostile[0]);return {clear,hp:e.hp,rocks:g.room.rocks.length};});
 assert.deepEqual(wall,{clear:false,hp:100,rocks:1});await capture('real-rock-blocks-blast');
 const walked=await page.evaluate(()=>{window.resetExplosion();return window.__test.game.player.x;});
 await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(300));await page.keyboard.up('d');assert.ok(await page.evaluate(()=>window.__test.game.player.x)>walked);
 await page.click('#language');assert.equal(await page.locator('html').getAttribute('lang'),'zh-CN');assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 const report={version:'1.03.31',offline,rows,landing,wall,preparedCombat:true,fullOriginalPipelineAccepted:false,errors,network};
 fs.writeFileSync(new URL('report.json',out),JSON.stringify(report,null,2)+'\n');console.log(JSON.stringify({offline,cases:rows.length,errors,network}));
}finally{await browser.close();}

import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const offline=process.argv.includes('--offline'),out=new URL(offline?'fx-offline/':'fx-online/',import.meta.url);
fs.mkdirSync(out,{recursive:true});const errors=[],network=[],rows=[],browser=await chromium.launch();
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,r=>{if(offline||!r.request().url().startsWith('http://127.0.0.1:8162/')){network.push(r.request().url());return r.abort();}return r.continue();});
 await page.goto(offline?new URL('../../SKYFALL-DESCENT.html?test',import.meta.url).href:'http://127.0.0.1:8162/?test&v=1.03.25');
 await page.waitForFunction(()=>window.__test);assert.equal(await page.locator('html').getAttribute('lang'),'en');await page.click('#start');
 await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(300));await page.keyboard.up('d');
 await page.evaluate(()=>{
  window.__test.start(7);const g=window.__test.game;g.setSpawning({rate:0,cap:2});g.autoAim=false;g.hurt=()=>false;
  for(const r of g.rooms){r.enemies=[];r.rocks=[];r.pits=[];r.spawn=999;}g.world.invalidate();
  window.__head=g.spawn('ragmega',{x:g.player.x+100,y:g.player.y});g.updateEnemies(1/30);
  window.__pose=(state,animation,frame=0,counter=0)=>{const e=window.__head;Object.assign(e.ragMegaControl,{state,counter});Object.assign(e.ragMegaAnimation,{animation,frame,playing:true,triggered:0,occurred:0,layerIndices:[],nullIndices:[]});};
  window.__pose(13,'Attack01',20,20);g.updateEnemies(1/30);window.__child=g.enemies.find(e=>e.kind==='ragmansRagling');window.__head.stun=10;
 });
 async function capture(name){
  const row=await page.evaluate(()=>{
   const g=window.__test.game,r=window.__test.renderer,old=r.actor.bind(r),oldPlayer=r.player.bind(r),oldEnemy=r.enemy.bind(r),drawn=[];
   r.player=(...args)=>{drawn.push({kind:'player-pass'});return oldPlayer(...args);};
   r.enemy=(...args)=>{drawn.push({kind:'enemy-pass'});return oldEnemy(...args);};
   r.actor=(kind,animation,time,x,y,scale,options)=>{drawn.push({kind,animation,x,y,scale,frame:options?.frame,flip:options?.flip,color:options?.color,rotation:options?.rotation});return old(kind,animation,time,x,y,scale,options);};
   window.__test.draw();r.actor=old;r.player=oldPlayer;r.enemy=oldEnemy;
   return {version:JSON.parse(window.render_game_to_text()).version,frameErrors:window.__frameErrors,drawn,effects:structuredClone(g.nativeBossEffects),
    childAlive:g.enemies.includes(window.__child),rewards:[g.kills,g.xp,g.room.pickups.length],
    unconsumed:[window.__head,window.__child].flatMap(e=>e?.nativeUnconsumedEvents??[]).filter(e=>e.type===1000&&[1,15].includes(e.variant))};
  });
  assert.equal(row.version,'1.03.25');assert.equal(row.frameErrors,0);assert.deepEqual(row.unconsumed,[]);
  for(const kind of ['bombExplosion','ragPoof']){
   const effects=row.effects.filter(e=>e.kind===kind),draws=row.drawn.filter(e=>e.kind===kind);assert.equal(effects.length,draws.length);
   for(const e of effects){const d=draws.find(d=>d.x===(e.position[0]+e.spriteOffset[0])*.8&&d.y===(e.position[1]+e.spriteOffset[1])*.8&&d.flip===e.flipX&&d.rotation===e.rotation*Math.PI/180);
    assert.ok(d,`missing exact original draw ${kind}`);assert.equal(d.animation,e.playback.animation);assert.equal(d.frame,e.playback.frame);assert.deepEqual(d.color,e.color);}
  }
  await page.screenshot({path:fileURLToPath(new URL(name+'.png',out))});rows.push({name,...row});return row;
 }
 let row=await capture('explosions');assert.deepEqual(row.effects.filter(e=>e.kind==='bombExplosion').map(e=>e.playback.frame),[2,2]);
 await page.click('#pause');const frozen=await page.evaluate(()=>JSON.stringify(window.__test.game.nativeBossEffects));await page.evaluate(()=>window.advanceTime(500));
 assert.equal(await page.evaluate(()=>JSON.stringify(window.__test.game.nativeBossEffects)),frozen);await page.click('#resume');
 await page.evaluate(()=>{for(let i=0;i<16;i++)window.__test.game.updateEnemies(1/30);});
 row=await capture('explosion-last-frame');assert.deepEqual(row.effects.filter(e=>e.kind==='bombExplosion').map(e=>e.playback.frame),[18,18]);
 await page.evaluate(()=>window.__test.game.updateEnemies(1/30));row=await capture('explosion-removed');assert.ok(!row.effects.some(e=>e.kind==='bombExplosion'));
 await page.evaluate(()=>{const g=window.__test.game,c=window.__child;g.damageEnemy(c,999);g.updateEnemies(1/30);g.updateEnemies(1/30);
  window.__pose(4,'Walk');window.__head.ragMegaControl.blocked=false;g.damageEnemy(window.__head,99999);g.updateEnemies(1/30);g.updateEnemies(1/30);});
 row=await capture('orphan-poof');assert.equal(row.childAlive,false);assert.ok(row.effects.some(e=>e.kind==='ragPoof'&&e.depthOffset===8000));
 assert.ok(row.drawn.findLastIndex(d=>d.kind==='ragPoof')>row.drawn.findLastIndex(d=>d.kind==='player-pass'||d.kind==='enemy-pass'),'known large depth offset is consumed after actor pass, before separate UI');const rewards=row.rewards;
 await page.evaluate(()=>{for(let i=0;i<45;i++)window.__test.game.updateEnemies(1/30);});
 row=await capture('poof-removed');assert.ok(!row.effects.some(e=>e.kind==='ragPoof'));assert.deepEqual(row.rewards,rewards);
 await page.click('#language');assert.equal(await page.locator('html').getAttribute('lang'),'zh-CN');assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 fs.writeFileSync(new URL('report.json',out),JSON.stringify({version:'1.03.25',offline,rows,errors,network,manualPreparedClock:true,nativeWholeBossAccepted:false},null,2)+'\n');
 console.log(JSON.stringify({offline,cases:rows.length,errors,network}));
}finally{await browser.close();}

import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const offline=process.argv.includes('--offline'),out=new URL(offline?'bandage-offline/':'bandage-online/',import.meta.url);
assert(!fs.existsSync(out));fs.mkdirSync(out);const browser=await chromium.launch(),rows=[],errors=[],network=[];
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,r=>{if(offline||!r.request().url().startsWith('http://127.0.0.1:8162/')){network.push(r.request().url());return r.abort();}return r.continue();});
 await page.goto(offline?new URL('../../SKYFALL-DESCENT.html?test',import.meta.url).href:'http://127.0.0.1:8162/?test&v=1.03.32');await page.waitForFunction(()=>window.__test);
 assert.equal(await page.locator('html').getAttribute('lang'),'en');await page.click('#start');
 for(const level of [3,4])for(const roll of [1,10]){
  const row=await page.evaluate(({level,roll})=>{
   window.__test.start(7);const g=window.__test.game;g.autoAim=false;g.aim=null;g.setSpawning({rate:0});
   for(const r of g.rooms){r.enemies=[];r.rocks=[];r.pits=[];r.spawn=999;}g.world.invalidate();
   for(let i=0;i<level;i++)g.addItem(207);g.lastItem=null;const f=g.familiars[0];f.x=g.player.x+40;
   const e=g.spawn('gaper',{x:f.x+75,y:f.y});e.hp=e.maxHp=10000;e.appearT=0;
   for(let i=0;i<6;i++)g.updateFamiliars(1/30);const idleShots=g.shots.length,oldX=f.x;
   g.tearRng={next:()=>roll};g.aim=Math.PI;const origins=[];const fire=g.fireFamiliar.bind(g);
   g.fireFamiliar=(actor,target,options)=>{const old=[actor.x,actor.y],tick=g.nativeOrbitClock.tick;fire(actor,target,options);origins.push({old,tick,native:g.shots.at(-1).nativeFamiliarProjectile});};
   for(let i=0;i<12;i++)g.updateFamiliars(1/30);for(let i=0;i<10;i++)g.updateShots(1/30);
   const r=window.__test.renderer,actor=r.actor.bind(r),drawn=[];
   r.actor=(kind,anim,time,x,y,scale,options)=>{drawn.push({kind,anim,x,y,color:options?.color,flip:options?.flip});return actor(kind,anim,time,x,y,scale,options);};window.__test.draw();r.actor=actor;
   return {version:JSON.parse(window.render_game_to_text()).version,level,idleShots,oldX,x:f.x,animation:f.nativeAnim,flip:f.nativeAdvanced.flip,origins,drawn,familiarKind:f.kind,frameErrors:window.__frameErrors,
    shots:g.shots.map(s=>({damage:s.damage,variant:s.variant,color:s.color,charm:s.charm,flags:s.flags,nativeFlight:!!s.nativeTearFlight,ownerId:s.ownerId}))};
  },{level,roll});
  assert.equal(row.version,'1.03.32');assert.equal(row.idleShots,0);assert.ok(row.x>row.oldX);assert.equal(row.animation,'WalkHori');assert.equal(row.flip,true);assert.equal(row.frameErrors,0);
  assert.ok(row.drawn.some(d=>d.kind===row.familiarKind&&d.anim==='WalkHori'&&d.flip));
  const s=row.shots[0];assert.equal(row.shots.length,1);assert.equal(s.damage,3.5);assert.equal(s.variant,0);assert.equal(s.charm,roll===10);assert.equal(!!(s.flags[0]&32768),level===4);assert.ok(s.nativeFlight);assert.deepEqual(s.color.slice(0,4),[1,0,1,1]);
  assert.deepEqual(row.drawn.find(d=>d.kind==='tear').color,s.color);
  for(const o of row.origins){assert.equal(o.native.x,Math.fround(o.old[0]/.8));assert.equal(o.native.y,Math.fround(o.old[1]/.8));}
  const name=`level${level}-roll${roll}`;await page.screenshot({path:fileURLToPath(new URL(name+'.png',out))});rows.push({name,...row});
  const hit=await page.evaluate(()=>{const g=window.__test.game,s=g.shots[0],e=g.spawn('gaper',{x:g.player.x-60,y:g.player.y});e.hp=e.maxHp=100;e.appearT=0;s.x=e.x;s.groundY=e.y;s.y=e.y-8;s.vx=s.vy=0;g.updateShots(0);window.__test.draw();return {hp:e.hp,charm:(e.charm??0)>0};});
  assert.equal(hit.hp,96.5);assert.equal(hit.charm,roll===10);rows.push({name:name+'-hit',...hit});
 }
 await page.click('#pause');const before=await page.evaluate(()=>[window.__test.game.time,window.__test.game.nativeOrbitClock.tick]);await page.evaluate(()=>window.advanceTime(500));assert.deepEqual(await page.evaluate(()=>[window.__test.game.time,window.__test.game.nativeOrbitClock.tick]),before);await page.click('#resume');
 const x=await page.evaluate(()=>window.__test.game.player.x);await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(300));await page.keyboard.up('d');assert.ok(await page.evaluate(()=>window.__test.game.player.x)>x);
 await page.click('#language');assert.equal(await page.locator('html').getAttribute('lang'),'zh-CN');await page.click('#language');
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 fs.writeFileSync(new URL('report.json',out),JSON.stringify({version:'1.03.32',offline,rows,errors,network,manualPreparedClock:true,preparedRng:true,wholeFamiliarAcceptance:false,hpDropDeathConsumerComplete:false},null,2)+'\n');console.log(JSON.stringify({offline,cases:rows.length,errors,network}));
}finally{await browser.close();}

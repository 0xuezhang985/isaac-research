// 0.20.0 Boom Fly family, Drowned Charger and native enemy projectiles: real browser checks on the live
// server (real auto-fire kills, real keyboard movement into fire) and on the offline single file.
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath} from 'node:url';
const root=path.resolve(path.dirname(fileURLToPath(import.meta.url)),'../..');
const out=path.join(root,'qa','v0.30.0','boom-fly');fs.mkdirSync(out,{recursive:true});
const url='http://127.0.0.1:8162/?test&seed=11&v=0.30.0';
const checks=[],failures=[],errors=[],samples={};
const check=(ok,name,detail)=>(ok?checks:failures).push(detail===undefined?name:{name,detail});
const watch=page=>{page.on('pageerror',e=>errors.push(e.message));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});};
const state=page=>page.evaluate(()=>JSON.parse(render_game_to_text()));
const advance=(page,ms)=>page.evaluate(ms=>advanceTime(ms),ms);
const KINDS=['redBoomFly','drownedBoomFly','dragonFly','dragonFlyX','boneFly','sickBoomFly','taintedBoomFly','drownedCharger'];
// An empty arena; the fixture only places enemies and the player. hp lowers enemy health so the
// first real auto-fire tear kills (Boom Flies otherwise fly away at 4.5 units/tick after one hit).
async function arena(page,kinds,{x=240,y=150,auto=true,hp=null}={}){
  return page.evaluate(({kinds,x,y,auto,hp})=>{__test.start(11,'isaac');const g=__test.game;
    for(const r of g.rooms){r.enemies=[];r.spawn=999;r.rocks=[];r.pickups=[];r.chests=[];}g.world.invalidate();
    g.player.x=x;g.player.y=y;g.player.invuln=999;g.autoAim=auto;g.notices=[];__test.renderer.camera={x,y};
    return kinds.map(([k,ex,ey])=>{const e=g.spawn(k,{x:ex,y:ey});if(hp!==null)e.hp=Math.min(e.hp,hp);return e.id;});},{kinds,x,y,auto,hp});
}
// Canvas pixel at a world point (reads the rendered game canvas).
const worldPixel=(page,wx,wy)=>page.evaluate(([wx,wy])=>{const r=__test.renderer,v=r.viewport,c=r.canvas;
  const x=Math.round(v.width/2+(wx-r.camera.x)*v.zoom),y=Math.round((v.top+v.bottom)/2+(wy-r.camera.y)*v.zoom);
  return [...c.getContext('2d').getImageData(x,y,1,1).data];},[wx,wy]);
const browser=await chromium.launch({headless:true});
try{
  const page=await (await browser.newContext({viewport:{width:1280,height:800}})).newPage();watch(page);
  await page.goto(url);await page.waitForFunction(()=>!!window.__test);
  check((await state(page)).version==='0.30.0','version 0.30.0');
  // Every new kind renders from its own original sheet.
  await arena(page,KINDS.map((k,i)=>[k,110+i*45,90+(i%2)*45]),{auto:false});await advance(page,200);
  const actors=await page.evaluate(kinds=>kinds.map(k=>[k,!!__test.renderer.data.actors[k]&&Object.keys(__test.renderer.data.actors[k].animations).includes(k==='drownedCharger'?'Move Hori':'Fly')]),KINDS);
  check(actors.every(([,ok])=>ok),'all eight kinds have imported original animations',actors);
  const alive=await page.evaluate(()=>__test.game.alive.map(e=>({kind:e.kind,x:e.x,y:e.y})));
  const drawn=[];for(const e of alive){const px=await worldPixel(page,e.x,e.y-6);drawn.push([e.kind,px]);}
  check(drawn.filter(([,p])=>p[3]>0&&Math.abs(p[0]-p[1])+Math.abs(p[1]-p[2])>8||p[0]<60).length>=6,'variant sprites drawn over the floor',drawn);
  await page.screenshot({path:path.join(out,'01-variants.png')});
  // Real auto-fire kills: Red Boom Fly dies into six native projectiles at speed 8.
  await arena(page,[['redBoomFly',300,150]],{hp:1});let s;
  for(let i=0;i<60;i++){await advance(page,50);s=await state(page);if(s.projectiles.hostileNative.length)break;}
  const ring=s.projectiles.hostileNative;samples.redRing=ring;
  check(ring.length===6&&ring.every(b=>Math.abs(Math.hypot(b.vx,b.vy)-192)<.5),'real tear kill: Red Boom Fly ring of six at native 8 (192 px/s)',ring);
  check(ring.every(b=>b.height<-5),'native projectiles carry height (start -23, land above -5)');
  await page.screenshot({path:path.join(out,'02-red-ring.png')});
  let landed=false;for(let i=0;i<30&&!landed;i++){await advance(page,50);landed=(await state(page)).projectiles.hostileNative.length===0;}
  check(landed,'ring projectiles land after their native flight (about 27 ticks)');
  // Dragon Fly: real kill -> one scale-2 shot -> four fire waves of fire jets; walking into a jet costs one half heart.
  await arena(page,[['dragonFly',300,150]],{hp:1});
  let jets=0;for(let i=0;i<80&&!jets;i++){await advance(page,50);jets=(await state(page)).projectiles.hazards.filter(h=>h.kind==='fireJet').length;}
  s=await state(page);check(jets>0&&s.projectiles.hazards.filter(h=>h.kind==='fireWave').length===4,'Dragon Fly death starts four fire waves of fire jets',s.projectiles.hazards);
  await page.screenshot({path:path.join(out,'03-fire-waves.png')});
  await page.evaluate(()=>{const g=__test.game;g.player.invuln=0;g.autoAim=false;g.hazards=[];g.hazards.push({kind:'fireJet',x:g.player.x+30,y:g.player.y,frame:0,scale:1});});
  const hp=(await state(page)).player.hp;await page.keyboard.down('KeyD');await advance(page,120);await page.keyboard.up('KeyD');await advance(page,200);
  check((await state(page)).player.hp===hp-1,'walking into a fire jet with real input costs one half heart',{before:hp,after:(await state(page)).player.hp});
  // Bone Fly: real attack with bone projectiles (variant 1, bone sprite).
  await arena(page,[['boneFly',360,150]],{auto:false});
  let bone=[];for(let i=0;i<60&&!bone.length;i++){await advance(page,50);bone=(await state(page)).projectiles.hostileNative.filter(b=>b.variant===1);}
  check(bone.length>=1&&Math.abs(Math.hypot(bone[0].vx,bone[0].vy)-240)<.5,'Bone Fly fires a native bone shot at speed 10 toward the player',bone);
  await page.screenshot({path:path.join(out,'04-bone-shot.png')});
  // Tainted Boom Fly: real kill -> Explode -> blast and explosion waves that destroy rocks in their path.
  await arena(page,[['taintedBoomFly',320,150]],{hp:1});
  await page.evaluate(()=>{const g=__test.game;g.rooms[0].rocks=[{x:420,y:150,r:13},{x:150,y:60,r:13}];g.world.invalidate();});
  let exploding=false;for(let i=0;i<120&&!exploding;i++){await advance(page,50);exploding=await page.evaluate(()=>__test.game.enemies.some(e=>e.exploding));}
  check(exploding,'Tainted Boom Fly enters Explode at 0 HP instead of dying');
  await page.screenshot({path:path.join(out,'05-tainted-tracers.png')});
  let waves=0;for(let i=0;i<40&&!waves;i++){await advance(page,50);waves=(await state(page)).projectiles.hazards.filter(h=>h.kind==='explosionWave').length;}
  check(waves===4,'four explosion waves after the Explode animation',waves);
  await advance(page,1500);s=await state(page);
  const rocks=await page.evaluate(()=>__test.game.rooms[0].rocks.map(r=>[r.x,r.y]));
  check(!rocks.some(([x,y])=>x===420&&y===150),'the rightward explosion wave destroyed the rock in its path',rocks);
  check(s.projectiles.hazards.length===0,'explosion waves stop at the room walls');
  await page.screenshot({path:path.join(out,'06-tainted-waves.png')});
  // Sick Boom Fly smoke and Drowned Charger diagonal shots.
  await arena(page,[['sickBoomFly',300,120]],{auto:false});await advance(page,800);
  check((await state(page)).projectiles.visuals.filter(k=>k==='smoke').length>=2,'Sick Boom Fly leaves smoke clouds');
  await page.evaluate(()=>{const g=__test.game;for(const e of [...g.alive])g.damageEnemy(e,999);});await advance(page,60);
  s=await state(page);check(s.projectiles.hostileNative.length===6&&s.projectiles.visuals.filter(k=>k==='smoke').length>=8,'Sick Boom Fly death: six shots and eight clouds');
  await page.screenshot({path:path.join(out,'07-sick.png')});
  await arena(page,[['drownedCharger',300,150]],{auto:false});await page.evaluate(()=>{const g=__test.game;for(const e of [...g.alive])g.damageEnemy(e,999);});await advance(page,20);
  s=await state(page);check(s.projectiles.hostileNative.length===4&&s.projectiles.hostileNative.every(b=>Math.abs(Math.abs(b.vx)-Math.abs(b.vy))<.2),'Drowned Charger death: four diagonal shots');
  // Natural Caves waves include the new kinds (spawn rate raised through the real settings panel).
  await page.evaluate(()=>{__test.start(11,'isaac');const g=__test.game;g.floor=2;g.time=130;g.player.invuln=999;});
  await page.locator('#run-settings summary').click();await page.locator('#spawn-rate-number').fill('20');await page.locator('#enemy-cap-number').fill('500');await page.locator('#run-settings summary').click();
  const seen=new Set();for(let i=0;i<40;i++){await advance(page,250);for(const k of await page.evaluate(()=>[...new Set(__test.game.enemies.map(e=>e.kind))]))seen.add(k);await page.evaluate(()=>{__test.game.player.invuln=999;});}
  samples.cavesKinds=[...seen];check(KINDS.filter(k=>seen.has(k)).length>=5,'natural floor-2 waves spawn the new kinds',[...seen]);
  await page.screenshot({path:path.join(out,'08-caves-wave.png')});
  await page.context().close();

  // Offline single file: new sprites embedded, a Dragon Fly death still works with no network.
  const isolated=path.join(out,'isolated');fs.mkdirSync(isolated,{recursive:true});fs.copyFileSync(path.join(root,'SKYFALL-DESCENT.html'),path.join(isolated,'game.html'));
  const offline=await browser.newContext({offline:true,viewport:{width:1280,height:800}}),o=await offline.newPage();watch(o);const http=[];o.on('request',r=>{if(/^https?:/.test(r.url()))http.push(r.url());});
  await o.goto('file:///'+path.join(isolated,'game.html').replace(/\\/g,'/'));await o.waitForFunction(()=>!!window.render_game_to_text);
  await o.locator('#start').click();await o.waitForTimeout(300);
  const offlineState=await o.evaluate(()=>{const s=JSON.parse(render_game_to_text());return {version:s.version};});
  check(offlineState.version==='0.30.0'&&http.length===0,'offline single file 0.30.0 with no network',{offlineState,http});
  const embedded=await o.evaluate(kinds=>kinds.every(k=>window.__embeddedData.actors[k]&&Object.values(window.__embeddedData.actors[k].sheets).every(src=>src.startsWith('data:image/png'))),KINDS);
  check(embedded,'all new sheets are embedded as data URLs');
  await o.screenshot({path:path.join(out,'09-offline.png')});await offline.close();
}catch(error){failures.push({name:'script error',detail:String(error.stack||error)});}
await browser.close();
const report={passed:checks.length,failed:failures.length,checks,failures,errors,samples};
fs.writeFileSync(path.join(out,'report.json'),JSON.stringify(report,null,2));
console.log(JSON.stringify({passed:checks.length,failed:failures.length,failures,errors},null,1));
if(failures.length||errors.length)process.exitCode=1;

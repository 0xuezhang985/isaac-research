// 0.20.0 shared native tear system in the real page: multishot volleys from real auto-fire, luck rolls of
// Mom's Eye / Loki's Horns / The Common Cold, tear variants drawn on the canvas, real keyboard pickups of the
// four new items with the HUD in both languages, and the offline single file.
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath,pathToFileURL} from 'node:url';
const here=path.dirname(fileURLToPath(import.meta.url)),root=path.resolve(here,'../..'),out=path.join(here,'tear-system');fs.mkdirSync(out,{recursive:true});
const browser=await chromium.launch({headless:true}),errors=[],checks=[],failures=[],shots=[],samples={};
const check=(ok,name,detail)=>{(ok?checks:failures).push(detail===undefined?name:{name,detail});};
const watch=p=>{p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});};
const state=p=>p.evaluate(()=>JSON.parse(render_game_to_text()));
const advance=(p,ms)=>p.evaluate(ms=>advanceTime(ms),ms);
const shot=async(p,name)=>{await p.screenshot({path:path.join(out,name)});shots.push(name);};
const deg=s=>Math.atan2(s.vy,s.vx)*180/Math.PI;
// Quiet arena with one sturdy target to the right; items are added through the game's own addItem.
async function arena(p,items,{character='isaac',target=true,auto=true}={}){
  return p.evaluate(({items,character,target,auto})=>{__test.start(7,character);const g=__test.game;
    for(const r of g.rooms){r.enemies=[];r.spawn=999;r.rocks=[];r.pickups=[];r.chests=[];}g.world.invalidate();g.hostile=[];
    g.player.x=200;g.player.y=150;g.player.invuln=999;g.autoAim=auto;__test.renderer.camera={x:240,y:150};
    for(const id of items)g.addItem(id);g.shots=[];
    // Sturdy target: hpScale is the spawn-time health multiplier that scaleEnemy() keeps applying.
    if(target){const e=g.spawn('gaper',{x:330,y:150});e.hpScale=1e4;g.scaleEnemy(e);e.hp=e.maxHp;}
    // Instrumentation only: record each volley as fired, without changing what shoot() does.
    const shoot=g.shoot.bind(g);window.__volleys=[];g.shoot=(...a)=>{const n=g.shots.length;shoot(...a);if(!a[3])__volleys.push(g.shots.slice(n).map(s=>({vx:s.vx,vy:s.vy,x:s.x-g.player.x,y:s.y-g.player.y,variant:s.variant,poison:s.poison,r:s.r})));};
  },{items,character,target,auto});
}
const volleys=p=>p.evaluate(()=>__volleys);
// Pixel average of the drawn tear at its current position (canvas read-back).
const tearPixel=(p,index=0)=>p.evaluate(index=>{const g=__test.game,r=__test.renderer;__test.draw();const s=g.shots[index],v=r.viewport,c=r.canvas,ctx=c.getContext('2d');
  const sx=Math.round(v.width/2+(s.x-r.camera.x)*v.zoom),sy=Math.round((v.top+v.bottom)/2+(s.y-r.camera.y)*v.zoom);
  const d=ctx.getImageData(sx-3,sy-3,6,6).data;let n=0,R=0,G=0,B=0;for(let i=0;i<d.length;i+=4){if(d[i]+d[i+1]+d[i+2]<60)continue;R+=d[i];G+=d[i+1];B+=d[i+2];n++;}
  return {n,r:R/n,g:G/n,b:B/n,variant:s.variant};},index);
try{
  const page=await (await browser.newContext({viewport:{width:1280,height:800}})).newPage();watch(page);
  await page.goto('http://127.0.0.1:8162/?test&seed=7&v=0.48.0');await page.waitForFunction(()=>!!window.__test);
  check((await state(page)).version==='0.48.0','version 0.48.0');

  // Real auto-fire volleys: Inner Eye 3 (4.34 deg, middle lane leads), Mutant Spider 4, 20/20 two lanes, The Wiz +-45 deg.
  const expectations={2:3,153:4,245:2,358:2};samples.volleys={};
  for(const [id,count] of Object.entries(expectations)){
    await arena(page,[+id]);for(let i=0;i<40&&!(await volleys(page)).length;i++)await advance(page,50);
    const v=(await volleys(page))[0];samples.volleys[id]=v;check(v?.length===count,`item ${id}: real auto-fire volley of ${count}`,v);
    if(id==='2'){const a=v.map(deg).sort((x,y)=>x-y),aim=(a[0]+a[2])/2;check(Math.abs(a[2]-a[0]-8.68)<.05,'Inner Eye fan is 2 x 4.34 degrees',a);
      check(v.some(s=>s.x>Math.min(...v.map(t=>t.x))+8),'Inner Eye middle lane starts ahead (1.15 x aim)',v);await advance(page,120);await shot(page,'01-inner-eye.png');}
    if(id==='245'){const d=Math.hypot(v[0].x-v[1].x,v[0].y-v[1].y);check(Math.abs(d-12.8)<.2&&Math.abs(deg(v[0])-deg(v[1]))<1e-6,'20/20 lanes are parallel, 12.8 px apart',v);await advance(page,120);await shot(page,'02-twenty-twenty.png');}
    if(id==='358'){const a=v.map(deg),aim=(a[0]+a[1])/2;check(Math.abs(Math.abs(a[1]-a[0])-90)<.05,'The Wiz eyes fire 45 degrees either side',a);await advance(page,150);await shot(page,'03-wiz.png');}
  }

  // Luck rolls on every shot (real auto-fire for a few seconds): Mom's Eye ~50 %, Loki's Horns ~25 % at luck 0.
  for(const [id,lo,hi,extra] of [[55,.3,.7,1],[87,.1,.4,3]]){
    await arena(page,[id]);await advance(page,6000);const v=await volleys(page),hits=v.filter(x=>x.length===1+extra).length;
    samples['rolls'+id]={volleys:v.length,hits};check(v.length>=12&&hits/v.length>lo&&hits/v.length<hi,`item ${id}: luck roll rate ${hits}/${v.length}`);
    if(id===87){const four=v.find(x=>x.length===4),rel=four?four.slice(0,3).map(s=>((deg(s)-deg(four[3])+540)%360)-180):[];
      check(rel.length===3&&Math.abs(Math.abs(rel[0])-180)<1&&rel.some(r=>Math.abs(r-90)<1)&&rel.some(r=>Math.abs(r+90)<1),'Loki volley: back and both sides',{four,rel});}
  }
  await page.evaluate(()=>{const g=__test.game;g.shots=[];const next=g.tearRng.next;g.tearRng.next=()=>0;g.shoot(0);g.tearRng.next=next;for(let i=0;i<8;i++)g.updateShots(1/60);__test.draw();});await shot(page,'04-loki.png');

  // The Common Cold: about a quarter of real tears roll poison, those are green on the canvas, and they poison the target.
  await arena(page,[103]);await advance(page,8000);let v=(await volleys(page)).flat();const poisoned=v.filter(s=>s.poison).length;
  samples.cold={tears:v.length,poisoned};check(v.length>=20&&poisoned/v.length>.1&&poisoned/v.length<.45,`Common Cold poisons ${poisoned}/${v.length} real tears`);
  check((await page.evaluate(()=>__test.game.alive[0].poison))>0,'a poisoned tear hit poisons the target');
  const green=await page.evaluate(()=>{const g=__test.game;g.room.enemies=[];g.autoAim=false;g.shots=[];g.tearRng.next=()=>0;g.shoot(-Math.PI/2);g.tearRng.next=()=>1;g.shoot(-Math.PI/2+.6);for(let i=0;i<6;i++)g.updateShots(1/60);return g.shots.map(s=>s.poison);});
  const gp=await tearPixel(page,0),bp=await tearPixel(page,1);samples.coldPixels={green:gp,plain:bp};
  check(green[0]&&!green[1]&&gp.g>gp.b+15&&bp.b>bp.g,'poisoned tear drawn green, plain tear blue',{gp,bp});await shot(page,'05-common-cold.png');

  // Tear variants on the canvas: blood (7), Cupid (48), Cupid blood (48+7), scythe (237); size from native scale.
  for(const [items,variant,key] of [[[],0,'plain'],[[7],1,'blood'],[[48],11,'cupid'],[[48,7],12,'cupidBlood'],[[237],8,'scythe']]){
    await arena(page,items,{target:false,auto:false});
    const px=await page.evaluate(()=>{const g=__test.game;g.shoot(-Math.PI/2);for(let i=0;i<6;i++)g.updateShots(1/60);return g.shots[0].variant;});
    samples[key]=await tearPixel(page,0);check(px===variant&&samples[key].n>3,`${key}: variant ${variant} drawn`,samples[key]);
  }
  check(samples.blood.r>samples.blood.b+40,'blood tear is red',samples.blood);check(samples.plain.b>samples.plain.r,'plain tear is blue',samples.plain);
  await page.evaluate(()=>{const g=__test.game;g.items={};for(const id of [48,7])g.addItem(id);g.shots=[];for(let i=0;i<5;i++)g.shoot(-Math.PI/2+(i-2)*.5);for(let i=0;i<8;i++)g.updateShots(1/60);__test.draw();});await shot(page,'06-variants.png');

  // Real keyboard pickup of a new item from its pedestal, HUD projectile row and preview in both languages.
  await page.evaluate(()=>{__test.start(7,'isaac');const g=__test.game;for(const r of g.rooms){r.enemies=[];r.spawn=999;}g.hostile=[];
    g.room.pickups=[{kind:'item',id:153,x:g.player.x+50,y:g.player.y,age:1}];g.player.invuln=999;});
  await advance(page,50);let s=await state(page);check(s.hud.item?.id===153&&s.hud.item.changes.some(c=>c.key==='count'&&c.after===4),'Mutant Spider preview: forward tears 1 -> 4',s.hud.item);
  await page.keyboard.down('d');for(let i=0;i<30&&!(await state(page)).items[153];i++)await advance(page,50);await page.keyboard.up('d');
  s=await state(page);check(s.items[153]===1&&s.hud.stats.find(r=>r.key==='projectiles')?.value==='4','real pickup: Mutant Spider held, HUD shows 4 projectiles');
  await page.click('#language');await advance(page,50);s=await state(page);
  check(s.hud.stats.some(r=>r.label==='每轮弹数'&&r.value==='4'),'Chinese HUD row 每轮弹数 4');await shot(page,'07-pickup-zh.png');
  const zhNames=await page.evaluate(()=>{const o=[...document.querySelectorAll('#trial-item option')].map(x=>x.textContent);return ['洛基的角','变异蜘蛛','完美视力','蠢巫帽'].filter(n=>o.includes(n));});
  check(zhNames.length===4,'trial menu lists the four items in Chinese',zhNames);await page.click('#language');
  const enNames=await page.$$eval('#trial-item option',o=>o.map(x=>x.textContent));
  check(['Loki’s Horns','Mutant Spider','20/20','The Wiz'].every(n=>enNames.includes(n))&&enNames.length===107,'trial menu: 104 items + 3 combos, English names');

  // Offline single file: native multishot and variants, no network.
  const offline=await (await browser.newContext({viewport:{width:1100,height:760}})).newPage();watch(offline);let requests=0;
  await offline.route('**/*',r=>{const u=r.request().url();if(u.startsWith('file:')||u.startsWith('data:')||u.startsWith('blob:'))return r.continue();requests++;return r.abort();});
  await offline.goto(pathToFileURL(path.join(root,'SKYFALL-DESCENT.html')).href+'?test&seed=7');await offline.waitForFunction(()=>!!window.__test,null,{timeout:30000});
  check((await state(offline)).version==='0.48.0','offline file is 0.48.0');
  await arena(offline,[2,48]);for(let i=0;i<40&&!(await volleys(offline)).length;i++)await advance(offline,50);
  v=(await volleys(offline))[0];check(v?.length===3&&v.every(t=>t.variant===11),'offline: Inner Eye + Cupid volley of three Cupid tears',v);
  await advance(offline,120);await shot(offline,'08-offline.png');check(requests===0,'offline package makes no network requests');
  check(errors.length===0,'no page or console errors',errors);
}finally{
  fs.writeFileSync(path.join(out,'report.json'),JSON.stringify({version:'0.48.0',passed:checks.length,checks,failures,errors,samples,screenshots:shots},null,1));
  await browser.close();
}
console.log(JSON.stringify({passed:checks.length,failed:failures.length,errors:errors.length}));
if(failures.length)process.exitCode=1;

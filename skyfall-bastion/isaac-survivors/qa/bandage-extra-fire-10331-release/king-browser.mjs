import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const offline=process.argv.includes('--offline'),out=new URL(offline?'king-offline/':'king-online/',import.meta.url);
fs.mkdirSync(out,{recursive:true});const browser=await chromium.launch(),rows=[],errors=[],network=[];
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,r=>{if(offline||!r.request().url().startsWith('http://127.0.0.1:8162/')){network.push(r.request().url());return r.abort();}return r.continue();});
 await page.goto(offline?new URL('../../SKYFALL-DESCENT.html?test',import.meta.url).href:'http://127.0.0.1:8162/?test&v=1.03.31');
 await page.waitForFunction(()=>window.__test);assert.equal(await page.locator('html').getAttribute('lang'),'en');await page.click('#start');
 for(const name of ['idle-follow','target-command','release-follow','invalid-target','orbit-exclusion','cadence']){
  const row=await page.evaluate(name=>{
   window.__test.start(7);const g=window.__test.game;g.autoAim=false;g.aim=null;g.setSpawning({rate:0});
   for(const r of g.rooms){r.enemies=[];r.rocks=[];r.pits=[];r.spawn=999;}g.world.invalidate();
   for(const id of name==='orbit-exclusion'?[472,73,73,207,207,8]:[472,8,67])g.addItem(id);
   const king=g.familiars[0],old=king.x,tick=n=>{for(let i=0;i<n;i++)g.updateFamiliars(1/30);};let proof={};
   if(name==='idle-follow'){g.player.x+=100;tick(1);proof={old,after:king.x,owner:g.player.x,shots:g.shots.length};}
   else{
    g.player.x+=100;tick(30);
    const e=g.spawn('gaper',{x:king.x+100,y:king.y+90});e.appearT=0;e.hp=e.maxHp=100;g.aim=Math.PI;g.player.vx=480;g.player.vy=-240;
    if(name==='orbit-exclusion'){g.player.vx=g.player.vy=0;}
    tick(24);proof={enemy:e.id,target:king.kingTarget?.id,shots:g.shots.map(s=>({variant:g.familiars.find(f=>f.id===s.ownerId)?.variant,owner:s.ownerId,vx:s.nativeFamiliarProjectile.vx,vy:s.nativeFamiliarProjectile.vy}))};
    if(name==='target-command'){g.player.x+=80;tick(3);g.updateShots(.12);}
    if(name==='release-follow'){g.aim=null;g.player.x+=140;const previous=king.x,count=g.shots.length;tick(1);proof={previous,after:king.x,owner:g.player.x,target:king.kingTarget,count,afterCount:g.shots.length};}
    if(name==='invalid-target'){g.world.lineClear=()=>false;e.charm=10;tick(1);const invalid=king.kingTarget;e.charm=0;tick(8);proof={invalid,reacquired:king.kingTarget?.id,enemy:e.id};}
    if(name==='cadence'){
     const b=g.spawn('gaper',{x:king.x+200,y:king.y});b.appearT=0;
     while((g.nativeKingClock.tick+king.id)%8!==0)tick(1);tick(1);const selected=king.kingTarget.id;b.x=king.x+10;b.y=king.y;tick(1);const retained=king.kingTarget.id;tick(7);proof={selected,retained,switched:king.kingTarget.id,next:b.id};
    }
   }
   const r=window.__test.renderer,actor=r.actor.bind(r),drawn=[];
   r.actor=(kind,animation,time,x,y,scale,options)=>{drawn.push({kind,animation,flip:options?.flip});return actor(kind,animation,time,x,y,scale,options);};
   window.__test.draw();r.actor=actor;
   return {version:JSON.parse(window.render_game_to_text()).version,proof,animation:king.nativeAnim,kingKind:king.kind,drawn,frameErrors:window.__frameErrors};
  },name);
  assert.equal(row.version,'1.03.31');assert.equal(row.frameErrors,0);assert.ok(row.drawn.some(d=>d.kind===row.kingKind&&d.animation===row.animation));
  const p=row.proof;
  if(name==='idle-follow'){assert.ok(p.after>p.old&&p.after<p.owner-10);assert.equal(p.shots,0);assert.ok(row.animation.startsWith('Float'));}
  if(name==='target-command'){assert.equal(p.target,p.enemy);assert.equal(row.animation,'StoppedDown');assert.ok(p.shots.slice(-2).every(s=>s.vx>0&&s.vy>0&&Math.hypot(s.vx,s.vy)<11));}
  if(name==='release-follow'){assert.equal(p.target,null);assert.ok(p.after>p.previous&&p.after<p.owner-10);assert.equal(p.count,p.afterCount);assert.ok(row.animation.startsWith('Float'));}
  if(name==='invalid-target'){assert.equal(p.invalid,null);assert.equal(p.reacquired,p.enemy);}
  if(name==='orbit-exclusion'){assert.ok(p.shots.filter(s=>[45,70].includes(s.variant)).every(s=>s.vx<0));assert.ok(p.shots.filter(s=>s.variant===1).at(-1).vx>0);}
  if(name==='cadence'){assert.equal(p.selected,p.retained);assert.equal(p.switched,p.next);}
  await page.screenshot({path:fileURLToPath(new URL(name+'.png',out))});rows.push({name,...row});
  if(name==='target-command'){
   const hit=await page.evaluate(()=>{const g=window.__test.game,e=g.alive[0],s=g.shots.at(-1);const old=e.hp;s.x=e.x;s.y=e.y-8;s.groundY=e.y;s.vx=s.vy=0;g.updateShots(0);window.__test.draw();return {old,hp:e.hp,damage:s.damage};});
   assert.equal(hit.hp,hit.old-hit.damage);rows.push({name:'real-hit-consumer',...hit});
  }
 }
 await page.click('#pause');const before=await page.evaluate(()=>[window.__test.game.time,window.__test.game.nativeKingClock.tick]);await page.evaluate(()=>window.advanceTime(500));assert.deepEqual(await page.evaluate(()=>[window.__test.game.time,window.__test.game.nativeKingClock.tick]),before);await page.click('#resume');
 const x=await page.evaluate(()=>window.__test.game.player.x);await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(300));await page.keyboard.up('d');assert.ok(await page.evaluate(()=>window.__test.game.player.x)>x);
 await page.click('#language');assert.equal(await page.locator('html').getAttribute('lang'),'zh-CN');await page.click('#language');
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 fs.writeFileSync(new URL('report.json',out),JSON.stringify({version:'1.03.31',offline,rows,errors,network,manualPreparedClock:true,wholeFamiliarAcceptance:false},null,2)+'\n');console.log(JSON.stringify({offline,cases:rows.length,errors,network}));
}finally{await browser.close();}

import fs from 'node:fs';import os from 'node:os';import path from 'node:path';import assert from 'node:assert/strict';
import {fileURLToPath,pathToFileURL} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const dir=path.dirname(fileURLToPath(import.meta.url)),tmp=fs.mkdtempSync(path.join(os.tmpdir(),'isaac-random-resources-')),file=path.join(tmp,'game.html');
fs.copyFileSync(path.join(dir,'../../SKYFALL-DESCENT.html'),file);
const out=process.env.SKYFALL_RANDOM_QA||dir;const b=await chromium.launch(),rows=[],errors=[],external=[];
try{
 const ctx=await b.newContext({offline:true,viewport:{width:1280,height:800}}),page=await ctx.newPage();page.on('pageerror',e=>errors.push(e.message));page.on('request',r=>{if(/^https?:/.test(r.url()))external.push(r.url());});await page.goto(pathToFileURL(file).href+'?test');await page.waitForFunction(()=>!!window.__test);
 async function walk(pos,done){for(let i=0;i<90;i++){
  if(await done())return;const [dx,dy]=await page.evaluate(p=>{const g=window.__test.game;return [p.x-g.player.x,p.y-g.player.y]},pos);
  const key=Math.abs(dx)>Math.abs(dy)?(dx<0?'a':'d'):(dy<0?'w':'s');await page.keyboard.down(key);await page.evaluate(()=>window.advanceTime(65));await page.keyboard.up(key);}
  assert.ok(await done(),'unreachable '+JSON.stringify(pos));}
 for(const route of JSON.parse(fs.readFileSync(path.join(out,'routes.json')))){
  const pos=await page.evaluate(({seed,producer,kind,id})=>{window.__test.start(seed);const g=window.__test.game;g.autonomy.enabled=false;g.setSpawning({rate:0,cap:0});g.setHealth({...g.health,red:5});
   if(kind==='collectible'){const p={kind:'item',id,x:g.player.x+45,y:g.player.y,age:0};g.room.pickups.push(p);return {x:p.x,y:p.y};}
   g.addItem(producer);const p=g.room.pickups.find(p=>p.kind===kind);return {x:p.x,y:p.y};},route);
  await page.evaluate(()=>window.advanceTime(350));await walk(pos,()=>page.evaluate(({kind,id})=>{const g=window.__test.game;return kind==='collectible'?!!g.items[id]:!!g.pocketCard},route));
  if(route.kind==='card'){assert.equal(await page.evaluate(()=>window.__test.game.pocketCard.id),9);await page.keyboard.press('c');}
  const read=()=>page.evaluate(({id,kind})=>{const g=window.__test.game;return {fault:window.__lastFrameError??null,hp:g.player.hp,soul:g.player.soul,eternal:g.player.eternal??0,keys:g.keys,golden:g.goldenKey,held:g.pocketCard,
   drops:g.room.pickups.filter(p=>(p.resourceSource??p.heartSource)?.id===id).map(p=>({x:p.x,y:p.y,kind:p.kind,seed:p.spawnSeed,value:p.value,sub:p.walletSubtype,anim:p.nativeHeart?.animation.animation,actor:p.kind==='blended'?g.data.actors.pickupBlendedHeart.source:null})),
   live:g.rewardBombs.filter(p=>p.resourceSource?.id===id&&!p.removed).map(p=>({id:p.id,actor:p.actor,x:p.x,y:p.y,seed:p.spawnSeed})),effects:g.rewardBlastFx.length};},route);
  const before=await read(),all=[...before.drops,...before.live];assert.equal(before.held,null);assert.deepEqual(all.map(p=>p.seed).sort(),route.requests.map(r=>r.seed).sort());assert(!before.fault);
  if(route.label==='live-bomb'){await page.evaluate(()=>window.advanceTime(160));await page.screenshot({path:path.join(out,route.label+'.png')});}
  if(route.label==='live-bomb'){
   assert.equal(before.live[0].actor,'rewardTroll');let detonated=false;for(let i=0;i<160;i++){await page.evaluate(()=>window.advanceTime(33));const now=await read();if(now.effects){detonated=true;break;}}assert.ok(detonated,'live bomb must detonate');
  }else{
   const target=before.drops.find(p=>route.label==='gold-key'?p.kind==='key'&&p.sub===2:p.kind===route.label);assert.ok(target);
   if(route.label==='blended')assert.match(target.actor,/blended heart/i);
   await page.evaluate(()=>window.advanceTime(1300));
   if(route.label==='blended'){
    assert.equal((await read()).drops.find(p=>p.kind==='blended').anim,'Idle');
    before.paint=await page.evaluate(()=>{const t=window.__test,r=t.renderer,actor=r.actor,draw=r.ctx.drawImage;let witness=null;
     r.actor=function(...a){if(a[0]!=='pickupBlendedHeart')return actor.apply(this,a);
      witness={key:a[0],animation:a[1],frame:a[6]?.frame,blits:0};this.ctx.drawImage=function(...b){witness.blits++;return draw.apply(this,b);};
      try{return actor.apply(this,a);}finally{this.ctx.drawImage=draw;}
     };try{t.draw();}finally{r.actor=actor;}return witness;
    });assert.equal(before.paint?.animation,'Idle');assert.ok(before.paint.blits>0,'original heart sheet must reach Canvas2D');
   }
   await page.screenshot({path:path.join(out,route.label+'.png')});
   await walk(target,async()=>{const s=await read();return route.label==='blended'?s.hp===6&&s.soul===1:route.label==='eternal'?s.eternal===1:s.golden;});
  }
  const after=await read();assert(!after.fault);rows.push({route,before,after});console.log(route.label,route.seed);
 }
 assert.deepEqual(errors,[]);assert.deepEqual(external,[]);assert.deepEqual(fs.readdirSync(tmp),['game.html']);
 fs.writeFileSync(path.join(out,'browser.json'),JSON.stringify({offline:true,singleHtml:true,fixture:'selected ground pedestal for Lipstick; seeded Deck of Cards drop; Isaac starts missing half a red heart',rows,errors,external},null,2));
}finally{await b.close();fs.unlinkSync(file);fs.rmdirSync(tmp);}

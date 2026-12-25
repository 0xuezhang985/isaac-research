import fs from 'node:fs';import path from 'node:path';import os from 'node:os';import assert from 'node:assert/strict';import {createHash} from 'node:crypto';import {fileURLToPath,pathToFileURL} from 'node:url';import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const dir=fileURLToPath(new URL('./',import.meta.url)),html=path.resolve(dir,'../../SKYFALL-DESCENT.html'),buf=fs.readFileSync(html),tmp=fs.mkdtempSync(path.join(os.tmpdir(),'tower-route-')),file=path.join(tmp,'game.html');fs.writeFileSync(file,buf);const b=await chromium.launch(),errors=[],net=[],rows=[];
try{
 for(const {id,seed} of Object.values(JSON.parse(fs.readFileSync(path.join(dir,'seeds.json')))).filter(r=>r.id===65||r.id===371)){
 const ctx=await b.newContext({offline:true,viewport:{width:1280,height:800}}),page=await ctx.newPage();page.on('pageerror',e=>errors.push(e.message));page.on('request',r=>{if(/^https?:/.test(r.url()))net.push(r.url())});
 await page.goto(pathToFileURL(file).href+'?test&seed='+seed);await page.click('#start');const visited=new Set();let count=0,initial;
 for(;count<1000;count++){
  const r=await page.evaluate(id=>{const g=window.__test.game,p=g.player;const room=g.rooms.find(r=>r.kind==='treasure'&&r.pickups.some(x=>x.kind==='item'&&x.id===id));const pickup=room?.pickups.find(x=>x.kind==='item'&&x.id===id);const held=g.items[id]>0||g.activeSlot?.id===id;
  const info={seed:g.seed,held,mode:g.mode,room:g.room.id,treasure:room?.id,health:p.hp,pos:[p.x,p.y],time:g.time,kills:g.kills,expedition:g.autonomy.enabled};
  if(held||g.mode!=='playing'||!pickup)return info;
  const clear=t=>{const steps=Math.ceil(Math.hypot(t.x-p.x,t.y-p.y)/6);for(let j=1;j<=steps;j++)if(!g.canStand(p.x+(t.x-p.x)*j/steps,p.y+(t.y-p.y)*j/steps,p.r+1))return false;return true;};
  let target=pickup;if(!clear(target)){const world=g.world,field=world.navigation(p);let cell=world.cell(pickup.x,pickup.y);const path=[];
   while(cell>=0&&field.grid[cell]>0&&path.length<field.grid.length){path.push(world.center(cell));const n=world.neighbors(cell).find(n=>field.grid[n]===field.grid[cell]-1);if(n===undefined)break;cell=n;}target=path.find(clear);if(!target)return {...info,noRoute:true};}
  return {...info,dx:target.x-p.x,dy:target.y-p.y};},id);
  if(!initial){initial=r;assert.equal(r.seed,seed);assert.ok(!r.held&&r.treasure!=null&&!r.expedition);}
  visited.add(r.room);if(r.held){assert.equal(r.room,initial.treasure);let bombs=null;if(id===65){await page.keyboard.press('q');await page.evaluate(()=>window.advanceTime(1050));bombs=await page.evaluate(()=>window.__test.game.rewardBombs.filter(b=>b.towerOwned).length);assert.equal(bombs,6);}rows.push({id,seed,controls:count,visited:[...visited],treasure:initial.treasure,endTime:r.time,hp:r.health,kills:r.kills,bombs});await page.screenshot({path:path.join(dir,'route-'+id+'.png')});break;}
  assert.ok(r.mode==='playing'&&Number.isFinite(r.dx)&&!r.noRoute,JSON.stringify(r));const sx=Math.abs(r.dx),sy=Math.abs(r.dy),keys=[];
  if(sx>=sy*.42)keys.push(r.dx>0?'d':'a');if(sy>=sx*.42)keys.push(r.dy>0?'s':'w');
  for(const k of keys)await page.keyboard.down(k);await page.evaluate(ms=>window.advanceTime(ms),Math.max(35,Math.min(115,Math.hypot(r.dx,r.dy)*3.1)));for(const k of keys)await page.keyboard.up(k);
 }assert.ok(count<1000,'route timed out: '+id);await ctx.close();
 }
 assert.deepEqual(net,[]);assert.deepEqual(errors,[]);fs.writeFileSync(path.join(dir,'treasure-routes.json'),JSON.stringify({htmlSha256:createHash('sha256').update(buf).digest('hex'),rows,errors,net,boundary:'seeded ordinary floor, map read by route driver, WASD and contact, manual clock; no injected items or spawn changes; not natural completion'},null,2));console.log(rows);
}finally{await b.close();fs.unlinkSync(file);fs.rmdirSync(tmp);}

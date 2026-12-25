// Original grant requests are fixtures; not a claim that collectible 123 is playable.
import fs from 'node:fs';import {gunzipSync} from 'node:zlib';import crypto from 'node:crypto';import assert from 'node:assert/strict';import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const fname=name=>fileURLToPath(new URL(name,import.meta.url));const read=n=>JSON.parse(gunzipSync(fs.readFileSync(fname(n+'.json.gz'))));const bundle=new URL('../../SKYFALL-DESCENT.html',import.meta.url);
const actorRows=read('bodies').rows,wins=read('witnesses').rows;const rows=[],errors=[],network=[];
const br=await chromium.launch();try{
 const ctx=await br.newContext({offline:true,viewport:{width:1280,height:800}});const p=await ctx.newPage();p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text())});p.on('request',r=>{if(/^https?:/.test(r.url()))network.push(r.url())});
 await p.goto(bundle.href+'?test&seed=8');await p.waitForFunction(()=>window.__test);await p.click('#start');const admitted=await p.locator('#trial-item option').evaluateAll(opt=>opt.map(o=>o.value));assert(!admitted.includes('123'));
 const variants=(row,n)=>row.samples.find(([p,t])=>p===0&&t===n)[2].flatMap(([v,k])=>Array(k).fill(v)).sort((a,b)=>a-b);
 const snap=()=>p.evaluate(()=>{const g=window.__test.game;return {room:g.roomId,inventory:g.items,history:g.collectibleHistory.map(x=>x.id),effects:g.temporaryEffects.filter(e=>e.kind===4).map(e=>[e.id,e.count]),bodies:g.familiars.map(f=>[f.item,f.variant]),active:g.activeSlot?.id,card:g.pocketCard?.id,errors:window.__frameErrors}});
 for(const row of actorRows.filter(r=>admitted.includes(String(r.id)))){
  const id=row.id,won=wins.find(r=>r.id===id);assert.deepEqual(won.requests,[[id,1,1]]);
  await p.evaluate(()=>{window.advanceTime(0);window.__test.start(8);const g=window.__test.game;g.setSpawning({rate:0,cap:0});const shop=g.rooms.find(r=>r.kind==='shop');g.player.x=shop.cx;g.player.y=shop.cy;g.updateRoom();for(const [kind,id] of [['item',357],['card',1]])g.room.pickups.push({kind,id,value:id,x:g.player.x+14,y:g.player.y,age:1});});
  await p.keyboard.down('d');await p.evaluate(()=>window.advanceTime(120));await p.keyboard.up('d');let s=await snap();assert.equal(s.active,357);assert.equal(s.card,1);
  await p.evaluate(req=>{const g=window.__test.game;const [id,,count]=req;g.temporaryEffects.push({id,kind:4,count,timeout:0,varData:0,persistent:false});g.syncFamiliarQuantity(id);window.advanceTime(100);},won.requests[0]);
  const a=await snap(),vv=s=>s.bodies.filter(b=>b[0]===id).map(b=>b[1]).sort((a,b)=>a-b);assert.deepEqual(vv(a),variants(row,1));
  await p.keyboard.press('q');await p.evaluate(()=>window.advanceTime(100));const b=await snap();assert.deepEqual(b.effects,id===113?[[113,2]]:[[id,1],[113,1]]);assert.deepEqual(vv(b),variants(row,id===113?2:1));assert.deepEqual(b.inventory,{});assert.deepEqual(b.history,[]);
  if([57,73,113].includes(id)){await p.evaluate(()=>window.advanceTime(420));await p.screenshot({path:fname('grant-'+id+'.png')});}
  await p.keyboard.press('c');await p.evaluate(()=>window.advanceTime(180));const c=await snap();assert.notEqual(c.room,b.room);assert.deepEqual(c.effects,[]);assert.deepEqual(c.bodies,[]);assert.equal(c.errors,0);
  rows.push({id,originalSeed:won.seed,beforeBox:a,afterBox:b,afterRoom:c});
 }
 assert.equal(rows.length,26);assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 fs.writeFileSync(fname('browser.json'),JSON.stringify({version:await p.evaluate(()=>JSON.parse(window.render_game_to_text()).version),scope:'Existing game consumers, manual grant request prepared from original result, D/Q/C real; current demo correctly shows no Manual item. No floor replay producer in this build.',artifactSha256:crypto.createHash('sha256').update(fs.readFileSync(bundle)).digest('hex'),offline:true,manualTime:true,rows,errors,network},null,2));console.log('26 prepared native grants; actual D/Q/C, no errors/network');
}finally{await br.close();}

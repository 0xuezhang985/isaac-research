import fs from 'node:fs';
import os from 'node:os';
import path from 'node:path';
import {fileURLToPath,pathToFileURL} from 'node:url';
import {gunzipSync} from 'node:zlib';
import {CARD_ACTIONS} from '../../pocket-cards.js';
import {createHash} from 'node:crypto';
import assert from 'node:assert/strict';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const fixture=JSON.parse(gunzipSync(fs.readFileSync(new URL('numeric.json.gz',import.meta.url))));
const out=process.argv[2];if(!out)throw Error('Pass a NEW output directory');fs.mkdirSync(out);
const temp=fs.mkdtempSync(path.join(os.tmpdir(),'skyfall-rune-')),file=path.join(temp,'SKYFALL-DESCENT.html');
fs.copyFileSync(new URL('../../SKYFALL-DESCENT.html',import.meta.url),file);
const sha=createHash('sha256').update(fs.readFileSync(file)).digest('hex'),href=pathToFileURL(file).href;
const browser=await chromium.launch(),errors=[],other=[],rows=[];
try{
 const ctx=await browser.newContext({viewport:{width:1220,height:800},offline:true}),p=await ctx.newPage();
 p.on('request',r=>{if(/^(https?|file):/.test(r.url())&&r.url().split('?')[0]!==href)other.push(r.url())});
 p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text())});
 await p.goto(href+'?test');await p.waitForFunction(()=>window.__test);await p.click('#start');
 for(const [q,prof,z] of fixture.allRunes){
  const id=z.spawn[0][2];
  const start=await p.evaluate((id)=>{
   window.advanceTime(0);window.__test.start(55);const g=window.__test.game;g.setSpawning({rate:0,cap:60});
   // Prepare the WORLD side only: drop the exact native result, not the item in the player's slot.
   const room=id===32?g.rooms.find(r=>r.rocks.length>0&&r.kind==='combat'):g.rooms.find(r=>r.kind==='treasure');let spot;
   for(let y=room.y+74;y<room.y+room.height-74&&!spot;y+=13)for(let x=room.x+84;x<room.x+room.width-100;x+=13){
    if(![0,8,16,24,32,40,48,56,64].every(dx=>g.world.canStand(x+dx,y,15)))continue;
    if(room.pickups.some(v=>Math.hypot(v.x-x-42,v.y-y)<90)||room.chests.some(v=>Math.hypot(v.x-x-42,v.y-y)<90))continue;spot={x,y};break;
   }
   if(!spot)throw Error('No walkable approach');
   Object.assign(g.player,spot,{vx:0,vy:0});g.updateRoom();if(g.room!==room)throw Error('Wrong room');
   room.pickups.push({kind:'card',id,value:1,x:spot.x+42,y:spot.y,age:1,testNativeCard:true});
   if(!room.rocks.length&&id===32)throw Error('No real obstacle in room');
   return {rocks:room.rocks.length,pedestals:room.pickups.filter(x=>x.kind==='item').map(x=>x.id),shield:g.temporaryEffects.find(e=>e.id===58)?.timeout||0,pocket:g.pocketCard?.id??null};
  },id);assert.equal(start.pocket,null);
  await p.keyboard.down('d');await p.evaluate(()=>window.advanceTime(450));await p.keyboard.up('d');
  const contact=await p.evaluate(()=>{const g=window.__test.game;return {pocket:g.pocketCard?.id??null,ground:g.room.pickups.some(q=>q.testNativeCard&&!q.gone)}});
  if(CARD_ACTIONS[id]){
   const kind=CARD_ACTIONS[id].kind;assert.ok(['rocks','reroll','shield'].includes(kind),'Add an effect witness before admitting rune kind: '+kind);
   assert.equal(contact.pocket,id);assert.equal(contact.ground,false);
   if(id===39)await p.screenshot({path:path.join(out,'rune-in-pocket.png')});
   await p.click('#pocket-use');await p.evaluate(()=>window.advanceTime(75));
   const end=await p.evaluate(()=>{const g=window.__test.game;return {pocket:g.pocketCard?.id??null,rocks:g.room.rocks.length,pedestals:g.room.pickups.filter(x=>x.kind==='item').map(x=>x.id),shield:g.temporaryEffects.find(e=>e.id===58)?.timeout||0};});
   assert.equal(end.pocket,null);if(kind==='rocks')assert.ok(start.rocks>0&&end.rocks===0);if(kind==='reroll')assert.ok(start.pedestals.length>0&&end.pedestals.some((n,i)=>n!==start.pedestals[i]));if(kind==='shield')assert.ok(start.shield===0&&end.shield>0);
   rows.push({id,sourceBodySeed:q[2],profile:prof,contact,start,end});
  }else {
   assert.deepEqual(contact,{pocket:null,ground:true},'unsupported must remain on ground: '+id);rows.push({id,sourceBodySeed:q[2],profile:prof,contact});
   if(id===55)await p.screenshot({path:path.join(out,'shard-not-collectible.png')});
  }
 }
 assert.deepEqual(other,[]);assert.deepEqual(errors,[]);assert.deepEqual(fs.readdirSync(temp),['SKYFALL-DESCENT.html']);
 const report={sha256:sha,isolated:true,source:'Exact native identity placed in a prepared room; normal keyboard contact and HUD use. No released Rune Bag, natural timing, or original-effect parity claim.',rows,errors,other};
 fs.writeFileSync(path.join(out,'report.json'),JSON.stringify(report,null,2)+'\n',{flag:'wx'});console.log(rows.length,rows.filter(r=>r.end).length,sha);
}finally{await browser.close();fs.unlinkSync(file);fs.rmdirSync(temp);}

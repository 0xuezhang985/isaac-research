import fs from 'node:fs';import path from 'node:path';import os from 'node:os';import {fileURLToPath,pathToFileURL} from 'node:url';import assert from 'node:assert/strict';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import {nativeBookOfSin} from '../../native-book-of-sin.js';import {nativePocketUseSeed} from '../../native-player-rng-stream.js';
const dir=fileURLToPath(new URL('./',import.meta.url)),out=process.argv[2]??dir,copy=fs.mkdtempSync(path.join(os.tmpdir(),'skyfall-book-')),html=path.join(copy,'standalone.html');
fs.copyFileSync(process.env.ISAAC_BATCH_HTML||path.join(dir,'../../SKYFALL-DESCENT.html'),html);
const seeds=new Map();for(let seed=1;seeds.size<8&&seed<30000;seed++){const r=nativeBookOfSin(nativePocketUseSeed(seed,'collectible',97),()=>false);const label=r.variant===90?'battery'+r.subtype:String(r.variant);if(!seeds.has(label))seeds.set(label,{seed,r});}assert.equal(seeds.size,8);
const browser=await chromium.launch(),errors=[],external=[],rows=[];try{
 const c=await browser.newContext({offline:true,viewport:{width:1280,height:800}}),p=await c.newPage();p.on('pageerror',e=>errors.push(e.message));p.on('request',r=>{if(/^https?:/.test(r.url()))external.push(r.url());});await p.goto(pathToFileURL(html).href+'?test');await p.waitForFunction(()=>!!window.__test);
 for(const [label,{seed,r}] of seeds){await p.evaluate(seed=>{window.__test.start(seed);const g=window.__test.game;g.setAutonomy(false);g.setSpawning({rate:0,cap:0});g.addItem(97);window.__batterySounds=[];const event=g.event.bind(g);g.event=(...a)=>{if(a[0]==='nativePickupSound')window.__batterySounds.push(a[3]?.request?.id);return event(...a);};},seed);
  await p.keyboard.press('q');const read=()=>p.evaluate(child=>{const g=window.__test.game,all=g.rooms.flatMap(v=>v.pickups),d=all.find(v=>v.spawnSeed===child);return {slot:{...g.activeSlot},pos:[g.player.x,g.player.y],drop:d?{x:d.x,y:d.y,kind:d.kind,sub:d.walletSubtype,id:d.id,color:d.color,collect:d.walletCollect?.anim.animation}:null,sounds:[...window.__batterySounds],fault:window.__lastFrameError??null};},r.seed);
  const before=await read();assert.ok(before.drop,label);assert.equal(before.slot.id,97);assert.ok(before.slot.remaining>0);assert.equal(before.fault,null);
  let after=null;if(label.startsWith('battery')){
   await p.screenshot({path:path.join(out,label+'-ground.png')});
   for(let i=0;i<140;i++){let s=await read();if(s.sounds.length)break;const dx=before.drop.x-s.pos[0],dy=before.drop.y-s.pos[1];const key=Math.abs(dx)>Math.abs(dy)?dx<0?'a':'d':dy<0?'w':'s';await p.keyboard.down(key);await p.evaluate(()=>window.advanceTime(50));await p.keyboard.up(key);}
   after=await read();assert.equal(after.slot.remaining,0,label);assert.equal(after.drop?.collect,'Collect');assert.ok(after.sounds.includes(label==='battery3'?170:218));
   await p.screenshot({path:path.join(out,label+'.png')});await p.evaluate(()=>window.advanceTime(1100));assert.equal((await read()).drop,null);
   await p.keyboard.press('q');const once=await read();if(label==='battery3'){assert.ok(after.slot.reserveSeconds>0);assert.equal(once.slot.remaining,0);await p.keyboard.press('q');assert.ok((await read()).slot.remaining>0);}else assert.ok(once.slot.remaining>0);
  }
  rows.push({label,seed,request:r,before,after});
 }
 assert.deepEqual(errors,[]);assert.deepEqual(external,[]);fs.writeFileSync(path.join(out,'browser.json'),JSON.stringify({offline:true,singleHtml:true,input:'Q and WASD; prepared held Book, no forced drop',rows,errors,external},null,2));console.log(rows.map(r=>[r.label,r.seed]));
}finally{await browser.close();fs.unlinkSync(html);fs.rmdirSync(copy);}

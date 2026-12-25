// Downstream reachability in the shipping game, not an injected Sack of Sacks or synthetic bone item.
import fs from 'node:fs';import path from 'node:path';import os from 'node:os';import assert from 'node:assert/strict';import {createHash} from 'node:crypto';
import {fileURLToPath,pathToFileURL} from 'node:url';import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import {nativeBookOfSin} from '../../native-book-of-sin.js';import {nativePocketUseSeed,nativeInitRngStep} from '../../native-player-rng-stream.js';import {eligiblePocketRows,nativeCardPick} from '../../native-pocket-pools.js';import {nativeBookCardRows} from '../../native-resource-config.js';
const dir=fileURLToPath(new URL('./',import.meta.url)),out=process.argv[2]??dir,html=process.env.ISAAC_BATCH_HTML||path.join(dir,'../../SKYFALL-DESCENT.html'),temp=fs.mkdtempSync(path.join(os.tmpdir(),'sack-child-gate-')),single=path.join(temp,'game.html');fs.copyFileSync(html,single);
const gold=()=>false,eligible=eligiblePocketRows(nativeBookCardRows,{role:0,greedMode:0,unlocked:gold}),wanted=new Set([11,15,17,26]),found=new Map();
for(let seed=1;seed<100000&&found.size<wanted.size;seed++){
 const r=nativeBookOfSin(nativePocketUseSeed(seed,'collectible',97),gold);if(r.variant!==300)continue;
 const id=nativeCardPick(nativeInitRngStep(r.seed,[5,9,7]),eligible,{role:0,special:25,rune:10,suit:10,objects:true});if(wanted.has(id)&&!found.has(id))found.set(id,{id,seed,child:r.seed});
}
assert.equal(found.size,4);const browser=await chromium.launch();try{
 const c=await browser.newContext({offline:true,viewport:{width:1280,height:800}}),page=await c.newPage(),errors=[],net=[],runs=[];page.on('pageerror',e=>errors.push(e.message));page.on('request',r=>{if(/^https?:/.test(r.url()))net.push(r.url());});await page.goto(pathToFileURL(single).href+'?test');await page.waitForFunction(()=>!!window.__test);
 for(const r of found.values()){
  await page.evaluate(seed=>{window.__test.start(seed);const g=window.__test.game;g.setAutonomy(false);g.setSpawning({rate:0,cap:0});g.addItem(97);g.setHealth({...g.health,red:2});},r.seed);
  await page.keyboard.press('q');
  const read=()=>page.evaluate(seed=>{const g=window.__test.game,p=g.room.pickups.find(p=>p.spawnSeed===seed);return {ground:p?.id??null,pos:p?[p.x,p.y]:null,player:[g.player.x,g.player.y],held:g.pocketCard?.id??null,hp:g.player.hp,frameError:window.__lastFrameError??null};},r.child);
  const before=await read();assert.equal(before.ground,r.id);
  let near=false;for(let i=0;i<160;i++){const s=await read();if(s.held===r.id){near=true;break;}const dx=before.pos[0]-s.player[0],dy=before.pos[1]-s.player[1];if(Math.hypot(dx,dy)<10){near=true;break;}const k=Math.abs(dx)>Math.abs(dy)?dx>0?'d':'a':dy>0?'s':'w';await page.keyboard.down(k);await page.evaluate(()=>window.advanceTime(45));await page.keyboard.up(k);}
  assert(near);await page.evaluate(()=>window.advanceTime(150));const touched=await read(),admitted=r.id===26;
  assert.equal(touched.held,admitted?r.id:null);assert.equal(touched.ground,admitted?null:r.id);assert.equal(touched.hp,2);
  if(r.id===11||admitted)await page.screenshot({path:path.join(out,'card-'+r.id+'.png')});
  await page.keyboard.press('c');const used=await read();assert.equal(used.held,null);assert.equal(used.hp,admitted?4:2);assert.equal(used.ground,admitted?null:r.id);assert.equal(used.frameError,null);runs.push({...r,admitted,before,touched,used});
 }
 assert.deepEqual(errors,[]);assert.deepEqual(net,[]);fs.writeFileSync(path.join(out,'browser.json'),JSON.stringify({standalone:true,offline:true,sha256:createHash('sha256').update(fs.readFileSync(single)).digest('hex'),source:'held Book of Sin; real Q, WASD, C; NOT a live #500 check',runs,errors,net},null,2));console.log(runs.map(x=>[x.id,x.seed,x.admitted]));
}finally{await browser.close();fs.unlinkSync(single);fs.rmdirSync(temp);}

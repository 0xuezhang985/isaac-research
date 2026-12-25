import fs from 'node:fs';
import {createHash} from 'node:crypto';
import path from 'node:path';
import os from 'node:os';
import {pathToFileURL} from 'node:url';
import {fileURLToPath} from 'node:url';
import assert from 'node:assert/strict';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import {Game} from '../../game.js';
import {nativeFamiliarReward} from '../../native-familiar-rewards.js';
import {replay} from '../../scripts/replay-reward-family.mjs';
const evidence=process.argv[2]??fileURLToPath(new URL('./',import.meta.url));fs.mkdirSync(evidence,{recursive:true});
const out=p=>path.join(evidence,p),root=new URL('../../',import.meta.url),data=JSON.parse(fs.readFileSync(new URL('assets/data.json',root))),family=replay(),ids=family.inGame,starts=new Map();
for(let seed=1;starts.size<ids.length&&seed<=5000;seed++)for(const room of new Game(data,seed).rooms.filter(r=>r.kind==='treasure'))for(const p of room.pickups)if(ids.includes(p.id)&&!starts.has(p.id))starts.set(p.id,seed);
assert.equal(starts.size,ids.length,'a pool row alone is insufficient');
const local=process.argv.includes('--local'),artifact=new URL('SKYFALL-DESCENT.html',root),br=await chromium.launch();const errors=[],network=[],otherFiles=[],rows=[];const iso=local?null:fs.mkdtempSync(path.join(os.tmpdir(),'skyfall-solo-'));
const isolated=iso?pathToFileURL(path.join(iso,'SKYFALL-DESCENT.html')):null;if(iso)fs.copyFileSync(artifact,isolated);
try{
 const ctx=await br.newContext({offline:!local,viewport:{width:1200,height:800}}),p=await ctx.newPage();p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text())});p.on('request',r=>{if(!local&&r.url().startsWith('file:')&&r.url().split('?')[0]!==isolated.href)otherFiles.push(r.url());if(/^https?:/.test(r.url())&&(!local||new URL(r.url()).origin!=='http://127.0.0.1:8162'))network.push(r.url())});
 await p.goto(local?'http://127.0.0.1:8162/?test':isolated.href+'?test');await p.waitForFunction(()=>window.__test);await p.click('#start');
 const step=ms=>p.evaluate(ms=>window.advanceTime(ms),ms);
 for(const id of ids){
  const row=family.rows.find(r=>r.id===id),seed=starts.get(id);
  await p.evaluate(({id,seed})=>{window.advanceTime(0);window.__test.start(seed);const g=window.__test.game;g.setSpawning({rate:0,cap:60});const ped=g.rooms.find(r=>r.kind==='treasure').pickups.find(i=>i.id===id);g.player.x=ped.x-42;g.player.y=ped.y;g.updateRoom();},{id,seed});
  await p.keyboard.down('d');await step(550);await p.keyboard.up('d');assert.equal(await p.evaluate(id=>window.__test.game.items[id],id),1);
  let drop,model,bodySeed;
  const trace=[];
  for(let i=0;i<32&&!drop;i++){
   await p.evaluate(i=>{const g=window.__test.game;if(i&&i%3===0){g.floor++;g.newFloor();}
    const r=g.rooms.filter(r=>r.kind==='combat')[i%3];let spot;
    for(let y=r.y+70;y<r.y+r.height-65&&!spot;y+=24)for(let x=r.x+76;x<r.x+r.width-120;x+=24){
     if([0,8,16,24,32,40,48,56].every(off=>g.world.canStand(x+off,y,14))&&g.world.lineClear({x,y:y-10},{x:x+56,y:y-10})){spot={x,y};break;}}
    if(!spot)throw Error('no clear firing lane');g.player.x=spot.x;g.player.y=spot.y;g.updateRoom();g.player.invuln=20;for(const c of r.chests)if(!c.opened){c.opened=true;c.age=0;}const target=g.spawn('gaper',{x:spot.x+52,y:spot.y},r);target.hp=1;g.player.hp=Math.min(g.player.hp,2);},i);
   let cleared=false;for(let k=0;k<18&&!cleared;k++){await step(300);cleared=await p.evaluate(()=>!!window.__test.game.room.rewardClear);}assert.ok(cleared,JSON.stringify({id,i,state:await p.evaluate(()=>{const g=window.__test.game;return [window.__runtimeFault,g.seed,g.mode,g.room.id,g.room.rewardEncounter,g.room.rewardDefeat,g.alive.map(e=>[e.kind,e.hp,e.x,e.y]),g.player.x,g.player.y];})}));
   const s=await p.evaluate(id=>{const g=window.__test.game,f=g.familiars.find(f=>f.item===id),d=g.rooms.flatMap(r=>r.pickups).find(p=>p.rewardSource?.item===id&&!p.gone);return {seed:g.seed,body:f.id,count:f.rewardState.count,drop:d?.rewardSource??null,hp:g.player.hp,soul:g.player.soul,coins:g.coins,bombs:g.bombs,keys:g.keys||0,gold:!!g.goldenKey,eternal:g.player.eternal||0,subtype:d?.walletSubtype};},id);
   bodySeed??=((s.seed^Math.imul(s.body+1,0x9e3779b1))>>>0)||1;
   model=nativeFamiliarReward({variant:row.variant,count:i,seed:bodySeed,shifts:[1,11,16]},{valid:true,bff:false,playerType:0,trinket22:false});bodySeed=model.seed;
   assert.equal(s.count,model.count);assert.equal(!!s.drop,!!model.spawn);
   if(model.spawn){assert.deepEqual([s.drop.variant,s.drop.subtype,s.drop.seed],[model.spawn.variant,model.spawn.subtype,model.spawn.seed]);drop=s;}trace.push(s.count);
  }
  assert.ok(drop);await p.screenshot({path:out('reward-'+id+'.png')});
  const key=await p.evaluate(id=>{const g=window.__test.game,d=g.rooms.flatMap(r=>r.pickups).find(p=>p.rewardSource?.item===id&&!p.gone);const span=d.kind==='coin'?72:36;
   if(d.kind==='coin')for(const r of g.rooms)r.pickups=r.pickups.filter(other=>other===d||other.kind!=='coin');
   for(const [dx,dy,key] of [[-1,0,'d'],[0,1,'w'],[1,0,'a'],[0,-1,'s']]){if(!Array.from({length:span/6+1},(_,i)=>i*6).every(k=>g.canStand(d.x+dx*k,d.y+dy*k,g.player.r)))continue;g.player.x=d.x+span*dx;g.player.y=d.y+span*dy;g.player.vx=g.player.vy=0;g.updateRoom();return key;}throw Error('no accessible approach');},id);
  await step(700);if(drop.drop.variant===20){const before=await p.evaluate(id=>{const g=window.__test.game,d=g.rooms.flatMap(r=>r.pickups).find(p=>p.rewardSource?.item===id&&!p.gone);return {coins:g.coins,uncollected:!!d&&!d.walletCollect};},id);assert.ok(before.uncollected);drop.coins=before.coins;}await p.keyboard.down(key);await step(drop.drop.variant===20?720:440);await p.keyboard.up(key);await step(600);
  const after=await p.evaluate(()=>{const g=window.__test.game;return [g.player.hp,g.player.soul,g.coins,g.bombs,g.goldenBomb,g.keys||0,!!g.goldenKey,g.player.eternal||0]});
  const bomb=drop.drop.variant===40;if(bomb&&drop.subtype===4)assert.equal(after[4],true);
  const delta=drop.drop.variant===30?[after[5]-drop.keys,Number(after[6])-Number(drop.gold)]:drop.drop.variant===10&&drop.drop.subtype===4?[after[7]-drop.eternal]:bomb?[after[3]-drop.bombs]:drop.drop.variant===20?[after[2]-drop.coins]:[after[0]-drop.hp,after[1]-drop.soul],req=drop.drop.variant+'.'+drop.drop.subtype;
  assert.deepEqual(delta,bomb?[drop.subtype===4?0:drop.subtype]:drop.drop.variant===20?[[0,1,5,10,2,1,5,1][drop.subtype]]:row.production.find(s=>s.request===req).delta);rows.push({id,seed,clears:trace.length,drop:drop.drop,delta});await p.screenshot({path:out('collected-'+id+'.png')});
 }
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);assert.deepEqual(otherFiles,[]);if(iso)assert.deepEqual(fs.readdirSync(iso),['SKYFALL-DESCENT.html']);const sha256=createHash('sha256').update(fs.readFileSync(artifact)).digest('hex');
 fs.writeFileSync(out(local?'localhost.json':'offline.json'),JSON.stringify({version:family.version,sha256,prepared:'Real treasure pedestal, WASD, auto-fire and contact; prepared positions, open encounter chests, isolated target coins, 1HP enemies, floor advances and simulated time. Not natural completion.',rows,errors,network,otherFiles,isolatedSingleFile:!!iso},null,2)+'\n');console.log(rows);
}finally{await br.close();if(iso){fs.unlinkSync(isolated);fs.rmdirSync(iso);}}

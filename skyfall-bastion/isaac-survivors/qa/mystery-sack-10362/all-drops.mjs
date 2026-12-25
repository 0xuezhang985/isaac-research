// Prepared combat and original per-body seeds. No direct inventory/reward/collect or grant calls.
import fs from 'node:fs';import os from 'node:os';import path from 'node:path';import {pathToFileURL,fileURLToPath} from 'node:url';import {gunzipSync} from 'node:zlib';import {createHash} from 'node:crypto';import assert from 'node:assert/strict';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const at=n=>new URL(n,import.meta.url),data=JSON.parse(gunzipSync(fs.readFileSync(at('sources.json.gz')))),choices=new Map();for(const [q,o] of data){const e=o[2].find(v=>v[0]==='spawn');choices.set(e[2]+'.'+e[3],{q,e});}
const output=process.argv[2]?path.resolve(process.argv[2]):fileURLToPath(at('.'));
if(process.argv[2])fs.mkdirSync(output,{recursive:false});
const dir=fs.mkdtempSync(path.join(os.tmpdir(),'sack-play-')),file=path.join(dir,'SKYFALL-DESCENT.html');fs.copyFileSync(at('../../SKYFALL-DESCENT.html'),file);const href=pathToFileURL(file).href,b=await chromium.launch(),rows=[],errors=[],other=[];
try{const ctx=await b.newContext({viewport:{width:1200,height:800},offline:true}),p=await ctx.newPage();p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text())});p.on('request',r=>{if(/^(file|https?):/.test(r.url())&&r.url().split('?')[0]!==href)other.push(r.url())});await p.goto(href+'?test');await p.waitForFunction(()=>window.__test);await p.click('#start');const step=ms=>p.evaluate(ms=>window.advanceTime(ms),ms);
 for(const [k,{q,e}] of choices){
  await p.evaluate(()=>{window.advanceTime(0);window.__test.start(55);const g=window.__test.game;g.setSpawning({rate:0,cap:60});const ped=g.rooms.find(r=>r.kind==='treasure').pickups.find(x=>x.id===271);g.player.x=ped.x-42;g.player.y=ped.y;g.updateRoom();});
  await p.keyboard.down('d');await step(550);await p.keyboard.up('d');
  await p.evaluate(q=>{const g=window.__test.game;const f=g.familiars.find(f=>f.item===271);if(!f)throw Error('not physically acquired');
   const r=g.rooms.find(r=>r.kind==='combat');let spot;for(let y=r.y+70;y<r.y+r.height-70&&!spot;y+=24)for(let x=r.x+122;x<r.x+r.width-122;x+=22)if([-60,-36,0,12,24,36,48,60].every(n=>g.world.canStand(x+n,y,15))&&g.world.lineClear({x,y:y-10},{x:x+55,y:y-10})){spot={x,y};break;}
   Object.assign(g.player,spot,{hp:1,soul:0,vx:0,vy:0,invuln:20});g.updateRoom();g.keys=0;g.bombs=0;g.coins=0;g.player.eternal=0;
   for(const room of g.rooms){room.pickups=room.pickups.filter(p=>p.kind==='item');for(const c of room.chests){c.opened=true;c.age=0;}}
   f.x=spot.x-56;f.y=spot.y;f.rewardState={variant:q[0],count:q[1],seed:q[2],shifts:q[8]};const mob=g.spawn('gaper',{x:spot.x+52,y:spot.y},r);mob.hp=1;
  },q);
  for(let i=0;i<100;i++){await step(34);if(await p.evaluate(()=>window.__test.game.room.rewardClear))break;}
  const start=await p.evaluate(()=>{const g=window.__test.game,p=g.rooms.flatMap(r=>r.pickups).find(v=>v.rewardSource?.item===271);if(!p||p.gone||p.walletCollect||p.nativeHeart?.collected)throw Error('source not on ground');const other=[];for(const r of g.rooms){for(const v of r.pickups)if(v!==p&&!v.gone)other.push(v.kind);r.pickups=r.pickups.filter(v=>v===p);}return [p.rewardSource,g.player.hp,g.player.soul,g.player.blackMask,g.coins,g.keys,g.goldenKey,g.bombs,g.player.eternal,other]});assert.deepEqual([start[0].variant,start[0].subtype,start[0].seed],e.slice(2));
  const key=await p.evaluate(()=>{const g=window.__test.game,p=g.rooms.flatMap(r=>r.pickups).find(v=>v.rewardSource?.item===271),span=p.kind==='coin'?80:42;
   for(const [dx,dy,key] of [[-1,0,'d'],[1,0,'a'],[0,1,'w'],[0,-1,'s']]){if(!Array.from({length:span/2+1},(_,i)=>2*i).every(n=>g.canStand(p.x+dx*n,p.y+dy*n,g.player.r)))continue;
    g.player.x=p.x+span*dx;g.player.y=p.y+span*dy;g.player.vx=g.player.vy=0;g.updateRoom();return key;}throw Error('unreachable');});
  await step(700);if(['30.2','10.4','10.5'].includes(k))await p.screenshot({path:path.join(output,'ground-'+k+'.png')});
  await p.keyboard.down(key);await step(800);await p.keyboard.up(key);await step(600);
  const result=await p.evaluate(()=>{const g=window.__test.game;return [g.rooms.flatMap(r=>r.pickups).filter(v=>v.rewardSource?.item===271).length,g.player.hp,g.player.soul,g.player.blackMask,g.coins,g.keys,!!g.goldenKey,g.bombs,g.player.eternal||0]});
  const [v,s]=e.slice(2);const expected=[0,...start.slice(1,9)];if(v===10){if([1,2,5].includes(s))expected[1]+={1:2,2:1,5:4}[s];else if(s===4)expected[8]=1;else{expected[2]=2;if(s===6)expected[3]=1;}}else if(v===20)expected[4]+=[0,1,5,10,2][s];else if(v===30){expected[5]=[0,1,0,2][s];expected[6]=s===2;}else expected[7]=s;
  assert.deepEqual(result,expected,k);rows.push({key:k,seed:e[4],bodySeed:q[2],before:start.slice(1,9),otherPickups:start[9],end:result});if(['30.2','10.4','10.5'].includes(k))await p.screenshot({path:path.join(output,'collected-'+k+'.png')});
 }
 assert.equal(rows.length,15);assert.deepEqual(errors,[]);assert.deepEqual(other,[]);assert.deepEqual(fs.readdirSync(dir),['SKYFALL-DESCENT.html']);fs.writeFileSync(path.join(output,'browser-all-drops.json'),JSON.stringify({rows,errors,other,isolated:true,sha256:createHash('sha256').update(fs.readFileSync(file)).digest('hex'),prepared:'Actual treasure pedestal, key inputs and auto-fire; original body seed/count, positions, one enemy HP, health and clock prepared. No direct spawn of reward or item/collection call.'},null,2)+'\n');console.log(rows.map(r=>r.key));
}finally{await b.close();fs.unlinkSync(file);fs.rmdirSync(dir);}

import assert from 'node:assert/strict';import fs from 'node:fs';import crypto from 'node:crypto';import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';import {fileURLToPath} from 'node:url';
const out=n=>fileURLToPath(new URL(n,import.meta.url)),artifact=new URL('../../SKYFALL-DESCENT.html',import.meta.url),seeds=JSON.parse(fs.readFileSync(out('seeds.json'))),br=await chromium.launch(),errors=[],network=[],rows=[];
try{
 const ctx=await br.newContext({offline:true,viewport:{width:1200,height:800}}),p=await ctx.newPage();p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text())});p.on('request',r=>{if(/^https?:/.test(r.url()))network.push(r.url())});
 await p.goto(artifact.href+'?test');await p.waitForFunction(()=>window.__test);await p.click('#start');const tick=n=>p.evaluate(n=>window.advanceTime(n),n);
 for(const id of [96,98]){
  await p.evaluate(q=>{window.advanceTime(0);window.__test.start(q.seed);const g=window.__test.game;g.setSpawning({rate:0,cap:60});const r=g.rooms.find(r=>r.kind==='treasure'),drop=r.pickups.find(i=>i.id===q.id);if(!drop)throw Error('Missing real pedestal');g.player.x=drop.x-42;g.player.y=drop.y;g.updateRoom()},seeds[id]);
  await p.keyboard.down('d');await tick(550);await p.keyboard.up('d');await tick(450);
  assert.equal(await p.evaluate(id=>window.__test.game.items[id],id),1);
  const clears=id===96?2:7,trace=[];
  for(let i=0;i<clears;i++){
   await p.evaluate(i=>{const g=window.__test.game;if(i&&i%3===0){g.floor++;g.newFloor();}
   const r=g.rooms.filter(r=>r.kind==='combat')[i%3];g.player.x=r.cx;g.player.y=r.cy;g.updateRoom();g.player.invuln=20;
   const target=g.spawn('gaper',{x:r.cx+60,y:r.cy},r);target.hp=1;g.player.hp=Math.min(g.player.hp,2);},i);
   let cleared=false;for(let k=0;k<18&&!cleared;k++){await tick(300);cleared=await p.evaluate(()=>!!window.__test.game.room.rewardClear);}
   assert.ok(cleared,'automatic fire must settle an armed encounter '+id+'/'+i);
   const s=await p.evaluate(()=>{const g=window.__test.game,f=g.familiars[0],p=g.rooms.flatMap(r=>r.pickups).find(p=>p.rewardSource&&!p.gone);return {floor:g.floor,room:g.room.id,body:f.id,count:f.rewardState?.count,drop:p?.rewardSource,kind:p?.kind,hp:g.player.hp,soul:g.player.soul};});trace.push(s);assert.equal(s.count,i+1);if(i!==clears-1)assert.ok(!s.drop,'early drop');
  }
  const s=trace.at(-1);assert.equal(s.drop?.item,id);assert.equal(s.drop?.subtype,id===96?2:3);await p.screenshot({path:out('drop-'+id+'.png')});
  const key=await p.evaluate(()=>{const g=window.__test.game,p=g.rooms.flatMap(r=>r.pickups).find(p=>p.rewardSource&&!p.gone);for(const [dx,dy,k] of [[-1,0,'d'],[0,1,'w'],[1,0,'a'],[0,-1,'s']]){if(![0,6,12,18,24,30,36].every(d=>g.canStand(p.x+dx*d,p.y+dy*d,g.player.r)))continue;g.player.x=p.x+36*dx;g.player.y=p.y+36*dy;g.player.vx=g.player.vy=0;g.updateRoom();return k;}throw Error('No walkable approach to pickup');});await tick(700);await p.keyboard.down(key);await tick(440);await p.keyboard.up(key);await tick(600);
  const after=await p.evaluate(()=>{const g=window.__test.game;return {hp:g.player.hp,soul:g.player.soul,count:g.familiars[0].rewardState.count,kills:g.kills}});assert.equal(id===96?after.hp-s.hp:after.soul-s.soul,id===96?1:2);assert.equal(after.count,clears);await p.screenshot({path:out('collected-'+id+'.png')});const sound=await p.evaluate(()=>window.__test.audio.nativeHistory.filter(r=>r.id===219));if(id===96)assert.ok(sound.some(r=>r.played),'original sound must be played');rows.push({id,sound,seed:seeds[id].seed,trace,after});console.log(id,after);
 }
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);fs.writeFileSync(out('live-browser.json'),JSON.stringify({version:'1.03.56',offline:true,manualClock:true,prepared:'real first-floor treasure pedestal; prepared positions, single 1HP target per combat room, no random waves, floor advance after three clears; normal auto-fire and actual pickup collision',rows,errors,network,sha256:crypto.createHash('sha256').update(fs.readFileSync(artifact)).digest('hex')},null,2));
}finally{await br.close();}

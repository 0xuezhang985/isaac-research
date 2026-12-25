import fs from 'node:fs';import assert from 'node:assert/strict';import {fileURLToPath} from 'node:url';import {spawn} from 'node:child_process';import {once} from 'node:events';import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const out=s=>fileURLToPath(new URL(s,import.meta.url)),root='http://127.0.0.1:8162',health=async()=>{try{return await(await fetch(root+'/health',{signal:AbortSignal.timeout(600)})).json()}catch{return null}};
let srv,b;const result=[],errors=[];try{
 if(!await health()){srv=spawn(process.execPath,['server.mjs'],{windowsHide:true,stdio:'ignore'});for(let i=0;i<50&&!await health();i++)await new Promise(r=>setTimeout(r,100));}
 assert.equal((await health())?.version,'1.03.57');b=await chromium.launch();
 for(const offline of [false,true]){
  const ctx=await b.newContext({offline,viewport:{width:1200,height:800}}),p=await ctx.newPage(),req=[];p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text())});p.on('request',v=>{if(offline&&/^https?:/.test(v.url()))req.push(v.url())});
  await p.goto(offline?new URL('../../SKYFALL-DESCENT.html?test=1&seed=45678',import.meta.url).href:root+'/?test=1&seed=45678');await p.waitForFunction(()=>!!window.__test?.game);
  await p.evaluate(()=>window.advanceTime(0));await p.selectOption('#card-trial','9');await p.click('#card-trial-start');await p.waitForFunction(()=>Object.keys(window.__test.audio.buffers).length===Object.keys(window.__test.game.data.sounds).length);
  await p.evaluate(()=>{const g=window.__test.game;g.setSpawning({rate:0,cap:60});g.coins=99;g.bombs=98;});await p.click('#pocket-use');
  const kinds=await p.evaluate(()=>window.__test.game.room.pickups.map(p=>p.kind));assert.ok(['coin','bomb','key','red'].every(k=>kinds.includes(k)));
  const key=offline?'offline':'local',cases=[];
  for(const [kind,subtype,sound,amount,frames] of [['coin',1,234,1,14],['bomb',1,201,1,16],['coin',2,232,5,14],['coin',3,199,10,14],['coin',4,234,2,14],['bomb',2,201,2,13]]){
   const before=await p.evaluate(({kind,subtype})=>{const g=window.__test.game,r=g.room;g.player.x=r.cx;g.player.y=r.cy;g.room.chests=[];g.coins=subtype===1?99:96;g.bombs=subtype===1?98:96;
    let obj=subtype===1?r.pickups.find(q=>q.kind===kind&&!q.gone):null;if(subtype===1&&!obj)throw Error('actual Justice drop unavailable');
    if(!obj){obj={kind,walletSubtype:subtype};r.pickups.push(obj);}
    for(const q of r.pickups)if(q!==obj&&q.kind!== 'item'){q.x=r.cx+100;q.y=r.cy+60;}
    Object.assign(obj,{x:r.cx+28,y:r.cy,age:2,pickDelay:0});window.qaWallet=obj;return {x:g.player.x,amount:kind==='coin'?g.coins:g.bombs};
   },{kind,subtype});
   await p.keyboard.down('d');
   let present=null;for(let i=0;i<24;i++){await p.evaluate(()=>window.advanceTime(1000/60));present=await p.evaluate(()=>window.qaWallet.walletCollect?.anim.frame??null);if(present!==null)break;}
   await p.keyboard.up('d');assert.equal(present,0);
   const snapshot=()=>p.evaluate(kind=>{const g=window.__test.game,o=window.qaWallet;return {amount:kind==='coin'?g.coins:g.bombs,x:g.player.x,present:g.room.pickups.includes(o),frame:o.walletCollect.anim.frame,anim:o.walletCollect.anim.animation,sound:window.__test.audio.nativeHistory.at(-1)}},kind);
   const hit=await snapshot();assert.ok(hit.x>before.x);assert.equal(hit.amount,Math.min(99,before.amount+amount));assert.equal(hit.sound.id,sound);assert.ok(hit.sound.played);assert.equal(hit.anim,'Collect');
   await p.evaluate(()=>window.advanceTime(100));if(subtype===1)await p.screenshot({path:out(key+'-'+kind+'-collect.png')});
   await p.evaluate(n=>window.advanceTime(n*1000/30),frames-4);const last=await snapshot();assert.equal(last.frame,frames-1);assert.ok(last.present);
   await p.evaluate(()=>window.advanceTime(1000/30));const end=await snapshot();assert.ok(!end.present);assert.equal(end.amount,hit.amount);cases.push({kind,subtype,from:subtype===1?'Justice card':'prepared typed pickup',sound,frames,credited:hit.amount-before.amount});
  }
  await p.evaluate(()=>{const g=window.__test.game;g.coins=0;g.room.pickups=[];g.room.chests=[];const o={kind:'coin',value:1,x:g.player.x+70,y:g.player.y,age:2};g.room.pickups.push(o);window.qaAI=o;g.setAutonomy(true);});
  const ai=[];for(let i=0;i<50;i++){await p.evaluate(()=>window.advanceTime(50));let a=await p.evaluate(()=>{const g=window.__test.game,o=window.qaAI;return [g.autonomy.status,g.coins,!!o.walletCollect,g.room.pickups.includes(o)]});ai.push(a);if(!a[3])break;}
  assert.ok(ai.some(a=>a[0]==='coins'));assert.ok(ai.some(a=>a[2]&&a[3]));assert.ok(ai.at(-1)[1]===1&&!ai.at(-1)[3]);assert.deepEqual(req,[]);result.push({offline,cases,ai,network:req});await ctx.close();
 }
 assert.deepEqual(errors,[]);fs.writeFileSync(out('browser.json'),JSON.stringify({result,errors},null,2)+'\n');console.log('local + offline: 12 contact timelines, 2 AI pickups, no errors');
}finally{await b?.close();if(srv&&srv.exitCode===null){const done=once(srv,'exit');srv.kill();await done;}}


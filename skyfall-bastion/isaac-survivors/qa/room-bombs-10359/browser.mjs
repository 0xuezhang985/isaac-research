import fs from 'node:fs';
import assert from 'node:assert/strict';
import {spawn} from 'node:child_process';
import {once} from 'node:events';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const output=k=>fileURLToPath(new URL(k,import.meta.url)),seeds=JSON.parse(fs.readFileSync(output('seeds.json'))),base='http://127.0.0.1:8162',health=async()=>{try{return await(await fetch(base+'/health',{signal:AbortSignal.timeout(600)})).json()}catch{return null}};
const rows=[],errors=[],network=[];let srv,b;
try{
 if(!await health()){srv=spawn(process.execPath,['server.mjs'],{windowsHide:true,stdio:'ignore'});for(let i=0;i<55&&!await health();i++)await new Promise(r=>setTimeout(r,100));}
 assert.equal((await health())?.version,'1.03.59');b=await chromium.launch();
 for(const offline of [false,true]){
  const ctx=await b.newContext({offline,viewport:{width:1280,height:800}}),p=await ctx.newPage(),prefix=offline?'offline':'local';
  p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text())});if(offline)p.on('request',r=>{if(/^https?:/.test(r.url()))network.push(r.url())});
  await p.goto(offline?new URL('../../SKYFALL-DESCENT.html?test',import.meta.url).href:base+'/?test');await p.waitForFunction(()=>window.__test);await p.click('#start');
  const step=ms=>p.evaluate(ms=>window.advanceTime(ms),ms);
  for(const [sub,t] of Object.entries(seeds)){
   await p.evaluate(seed=>{window.advanceTime(0);window.__test.start(seed);window.__test.game.setSpawning({rate:0,cap:60});},t.seed);
   await p.keyboard.down('d');let room=0;for(let i=0;i<35&&room!==t.room;i++){await step(120);room=await p.evaluate(()=>window.__test.game.roomId);}await p.keyboard.up('d');assert.equal(room,t.room);
   const inspect=()=>p.evaluate(({cell,room})=>{const g=window.__test.game,r=g.rooms[room];const o=[...g.rewardBombs,...r.pickups].find(o=>o.roomBombSource?.cell?.join()===cell.join());return {fault:window.__runtimeFault,mode:g.mode,room:g.roomId,body:o?.id??null,sub:o?.walletSubtype??null,variant:o?.variant??null,anim:o?.anim??null,tick:o?.animTick??null,fuse:o?.fuse??null,x:o?.x??null,y:o?.y??null,fx:g.rewardBlastFx.length,coins:g.coins,bombs:g.bombs,gold:g.goldenBomb,deltaRocks:34-r.rocks.length};},t);
   const first=await inspect();assert.equal(first.mode,'playing');assert.ok(!first.fault);assert.equal(+sub,first.sub??({3:3,4:5,18:6})[first.variant]);
   if(first.variant){
    await step(350);await p.screenshot({path:output(prefix+'-body-'+sub+'.png')});
    const trail=[];for(let i=0;i<100;i++){await step(66.667);const s=await inspect();assert.ok(!s.fault);trail.push(s);if(s.fx&&(sub!=='6'||s.fuse>30&&s.anim==='Appear'))break;}
    assert.ok(trail.some(s=>s.fx>0),'no real blast effect '+sub);if(sub==='6'){assert.equal(trail.at(-1).body,first.body);assert.ok(trail.at(-1).fuse>0);}
    await p.screenshot({path:output(prefix+'-burst-'+sub+'.png')});rows.push({prefix,sub:+sub,seed:t.seed,entry:'WASD from spawn',first,blast:trail.at(-1)});
   }else{
    // The native template encloses its rewards in rocks. Isolate pickup behavior
    // by staging the player inside the pocket only AFTER walking in and observing the real drop.
    await p.evaluate(({x,y})=>{const g=window.__test.game;g.player.x=x-18;g.player.y=y;g.player.vx=g.player.vy=0;},first);
    await p.keyboard.down('d');await step(210);await p.keyboard.up('d');const after=await inspect();assert.ok(!after.fault);
    if(sub==='4'){assert.ok(after.gold);await p.screenshot({path:output(prefix+'-gold-hud.png')});await p.evaluate(()=>{window.__test.game.bombs=0;});await p.keyboard.press('Space');
     assert.equal(await p.evaluate(()=>{const g=window.__test.game;return g.bombs===0&&g.bombEntities.some(b=>b.flagWords?.[3]===0x20000000);}),true);
    }else assert.ok(after.bombs>=first.bombs+(sub==='2'?2:1));
    rows.push({prefix,sub:+sub,seed:t.seed,entry:'WASD from spawn; prepared player position for contact',first,after});
   }
  }await ctx.close();
 }
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);fs.writeFileSync(output('browser.json'),JSON.stringify({version:'1.03.59',rows,errors,network},null,2));console.log(rows.length+' browser cases');
}finally{await b?.close();if(srv&&srv.exitCode===null){const ex=once(srv,'exit');srv.kill();await ex;}}

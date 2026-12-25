import assert from 'node:assert/strict';import fs from 'node:fs';import os from 'node:os';import path from 'node:path';import {pathToFileURL} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const [html,out]=process.argv.slice(2).map(x=>path.resolve(x));fs.mkdirSync(out,{recursive:true});
const st=path.join(path.dirname(html),'stage'),{Game}=await import(pathToFileURL(path.join(st,'game.js'))),data=JSON.parse(fs.readFileSync(path.join(st,'assets/data.json')));
const seed=20,model=new Game(data,seed,'isaac',null,{roomSize:'large',trinkets:true}),room=model.rooms.find(r=>r.pickups.some(p=>p.id===451)),target=room.pickups.find(p=>p.id===451);assert.equal(target.heartPrice,2);
const temp=fs.mkdtempSync(path.join(os.tmpdir(),'tempcard-')),file=path.join(temp,'local.html');fs.copyFileSync(html,file);const url=pathToFileURL(file).href,b=await chromium.launch();
try{
 const ctx=await b.newContext({offline:true,viewport:{width:1280,height:800}}),pg=await ctx.newPage(),errors=[],requests=[];pg.on('pageerror',e=>errors.push(e.message));pg.on('request',r=>{if(/^(https?:|file:)/.test(r.url())&&r.url().split('?')[0]!==url)requests.push(r.url());});
 const snap=()=>pg.evaluate(()=>JSON.parse(render_game_to_text()));await pg.goto(url+'?seed='+seed);await pg.waitForFunction(()=>typeof render_game_to_text==='function');assert.equal(await pg.evaluate(()=>!!window.__test),false);
 if(!process.env.RC14_DEFAULT_WAVES){await pg.click('#run-settings summary');await pg.fill('#spawn-rate-number','0');await pg.click('#run-settings summary');}await pg.click('#start');const start=await snap();assert.equal(start.trialItem,null);assert.equal(start.seed,seed);assert.equal(start.spawning.rate,process.env.RC14_DEFAULT_WAVES?1:0);assert.equal(start.roomSize.width,model.roomWidth);
 async function steer(s,t){const dx=t.x-s.player.x,dy=t.y-s.player.y;const keys=[];if(Math.abs(dx)>3)keys.push(dx>0?'KeyD':'KeyA');if(Math.abs(dy)>3)keys.push(dy>0?'KeyS':'KeyW');for(const k of keys)await pg.keyboard.down(k);await pg.waitForTimeout(Math.max(27,Math.min(170,Math.hypot(dx,dy)*4)));for(const k of keys)await pg.keyboard.up(k);}
 const w=model.world,field=w.navigation(target),clear=(a,t)=>{for(let i=0;i<=10;i++){const f=i/10;if(!w.canStand(a.x+(t.x-a.x)*f,a.y+(t.y-a.y)*f,12))return false;}return true;};
 function route(s){const at=w.cell(s.player.x,s.player.y);let idx=at,pts=[];if(field.grid[idx]<0){const alt=w.neighbors(idx).filter(n=>field.grid[n]>=0).sort((a,b)=>field.grid[a]-field.grid[b])[0];assert.notEqual(alt,undefined);return w.center(alt);}
 while(field.grid[idx]>0){const n=w.neighbors(idx).find(n=>field.grid[n]===field.grid[idx]-1);assert.notEqual(n,undefined);pts.push(w.center(n));idx=n;}pts.push(target);
 // Prefer cardinal legs: diagonal WASD is 45 degrees, not an arbitrary path vector.
 let best=pts[0];for(const p of pts){if(Math.min(Math.abs(p.x-s.player.x),Math.abs(p.y-s.player.y))>14||!clear(s.player,p))break;best=p;}return best;}
 let s=start,rooms=[s.room];for(let i=0;i<300&&!s.items[451];i++){assert.equal(s.mode,'playing','normal run ended '+JSON.stringify([s.player,rooms]));const t=s.room===room.id?target:route(s);await steer(s,t);s=await snap();if(s.room!==rooms.at(-1))rooms.push(s.room);}
 assert.equal(s.items[451],1,JSON.stringify([s.player,rooms,target]));const p=s.pickups.find(p=>p.kind==='card'&&p.id===15);assert.ok(p||s.pocketCard?.id===15,'real card grant');const onPickup=s.player.hp;
 for(let i=0;i<80&&s.pocketCard?.id!==15;i++){await steer(s,p);s=await snap();}assert.equal(s.pocketCard.id,15);
 await pg.screenshot({path:path.join(out,'held.png')});await pg.keyboard.press('KeyC');await pg.waitForFunction(()=>JSON.parse(render_game_to_text()).pickups.filter(p=>p.kind==='donationMachine'&&p.visible).length===2);
 s=await snap();const machines=s.pickups.filter(p=>p.kind==='donationMachine');assert.equal(new Set(machines.map(p=>p.seed)).size,2);assert.ok(Math.hypot(machines[0].x-machines[1].x,machines[0].y-machines[1].y)>19);assert.equal(s.pocketCard,null);await pg.screenshot({path:path.join(out,'two-machines.png')});
 const m=machines[0];for(let i=0;i<80&&!s.pickups.some(q=>q.kind==='donationMachine'&&q.seed===m.seed&&q.paid);i++){await steer(s,m);s=await snap();}const paid=s.pickups.find(q=>q.kind==='donationMachine'&&q.seed===m.seed&&q.paid);assert.ok(paid);assert.ok(s.player.hp<onPickup||s.player.soul!==start.player.soul);
 // Walk away before another payment. Wait on the real animation, not a simulated clock.
 const away={x:room.cx,y:room.cy+50};for(let i=0;i<20&&Math.hypot(s.player.x-m.x,s.player.y-m.y)<48;i++){await steer(s,away);s=await snap();}
 await pg.waitForFunction(seed=>JSON.parse(render_game_to_text()).pickups.some(p=>p.machineSource===seed),m.seed,{timeout:4500});s=await snap();const rewards=s.pickups.filter(q=>q.machineSource===m.seed);await pg.screenshot({path:path.join(out,'award.png')});
 assert.deepEqual([errors,requests],[[],[]]);fs.writeFileSync(path.join(out,'browser.json'),JSON.stringify({seed,trial:start.trialItem,spawnRate:start.spawning.rate,rooms,heartPrice:target.heartPrice,healthOnPickup:onPickup,cards:[15],machines:machines.map(({x,y,seed})=>({x,y,seed})),payment:paid.paid,rewards,clock:'normal RAF',offline:true,errors,requests},null,2));
}finally{await b.close();fs.unlinkSync(file);fs.rmdirSync(temp);}

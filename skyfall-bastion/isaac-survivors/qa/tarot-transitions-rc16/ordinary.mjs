import assert from 'node:assert/strict';import fs from 'node:fs';import os from 'node:os';import path from 'node:path';import {pathToFileURL} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const [html,out]=process.argv.slice(2,4).map(x=>path.resolve(x)),revisit=process.argv[4]==='revisit';fs.mkdirSync(out,{recursive:true});
const st=path.join(path.dirname(html),'stage'),{Game}=await import(pathToFileURL(path.join(st,'game.js'))),data=JSON.parse(fs.readFileSync(path.join(st,'assets/data.json')));
const seed=85,model=new Game(data,seed,'isaac',null,{roomSize:'large',trinkets:true}),room=model.rooms.find(r=>r.pickups.some(p=>p.id===451)),target=room.pickups.find(p=>p.id===451);assert.equal(target.heartPrice,2);
const temp=fs.mkdtempSync(path.join(os.tmpdir(),'natural-emperor-')),file=path.join(temp,'local.html');fs.copyFileSync(html,file);const url=pathToFileURL(file).href,b=await chromium.launch();
try{
 const ctx=await b.newContext({offline:true,viewport:{width:1280,height:800}}),pg=await ctx.newPage(),errors=[],requests=[];pg.on('pageerror',e=>errors.push(e.message));pg.on('request',r=>{if(/^(https?:|file:)/.test(r.url())&&r.url().split('?')[0]!==url)requests.push(r.url());});
 const snap=()=>pg.evaluate(()=>JSON.parse(render_game_to_text()));await pg.goto(url+'?seed='+seed);await pg.waitForFunction(()=>typeof render_game_to_text==='function');assert.equal(await pg.evaluate(()=>!!window.__test),false);
 await pg.click('#start');const start=await snap();assert.equal(start.trialItem,null);assert.equal(start.seed,seed);assert.equal(start.spawning.rate,1);assert.equal(start.roomSize.width,model.roomWidth);
 async function steer(s,t){const dx=t.x-s.player.x,dy=t.y-s.player.y;const keys=[];if(Math.abs(dx)>3)keys.push(dx>0?'KeyD':'KeyA');if(Math.abs(dy)>3)keys.push(dy>0?'KeyS':'KeyW');for(const k of keys)await pg.keyboard.down(k);await pg.waitForTimeout(Math.max(27,Math.min(170,Math.hypot(dx,dy)*4)));for(const k of keys)await pg.keyboard.up(k);}
 const w=model.world,field=w.navigation(target),clear=(a,t)=>{for(let i=0;i<=10;i++){const f=i/10;if(!w.canStand(a.x+(t.x-a.x)*f,a.y+(t.y-a.y)*f,12))return false;}return true;};
 if(!revisit){const boss=model.rooms.find(r=>r.kind==='boss'),grid=field.grid,src=w.cell(target.x,target.y);
  for(let i=0;i<grid.length;i++){const p=w.center(i);grid[i]=grid[i]>=0&&w.roomAt(p.x,p.y)!==boss?-1:-2;}grid[src]=0;const q=[src];
  for(let h=0;h<q.length;h++)for(const n of w.neighbors(q[h]))if(grid[n]===-1){grid[n]=grid[q[h]]+1;q.push(n);}
 } 
 function route(s){const at=w.cell(s.player.x,s.player.y);let idx=at,pts=[];if(field.grid[idx]<0){const alt=w.neighbors(idx).filter(n=>field.grid[n]>=0).sort((a,b)=>field.grid[a]-field.grid[b])[0];assert.notEqual(alt,undefined);return w.center(alt);}
 while(field.grid[idx]>0){const n=w.neighbors(idx).find(n=>field.grid[n]===field.grid[idx]-1);assert.notEqual(n,undefined);pts.push(w.center(n));idx=n;}pts.push(target);
 // Prefer cardinal legs: diagonal WASD is 45 degrees, not an arbitrary path vector.
 let best=pts[0];for(const p of pts){if(Math.min(Math.abs(p.x-s.player.x),Math.abs(p.y-s.player.y))>14||!clear(s.player,p))break;best=p;}return best;}
 let s=start,rooms=[s.room];for(let i=0;i<300&&!s.items[451];i++){assert.equal(s.mode,'playing','normal run ended '+JSON.stringify([s.player,rooms]));const t=s.room===room.id?target:route(s);await steer(s,t);s=await snap();if(s.room!==rooms.at(-1))rooms.push(s.room);}
 assert.equal(s.items[451],1);const drop=s.pickups.find(p=>p.kind==='card'&&p.id===5);assert.ok(drop||s.pocketCard?.id===5);for(let i=0;i<80&&s.pocketCard?.id!==5;i++){await steer(s,drop);s=await snap();}assert.equal(s.pocketCard.id,5);
 const before={room:s.room,soul:s.player.soul,bossVisited:s.mapRooms.find(r=>r.kind==='boss').visited};assert.equal(before.bossVisited,revisit,JSON.stringify(rooms));assert.notEqual(s.roomKind,'boss');await pg.keyboard.press('KeyC');await pg.waitForFunction(()=>JSON.parse(render_game_to_text()).roomKind==='boss');s=await snap();assert.equal(s.pocketCard,null);assert.equal(s.player.soul,before.soul+(revisit?0:2));assert.notEqual(s.room,before.room);
 await pg.waitForTimeout(670);await pg.screenshot({path:path.join(out,'natural-emperor.png')});const after=await snap();assert.equal(after.room,s.room);
 assert.deepEqual([errors,requests],[[],[]]);fs.writeFileSync(path.join(out,'natural.json'),JSON.stringify({seed,rooms,spawnRate:start.spawning.rate,trial:start.trialItem,price:target.heartPrice,card:5,before,after:{room:s.room,kind:s.roomKind,soul:s.player.soul},errors,requests,clock:'normal RAF, standalone offline file, no test bridge'},null,2));
}finally{await b.close();fs.unlinkSync(file);fs.rmdirSync(temp);}

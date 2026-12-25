import fs from 'node:fs';import path from 'node:path';import os from 'node:os';import assert from 'node:assert/strict';import {pathToFileURL} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import {execFileSync} from 'node:child_process';
const [html,out]=process.argv.slice(2,4).map(x=>path.resolve(x)),st=path.join(path.dirname(html),'stage'),{Game}=await import(pathToFileURL(path.join(st,'game.js'))),{donationAward}=await import(pathToFileURL(path.join(st,'shop-donation.js'))),data=JSON.parse(fs.readFileSync(path.join(st,'assets/data.json')));
function build(seed){
 const model=new Game(data,seed,'isaac',null,{roomSize:'large',trinkets:true}),room=model.rooms.find(r=>r.kind==='shop'),target=room.pickups.find(p=>p.kind==='shopDonation'),w=model.world;
 let s=target.seed;for(let n=0;n<10;n++){const a=donationAward(s,1+n,n,0,()=>99);if(a.state===3)return null;s=a.seed;}
 const blockers=[...model.rooms.flatMap(r=>r.chests),...model.rooms.flatMap(r=>r.pickups.filter(p=>p.kind==='item'))],safe=(a,b)=>{for(let i=0;i<=10;i++){const f=i/10,x=a.x+(b.x-a.x)*f,y=a.y+(b.y-a.y)*f;if(!w.canStand(x,y,12)||blockers.some(p=>Math.hypot(p.x-x,p.y-y)<27))return false;}return true;};
 const field=w.navigation(target),grid=field.grid,src=w.cell(target.x,target.y);for(let i=0;i<grid.length;i++){const p=w.center(i);grid[i]=grid[i]>=0&&safe(p,p)?-1:-2;}if(grid[src]!==-1)return null;grid[src]=0;const q=[src];for(let h=0;h<q.length;h++)for(const n of w.neighbors(q[h]))if(grid[n]===-1&&safe(w.center(q[h]),w.center(n))){grid[n]=grid[q[h]]+1;q.push(n);}
 const at=w.cell(model.player.x,model.player.y);if(grid[at]<0)return null;
 function route(player){const at=w.cell(player.x,player.y);if(Math.hypot(player.x-target.x,player.y-target.y)<45&&safe(player,target))return target;let idx=at;if(grid[idx]<0){const n=w.neighbors(at).filter(i=>grid[i]>=0).sort((a,b)=>grid[a]-grid[b])[0];assert.notEqual(n,undefined);return w.center(n);}
  const pts=[];while(grid[idx]>0){const n=w.neighbors(idx).find(n=>grid[n]===grid[idx]-1&&safe(w.center(idx),w.center(n)));assert.notEqual(n,undefined);pts.push(w.center(n));idx=n;}pts.push(target);let best=pts[0];for(const p of pts){if(Math.min(Math.abs(p.x-player.x),Math.abs(p.y-player.y))>12||!safe(player,p))break;best=p;}return best;}
 return {seed,dist:grid[at],target,route};
}
const paths=[];for(let i=1;i<=20;i++){const p=build(i);if(p)paths.push(p);}paths.sort((a,b)=>a.dist-b.dist);assert.ok(paths.length);const plan=paths[0];console.log('normal seed',plan.seed,'route cells',plan.dist);
fs.mkdirSync(out,{recursive:true});const temp=fs.mkdtempSync(path.join(os.tmpdir(),'ordinary-donations-')),file=path.join(temp,'local.html'),url=pathToFileURL(file).href;fs.copyFileSync(html,file);const b=await chromium.launch();
try{const ctx=await b.newContext({offline:true,viewport:{width:1280,height:800}}),p=await ctx.newPage(),events=[],errors=[],requests=[];p.on('pageerror',e=>errors.push(e.message));p.on('request',r=>{if(/^(file:|https?:)/.test(r.url())&&r.url().split('?')[0]!==url)requests.push(r.url());});
 const snap=()=>p.evaluate(()=>JSON.parse(render_game_to_text()));const store=()=>p.evaluate(()=>JSON.parse(localStorage.getItem('skyfall.descent.shop-donations.v1')));
 async function start(){await p.goto(url+'?seed='+plan.seed);await p.reload();await p.click('#start');assert.equal(await p.evaluate(()=>!!window.__test),false);const s=await snap();assert.equal(s.trialItem,null);return s;}
 async function walk(){for(let i=0;i<280;i++){const s=await snap();assert.equal(s.mode,'playing','unexpected death');const t=plan.route(s.player),dx=t.x-s.player.x,dy=t.y-s.player.y;if(Math.hypot(plan.target.x-s.player.x,plan.target.y-s.player.y)<12)return s;
 const keys=[];if(Math.abs(dx)>3)keys.push(dx>0?'KeyD':'KeyA');if(Math.abs(dy)>3)keys.push(dy>0?'KeyS':'KeyW');for(const k of keys)await p.keyboard.down(k);await p.waitForTimeout(Math.min(150,Math.max(22,Math.hypot(dx,dy)*3)));for(const k of keys)await p.keyboard.up(k);}throw Error('WASD route did not reach shop');}
 let initial=await start();assert.equal(await store(),null);let total=0;
 for(let run=1;total<50&&run<15;run++){if(run>1)initial=await start();const s=await walk(),m=s.pickups.find(q=>q.kind==='shopDonation');assert.ok(m&&m.state!==3);const until=Date.now()+18000,begin=total;let end;
  while(Date.now()<until){end=await snap();if(end.mode==='fault'){const info=await p.evaluate(()=>({fault:document.getElementById('fault')?.innerText??document.body.innerText.slice(-1300),incident:JSON.parse(render_game_to_text()).fault}));fs.writeFileSync(path.join(out,'fault.json'),JSON.stringify(info,null,2));throw Error(JSON.stringify(info));}assert.equal(end.mode,'playing');total=(await store())?.total??0;const now=end.pickups.find(q=>q.kind==='shopDonation');if(total>=50||end.coins===0&&now?.state!==2||now?.state===3)break;
   if(Math.hypot(end.player.x-plan.target.x,end.player.y-plan.target.y)>=12)await walk();else await p.waitForTimeout(65);}
  if(total-begin<4&&total<50)console.log('low deposits',JSON.stringify([end.player.x,end.player.y,plan.target.x,plan.target.y,end.pickups.find(q=>q.kind==='shopDonation'),end.mode]));
  assert.ok(total>begin);events.push([run,begin,total,initial.coins,end.coins]);console.log('run',...events.at(-1));}
 const profile=await store();assert.ok(profile.total>=50&&profile.achievements.includes(135));await p.screenshot({path:path.join(out,'unlocked.png')});await start();assert.deepEqual(await store(),profile);const reentry=await walk();const display=reentry.pickups.find(q=>q.kind==='shopDonation').shown;assert.ok(display>=50);
 await p.keyboard.down('KeyS');await p.waitForTimeout(480);await p.keyboard.up('KeyS');await p.waitForTimeout(200);assert.equal((await snap()).mode,'playing');await p.screenshot({path:path.join(out,'return.png')});assert.deepEqual([errors,requests],[[],[]]);
 fs.writeFileSync(path.join(out,'ordinary.json'),JSON.stringify({seed:plan.seed,routeCells:plan.dist,events,profile,display,clock:'normal RAF, fresh offline file, WASD, no storage writes by test and no test bridge',errors,requests},null,2));
 const cases=JSON.parse(execFileSync(process.execPath,['qa/shop-donation-rc19/purchase.mjs',st,'108','108:170'],{encoding:'utf8',env:{...process.env,SHOP_EARNED_PROFILE:path.join(out,'ordinary.json')}}));
 for(const [id,row] of Object.entries(cases)){
  await p.goto(url+'?test&seed='+row.eligible.seed);await p.click('#start');const start=await snap();assert.equal(start.trialItem,null);assert.equal(start.items[id]??0,0);
  let auto=false;for(const [action,n] of row.eligible.tape){
   if((action==='auto')!==auto){await p.click('#expedition');auto=!auto;}
   const keys=[];if(!auto){const [x,y]=action.split(',').map(Number);if(x)keys.push(x<0?'KeyA':'KeyD');if(y)keys.push(y<0?'KeyW':'KeyS');}
   for(const k of keys)await p.keyboard.down(k);await p.evaluate(frames=>advanceTime(frames*1000/60),n);for(const k of keys)await p.keyboard.up(k);
  }
  const s=await snap();assert.equal(s.mode,'playing');assert.equal(s.roomKind,'shop');assert.equal(s.items[id],1);assert.ok(s.chests.some(c=>c.opened));assert.equal(s.kills,row.eligible.kills);
  row.browser={held:s.items[id],room:s.roomKind,kills:s.kills,remainingCoins:s.coins,trial:s.trialItem,clock:'fixed 60 Hz; keyboard and expedition control only; same offline file and naturally earned profile'};
  await p.screenshot({path:path.join(out,'purchased-'+id+'.png')});
 }
 assert.deepEqual([errors,requests],[[],[]]);fs.writeFileSync(path.join(out,'purchases.json'),JSON.stringify(cases,null,2));
}finally{await b.close();fs.unlinkSync(file);fs.rmdirSync(temp);}

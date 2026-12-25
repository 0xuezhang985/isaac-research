import fs from 'node:fs';import path from 'node:path';import os from 'node:os';import assert from 'node:assert/strict';import {pathToFileURL} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';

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

const pair=JSON.parse(fs.readFileSync(process.argv[4])),threshold=pair.threshold,id=pair.id;
const plan=build(3),model=new Game(data,3,'isaac',null,{roomSize:'large',trinkets:true}),tape=[];
for(let i=0;i<3000&&model.donationAccount.load().total<8;i++){
 const pt=plan.route(model.player),dx=pt.x-model.player.x,dy=pt.y-model.player.y,x=Math.abs(dx)>3?Math.sign(dx):0,y=Math.abs(dy)>3?Math.sign(dy):0;
 const act=x+','+y,last=tape.at(-1);if(last?.[0]===act)last[1]++;else tape.push([act,1]);model.step(1/60,{x,y});
}
assert.equal(model.donationAccount.load().total,8);
fs.mkdirSync(out,{recursive:true});const temp=fs.mkdtempSync(path.join(os.tmpdir(),'map-earned-')),file=path.join(temp,'local.html'),url=pathToFileURL(file).href;fs.copyFileSync(html,file);const b=await chromium.launch();
try{const ctx=await b.newContext({offline:true,viewport:{width:1280,height:800}}),p=await ctx.newPage(),errors=[],requests=[],events=[];p.on('pageerror',e=>errors.push(e.message));p.on('request',r=>{if(/^(file:|https?:)/.test(r.url())&&r.url().split('?')[0]!==url)requests.push(r.url());});
 const snap=()=>p.evaluate(()=>JSON.parse(render_game_to_text())),profile=()=>p.evaluate(()=>JSON.parse(localStorage.getItem('skyfall.descent.shop-donations.v1')));
 async function playTape(t){return p.evaluate(tape=>{let auto=false;for(const [act,n] of tape){if((act==='auto')!==auto){document.querySelector('#expedition').click();auto=!auto;}const [x,y]=act.split(',').map(Number),codes=auto?[]:[...(x?[x<0?'KeyA':'KeyD']:[]),...(y?[y<0?'KeyW':'KeyS']:[])];for(const code of codes)window.dispatchEvent(new KeyboardEvent('keydown',{code,bubbles:true}));advanceTime(n*1000/60);for(const code of codes)window.dispatchEvent(new KeyboardEvent('keyup',{code,bubbles:true}));}},t);}
 async function start(seed){await p.goto(url+'?seed='+seed);await p.waitForSelector('#start');assert.equal(await p.evaluate(()=>!!window.__test),false);await p.evaluate(()=>{document.querySelector('#start').click();advanceTime(0);});assert.equal((await snap()).trialItem,null);}
 await start(3);assert.equal(await profile(),null);let total=0;
 for(let i=0;i<Math.floor((threshold-2)/8);i++){if(i)await start(3);assert.equal((await snap()).coins,8);await playTape(tape);const v=await profile();assert.equal(v.total,total+8);events.push(v.total);total=v.total;}
 async function donateTo(limit){await start(3);assert.equal((await snap()).coins,8);const trace=await p.evaluate(({tape,limit})=>{for(const [act,n] of tape){const [x,y]=act.split(',').map(Number),codes=[...(x?[x<0?'KeyA':'KeyD']:[]),...(y?[y<0?'KeyW':'KeyS']:[])];for(const code of codes)window.dispatchEvent(new KeyboardEvent('keydown',{code,bubbles:true}));
 let reached=false;for(let i=0;i<n;i++){advanceTime(1000/60);if(JSON.parse(localStorage.getItem('skyfall.descent.shop-donations.v1')).total===limit){reached=true;break;}}
 for(const code of codes)window.dispatchEvent(new KeyboardEvent('keyup',{code,bubbles:true}));if(reached)return true;}return false;},{tape,limit});assert.ok(trace);assert.equal((await profile()).total,limit);events.push(limit);}
 await donateTo(threshold-1);const prior=await profile();
 async function purchase(row){await start(row.seed);await playTape(row.tape);const s=await snap();assert.equal(s.trialItem,null);assert.equal(s.roomKind,'shop');assert.ok(s.chests.some(c=>c.opened));assert.equal(s.items[row.award],row.heldBefore+1);assert.equal(s.coins,row.coinsBefore-row.price);return s;}
 const neg=await purchase(pair.locked);assert.ok(!neg.items[id]);assert.deepEqual(await profile(),prior);await donateTo(threshold);const earned=await profile();assert.equal(earned.total,threshold);const pos=await purchase(pair.eligible);assert.equal(pos.items[id],1);assert.equal(pos.roomKind,'shop');await p.screenshot({path:path.join(out,'paid.png')});assert.deepEqual([requests,errors],[[],[]]);fs.writeFileSync(path.join(out,'paid.json'),JSON.stringify({id,threshold,seed:pair.eligible.seed,locked:pair.locked.award,eligible:pair.eligible.award,price:pair.eligible.price,coins:pos.coins,kills:pos.kills,health:pos.player,previous:prior,earned,events,errors,requests,clock:'public fixed 60Hz; empty store, real donations and paid chest, no test bridge'},null,2));}finally{await b.close();fs.unlinkSync(file);fs.rmdirSync(temp);}

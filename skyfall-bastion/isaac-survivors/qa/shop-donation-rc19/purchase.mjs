import fs from 'node:fs';import path from 'node:path';import {pathToFileURL} from 'node:url';import assert from 'node:assert/strict';
const st=path.resolve(process.argv[2]),{Game}=await import(pathToFileURL(path.join(st,'game.js'))),{donationAccount}=await import(pathToFileURL(path.join(st,'shop-donation.js'))),data=JSON.parse(fs.readFileSync(path.join(st,'assets/data.json'))),args=process.argv.slice(3);
const profile=process.env.SHOP_EARNED_PROFILE?JSON.parse(fs.readFileSync(process.env.SHOP_EARNED_PROFILE)).profile:{version:1,total:50,achievements:[134,151,135]};assert.ok(profile.achievements.includes(135));
function run(seed,unlocked,wait=0){
 const acct=donationAccount({getItem:()=>JSON.stringify(unlocked?profile:{version:1,total:0,achievements:[]}),setItem(){}});
 const g=new Game(data,seed,'isaac',null,{roomSize:'large',trinkets:true,auto:true,donationAccount:acct});const r=g.rooms.find(r=>r.kind==='shop'),c=r.chests[0],w=g.world;let reached=0;
 const nav=w.navigation(c);function steer(){const at=w.cell(g.player.x,g.player.y);let n=at,goal=c;const pts=[];
  while(nav.grid[n]>0){const m=w.neighbors(n).find(m=>nav.grid[m]===nav.grid[n]-1);if(m===undefined)break;pts.push(w.center(m));n=m;}pts.push(c);
  if(pts.length){goal=pts[0];for(const t of pts){const dx=t.x-g.player.x,dy=t.y-g.player.y;if(Math.min(Math.abs(dx),Math.abs(dy))>17||!g.lineClear(g.player,t))break;goal=t;}}
  const dx=goal.x-g.player.x,dy=goal.y-g.player.y;return {x:Math.abs(dx)>3?Math.sign(dx):0,y:Math.abs(dy)>3?Math.sign(dy):0};}
 let price=0,paid=null,award=null,owned=0;const tape=[];
 for(let i=0;i<60*150&&g.mode==='playing'&&g.floor===1;i++){
  if(!reached&&!c.opened&&g.coins>=g.chestCost(c)){g.setAutonomy(false);reached=i;}
  const input=reached?(i-reached<wait?{x:0,y:0}:steer()):{},key=reached?String(input.x)+','+input.y:'auto',tail=tape.at(-1);if(tail?.[0]===key)tail[1]++;else tape.push([key,1]);
  const coins=g.coins,was=c.opened,near=g.room===r&&!was&&Math.hypot(g.player.x-c.x,g.player.y-c.y)<35,old=near?{...g.items}:null,last=g.lastItem;g.step(1/60,input);if(!was&&c.opened){assert.ok(near);price=g.chestCost(c);paid=coins;assert.ok(paid>=price);award=r.pickups.find(p=>p.kind==='item'&&Math.hypot(p.x-c.x,p.y-c.y)<2)?.id??(g.lastItem!==last?g.lastItem?.id:null);owned=old[award]??0;}
  if(c.opened&&award&&g.room===r&&Math.hypot(g.player.x-c.x,g.player.y-c.y)<31&&((g.items[award]??0)>owned||g.active?.id===award)){return {seed,unlocked,award,price,coinsBefore:paid,kills:g.kills,seconds:+g.time.toFixed(2),heldBefore:owned,held:g.items[award]??0,tape};}
  if(reached&&i-reached>60*42)break;
 }
 return null;
}
const found={};for(const spec of args.length?args:[108,...Array.from({length:500},(_,i)=>i+Number(process.env.SHOP_SEARCH_BEGIN??1))]){
 const [seed,wait=0]=String(spec).split(':').map(Number);const u=run(seed,true,wait);if(u&&[249,414].includes(u.award)&&!found[u.award]){const locked=run(seed,false,wait);assert.ok(!locked||![249,414].includes(locked.award));found[u.award]={spec,eligible:u,locked};if(!args.length||args.length>5)console.error('found',spec,u.award);}
 if(found[249]&&found[414])break;
}
console.log(JSON.stringify(found));assert.ok(found[249]&&found[414]);

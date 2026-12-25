import {shopDonationRules} from './shop-donation-generated.js';
import {nativeInitRngStep} from './native-player-rng-stream.js';
import {nativeAnimationState,nativePlayAnimation,nativeUpdateAnimation} from './native-animation-playback.js';
import {dropSourceResource} from './heart-source-runtime.js';
import {ENEMY_UNIT} from './enemy-behaviors.js';
const shopSaveKey='skyfall.descent.shop-donations.v1',shopFloat=Math.fround,shopKnownAchievements=new Set(shopDonationRules.thresholds.map(x=>x[1]));
const cleanDonationProfile=v=>v?.version===1&&Number.isSafeInteger(v.total)&&v.total>=0&&v.total<=2147483647&&Array.isArray(v.achievements)?{version:1,total:v.total,achievements:[...new Set(v.achievements.filter(a=>shopKnownAchievements.has(a)))]}:{version:1,total:0,achievements:[]};
export function donationAccount(storage,enabled=true){
 let memory=cleanDonationProfile(null),failed=false;
 function load(){if(storage&&!failed){let raw=null;try{raw=storage.getItem(shopSaveKey);}catch{failed=true;}if(raw!==null){try{memory=cleanDonationProfile(JSON.parse(raw));}catch{memory=cleanDonationProfile(null);}}}return cleanDonationProfile(memory);}
 return {load,commit(){const prev=load(),display=prev.total%1000+1,requested=shopDonationRules.thresholds.filter(([n])=>n<=display).map(x=>x[1]);
  if(enabled){memory=cleanDonationProfile({version:1,total:Math.min(2147483647,prev.total+1),achievements:[...prev.achievements,...requested]});
   try{if(storage&&!failed)storage.setItem(shopSaveKey,JSON.stringify(memory));}catch{failed=true;}}
  return {display,profile:cleanDonationProfile(memory),requested};}};
}
export function enableDonationPools(g,pools){
 for(const x of g.data.donationPoolRows){const rows=pools[x.pool];if(!g.unlockedRoomRewards.has(x.achievement)||rows.some(r=>r.id===x.row.id))continue;
  const ranks=g.data.donationRanks[x.pool],i=rows.findIndex(r=>ranks[r.id]>x.rank);rows.splice(i<0?rows.length:i,0,{...x.row,weight:g.bossRemovedItems?.has(x.row.id)?0:x.row.weight});}
 return pools;
}
export function donationContact(state,delay,coins,hold){return {touch:state===3?0:4,clip:state===1&&delay===0&&coins>0?(hold<61?'CoinInsert':hold<121?'CoinInsert2':'CoinInsert3'):null};}
export function donationAward(seed,display,run,hold,global,clear=()=>true){
 const next=()=>seed=nativeInitRngStep(seed,[4,3,17]),luck=next()%50===0,coins=[];let state=1,anim='Prize';
 if(display>=1000){global();state=3;anim='Death';
  for(let n=0;n<15;n++){let vx,vy;for(let i=0;i<10;i++){const a=shopFloat(shopFloat(shopFloat(shopFloat(global())*shopFloat(2.3283064e-10))*shopFloat(3.14))*2);vx=shopFloat(shopFloat(Math.cos(a))*5);vy=shopFloat(shopFloat(shopFloat(shopFloat(Math.sin(a))*5)*shopFloat(.2))+3);if(clear(vx*7,vy*7))break;}
   coins.push({variant:20,subtype:3,seed:next(),vx,vy});}}
 if(display===999)hold=0;
 const delay=display===999?20:Math.max(0,15-Math.floor(hold/10));
 if(state!==3&&next()%3000<(run+1)*9){state=3;anim=['CoinJam','CoinJam2','CoinJam3','CoinJam4'][global()&3];}
 return {seed,luck,delay,hold,state,anim,coins};
}
export function placeShopDonation(g,r){
 if(g.shopMachineGone)return;
 // Authored continuous room; use the verified normal L1 STB machine cell, not a new full shop generator.
 const row=shopDonationRules.shop,spot=row[7][0],x=r.x+32+(spot[0]+.5)*(r.width-64)/row[3],y=r.y+32+(spot[1]+.5)*(r.height-64)/row[4];
 r.rocks=r.rocks.filter(b=>Math.hypot(b.x-x,b.y-y)>b.r+22);
 const jam=g.shopMachineJammed,anim=jam?['CoinJam','CoinJam2','CoinJam3','CoinJam4'][g.tearRng.next()&3]:'Idle';
 const seed=nativeInitRngStep((g.seed^Math.imul(g.floor,169)^r.id)>>>0||1,[1,11,16]);
 r.pickups.push({kind:'shopDonation',x,y,age:0,ticks:0,seed,spawnSeed:seed,state:jam?3:1,delay:0,hold:0,touch:0,overlay:null,base:anim,baseFrame:jam?6:0,display:g.donationAccount.load().total%1000});
}
export function tickShopDonation(g,r,m,dt){
 const bank=g.data.actors.shopDonation.animations;m.ticks+=dt*30;
 while(m.ticks>=1-1e-8){m.ticks=Math.max(0,m.ticks-1);
  if(m.delay>0)m.delay--;if(m.base!=='Idle'&&m.base!=='Prize')m.baseFrame=Math.min(bank[m.base].length-1,m.baseFrame+1);
  if(m.overlay){nativeUpdateAnimation(m.overlay,bank,1);
   if(m.state===2&&(m.overlay.triggered&4)){const {display,profile}=g.donationAccount.commit();m.display=display%1000;
    for(const id of profile.achievements)g.unlockedRoomRewards.add(id);enableDonationPools(g,g.pools);
    const v=donationAward(m.seed,display,g.shopRunDonated??0,m.hold,()=>g.tearRng.next(),(dx,dy)=>g.lineClear(m,{x:m.x+dx*ENEMY_UNIT,y:m.y+dy*ENEMY_UNIT}));
    g.shopRunDonated=(g.shopRunDonated??0)+1;m.state=v.state;m.seed=v.seed;m.hold=v.hold;m.delay=v.delay;m.base=v.anim;m.baseFrame=0;
    if(v.luck){g.effects.luckyPennies=(g.effects.luckyPennies??0)+1;g.refreshStats();}
    g.event('nativePickupSound',m.x,m.y,{request:{id:24,volume:1,delay:2,loop:0,pitch:1,pan:0,frame:Math.floor(g.time*60)}});
    if(m.state===3){m.overlay=null;if(display===1000){g.shopMachineGone=true;r.pickups.push({kind:'machineFx',actor:'bombExplosion',anim:'Explosion',frame:0,ticks:0,x:m.x,y:m.y,age:0});
      for(const c of v.coins){const p=dropSourceResource(g,c,m,{kind:'shopDonation',variant:8},{room:r,x:m.x,y:m.y});p.sackMotion={x:m.x/ENEMY_UNIT,y:m.y/ENEMY_UNIT,vx:c.vx,vy:c.vy,ticks:0,steps:0};}}
     else g.shopMachineJammed=true;}
   }if(m.overlay&&!m.overlay.playing)m.overlay=null;
  }
  if(m.touch>0){m.hold=(m.hold+1)&65535;m.touch--;}else m.hold=0;
  if(g.roomId===r.id&&Math.hypot(g.player.x-m.x,g.player.y-m.y)<19&&g.lineClear(m,g.player)){
   const {touch,clip}=donationContact(m.state,m.delay,g.coins,m.hold);if(touch)m.touch=touch;
   if(clip){g.coins--;m.state=2;m.overlay=nativeAnimationState();nativePlayAnimation(m.overlay,bank,clip,true);}}
 }
}
export function drawShopDonation(renderer,m){
 const render=(anim,frame,onlyLayer)=>renderer.actor('shopDonation',anim,0,m.x,m.y,1,{frame,onlyLayer});
 if(m.base==='Death'||m.base.startsWith('CoinJam')){render(m.base,m.baseFrame);return;}
 render(m.base,0,0);
 const n=m.display;for(const [i,v] of [[1,Math.floor(n/100)%10],[2,Math.floor(n/10)%10],[3,n%10]])render('Prize',v,i);
 if(m.overlay)render(m.overlay.animation,m.overlay.frame,0);
}

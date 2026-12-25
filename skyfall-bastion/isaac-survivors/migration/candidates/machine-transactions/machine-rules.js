// Numeric projection; the full factory, clear-space queries and ownership are adapter boundaries.
import {nativeInitRngStep} from './native-player-rng-stream.js';
const mtCARD=[5,9,7],mtBODY=[4,3,17],mtSCATTER=[1,9,29],mtANGLE=[3,1,14],mtf=Math.fround;
export function selectCardMachine(card,seed,nextGlobal,unlocked){
 if(!Number.isInteger(seed)||seed<=0||seed>0xffffffff)throw RangeError('Invalid card stream');
 const roll=n=>(seed=nativeInitRngStep(seed,mtCARD))%n;let variant;
 if(card===11){const r=nextGlobal()%101;variant=r===0&&unlocked(607)?16:r<=25?3:1;}
 else if(card===15)variant=2;
 else if(card===21)variant=roll(3)===0?5:roll(50)===0?13:roll(50)===0&&unlocked(614)?18:roll(50)===0?7:roll(50)===0?9:4;
 else throw RangeError('Not a machine source');
 seed=nativeInitRngStep(seed,mtCARD);return {type:6,variant,subtype:0,seed,appearFlags:4,sound:card===21?null:265,volume:card===21?null:mtf(1.2)};
}
// Ordinary prepared solo profile. available34 is the TWO availability bits, not a random substitute.
export function donationPrize(seed,{mode=0,available34,ivAvailable,bloodBagUnlocked,phd=false,coinHealth=false,payoutMultiplier=1},nextGlobal,clear=()=>true){
 if(!(seed>>>0)||![0,1].includes(mode)||payoutMultiplier!==1||coinHealth||[available34,ivAvailable,bloodBagUnlocked,phd,coinHealth].some(b=>typeof b!=='boolean'))throw RangeError('Unverified donation profile');
 let local=seed;const next=()=>seed=nativeInitRngStep(seed,mtBODY),roll=n=>next()%n,children=[];
 const velocity=()=>{let vx,vy;for(let i=0;i<10;i++){local=nativeInitRngStep(local,mtSCATTER);const a=nativeInitRngStep(local,mtANGLE),r=mtf(mtf(mtf(mtf(a)*mtf(2.3283062e-10))*mtf(3.14))*2);vx=mtf(mtf(Math.cos(r))*5);vy=mtf(mtf(mtf(mtf(Math.sin(r))*5)*mtf(.2))+3);if(clear(vx*7,vy*7))break;}return [vx,vy];};
 if(roll(100)===0&&available34){const [vx,vy]=velocity();children.push({type:5,variant:350,subtype:34,seed:nextGlobal(),vx,vy});return {seed,children,removed:false,spent34:true};}
 if(roll(15)===0){const useIV=roll(2)!==0&&ivAvailable,id=useIV?135:bloodBagUnlocked?119:135;
 children.push({type:1000,variant:1,subtype:0,seed:nextGlobal(),vx:0,vy:0},{type:5,variant:100,subtype:id,seed:next(),vx:0,vy:0});return {seed,children,removed:true,spent34:false};}
 const n=Math.max(1,roll(mode===1?2:3))+Number(phd);
 for(let i=0;i<n*payoutMultiplier;i++){const [vx,vy]=velocity();children.push({type:5,variant:20,subtype:0,seed:next(),vx,vy});}
 return {seed,children,removed:false,spent34:false};
}

// Prepared ordinary player with no gilded resources or payment-altering trinkets.
export function machinePayment(v,{state,delay,coins,keys,bombs,damageCooldown}){
 if(state!==1||delay>0)return null;
 if(v===2||v===5)return damageCooldown<15?{kind:'damage',amount:1,flags:32,countdown:30}:null;
 const key=v===7?'keys':v===9?'bombs':[1,3,4,13,16,18].includes(v)?'coins':null;
 if(!key)throw RangeError('Unknown machine contact');
 const amount=v===16?5:1;return {coins,keys,bombs}[key]>=amount?{kind:key,amount}:null;
}

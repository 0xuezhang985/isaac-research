import fs from 'node:fs';import path from 'node:path';import assert from 'node:assert/strict';import {pathToFileURL} from 'node:url';
const [raw,stage]=process.argv.slice(2);const load=name=>{const a=fs.readFileSync(path.join(raw,name+'-a.json'));assert.ok(a.equals(fs.readFileSync(path.join(raw,name+'-b.json'))));return JSON.parse(a);};
const mod=n=>import(pathToFileURL(path.resolve(stage,n))),{Game}=await mod('game.js'),{stepHeartResource}=await mod('heart-pickup-runtime.js'),d=JSON.parse(fs.readFileSync(path.join(stage,'assets/data.json'))),names=['maxRed','red','soul','blackMask','bone','boneMask','eternal'];
const maps={1:['red',2],2:['red',1],3:['soul',2],4:['eternal',1],5:['red',4],6:['black',2],8:['soul',1],10:['blended',2],11:['bone',1]};
let comparisons=0,accepted=0,refused=0,missingArt=0,unreturned=0;const diffs=[];
for(const [values,sub,after,collision,sounds,actual,anim] of [...load('ground'),load('unlocked')]){
 if(!after){unreturned++;continue;}if(!maps[sub]){assert.equal(sub,9);missingArt++;continue;}assert.equal(actual,sub);const g=new Game(d,55);
 // Real methods with an explicit prepared cap (including zero) and real ground contact.
 g.effects.capacityAdjustment=(g.effects.capacityAdjustment||0)+values[0]-g.stats.rawMaxHp;g.refreshStats();
 g.setHealth(Object.fromEntries(names.slice(0,6).map((n,i)=>[n,values[i]])));g.player.eternal=values[6];g.events.length=0;
 const [kind,value]=maps[sub],p={kind,value,x:g.player.x+60,y:g.player.y,age:0};for(let n=0;n<180&&p.nativeHeart?.animation.animation!=='Idle';n++)stepHeartResource(g,p,1/30);assert.equal(p.nativeHeart.animation.animation,'Idle');assert.equal(p.nativeHeart.entityCollision,4);g.events.length=0;p.x=g.player.x;stepHeartResource(g,p,1/30);
 const fields=[g.health.maxRed,g.health.red,g.health.soul,g.health.blackMask,g.health.bone||0,g.health.boneMask||0,g.player.eternal||0],sound=g.events.filter(e=>e.kind==='nativePickupSound'&&e.request.id!==68).map(e=>e.request.id);
 try{assert.deepEqual(fields,after);assert.deepEqual(sound,sounds);assert.equal(p.nativeHeart.collected,collision===0);assert.equal(p.nativeHeart.animation.animation,anim);}catch{diffs.push({values,sub,fields,after,sound,sounds,anim,actualAnim:p.nativeHeart.animation.animation});}comparisons++;if(collision===0)accepted++;else refused++;
}
console.log(JSON.stringify({comparisons,accepted,refused,missingArt,unreturned,diffs}));if(diffs.length)process.exitCode=1;

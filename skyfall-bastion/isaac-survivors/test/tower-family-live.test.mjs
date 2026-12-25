import test from 'node:test';import assert from 'node:assert/strict';import fs from 'node:fs';import {gunzipSync} from 'node:zlib';import {createHash} from 'node:crypto';
import {originalActiveSoundRequest} from '../native-active-sound.js';import {Game} from '../game.js';import {initRewardBomb,stepRewardBombFuse} from '../native-reward-bomb.js';import {updateTowerFamily,towerPulseDue} from '../tower-family.js';import {updateRewardBombs,spawnRoomBombPickup} from '../room-bomb-runtime.js';import {expeditionInput} from '../autonomy.js';
const file=p=>fs.readFileSync(new URL('../'+p,import.meta.url)),q='qa/tower-family-10369/',get=p=>JSON.parse(file(p)),gz=p=>JSON.parse(gunzipSync(file(q+p+'.json.gz'))),data=get('assets/data.json'),proof=get(q+'sound-evidence.json'),scan=gz('scan'),owned=gz('owned');const sha=b=>createHash('sha256').update(b).digest('hex');
test('original 170 active branches, 3 entity variants, 2 presentation choices: do not substitute an unknown',()=>{
 assert.equal(scan.rows.length,1020);assert.equal(new Set(scan.rows.map(r=>r.id)).size,170);const live=data.items.filter(r=>r.method==='active');assert.equal(live.length,27);
 for(const r of scan.rows){const request=originalActiveSoundRequest(r.id,r.variant,2.25),known=live.some(v=>v.id===r.id)&&!!r.request;if(!known){assert.equal(request,null);continue;}
 const [id,vol,delay,loop,pitch,pan]=r.request;assert.equal(vol,0x3f800000);assert.equal(pitch,0x3f800000);assert.deepEqual(request,{id,volume:1,delay,loop,pitch:1,pan,frame:135});}
 assert.equal(originalActiveSoundRequest(83,1,0),null);assert.equal(originalActiveSoundRequest(97,1,0),null);assert.equal(originalActiveSoundRequest(65,99,0),null);
});
test('all original active samples are pinned to a packaged source, including both monster yells; no added synthetic sounds',()=>{
 const manifest=get('assets/SOURCE-MANIFEST.json');for(const [sound,keys] of Object.entries(data.originalActiveSounds)){const row=Object.values(proof.firstSound).find(x=>x.active&&x.sound===+sound);assert.equal(keys.length,row.samples.length);
 keys.forEach((k,i)=>{const f=data.sounds[k],e=manifest.files.find(x=>x.output===f&&x.source.toLowerCase().endsWith('/sfx/'+row.samples[i].toLowerCase()));assert.ok(e);assert.equal(sha(file(f)),e.sha256);});}
 assert.deepEqual(data.originalActiveSounds['1026'],['shadowUse']);assert.deepEqual(data.originalActiveSounds['1059'],['telepathyUse']);assert.equal(data.originalActiveSounds['119'].length,2);
});
test('factory source and bomb Init stay separate from flag assignment: original 960 windows and scoped blast output',()=>{
 assert.equal(owned.length,960);let refused=0,ordinary=0;
 for(const r of owned){const b=initRewardBomb(3,r.seed);assert.deepEqual([b.fuse,b.seed,b.damage,b.radius,[0,0,0,0],0],r.initial);assert.deepEqual(r.source,[r.ownerType,r.ownerType?7:0,true]);assert.ok(r.anim.some(e=>e[0]==='animation'&&e[1]==='Appear'));
 if(r.blocked){refused++;continue;}if(r.mark)continue; // 137 and the nonordinary 0x448 field are evidence only, not supported here.
 b.flagWords=[...r.mask];b.fuse=0;const a=stepRewardBombFuse(b,false);assert.deepEqual([a.damage,a.flags,a.radius,[1,a.damageFlags,0,0]],r.blast[0].slice(1));assert.notEqual(a.flags,b.flagWords);ordinary++;}
 assert.equal(refused,40);assert.equal(ordinary,440);
});
test('paired live blasts only dispatch owner effects for the player body; the blast request retains the words',()=>{
 const g=new Game(data,21),r=g.room,x=r.cx+140,y=r.cy;g.items[220]=1;g.items[209]=1;const calls=[];g.applyOwnedBombExtras=b=>calls.push([b.id,[...b.flagWords]]);
 const a=spawnRoomBombPickup(g,r,x,y,3,1729,{control:'ownerless'});g.temporaryEffects=[{kind:3,id:65,count:1,timeout:30}];updateTowerFamily(g);const b=g.rewardBombs.find(v=>v.towerOwned);assert.equal(b.spawnerType,1);assert.equal(b.flagWords[0],0x30000000);assert.equal(a.spawnerType??0,0);
 for(const v of [a,b])Object.assign(v,{x,y,fuse:0});updateRewardBombs(g,1/30);assert.ok(a.spent&&b.spent);assert.deepEqual(calls,[[b.id,[0x30000000,0,0,0]]]);
});
test('auto expedition uses a ready Cookbook in combat but not in an empty room; repeated real input cannot spend twice',()=>{
 const g=new Game(data,25);g.setAutonomy(true);g.setSpawning({rate:0,cap:2});g.addItem(65);const inp=()=>{g.autonomy.nextDecision=0;return expeditionInput(g,1/30);};inp();assert.equal(g.activeSlot.remaining,0);const e=g.spawn('gaper',{x:g.player.x+100,y:g.player.y});assert.ok(e);inp();assert.ok(g.activeSlot.remaining>0);assert.equal(g.temporaryEffects.find(x=>x.id===65).timeout,35);assert.equal(g.useActive(),false);assert.equal(g.temporaryEffects.find(x=>x.id===65).count,1);
});
test('expedition steers away from an imminent troll bomb, not from a spent or distant-fuse body at the same point',()=>{
 const move=(fuse,spent=false)=>{
  const g=new Game(data,25);g.setAutonomy(true);g.setSpawning({rate:0,cap:0});const r=g.room;g.player.x=r.cx;g.player.y=r.cy;
  for(const s of g.rooms){s.pickups.length=0;s.chests.length=0;s.rocks.length=0;s.enemies.length=0;}
  g.world.invalidate();r.pickups.push({kind:'coin',value:1,x:r.cx+100,y:r.cy,age:1});g.rewardBombs=[{x:r.cx+18,y:r.cy,fuse,spent}];
  return expeditionInput(g,1/30);
 };
 const safe=move(60),spent=move(2,true),live=move(2);assert.ok(safe.x>.8);assert.deepEqual(spent,safe);assert.ok(live.x<0,'go away from the near blast instead of taking the coin');
});

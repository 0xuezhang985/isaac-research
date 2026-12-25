import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game,stats} from '../game.js';
import {nativeStrengthHealthState,nativeStrengthMaxHearts,nativeStrengthUse,nativeStrengthRoomClear} from '../native-strength-health.js';
import {buyDeal} from '../floor-features.js';
import {autoPocketCard,pocketDetails,PLAYABLE_CARD_IDS} from '../pocket-cards.js';
import {nativeStats} from '../native-stat-model.js';
const strengthData=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url),'utf8'));
const strengthProof=JSON.parse(fs.readFileSync(new URL('../qa/strength-runtime-10344/native-strength-health.json',import.meta.url),'utf8'));
const strengthStatProof=JSON.parse(fs.readFileSync(new URL('../qa/strength-runtime-10344/native-strength-stats.json',import.meta.url),'utf8'));
for(const [i,row] of strengthStatProof.cases.entries())test(`Strength original stat combination ${i}`,()=>{
 const effects=row.input.effects,belial=effects.find(e=>e.id===34)?.count??0;
 const s=nativeStats(row.input.character,row.input.inventory,{collectibleEffects:effects,extraUps:belial?belial+1:0}),n=row.native.stats;
 for(const [key,nkey] of [['damage','damage'],['fireDelay','maxFireDelay'],['range','range'],['speed','speed'],['shotSpeed','shotSpeed'],['luck','luck']])assert.ok(Math.abs(s[key]-n[nkey])<=Math.max(0.00002,Math.abs(n[nkey])*0.000002),`${key}: ${s[key]} != ${n[nkey]}`);
 assert.deepEqual(s.color,n.tearColor);
});
const strengthKeys=['maxRed','red','soul','blackMask','strengthCredit','otherCredit','effects'];
const selectStrength=s=>Object.fromEntries(strengthKeys.map(k=>[k,s[k]]));
const makeStrength=(hero='isaac')=>{const g=new Game(strengthData,7,hero);g.setSpawning({rate:0,cap:0});return g;};
const useStrength=g=>{g.pocketCard={id:12};assert.equal(g.useCard(),true);assert.equal(g.pocketCard,null);};
const setStrength=(g,input)=>{const s=nativeStrengthHealthState(input);g.effects.capacityAdjustment=s.maxRed-g.stats.rawMaxHp;g.effects.strengthCredit=s.strengthCredit;g.effects.otherContainerCredit=s.otherCredit;g.temporaryEffects=s.effects;g.refreshStats();g.player.hp=s.red;g.player.soul=s.soul;g.player.blackMask=s.blackMask;};
for(const [i,row] of strengthProof.cases.entries())test(`Strength original lifecycle ${i}: production projection and supported Game actions`,()=>{
 let s=nativeStrengthHealthState(row.input);
 const g=row.input.disabled?null:makeStrength({0:'isaac',1:'magdalene',2:'cain',3:'judas',6:'samson'}[row.input.type??0]);
 if(g){g.items={};g.refreshStats();setStrength(g,row.input);}
 for(const step of row.steps){
  if(step.action==='use'){s=nativeStrengthUse(s);if(g)useStrength(g);}
  else if(step.action==='clear'){s=nativeStrengthRoomClear(s);g?.clearRoomHealthEffects();}
  else if(step.action==='max'){s=nativeStrengthMaxHearts(s,step.delta);g?.changeHealth('max',step.delta);}
  else if(step.action==='setRed'){s={...s,red:step.value};if(g)g.player.hp=step.value;}
  else throw Error('Unrecognized native action');
  assert.deepEqual(selectStrength(s),selectStrength(step.native));
  if(g)assert.deepEqual(selectStrength(g.temporaryHealthState()),selectStrength(step.native));
 }
});
for(const hero of ['isaac','magdalene','cain','judas','samson'])test(`Strength ${hero}: room/floor cleanup, scalar/size consumer and no permanent pickup reward`,()=>{
 const g=makeStrength(hero),before={...g.stats},items={...g.items};g.player.hp=1;useStrength(g);
 assert.deepEqual(g.items,items);assert.equal(g.player.hp,3);assert.equal(g.stats.maxHp,before.maxHp+2);
 assert.ok(g.stats.damage>before.damage);assert.ok(g.stats.playerScale>before.playerScale);assert.equal(g.player.r,g.stats.playerRadius);
 const after=stats(hero,g.items,g.effects,g.temporaryEffects);assert.equal(g.stats.damage,after.damage);
 const room=g.rooms.find(r=>r.id!==g.roomId);g.player.x=room.cx;g.player.y=room.cy;g.updateRoom();
 assert.equal(g.stats.maxHp,before.maxHp);assert.equal(g.player.hp,Math.min(3,before.maxHp));assert.equal(g.stats.playerScale,before.playerScale);assert.equal(g.effects.strengthCredit,0);
 useStrength(g);g.newFloor();assert.equal(g.stats.maxHp,before.maxHp);assert.equal(g.effects.strengthCredit,0);assert.equal(g.temporaryEffects.some(e=>e.id===12),false);
});
test('Strength spent by a deal is not charged again on leaving; physical pickup remains permanent',()=>{
 const g=makeStrength();useStrength(g);g.player.soul=2;assert.equal(buyDeal(g,{id:3,containerPrice:2}),true);assert.equal(g.effects.strengthCredit,0);g.newFloor();assert.equal(g.stats.maxHp,6);
 useStrength(g);g.addItem(12);assert.equal(g.items[12],1);assert.equal(g.player.hp,g.stats.maxHp);g.newFloor();assert.equal(g.stats.maxHp,8);assert.ok(g.stats.playerScale>1);
});
test('Over-cap physical health pickup consumes credit even when clamped capacity did not change',()=>{
 const g=makeStrength();setStrength(g,{maxRed:22,red:20});useStrength(g);assert.equal(g.effects.strengthCredit,1);g.addItem(16);assert.equal(g.stats.maxHp,24);assert.equal(g.effects.strengthCredit,0);g.newFloor();assert.equal(g.stats.maxHp,24);
 g.changeHealth('max',-2);assert.equal(g.stats.maxHp,22);g.refreshStats();assert.equal(g.stats.maxHp,22);
});
test('Abaddon consumes temporary containers; eternal conversion and floor cleanup retain permanent credit',()=>{
 const g=makeStrength();useStrength(g);g.addItem(230);assert.equal(g.stats.maxHp,0);assert.equal(g.effects.strengthCredit,0);const soul=g.player.soul;g.newFloor();assert.equal(g.stats.maxHp,0);assert.equal(g.player.soul,soul);
 const h=makeStrength();useStrength(h);h.player.eternal=1;h.newFloor();assert.equal(h.stats.maxHp,8);assert.equal(h.effects.strengthCredit,0);assert.equal(h.player.eternal,0);
});
test('Strength heals one heart, does not full-heal, and Babylon temporary effects clear/rebuild normally',()=>{
 const g=makeStrength();g.addItem(122);g.player.hp=1;g.activateLowHealthItems();assert.ok(g.temporaryEffects.some(e=>e.id===122));useStrength(g);assert.equal(g.player.hp,3);assert.ok(g.temporaryEffects.some(e=>e.id===122));g.newFloor();assert.equal(g.temporaryEffects.some(e=>e.id===122),false);
});
test('Strength pool, bilingual preview and intentional tactical use; restart has no credits',()=>{
 assert.ok(PLAYABLE_CARD_IDS.includes(12));assert.match(pocketDetails(12).description,/one heart/);assert.match(pocketDetails(12,'zh').description,/临时容器/);
 const g=makeStrength();g.pocketCard={id:12};autoPocketCard(g);assert.equal(g.pocketCard.id,12);g.player.hp=1;autoPocketCard(g);assert.equal(g.pocketCard,null);assert.equal(g.player.hp,3);assert.equal(makeStrength().effects.strengthCredit,0);
});

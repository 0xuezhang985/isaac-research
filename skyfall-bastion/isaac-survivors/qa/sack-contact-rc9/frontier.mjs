// Independent consumer audit. Scope: five ordinary solo owners, normal mode, no pocket achievements.
import fs from 'node:fs';import path from 'node:path';import assert from 'node:assert/strict';import {pathToFileURL} from 'node:url';
const [st,out]=process.argv.slice(2).map(x=>path.resolve(x)),mod=k=>import(pathToFileURL(path.join(st,k+'.js')).href);
const {nativeSackChildren}=await mod('native-sack-children'),{Game}=await mod('game'),{nativeBookCardRows}=await mod('native-resource-config'),{eligiblePocketRows}=await mod('native-pocket-pools'),{CARD_ACTIONS,collectPocketCard,usePocketCard}=await mod('pocket-cards'),{pillCanUse,gamePillEffect}=await mod('pill-runtime'),{createPillPool}=await mod('native-pill-pool'),{openRewardSack,createRewardSack}=await mod('sack-runtime');
const data=JSON.parse(fs.readFileSync(path.join(st,'assets/data.json'))),roles=[0,1,2,3,6],base=eligiblePocketRows(nativeBookCardRows,{role:0,greedMode:0,unlocked:()=>false});
for(const role of roles)assert.deepEqual(eligiblePocketRows(nativeBookCardRows,{role,greedMode:0,unlocked:()=>false}),base);
const cards=new Set(base.filter(([id,type])=>type!==5&&id!==55).map(v=>v[0])),runes=base.filter(v=>v[1]===2&&v[0]!==55);if(runes.length>0&&runes.length<6)cards.add(55);
for(const [id] of base)if(id<=22&&base.some(v=>v[0]===id+55))cards.add(id+55);
const got=new Map(),colors=new Map();let scanned=0;
for(let k=1;k<=120000;k++){const seed=Math.imul(k,0x9e3779b1)>>>0,r=nativeSackChildren({seed,origin:{x:160,y:160},role:0,resourceUnlocks:true});scanned++;
 for(const [index,c] of r.children.entries()){const [v,id]=c.identity,m=v===300?got:v===70?colors:null;if(m&&!m.has(id))m.set(id,{seed,sub:r.parent.subtype,index});}
 if(got.size===cards.size&&colors.size===13)break;
}
assert.deepEqual([...got.keys()].sort((a,b)=>a-b),[...cards].sort((a,b)=>a-b));assert.equal(colors.size,13);
function openAt(g,w){const r=g.room,p=createRewardSack(g,{subtype:w.sub,seed:w.seed},g.player,null,{room:r,x:g.player.x+74,y:g.player.y},true);assert.ok(openRewardSack(g,r,p));return r.pickups.find(p=>p.sackSource?.parentSeed===w.seed&&p.sackSource.index===w.index);}
const testedCards=[];for(const [id,w] of got){const g=new Game(data,19),p=openAt(g,w);assert.equal(p.id,id);const took=collectPocketCard(g,p);assert.equal(took,!!CARD_ACTIONS[id]);
 if(took)assert.equal(g.pocketCard.id,id);else assert.ok(!g.pocketCard&&g.room.pickups.includes(p)&&p.id===id);
 testedCards.push({id,took,source:w});}
const g=new Game(data,19),examples=new Map();for(let runSeed=1;runSeed<=512;runSeed++){g.pillPool=createPillPool(runSeed);for(const [color,w] of colors){const effect=gamePillEffect(g,color);if(!examples.has(effect))examples.set(effect,{color,w,runSeed});}}
const testedPills=[];for(const [effect,{color,w,runSeed}] of examples){const h=new Game(data,runSeed),p=openAt(h,w);assert.equal(p.color,color);assert.equal(gamePillEffect(h,color),effect);assert.ok(collectPocketCard(h,p));const can=pillCanUse(h,color),used=usePocketCard(h);assert.equal(used,can);if(!used)assert.equal(h.pocketCard.color,color);else assert.equal(h.lastPillUse.effect,effect);testedPills.push({effect,used,color,runSeed,source:w});}
const nums=a=>a.sort((x,y)=>x-y);const summary={eligibleCardIdentities:got.size,identifiedPillColors:colors.size,scannedBagSeeds:scanned,cardCollectible:nums(testedCards.filter(x=>x.took).map(x=>x.id)),cardBlocked:nums(testedCards.filter(x=>!x.took).map(x=>x.id)),pillEffectsWitnessed:testedPills.length,pillUsable:nums(testedPills.filter(x=>x.used).map(x=>x.effect)),pillBlocked:nums(testedPills.filter(x=>!x.used).map(x=>x.effect))};
fs.writeFileSync(out,JSON.stringify({scope:'all locked-profile card identities at this selector and all 13 normal colors; pill-effect IDs witnessed over 512 run seeds, not all game contexts. Card acceptance is not proof of effect fidelity.',summary,testedCards,testedPills},null,2)+'\n');console.log(JSON.stringify(summary));

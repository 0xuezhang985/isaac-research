import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {gunzipSync} from 'node:zlib';
import {Game} from '../game.js';
import {settleRewardEncounter} from '../familiar-reward-runtime.js';
import {beginWalletCollect,walletPickupRow,stepWalletCollect} from '../wallet-pickup.js';
const load=f=>fs.readFileSync(new URL('../'+f,import.meta.url));
const data=JSON.parse(load('assets/data.json')),paths=JSON.parse(gunzipSync(load('qa/reward-bomb-hazards/producer-paths.json.gz'))).filter(q=>q.id===131);
const clear=(g,r)=>{r.rewardEncounter=r.rewardDefeat=true;return settleRewardEncounter(g,r);};
for(const c of paths)test('Bomb Bag original seed through real encounter factory: '+c.expected,()=>{
 const g=new Game(data,55);g.setSpawning({rate:0,cap:60});g.addItem(131);
 const f=g.familiars.find(f=>f.item===131),[variant,count,seed,,,,,,shifts]=c.q;
 g.stats.playerType=c.owner;f.rewardState={variant,count,seed,shifts};f.x=g.player.x;f.y=g.player.y;
 const r=g.rooms.find(r=>r.kind==='combat');assert.ok(clear(g,r));assert.equal(clear(g,r),false);
 const [p,...extra]=[...g.rewardBombs,...g.rooms.flatMap(r=>r.pickups)].filter(v=>v.rewardSource?.item===131);assert.ok(p);assert.equal(extra.length,0);
 assert.equal(p.rewardSource.seed,c.producerResult[2].find(v=>v[0]==='spawn')[4]);assert.equal(f.nativeAnim,'Spawn');
 const bombBefore=g.bombs;
 if(c.children.length){assert.equal(p.variant,c.children[0].conversion[1][2]);assert.ok(g.rewardBombs.includes(p));assert.equal(p.walletSubtype,undefined);return;}
 const [v,sub]=c.selector;assert.equal(p.walletSubtype,sub);g.player.x=p.x;g.player.y=p.y;g.updateRoom();g.step(1/60);
 assert.ok(p.walletCollect);assert.equal(g.goldenBomb,v===40&&sub===4);assert.equal(g.bombs-bombBefore,v===40&&sub!==4?sub:0);assert.equal(g.nuggetResource.mana,v===42?3:0);
});
test('both nugget sizes collect at cap once, use original four-sample sound bank and stop on tick 13',()=>{
 for(const sub of [0,1])for(const role of [0,25])for(const birth of [false,true]){
  const g=new Game(data,2);g.stats.playerType=role;if(birth)g.items[619]=1;
  const cap=role===25&&birth?29:9;g.nuggetResource.mana=cap;const snd=[];g.event=(n,x,y,d)=>snd.push(d.request.id);
  const p={kind:'nugget',walletSubtype:sub,x:0,y:0};const row=walletPickupRow(p);
  assert.equal(row.value,sub?3:1);assert.ok(beginWalletCollect(g,p,row));assert.equal(beginWalletCollect(g,p,row),false);
  assert.equal(g.nuggetResource.mana,cap);assert.deepEqual(snd,[458]);assert.equal(g.data.originalPickupSounds[458].length,4);
  stepWalletCollect(g,p,12/30);assert.ok(!p.gone);stepWalletCollect(g,p,1/30);assert.ok(p.gone);
 }
});
test('duplicate bodies each earn a clear, removal keeps survivor state and floor reuses it without re-awarding',()=>{
 const g=new Game(data,55);g.addItem(131);g.addItem(131);const [a,b]=g.familiars.filter(f=>f.item===131);
 const r=g.rooms.find(r=>r.kind==='combat');assert.ok(clear(g,r));assert.equal(clear(g,r),false);assert.equal(a.rewardState.count,1);assert.equal(b.rewardState.count,1);
 g.useReverseStars();assert.equal(g.items[131],1);assert.deepEqual(g.familiars.filter(f=>f.item===131),[a]);
 g.floor++;g.newFloor();assert.ok(g.familiars.includes(a));assert.equal(a.rewardState.count,1);assert.equal(g.rooms.flatMap(r=>r.pickups).filter(p=>p.rewardSource).length,0);
 const next=g.rooms.find(r=>r.kind==='combat');assert.ok(!settleRewardEncounter(g,next));assert.ok(clear(g,next));assert.equal(a.rewardState.count,2);
});

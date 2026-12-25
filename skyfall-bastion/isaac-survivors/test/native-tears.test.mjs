import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {tearHitParams,multiShotParams,multiShotPositionVelocity,tearScale,tearAnimation,tearCollisionRadius,TEAR_BIT,hasBit,DEFAULT_COLOR} from '../native-tears.js';
const read=p=>fs.readFileSync(new URL('../'+p,import.meta.url));
const evidence=JSON.parse(read('qa/native-tears/evidence.json'));
const sha=b=>crypto.createHash('sha256').update(b).digest('hex');
const f=Math.fround;
const ints=o=>Object.fromEntries(Object.entries(o).map(([k,v])=>[+k,v]));
const state=c=>({player:{...c.player},items:ints(c.items),effects:c.effects,trinkets:ints(c.trinkets),heldTrinkets:c.heldTrinkets,rng:structuredClone(c.rng)});
const stream=values=>{let i=0;const r=()=>{if(i>=values.length)throw new Error('random stream exhausted');return values[i++];};r.used=()=>i;return r;};
const isaac=(items={},extra={})=>({player:{type:0,variant:0,damage:3.5,height:-23.75,flags:[0,0,0,0],color:[...DEFAULT_COLOR],luck:0,byte13f1:1,babySkin:0,
  counter1e74:0,counter1804:0,counter17f8:0,byte202c:0,byte20a9:0,...extra},items,effects:[],trinkets:{},heldTrinkets:[],rng:{}});
const never=()=>0xffffffff,always=()=>0;

test('evidence pins the executable, generator, runner and decompiler inputs',()=>{
  assert.equal(evidence.pe.sha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
  assert.equal(evidence.generatorSha256,sha(read('scripts/extract-native-tears.py')));
  assert.equal(evidence.runnerSha256,sha(read('scripts/native_stat_runner.py')));
  assert.deepEqual(evidence.functions,{tearHitParams:'0x7bf6c0',multiShotParams:'0x781b90',multiShotPositionVelocity:'0x782160'});
  for(const k of ['0x7bf6c0','0x781b90','0x782160','0x677780','0x790af0','0xa0a720','0x5cd690'])assert.match(evidence.pseudocodeSha256[k],/^[0-9a-f]{64}$/);
  assert.deepEqual(evidence.errors,[]);
  assert.ok(evidence.tearCases.length>=1800&&evidence.multiShotCases.length>=900);
});

test('tear flag names follow the bits the native constants set',()=>{
  const b=evidence.flagConstants;
  for(const [name,address] of [['poison','0xc34bd0'],['freeze','0xc34be0'],['slow','0xc34c30'],['charm','0xc34c10'],['confusion','0xc34bf0'],
    ['homing','0xc34ba0'],['piercing','0xc34b50'],['spectral','0xc34bb0'],['fear','0xc34c20']])assert.deepEqual(b[address],[TEAR_BIT[name]],name);
  // Fruit Cake mask (only re-adds these if already present) and Ipecac-style scale bit 12 / bit 127 exclusion.
  assert.deepEqual(['0xc34a90','0xc34990','0xc34560','0xc34b90','0xc34580','0xc34570'].map(a=>b[a][0]).sort((x,y)=>x-y),[28,29,35,36,41,42]);
  assert.deepEqual([b['0xc34bc0'],b['0xc34c50'],b['0xc34880'],b['0xc34b30']],[[12],[127],[18],[7]]);
});

test('GetTearHitParams 0x7bf6c0: every unicorn case replays bit for bit',()=>{
  let n=0;
  for(const c of evidence.tearCases){
    const s=state(c),r=stream(c.random),nat=c.native;
    const o=tearHitParams(s,{weaponType:c.weaponType,damageScale:c.damageScale,eye:c.eye,source:c.source?{type:3,...c.source}:null},r);
    const tag=JSON.stringify({items:c.items,effects:c.effects,trinkets:c.trinkets,type:c.player.type,luck:c.player.luck,w:c.weaponType});
    assert.equal(o.variant,nat.variant,tag);assert.deepEqual(o.color.map(f),nat.color,tag);assert.deepEqual(o.flags,nat.flags,tag);
    assert.deepEqual([o.damage,o.scale,o.height,o.knockback,o.field16,o.velocity,o.eye],[nat.damage,nat.scale,nat.height,nat.field15,nat.field16,nat.velocity,nat.eye],tag);
    assert.equal(r.used(),nat.draws,tag);
    for(const [k,v] of Object.entries(nat.rngAfter))assert.equal(s.rng[k].seed,v,tag);
    n++;
  }
  assert.equal(n,evidence.tearCases.length);
});

test('GetMultiShotParams 0x781b90 and GetMultiShotPositionVelocity 0x782160 replay exactly',()=>{
  let positions=0;
  for(const c of evidence.multiShotCases){
    const r=stream(c.random),m=multiShotParams(state(c),c.weaponType,r),nat=c.native,tag=JSON.stringify({items:c.items,p:c.player,w:c.weaponType});
    for(const k of ['numTears','lanes','eyes','eyeAngle','crossEyed','backwards','sideways','randomTears'])assert.equal(m[k],nat[k],tag+k);
    assert.deepEqual(m.spread,nat.spread,tag);assert.equal(r.used(),nat.draws,tag);
    for(const p of c.positions){const v=multiShotPositionVelocity(nat,p.i,c.weaponType,p.dir,p.shotSpeed);assert.deepEqual([...v.position,...v.velocity],p.native,tag+p.i);positions++;}
  }
  assert.ok(positions>5000);
});

test('the generated cases cover every branch input the demo relies on',()=>{
  const hits=id=>evidence.tearCases.filter(c=>c.items[id]).length;
  for(const id of [7,48,103,138,237,336,0x6e,0x59,200,0xc9,0xe7,0x231,0x14a,0x189,0x1a2,0x23a,0x250])assert.ok(hits(id)>=40,`item ${id}: ${hits(id)} cases`);
  assert.ok(evidence.tearCases.filter(c=>c.effects.some(e=>e[1]===0x22&&e[0]!==0&&e[0]!==2)).length>=20,'Book of Belial effect');
  const multi=id=>evidence.multiShotCases.filter(c=>c.items[id]).length;
  for(const id of [2,0x99,0xf5,0x166,0x37,0x57,0xe5,0x22e])assert.ok(multi(id)>=60,`multishot item ${id}: ${multi(id)}`);
  const lucks=new Set(evidence.tearCases.map(c=>Math.trunc(c.player.luck)));for(const l of [-1,0,1,2,3,5,7,10,13])assert.ok(lucks.has(l),`luck ${l}`);
});

test('luck-based chances: Common Cold 1 in max(1, 4 - trunc(luck/4)), Mom’s Contacts and Spider Bite',()=>{
  const poison=(luck,u)=>hasBit(tearHitParams(isaac({103:1},{luck}),{weaponType:1},()=>u).flags,TEAR_BIT.poison);
  for(const [luck,n] of [[0,4],[1,4],[3.9,4],[4,3],[8,2],[12,1],[20,1],[-4,5]]){
    assert.equal(poison(luck,n),true,`luck ${luck} hits on multiples of ${n}`);
    if(n>1)assert.equal(poison(luck,n+1),false,`luck ${luck} misses off multiples`);
  }
  const cold=tearHitParams(isaac({103:1}),{weaponType:1},always);
  assert.deepEqual(cold.color.slice(0,4).map(x=>+x.toFixed(4)),[.4,.97,.5,1]);
  assert.equal(hasBit(tearHitParams(isaac({110:1},{luck:20}),{weaponType:1},()=>3).flags,TEAR_BIT.freeze),false,'Mom’s Contacts never better than 1 in 2');
  assert.equal(hasBit(tearHitParams(isaac({89:1},{luck:15}),{weaponType:1},()=>7).flags,TEAR_BIT.slow),true,'Spider Bite reaches 1 in 1 at luck 15');
});

test('tear variants: blood items, Cupid, scythe, Book of Belial, Chocolate Milk veto',()=>{
  const v=(items,effects=[])=>tearHitParams({...isaac(items),effects},{weaponType:1},never).variant;
  assert.deepEqual([v({}),v({7:1}),v({138:1}),v({48:1}),v({48:1,7:1}),v({237:1}),v({7:1,237:1})],[0,1,1,11,12,8,8]);
  assert.equal(v({},[[1,34]]),1,'Book of Belial temporary effect gives blood tears');
  assert.equal(v({7:1,69:1}),0,'Chocolate Milk removes the blood conversion');
  assert.equal(v({7:1,330:1}),0,'Soy Milk blocks the item blood list');
});

test('tear scale: 0.23√d + 0.55m + 0.01d with ln(m)+1 above 1, sprite sizes from 0xb64e30',()=>{
  const s=evidence.sprite;
  assert.deepEqual(s.thresholds_0xb64e30,[.25,.5,.625,.75,.875,1,1.125,1.375,1.625,1.875,2.125,2.5]);
  assert.equal(f(tearScale(3.5)),f(f(f(f(Math.sqrt(3.5))*f(.23))+f(f(.55)+f(f(3.5)*f(.01))))));
  assert.equal(tearHitParams(isaac({}),{weaponType:1},never).scale,tearScale(3.5));
  assert.equal(tearHitParams(isaac({336:1}),{weaponType:1},never).scale,tearScale(3.5,1.5),'Dead Onion ×1.5 enters through ln(1.5)+1');
  assert.equal(tearAnimation(0,tearScale(3.5)).name,'RegularTear6');
  for(const [i,t] of s.thresholds_0xb64e30.entries()){
    assert.equal(tearAnimation(0,f(t+.04)).name,`RegularTear${i+1}`);assert.equal(tearAnimation(1,f(t+.06)).name,`BloodTear${i+2}`);
  }
  assert.equal(tearAnimation(0,9).name,'RegularTear13');near(tearAnimation(0,5.5).spriteScale,2);
  assert.deepEqual(s.scytheThresholds_0xb64e90.map(x=>+x.toFixed(3)),[.556,1,1.333,1.667,2.5]);
  assert.deepEqual([0.5,0.6,1.2,1.5,2,2.6].map(x=>tearAnimation(8,x).name),['Rotate1','Rotate2','Rotate3','Rotate4','Rotate5','Rotate6']);
  assert.equal(tearAnimation(11,1).name,'RegularTear6');assert.equal(tearAnimation(12,1).name,'BloodTear6');
  assert.equal(tearCollisionRadius(0,1),+evidence.tearEntities['0'].collisionRadius);assert.equal(tearCollisionRadius(8,1),14);
});
function near(a,b,eps=1e-6){assert.ok(Math.abs(a-b)<eps,`${a} != ${b}`);}

test('multishot rules for the demo items: Inner Eye, Mutant Spider, 20/20, The Wiz, Mom’s Eye, Loki’s Horns',()=>{
  const m=(items,luck=0,r=never)=>multiShotParams(isaac(items,{luck}),1,r);
  assert.deepEqual([m({}).numTears,m({2:1}).numTears,m({153:1}).numTears,m({245:1}).numTears,m({358:1}).numTears,m({2:1,153:1}).numTears],[1,3,4,2,2,5]);
  near(m({2:1}).spread[0],4.34,1e-5);near(m({153:1}).spread[0],6.51,1e-5);
  const wiz=m({358:1});assert.deepEqual([wiz.eyes,wiz.eyeAngle,wiz.lanes],[2,45,1]);
  const tw=m({245:1});assert.deepEqual([tw.lanes,tw.spread[0],tw.spread[1]],[2,0,2]);
  const p=[0,1].map(i=>multiShotPositionVelocity(tw,i,1,[10,0],1));
  near(p[0].position[1],-8,1e-5);near(p[1].position[1],8,1e-5);near(p[0].position[0],0,1e-5);
  const w=[0,1].map(i=>multiShotPositionVelocity(wiz,i,1,[10,0],1).velocity);near(Math.atan2(w[0][1],w[0][0])*180/Math.PI,-45,1e-4);near(Math.atan2(w[1][1],w[1][0])*180/Math.PI,45,1e-4);
  // Mom’s Eye: backwards when U < 0.5 + 0.1*luck; Loki’s Horns: back + both sides when U < 0.25 + 0.05*luck.
  const u=x=>()=>Math.floor(x*2**32);
  assert.equal(m({55:1},0,u(.49)).backwards,1);assert.equal(m({55:1},0,u(.51)).backwards,0);assert.equal(m({55:1},5,u(.99)).backwards,1);
  const loki=m({87:1},0,u(.24));assert.deepEqual([loki.backwards,loki.sideways],[1,1]);assert.equal(m({87:1},0,u(.26)).backwards,0);
  assert.equal(m({55:1,87:1},0,u(.3)).sideways,1,'a Mom’s Eye hit with Loki held also fires sideways');
});

import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {sampleAnimationLayer} from '../animation-timeline.js';
const proof=JSON.parse(fs.readFileSync(new URL('../qa/native-animation-metadata-evidence.json',import.meta.url)));
const numeric=attrs=>attrs.map(frame=>Object.fromEntries(Object.entries(frame).map(([k,v])=>[k,['Visible','Interpolated'].includes(k)?['True','true','1'].includes(v):Number(v)])));
const colors=['RedTint','GreenTint','BlueTint','AlphaTint','RedOffset','GreenOffset','BlueOffset'];
for(const c of proof.cases)test(`runtime layer adapter uses original expanded records: ${c.case}`,()=>{
  const tracks=c.metadata.animations.flatMap(a=>a.tracks);
  c.frameAttributes.forEach((attributes,i)=>{
    const frames=numeric(attributes),before=structuredClone(frames);
    for(const q of tracks[i].frames)for(const t of [q.start,q.start+.25,q.end-.001]){
      const actual=sampleAnimationLayer(frames,t);
      for(const [k,v] of Object.entries(q))assert.deepEqual(actual[k],colors.includes(k)?v*255:['XScale','YScale'].includes(k)?v*100:v,k);
    }
    assert.deepEqual(frames,before);
  });
});
test('all imported layer tracks compile without dropping frames or mutating content',()=>{
 const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));let tracks=0;
 for(const actor of Object.values(data.actors))for(const animation of Object.values(actor.animations))for(const layer of animation.layers){
  tracks++;const before=JSON.stringify(layer.frames),duration=layer.frames.reduce((s,f)=>s+f.Delay,0);
  if(!duration){assert.equal(sampleAnimationLayer(layer.frames,0),undefined);continue;}
  const first=sampleAnimationLayer(layer.frames,0),last=sampleAnimationLayer(layer.frames,duration+10);
  assert.equal(first.start,0);assert.equal(last.end,duration);assert.equal(JSON.stringify(layer.frames),before);
  assert.strictEqual(first,sampleAnimationLayer(layer.frames,.1),'compiled frame reused, not rebuilt each draw');
 }
 // 0.18.0 adds six original HUD actors (pickups, stats, minimap, map icons, charge bar, streak): +69 tracks.
 // 0.19.0 adds Boom Fly 25:1-6, Drowned Charger 23:1, projectiles 9:0/9:1 and five effects: +68 tracks.
 // 0.20.0 adds the Cupid tear variants 2.11 / 2.12: +26 tracks.
 // 0.27.0 adds the poop grid actor (+12); 0.29.0 adds Attack Fly and Frowning Gaper (+9).
 // 1.05.47: eight walkers imported (baby/angelicBaby/vis/doubleVis/chubber/scarredDoubleVis/dople/evilTwin): +115 tracks.
 // 1.03.6: seven bosses and the original Mom stomp add 184 unchanged tracks.
 // 1.03.7: 16 original item/pickup/tear effect actors, unchanged tracks.
 // 1.03.8: original card HUD and four pickup actors add 34 tracks.
 // 1.03.14: 409:2 aliases the original Rag Mega ANM2, adding 88 unchanged tracks.
 // 1.03.17: original 2:21 multidimensional tear adds 26 unchanged layer tracks.
 // 1.03.22: original explosion/poof add twelve unmodified layer tracks.
 // 1.03.36: Mascara adds four unchanged original head layer tracks.
 // 1.03.39: Number One adds four unchanged original head tracks.
 // 1.03.45: original Unicorn adds four directions with two head layers (+8 tracks).
 const added={pickupReverseCard:6,starsPoof:9,starsBurstBack:1,starsBurstFront:1,famDistantAdmiration:1,rewardTroll:18,rewardMegaTroll:18,rewardGoldTroll:18,pickupGoldenBomb:5,famBombBag:3,pickupNugget:6,pickupBigNugget:6,famMysterySack:3,pickupGoldenKey:8,pickupKeyRing:8,pickupEternalHeart:6,pickupDoubleHeart:6};
 for(const [key,expected] of Object.entries(added))assert.equal(Object.values(data.actors[key].animations).reduce((n,a)=>n+a.layers.length,0),expected,key);
 const pillTracks=JSON.parse(fs.readFileSync(new URL('../qa/pill-lifecycle-10362/actor-tracks.json',import.meta.url)));for(const [key,n] of Object.entries(pillTracks))assert.equal(Object.values(data.actors[key].animations).reduce((sum,a)=>sum+a.layers.length,0),n,key);
 assert.equal(tracks,Object.entries(pillTracks).reduce((sum,[k,n])=>sum+(k==='pickupPill'?0:n),0)+5907+14+16+18+18+18+5+3+6+6+3+8+8+6+6+6+3+6); // Micro and Mega batteries: 3+6 original layer tracks. // Blended heart: six source ANM2 layer tracks. // One follower + three coin ANMs: 3+4+4+5 source layer tracks. // Four wallet actors; independent ANM2 count: qa/wallet-pickups-10357/originals.json.
});
test('RGB changes at native frame boundaries; crop and pivot do not interpolate',()=>{
 const attrs=structuredClone(proof.cases[0].frameAttributes[0].slice(0,2));
 Object.assign(attrs[0],{Interpolated:'True',Delay:'4',RedTint:'255',GreenTint:'0',BlueTint:'0'});
 Object.assign(attrs[1],{RedTint:'0',GreenTint:'0',BlueTint:'255',XPivot:'99'});
 const frames=numeric(attrs),q=sampleAnimationLayer(frames,2);
 assert.equal(q.RedTint,127.5);assert.equal(q.BlueTint,127.5);assert.equal(q.XPivot,24);assert.equal(q.XCrop,0);
 assert.strictEqual(q,sampleAnimationLayer(frames,2.999));assert.equal(sampleAnimationLayer(frames,4).XPivot,99);
});
test('legacy missing interpolation flag stays a held frame and explicit flip remains',()=>{
 const frames=numeric(proof.cases[0].frameAttributes[0].slice(0,2));delete frames[0].Interpolated;frames[0].FlipX=true;frames[0].Delay=3;
 assert.equal(sampleAnimationLayer(frames,2).FlipX,true);assert.equal(sampleAnimationLayer(frames,2).XCrop,frames[0].XCrop);
});
test('invalid time and unsupported inputs are rejected rather than silently interpolated',()=>{
 const frames=numeric(proof.cases[0].frameAttributes[0]);
 for(const t of [-1,NaN,Infinity])assert.throws(()=>sampleAnimationLayer(frames,t),RangeError);
 assert.throws(()=>sampleAnimationLayer([{...frames[0],Rotation:361}],0),RangeError);
});

// Compare stored original instruction results to the actual runtime functions.
// Separate prepared windows; never label this a continuous original game trace.
import fs from 'node:fs';
import assert from 'node:assert/strict';
import crypto from 'node:crypto';
import {nativeBlastContains,nativeBlastEligible,nativeBlastPlayerDamage,nativeHostileBlastRadius,gasDwarfDeathVelocity,gasDwarfDeathParams} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-projectile-death.js';
import {selectNativeRagEffect,createNativeRagEffect,nativeRagEffectStep} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-rag-effects.js';
const B=new URL('./',import.meta.url),R=new URL('file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/');
const read=p=>JSON.parse(fs.readFileSync(p,'utf8')),sha=p=>crypto.createHash('sha256').update(fs.readFileSync(p)).digest('hex');
const bits=n=>{const b=Buffer.alloc(4);b.writeFloatLE(n);return b.readUInt32LE();};
const blast=read(new URL('blast-a.json',B)),fx=read(new URL('fx-a.json',B)),data=read(new URL('assets/data.json',R));
for(const name of ['blast','fx'])assert.equal(sha(new URL(name+'-a.json',B)),sha(new URL(name+'-b.json',B)));
assert.equal(sha(new URL('probe-blast.py',B)),blast.probeSha256);assert.equal(sha(new URL('probe-unowned-fx.py',B)),fx.generatorSha256);
let assertions=0;const eq=(a,b)=>{assert.deepEqual(a,b);assertions++;};const groups={};
for(const c of blast.cases){const p=c.input;
 const value=c.mode==='query'?+nativeBlastContains(p.center,p.position,p.radius,p.size,p.flagsHi):c.mode==='admission'?+nativeBlastEligible(p):
  c.mode==='amount'?bits(nativeBlastPlayerDamage(p.damage,p.damageFlags,p.gameMode)):bits(nativeHostileBlastRadius(p.radius,p.trinketCount));
 eq(value,c.native.value);groups[c.mode]=(groups[c.mode]??0)+1;
}
for(const c of fx.cases){const p=c.initial.prepared,selection=selectNativeRagEffect(1,0,c.initial.init.native.draws),actor=data.actors.bombExplosion;
 eq(actor.sha256,c.initial.asset.sha256);
 const s=createNativeRagEffect({type:1000,variant:1,effectRag:selection,position:p.position,velocity:p.velocity},actor);
 for(const r of c.rows){nativeRagEffectStep(s,actor,{q:r.state.q,animationSpeed:c.input.animationSpeed});
  for(const k of ['position','velocity','color','scale','spriteOffset'])eq(s[k].map(bits),r.state[k].map(bits));
  for(const k of ['current','previous','q','friction','baseFriction','rotation'])eq(bits(s[k]),bits(r.state[k]));
  eq(s.flipX,r.state.flipX);eq(bits(s.playback.frame),bits(r.state.frame));eq(s.playback.playing,r.state.playing);eq(s.removed,r.phase==='effect-remove');
 }
}
const gasPath=new URL('file:///F:/xuhuohua/isaac-re-gas-dwarf-20261024/verified-a.json'),gas=read(gasPath);let reusedGasCases=0;
for(const c of gas.cases)if(c.native.exit==='fire-projectiles-boundary'){
 reusedGasCases++;const v=gasDwarfDeathVelocity(c.input.velocity),p=gasDwarfDeathParams(c.native.rngLog[0].value),raw=Buffer.from(c.native.payload.paramsHex,'hex');
 eq(v.map(bits),c.native.payload.velocityBits);eq(bits(p.circleAngle),raw.readUInt32LE(24));eq(bits(p.fallingSpeedModifier),raw.readUInt32LE(8));eq(bits(p.fallingAccelModifier),raw.readUInt32LE(12));
 eq(p.color.map(bits),Array.from({length:11},(_,i)=>raw.readUInt32LE(0x2c+i*4)));eq(2**p.flags[0],raw.readUInt32LE(0x58));
}
const result={status:'verified-bounded-runtime-model',peSha256:blast.peSha256,newBlastCases:blast.cases.length,groups,newBlastInstructions:blast.instructions,
 newUnownedFxCases:fx.cases.length,newUnownedFxTicks:fx.cases.reduce((n,c)=>n+c.rows.length,0),newUnownedFxUpdateInstructions:fx.updateInstructions,
 reusedGasCases,reusedGasEvidenceSha256:sha(gasPath),fieldAssertions:assertions,mismatches:0,rawRepeatIdentical:true,
 blastSha256:sha(new URL('blast-a.json',B)),fxSha256:sha(new URL('fx-a.json',B)),verifierSha256:sha(new URL('verify-runtime.mjs',B)),
 models:Object.fromEntries(['native-projectile-death.js','native-rag-effects.js'].map(p=>[p,sha(new URL(p,R))])),
 limits:[...blast.limits,...fx.limits,'Gas Dwarf cases are reused original records, not additional native execution.',
 'Runtime wiring is separately tested; full original owner/factory/damage/world pipeline remains incomplete.']};
const out=new URL('differential.json',B);assert.ok(!fs.existsSync(out));fs.writeFileSync(out,JSON.stringify(result,null,2)+'\n');console.log(JSON.stringify({...result,limits:result.limits.length}));

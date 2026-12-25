import fs from 'node:fs';
import assert from 'node:assert/strict';
import crypto from 'node:crypto';
import {firstSplatUpdate} from './splat-model.mjs';
import {createNativeGlobalRng} from '../skyfall-bastion/isaac-survivors/native-global-rng.js';
const a=JSON.parse(fs.readFileSync(new URL('./splat-run-1.json',import.meta.url)));
const b=JSON.parse(fs.readFileSync(new URL('./splat-run-2.json',import.meta.url)));
const sha=bytes=>crypto.createHash('sha256').update(bytes).digest('hex');
assert.deepEqual(b,a,'Independent second execution must match all recorded bytes/fields');
let assertions=0;const eq=(x,y,label)=>{assert.deepEqual(x,y,label);assertions++;};
const mutants=new Set();
const frameCounts=a.asset.animations.map(x=>x.frameCount);
for(const row of a.cases){
 const rng=createNativeGlobalRng(row.output.rng.before),draws=[];
 const next=()=>{const n=rng.next();draws.push(n);return n;};
 const expected=firstSplatUpdate(row.prepared,frameCounts,next),actual=row.output.state;
 for(const key of Object.keys(actual))eq(expected[key],actual[key],`${JSON.stringify(row.input)}:${key}`);
 eq(draws,row.output.draws,'Draw sequence');
 eq(rng.snapshot().index,row.output.rng.after.index,'MT index');
 rng.snapshot().words.forEach((n,i)=>eq(n,row.output.rng.after.words[i],`MT word ${i}`));
 eq(row.output.phase,'returned','Real original Update returned');
 // Deliberately wrong alternatives, rejected by actual native output.
 if(actual.scale[0]!==row.input.scale)mutants.add('keep-caller-scale');
 if(actual.frame!==0)mutants.add('always-frame-zero');
 if(!actual.playing)mutants.add('animate-stain');
 if(actual.flipX)mutants.add('never-flip-x');
 if(actual.flipY)mutants.add('never-flip-y');
 if(row.input.alpha===1&&actual.color[3]!==1)mutants.add('alpha-strictly-greater-than-one');
 if(row.input.alpha<1&&row.output.draws.length===3)mutants.add('always-randomize-alpha');
 if([.4,.6,.8,1.2,2].map(Math.fround).includes(row.input.scale)){
   const wrong=[.4,.6,.8,1.2,2].map(Math.fround).findIndex(x=>row.input.scale<=x);
   if(wrong!==actual.animation)mutants.add('inclusive-size-threshold');
 }
 if(actual.entityFlags[0]===8)mutants.add('omit-floor-flag');
}
eq(mutants.size,9,'All intended wrong models must be rejected');
const result={cases:a.cases.length,assertions,zeroMismatches:true,doubleRunIdentical:true,
 peSha256:a.peSha256,runSha256:sha(fs.readFileSync(new URL('./splat-run-1.json',import.meta.url))),
 modelSha256:sha(fs.readFileSync(new URL('./splat-model.mjs',import.meta.url))),
 instructions:a.instructions,updateInstructions:a.updateInstructions,crtInstructions:a.crtInstructions,
 rejectedWrongModels:[...mutants],runtimeIntegrated:false,limits:a.limits};
fs.writeFileSync(new URL('./comparison.json',import.meta.url),JSON.stringify(result,null,2)+'\n');
console.log(JSON.stringify(result));

import fs from 'node:fs';import assert from 'node:assert/strict';
const evidence=JSON.parse(fs.readFileSync(new URL('./death-gates.json',import.meta.url)));
const allowed=new Set([0,24,16,27,33,34,35,36,37,38]);let assertions=0;
for(const row of evidence.cases){
 const expected=row.gate==='death'?(row.death&&row.variant!==9?'enter-death-variant-dispatch':'skip-death-effects'):(allowed.has(row.variant)?'splat-count-entry':'skip-splats');
 assert.equal(row.result,expected);assertions++;
}
const wrongModels={alwaysEmitForLive:evidence.cases.some(r=>r.gate==='death'&&!r.death&&allowed.has(r.variant)&&r.result==='skip-death-effects'),
 ignoreVariantNine:evidence.cases.some(r=>r.gate==='death'&&r.death&&r.variant===9&&r.result==='skip-death-effects'),
 allDeathVariantsSplat:evidence.cases.some(r=>r.gate==='splat-variant'&&!allowed.has(r.variant)&&r.result==='skip-splats')};
for(const value of Object.values(wrongModels)){assert.equal(value,true);assertions++;}
fs.writeFileSync(new URL('./gate-comparison.json',import.meta.url),JSON.stringify({cases:evidence.cases.length,assertions,zeroMismatches:true,doubleRunIdentical:evidence.doubleRunIdentical,instructionsPerRun:evidence.instructionsPerRun,rejectedWrongModels:Object.keys(wrongModels),limits:evidence.limits},null,2)+'\n');
console.log(JSON.stringify({cases:evidence.cases.length,assertions,zeroMismatches:true}));

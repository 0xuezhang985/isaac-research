import fs from 'node:fs';import path from 'node:path';import {execFileSync} from 'node:child_process';import {createHash} from 'node:crypto';import assert from 'node:assert/strict';
const [raw,checks]=process.argv.slice(2).map(p=>path.resolve(p)),html=process.env.ISAAC_BATCH_HTML;
if(!html||fs.existsSync(checks))throw Error('Expected fresh private candidate and checks');
fs.mkdirSync(checks);const src=JSON.parse(fs.readFileSync(path.join(raw,'ghidra.json')));
assert.equal(src.analysis_profile.parameters.upstream_analysis_profile.provider.id,'ghidra');assert.match(src.evidence_id,/^ev_[a-f0-9]{64}$/);
assert.deepEqual(src.normalized_result.items.map(r=>[r.address,r.status]),['0x841e20','0x7cabc0','0x7ce420'].map(a=>[a,'ok']));
const run=(...args)=>execFileSync(process.execPath,args,{encoding:'utf8'});
const sha=p=>createHash('sha256').update(fs.readFileSync(p)).digest('hex');
const a=path.join(raw,'settle-a.json'),b=path.join(raw,'settle-b.json');
const numeric=JSON.parse(run('scripts/compare-bone-settle.mjs',a,b));
const soundA=path.join(raw,'sfx-a.json'),soundB=path.join(raw,'sfx-b.json');assert.equal(sha(soundA),sha(soundB));
const bits=new DataView(new ArrayBuffer(4)),asFloat=u=>{bits.setUint32(0,u);return bits.getFloat32(0);};
const sounds=JSON.parse(fs.readFileSync(soundA));assert.equal(sounds.length,30);
for(const [seed,vol,id,delay,loop,pitch] of sounds){assert.deepEqual([asFloat(vol),id,delay,loop,asFloat(pitch)],[Math.fround(.7),462,2,0,Math.fround(1+Math.fround(asFloat(seed)*Math.fround(.2)))]);}
numeric.shellSoundRequests=sounds.length;
run('qa/bone-health-trial/browser.mjs',html,checks);
const browser=JSON.parse(fs.readFileSync(path.join(checks,'browser.json')));
assert.equal(browser.crack.bone,0);assert.equal(browser.lethal.mode,'dead');assert.deepEqual(browser.errors,[]);
fs.writeFileSync(path.join(checks,'verification.json'),JSON.stringify({rea:src.evidence_id,numeric,captures:[sha(a),sha(b)],portableSha256:sha(html),acceptedMilestonesAdded:0,newMainPoolItems:0,preparedEncounter:true,naturalWin:false,scope:'Unchanged player storage across prepared hits; device and event callbacks bounded; late cleanup staged; no live bag loot admission.'},null,2)+'\n');

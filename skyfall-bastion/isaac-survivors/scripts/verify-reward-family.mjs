// One gate, no changes to gameplay, pools or milestone status.
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath} from 'node:url';
import {execFileSync} from 'node:child_process';
import {createHash} from 'node:crypto';
import assert from 'node:assert/strict';
import {replay} from './replay-reward-family.mjs';
import {verifyBombHazards} from './verify-reward-bomb-hazards.mjs';
import {verifyNuggets} from './verify-nugget-resource.mjs';
const root=fileURLToPath(new URL('../',import.meta.url));
if(process.argv.length!==3)throw Error('Usage: node scripts/verify-reward-family.mjs NEW_QA_DIRECTORY');
const out=path.resolve(process.argv[2]);fs.mkdirSync(out,{recursive:false}); // do not clobber previous evidence
const save=(p,v)=>fs.writeFileSync(path.join(out,p),JSON.stringify(v,null,2)+'\n',{flag:'wx'});
const r=replay();save('frontier.json',r);
const nuggets=verifyNuggets();save('nuggets.json',nuggets);
for(const id of Object.keys(nuggets.specialOwnerByItem).map(Number)){
 const row=r.rows.find(x=>x.id===id);assert.ok(row,'source familiar absent');
 // Bounded economy evidence alone must never enable a producer. The live gate stays independent.
 if(row.missing.includes('consumer:42.1'))assert.equal(row.inGame,false);
}
const hazards=verifyBombHazards(r);save('hazards.json',hazards);
execFileSync('python',['-B',path.join(root,'scripts/preflight-reward-family.py'),path.join(out,'frontier.json'),path.join(out,'resources.json'),path.join(out,'hazards.json')],{cwd:root,stdio:'inherit'});
execFileSync(process.execPath,[path.join(root,'qa/reward-family-batch/play.mjs'),out],{cwd:root,stdio:'inherit'});
const off=JSON.parse(fs.readFileSync(path.join(out,'offline.json'))),release=JSON.parse(fs.readFileSync(path.join(root,'qa/v'+r.version+'/verification-summary.json')));
assert.equal(off.version,r.version);assert.equal(off.sha256,release.portable.sha256,'stale or unverified offline package');
assert.deepEqual(off.rows.map(s=>s.id),r.inGame);assert.deepEqual([off.errors,off.network],[[],[]]);
// A production seed/count witness enumerates distinct fixed requests. Match the native table, not a hand-maintained list of drops.
const fixedWitnesses=[];
for(const [id,script] of [[271,'qa/mystery-sack-10362/all-drops.mjs']]){
 const row=r.rows.find(x=>x.id===id);
 if(!row?.inGame)continue;
 const dest=path.join(out,'fixed-'+id);
 execFileSync(process.execPath,[path.join(root,script),dest],{cwd:root,stdio:'inherit'});
 const file=path.join(dest,'browser-all-drops.json'),bytes=fs.readFileSync(file),w=JSON.parse(bytes);
 assert.equal(w.isolated,true);assert.equal(w.sha256,off.sha256);assert.deepEqual([w.errors,w.other],[[],[]]);
 assert.deepEqual(w.rows.map(x=>x.key).sort(),[...row.requests].sort(),'offline fixed drops vs original requests');
 fixedWitnesses.push({id,requests:row.requests.length,report:path.relative(out,file).split(path.sep).join('/'),sha256:createHash('sha256').update(bytes).digest('hex')});
}
const runeDir=path.join(out,'rune-consumers');
execFileSync(process.execPath,[path.join(root,'qa/pocket-pools-10362/offline-consumers.mjs'),runeDir],{cwd:root,stdio:'inherit'});
const runes=JSON.parse(fs.readFileSync(path.join(runeDir,'report.json')));
assert.equal(runes.sha256,off.sha256);assert.deepEqual(runes.rows.map(x=>x.id),r.pockets.allRuneIds);
assert.deepEqual(runes.rows.filter(x=>x.end).map(x=>x.id),r.pockets.runePlayableConsumers);
assert.deepEqual([runes.other,runes.errors],[[],[]]);assert.ok(runes.isolated);
const baseline=release.familyBaseline?JSON.parse(fs.readFileSync(path.join(root,release.familyBaseline))):null;
const newIds=baseline?r.inGame.filter(id=>!baseline.active.includes(id)):null;
if(newIds&&Array.isArray(release.newPlayableItems))assert.deepEqual(newIds,release.newPlayableItems.filter(id=>r.rows.some(row=>row.id===id)));
const resources=JSON.parse(fs.readFileSync(path.join(out,'resources.json')));
for(const key of hazards.childEntityKeys)assert.ok(resources.rows[key]?.some(r=>r.sources.some(a=>a.animations.Appear&&a.animations.Explode&&a.sheets.length&&a.sheets.every(s=>s.candidates.length))),'missing original hazard body/animation/sheets: '+key);
const sha=n=>createHash('sha256').update(fs.readFileSync(path.join(out,n))).digest('hex');
save('verification.json',{version:r.version,originalCases:r.originalCases,selectorCases:r.selectorCases,joinedProfiles:r.exactJoins.profiles,producers:r.rows.length,active:r.inGame,blocked:r.rows.filter(x=>!x.inGame).map(x=>x.id),nuggetsSha256:sha('nuggets.json'),nuggetSourceIds:Object.keys(nuggets.specialOwnerByItem).map(Number),resourcesSha256:sha('resources.json'),hazardsSha256:sha('hazards.json'),hazardBodies:hazards.childEntityKeys,frontierSha256:sha('frontier.json'),offlineSha256:sha('offline.json'),portableSha256:off.sha256,newPlayable:newIds?.length??null,newPlayableIds:newIds,previousFamily:release.familyBaseline??null,fixedWitnesses,nativePocketInputs:r.pockets.fixtureSHA,runeConsumerReport:'rune-consumers/report.json',runeConsumerSHA256:sha('rune-consumers/report.json'),runeOutcomes:runes.rows.length,runeConsumers:r.pockets.runePlayableConsumers,milestonesAdded:0});
console.log('Batch verified:',out);

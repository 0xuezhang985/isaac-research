import test from 'node:test';
import assert from 'node:assert/strict';
import {readFileSync} from 'node:fs';
import {gunzipSync} from 'node:zlib';
import {replay,verifyExactJoins} from '../scripts/replay-reward-family.mjs';
const load=p=>JSON.parse(gunzipSync(readFileSync(new URL('../qa/'+p,import.meta.url))));
test('all original reward producers, conditional selectors and reachable production members in one pass',()=>{
 const d=replay();assert.equal(d.rows.length,8);assert.equal(d.originalCases,2118);assert.equal(d.originalSpawns,472);assert.equal(d.selectorCases,6278);assert.equal(d.exactJoins.requests,222);assert.equal(d.exactJoins.profiles,444);
 for(const r of d.rows)assert.equal(r.inGame,r.production.length>0);
 for(const id of [94,96,98])assert.ok(d.rows.find(r=>r.id===id).production.every(p=>p.duplicateClearRejected&&p.delta.some(i=>i>0)));
 assert.deepEqual(d.inGame,[94,96,98,131,271]);assert.deepEqual(d.rows.filter(r=>r.measuredOutputs.includes('20.6')).map(r=>r.id),[94,271,362]);assert.deepEqual(d.rows.filter(r=>r.measuredOutputs.includes('20.7')).map(r=>r.id),[94,362]);assert.equal(d.dependsOn['consumer:20.6'],undefined);assert.ok(d.dependsOn['trinket-pool-seeding-and-consumers'].includes(362));assert.ok(d.dependsOn['consumer:300.55'].includes(389));assert.ok(!d.rows.find(r=>r.id===389).missing.includes('consumer:300.39'));assert.equal(d.rows.find(r=>r.id===389).requests.length,28);
});
test('a real but unrelated original seed, a missing input profile, a repeated profile and an incorrect result cannot pass',()=>{
 const f=load('familiar-rewards-10356/factory.json.gz'),s=load('reward-resource-pipeline/selection.json.gz');
 for(const mutate of [j=>{j[0][4]=j[2][4]},j=>j.shift(),j=>{j[1]=[...j[0]]},j=>{j[0][8]^=1}]){
 const c=structuredClone(s);mutate(c.join);assert.throws(()=>verifyExactJoins(f,c));}
});

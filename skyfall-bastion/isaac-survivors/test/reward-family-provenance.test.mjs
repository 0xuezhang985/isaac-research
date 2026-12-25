import test from 'node:test';import assert from 'node:assert/strict';import {readFileSync} from 'node:fs';import {createHash} from 'node:crypto';
const root=new URL('../qa/reward-family-batch/verified/',import.meta.url),raw=p=>readFileSync(new URL(p,root)),json=p=>JSON.parse(raw(p)),sha=b=>createHash('sha256').update(b).digest('hex');
test('batch records bind every actual output and body to an exact resource query including missing rows',()=>{
 const report=json('verification.json'),front=json('frontier.json'),assets=json('resources.json');
 assert.equal(sha(raw('resources.json')),report.resourcesSha256);assert.equal(sha(raw('frontier.json')),report.frontierSha256);
 const wanted=new Set(front.rows.flatMap(r=>['3.'+r.variant+'.0',...r.measuredOutputs.map(k=>'5.'+k)]));assert.deepEqual(new Set(Object.keys(assets.rows)),wanted);
 for(const [k,row] of Object.entries(assets.rows)){if(!row.length)assert.ok(assets.noExactRow.includes(k));for(const e of row)for(const a of e.sources){assert.match(a.sha256,/^[a-f0-9]{64}$/);assert.ok(!a.path.startsWith('/')&&!a.path.split('/').includes('..'));}}
 assert.ok(assets.noExactRow.includes('5.40.6'));assert.ok(assets.rows['5.20.6'][0].sources.some(a=>a.animations.Touched.events.length===0));assert.ok(assets.rows['5.20.6'][0].sources.some(a=>a.animations.Touched.events.some(([id,at])=>id===0&&at===1)));
});
test('verified browser artifact covers every enabled producer, not every reverse-engineered producer',()=>{
 const report=json('verification.json'),off=json('offline.json');assert.equal(sha(raw('offline.json')),report.offlineSha256);assert.equal(off.sha256,report.portableSha256);
 assert.deepEqual(off.rows.map(r=>r.id),report.active);assert.deepEqual(off.rows.map(r=>r.delta),[[1,0],[0,2]]);assert.equal(report.active.length+report.blocked.length,report.producers);assert.equal(report.newPlayable,0);assert.deepEqual([off.errors,off.network],[[],[]]);
});

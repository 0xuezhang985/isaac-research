// Local-only evidence -> parity -> admitted runtime -> actual controls in a disconnected single HTML.
// Uses the immutable .65 fixture for this cohort. No Steam access, copied assets or local server.
import fs from 'node:fs';
import path from 'node:path';
import crypto from 'node:crypto';
import assert from 'node:assert/strict';
import {spawnSync} from 'node:child_process';
import {fileURLToPath} from 'node:url';
import {Game} from '../game.js';
import {pillCanUse} from '../pill-runtime.js';
import {forcePillEffect} from '../native-pill-pool.js';
const root=fileURLToPath(new URL('../',import.meta.url)),q=path.join(root,'qa/pill-composition-10365');
const [raw,dest]=process.argv.slice(2);if(!raw||!dest)throw Error('Usage: node scripts/verify-pill-composition.mjs private-native-dir NEW-output-dir');
const native=path.resolve(raw),out=path.resolve(dest);
if(fs.existsSync(out)||out===native||out.startsWith(native+path.sep))throw Error('Use a fresh, separate QA directory');
const read=p=>JSON.parse(fs.readFileSync(p)),sha=b=>crypto.createHash('sha256').update(b).digest('hex');
const pairs={};
for(const key of ['dispatch','size','geometry','fly','horse','full']){
 const a=fs.readFileSync(path.join(native,key+'-a.json')),b=fs.readFileSync(path.join(native,key+'-b.json'));
 assert.equal(sha(a),sha(b),key);pairs[key]={sha256:sha(a),rows:JSON.parse(a)};
}
const gh=read(path.join(native,'ghidra.json'));
assert.equal(gh.subject.digest.sha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
for(const addr of ['0x5cc070','0x42c810','0x75e320','0x930390','0x7c40e0'])assert.ok(gh.normalized_result.items.some(r=>r.address===addr&&r.status==='ok'));
assert.equal(pairs.size.rows.pe,gh.subject.digest.sha256);
for(const [k,f] of [['full','experiment'],['horse','horse'],['fly','fly'],['dispatch','dispatch']])assert.deepEqual(pairs[k].rows,read(path.join(q,f+'.json')));
assert.equal(pairs.size.rows.cases.length,pairs.geometry.rows.length);
assert.deepEqual(pairs.size.rows.cases.map((row,i)=>({...row,...pairs.geometry.rows[i]})),read(path.join(q,'size.json')));
const g=new Game(read(path.join(root,'assets/data.json')),123),admitted=[],blocked=[];
for(let id=0;id<50;id++){const color=forcePillEffect(g.pillPool,id);(pillCanUse(g,color)?admitted:blocked).push(id);}
assert.deepEqual(admitted,[2,3,5,6,7,10,11,12,13,14,15,16,17,18,33,47,48,49]);assert.ok(blocked.includes(32));
fs.mkdirSync(out,{recursive:true});
function run(args,log){const rs=spawnSync(process.execPath,args,{cwd:root,encoding:'utf8',env:{...process.env,SKYFALL_PILL_QA:out},maxBuffer:32*1024*1024});fs.writeFileSync(path.join(out,log),[rs.stdout,rs.stderr].join(''));assert.equal(rs.status,0,log);}
run(['--test','--test-reporter=tap','test/pill-composition-10365.test.mjs'],'parity.log');
run(['scripts/find-pill-routes.mjs',path.join(out,'routes.json'),'10','32','33','49'],'routes.log');
run([path.join(q,'browser.mjs')],'browser.log');
const browser=read(path.join(out,'browser.json'));assert.deepEqual(browser.rows.map(r=>r.route.effect),[10,32,33,49]);assert.deepEqual(browser.external,[]);assert.deepEqual(browser.errors,[]);
run(['scripts/find-pill-routes.mjs',path.join(out,'pool-routes.json'),'--ordinary-pool'],'pool-routes.log');
run([path.join(q,'whole-pool.mjs')],'whole-pool.log');
const pool=read(path.join(out,'whole-pool.json'));assert.equal(pool.admitted,admitted.length);assert.equal(pool.rejected+pool.lockedAtDefault.length,blocked.length);
const report={ordinaryPool:{admitted:pool.admitted,rejected:pool.rejected,lockedAtDefault:pool.lockedAtDefault},peSha256:gh.subject.digest.sha256,rea:gh.evidence_id,pairs:Object.fromEntries(Object.entries(pairs).map(([k,p])=>[k,{sha256:p.sha256,cases:(p.rows.cases??p.rows).length}])),admitted,blocked,newBase:[10,33,49],blockedThisCohort:[32],offlineRoutes:browser.rows.length,standaloneSha256:sha(fs.readFileSync(path.join(root,'SKYFALL-DESCENT.html')))};
fs.writeFileSync(path.join(out,'verification.json'),JSON.stringify(report,null,2));console.log(JSON.stringify(report));

// Reproducible local audit. Use fresh output, never rewrite the frozen native fixtures.
import fs from 'node:fs';import path from 'node:path';import crypto from 'node:crypto';import {spawnSync} from 'node:child_process';
import {fileURLToPath} from 'node:url';import assert from 'node:assert/strict';
const root=fileURLToPath(new URL('../',import.meta.url)),qa=path.join(root,'qa/heart-sources-10366'),[src,dest]=process.argv.slice(2);
if(!src||!dest)throw Error('Usage: node scripts/verify-heart-sources.mjs private-native-dir NEW-QA-dir');
const out=path.resolve(dest),n=path.resolve(src),hash=b=>crypto.createHash('sha256').update(b).digest('hex'),read=p=>JSON.parse(fs.readFileSync(p));
if(fs.existsSync(out)||out===n||out.startsWith(n+path.sep))throw Error('Choose a fresh independent output directory.');
const gh=read(path.join(n,'ghidra.json')),pairs={};assert.equal(gh.subject.digest.sha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
assert.deepEqual(gh.normalized_result.items.filter(i=>i.status==='ok').map(i=>i.address).sort(),['0x813520','0x7dd380','0x7c9ea0','0x428b20','0x7e9020'].sort());
for(const [k,f] of [['room','native'],['geometry','geometry'],['queen','queen'],['collectible','collectible'],['prefix','prefix']]){
 const raw=fs.readFileSync(path.join(n,k+'-a.json'));assert.equal(hash(raw),hash(fs.readFileSync(path.join(n,k+'-b.json'))));assert.deepEqual(JSON.parse(raw),read(path.join(qa,f+'.json')));
 const j=JSON.parse(raw);pairs[k]={sha256:hash(raw),cases:Array.isArray(j)?j.length:j.calls.length+j.zero.length};
}
fs.mkdirSync(out,{recursive:true});
function run(args,f){const a=spawnSync(process.execPath,args,{cwd:root,env:{...process.env,SKYFALL_PILL_QA:out},encoding:'utf8',maxBuffer:32*1024*1024});
 fs.writeFileSync(path.join(out,f+'.log'),[a.stdout,a.stderr].join(''));assert.equal(a.status,0,f);}
run(['--test','--test-reporter=tap','test/heart-sources-10366.test.mjs','test/pocket-cards.test.mjs'],'rules');
run([path.join(qa,'routes.mjs'),path.join(out,'routes.json')],'routes');run([path.join(qa,'browser.mjs')],'browser');
run(['scripts/find-pill-routes.mjs',path.join(out,'pool-routes.json'),'--ordinary-pool'],'pool-routes');run([path.join(qa,'whole-pool.mjs')],'pool');
const browser=read(path.join(out,'browser.json')),pool=read(path.join(out,'whole-pool.json'));assert.deepEqual(browser.rows.map(r=>r.route.kind+':'+r.route.id).sort(),['pill:21','card:6','card:7','card:79','collectible:196','collectible:370'].sort());
assert.deepEqual([browser.errors.length,browser.external.length,pool.errors.length,pool.external.length,pool.admitted,pool.rejected,pool.lockedAtDefault.length],[0,0,0,0,19,23,8]);
const report={pe:gh.subject.digest.sha256,rea:gh.evidence_id,pairs,sources:browser.rows.map(r=>r.route),ordinaryPool:{admitted:pool.admitted,rejected:pool.rejected,defaultLocked:pool.lockedAtDefault},portableSha256:hash(fs.readFileSync(path.join(root,'SKYFALL-DESCENT.html')))};
fs.writeFileSync(path.join(out,'verification.json'),JSON.stringify(report,null,2));console.log(report.portableSha256);

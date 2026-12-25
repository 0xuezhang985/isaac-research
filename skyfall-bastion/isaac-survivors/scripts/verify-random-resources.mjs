// Offline verification against frozen private original observations. Never writes to the source.
import fs from 'node:fs';import path from 'node:path';import {fileURLToPath} from 'node:url';import {gunzipSync} from 'node:zlib';import {createHash} from 'node:crypto';import {spawnSync} from 'node:child_process';import assert from 'node:assert/strict';
const root=fileURLToPath(new URL('../',import.meta.url)),qa=path.join(root,'qa/random-resources-10367'),args=process.argv.slice(2);
if(args.length!==2)throw Error('Expected private native directory and fresh output path');
const [n,out]=args.map(f=>path.resolve(f));const rel=path.relative(n,out);
if(fs.existsSync(out)||!rel||(!rel.startsWith('..'+path.sep)&&!path.isAbsolute(rel)))throw Error('Choose a NEW directory outside the private evidence folder');
const read=f=>fs.readFileSync(f),json=f=>JSON.parse(read(f)),hash=b=>createHash('sha256').update(b).digest('hex');
const gh=json(path.join(n,'ghidra.json')),pe='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b';assert.equal(gh.subject.digest.sha256,pe);
assert.deepEqual(gh.normalized_result.items.map(r=>[r.address,r.status]),[['0x6ddcd0','ok'],['0x7e9020','ok']]);
const pairs={};for(const [k,v] of [['verified','selection.json.gz'],['joined','joined.json']]){
 const a=read(path.join(n,k+'-a.json'));assert.equal(hash(a),hash(read(path.join(n,k+'-b.json'))));const local=read(path.join(qa,v));assert.deepEqual(JSON.parse(a),JSON.parse(v.endsWith('.gz')?gunzipSync(local):local));pairs[k]=hash(a);
}
fs.mkdirSync(out,{recursive:true});const port=path.join(root,'SKYFALL-DESCENT.html'),sha=hash(read(port));function run(args,log){const r=spawnSync(process.execPath,args,{cwd:root,env:{...process.env,SKYFALL_RANDOM_QA:out},encoding:'utf8',maxBuffer:16*1024*1024});fs.writeFileSync(path.join(out,log),r.stdout+'\n'+r.stderr);assert.equal(r.status,0,log);}
run(['--test','--test-reporter=tap','test/random-resources-10367.test.mjs','test/pocket-cards.test.mjs','test/reward-resource-pipeline.test.mjs'],'rules.log');
run([path.join(qa,'routes.mjs'),path.join(out,'routes.json')],'seed-discovery.log');
assert.deepEqual(json(path.join(out,'routes.json')),json(path.join(qa,'routes.json')));run([path.join(qa,'browser.mjs')],'browser.log');
const b=json(path.join(out,'browser.json'));assert(b.singleHtml&&b.offline&&!b.errors.length&&!b.external.length);
assert.deepEqual(b.rows.map(v=>v.route.label).sort(),['blended','eternal','gold-key','live-bomb']);assert.equal(hash(read(port)),sha);
const native=json(path.join(n,'verified-a.json'));const joined=json(path.join(n,'joined-a.json'));assert.equal(native.pe,pe);
fs.writeFileSync(path.join(out,'verification.json'),JSON.stringify({pe,rea:gh.evidence_id,pairs,profiles:native.profiles.length,selectorCases:native.rows.length,joinedSourceCases:joined.length,offlineRoutes:b.rows.map(v=>[v.route.seed,v.route.label]),portableSha256:sha},null,2));console.log(sha);

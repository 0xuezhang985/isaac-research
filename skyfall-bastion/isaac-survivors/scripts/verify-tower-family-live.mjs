import fs from 'node:fs';import path from 'node:path';import assert from 'node:assert/strict';import {createHash} from 'node:crypto';import {spawnSync} from 'node:child_process';import {gunzipSync} from 'node:zlib';import {fileURLToPath} from 'node:url';
const root=fileURLToPath(new URL('../',import.meta.url)),[raw,out]=process.argv.slice(2).map(x=>path.resolve(x));fs.mkdirSync(out,{recursive:false});
const read=f=>fs.readFileSync(f),sha=b=>createHash('sha256').update(b).digest('hex'),json=f=>JSON.parse(read(f));
const gh=json(path.join(raw,'ghidra.json'));assert.equal(gh.analysis_profile.parameters.upstream_analysis_profile.provider.id,'ghidra');assert.equal(gh.normalized_result.succeeded,4);
const qa=path.join(root,'qa/tower-family-10369'),pe='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b',pins=json(path.join(root,'migration/candidates/tower-family/inputs.json')).outputs,sets={};
for(const [prefix,pin] of [['',pins['capture.py']],['producers-',pins['producers.py']],['scan-',sha(gunzipSync(read(path.join(qa,'scan.json.gz'))))],['owned-',sha(gunzipSync(read(path.join(qa,'owned.json.gz'))))]]){
 const a=read(path.join(raw,prefix+'a.json'));assert.equal(sha(a),pin);assert.ok(a.equals(read(path.join(raw,prefix+'b.json'))));sets[prefix||'clock']=pin;
}
const html=process.env.ISAAC_BATCH_HTML;assert.ok(html);const bytes=sha(read(html));const run=(cmd,args,log)=>{const a=spawnSync(cmd,args,{cwd:root,encoding:'utf8',env:{...process.env,PYTHONIOENCODING:'utf-8'},maxBuffer:8*1024*1024});fs.writeFileSync(path.join(out,log+'.log'),(a.stdout||'')+(a.stderr||''));assert.equal(a.status,0,log);};
run('python',['-B','scripts/sync-active-sound-family.py',path.join(raw,'scan-a.json')],'admission');
run('node',['migration/candidates/tower-family/verify.mjs',raw,out,root],'timing');
run('node',['--test','--test-reporter=tap','test/tower-family-live.test.mjs'],'rules');
run('node',['qa/tower-family-10369/browser.mjs',out],'browser');
const s=json(path.join(out,'browser.json'));assert.equal(s.audioRows.length,10);assert.equal(s.fan.length,6);assert.deepEqual(s.net,[]);assert.deepEqual(s.errors,[]);assert.equal(sha(read(html)),bytes);
const receipt={pe,rea:gh.evidence_id,sets,portableSha256:bytes,timing:json(path.join(out,'rules.json')),sounds:s.audioRows,spawns:[s.card.bombs.length,s.active.bombs.length],browserScope:'standalone, no HTTP, real input plus an ordinary RAF run; not a milestone'};fs.writeFileSync(path.join(out,'verification.json'),JSON.stringify(receipt,null,2)+'\n');console.log(bytes);

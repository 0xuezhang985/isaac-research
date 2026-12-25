// Batch gate: private captures are read-only; the browser runs a separate offline copy.
import fs from 'node:fs';import path from 'node:path';import {fileURLToPath} from 'node:url';import {createHash} from 'node:crypto';import {gunzipSync} from 'node:zlib';import {spawnSync} from 'node:child_process';import assert from 'node:assert/strict';
const root=fileURLToPath(new URL('../',import.meta.url)),qa=path.join(root,'qa/sack-battery-10368');
if(process.argv.length!==4)throw Error('Expected a private evidence folder and a NEW output folder');
const [native,out]=process.argv.slice(2).map(p=>path.resolve(p));const rel=path.relative(native,out);if(!rel||(!rel.startsWith('..'+path.sep)&&!path.isAbsolute(rel))||fs.existsSync(out))throw Error('Output must be new and outside native evidence');
const read=f=>fs.readFileSync(f),json=f=>JSON.parse(read(f)),sha=b=>createHash('sha256').update(b).digest('hex');
const gh=json(path.join(native,'ghidra.json')),pe='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b';assert.equal(gh.subject.digest.sha256,pe);assert.deepEqual(gh.normalized_result.items.map(r=>[r.address,r.status]),[['0x6dae40','ok'],['0x6e8ae0','ok'],['0x499270','ok']]);
const summaries={};for(const [prefix,fixture] of [['','sacks'],['battery-','charge'],['selectors-','selector'],['book-final-','book'],['book-pockets-','book-pockets']]){
 const a=read(path.join(native,prefix+'a.json')),b=read(path.join(native,prefix+'b.json'));assert(a.equals(b),fixture+' original mismatch');const obj=JSON.parse(a);assert.deepEqual(obj,JSON.parse(gunzipSync(read(path.join(qa,fixture+'.json.gz')))),fixture);summaries[fixture]={rows:obj.records?.length??obj.length,sha256:sha(a)};
}
fs.mkdirSync(out,{recursive:true});const portable=process.env.ISAAC_BATCH_HTML||path.join(root,'SKYFALL-DESCENT.html'),before=sha(read(portable));
for(const [log,args] of [['rules',['--test','--test-reporter=tap','test/sack-battery-10368.test.mjs','test/book-battery-runtime.test.mjs','test/pocket-cards.test.mjs','test/item-fixes-1035.test.mjs']],['browser',[path.join(qa,'browser.mjs'),out]]]){
 const r=spawnSync(process.execPath,args,{cwd:root,encoding:'utf8',maxBuffer:16*1024*1024});fs.writeFileSync(path.join(out,log+'.log'),r.stdout+'\n'+r.stderr);assert.equal(r.status,0,log);
}
const x=json(path.join(out,'browser.json'));assert(x.offline&&x.singleHtml&&!x.errors.length&&!x.external.length);assert.equal(x.rows.length,8);assert.equal(sha(read(portable)),before);
fs.writeFileSync(path.join(out,'verification.json'),JSON.stringify({pe,rea:gh.evidence_id,summaries,offlineRoutes:x.rows.map(v=>[v.seed,v.label]),portableSha256:before},null,2));console.log(before);

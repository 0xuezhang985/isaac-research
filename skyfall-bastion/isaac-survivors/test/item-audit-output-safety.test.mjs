import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import os from 'node:os';
import path from 'node:path';
import {fileURLToPath} from 'node:url';
import {spawnSync} from 'node:child_process';
const script=fileURLToPath(new URL('../scripts/audit-item-runtime.mjs',import.meta.url));
const historical=new URL('../qa/item-audit-1034/runtime.json',import.meta.url);
test('item audit requires an explicit destination and does not rewrite historical evidence',()=>{
 const before=fs.readFileSync(historical);
 const result=spawnSync(process.execPath,['--max-old-space-size=192',script],{encoding:'utf8',timeout:10000});
 assert.equal(result.status,1);assert.match(result.stderr,/Explicit output directory required/);
 assert.deepEqual(fs.readFileSync(historical),before);
});
test('item audit rejects an existing report instead of silently truncating it',t=>{
 const root=path.resolve(os.tmpdir()),dir=fs.mkdtempSync(path.join(root,'isaac-audit-output-'));
 t.after(()=>{assert.equal(path.dirname(path.resolve(dir)),root);assert.ok(path.basename(dir).startsWith('isaac-audit-output-'));fs.rmSync(dir,{recursive:true});});
 const file=path.join(dir,'runtime.json'),before=Buffer.from('{"keep":"historical evidence"}\n');fs.writeFileSync(file,before);
 const result=spawnSync(process.execPath,['--max-old-space-size=192',script,dir],{encoding:'utf8',timeout:10000});
 assert.equal(result.status,1);assert.match(result.stderr,/Refusing to overwrite/);assert.deepEqual(fs.readFileSync(file),before);
});

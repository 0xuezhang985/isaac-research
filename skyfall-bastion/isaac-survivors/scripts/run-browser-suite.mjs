// One runner for a version's real-browser regression, so the shell script and the ad-hoc loop cannot drift.
// Usage: node scripts/run-browser-suite.mjs 0.23.0 [--timeout 900] [--only name,name]
// Discovers qa/check-vXXXX-*.mjs, qa/vX.Y.Z/*.mjs browser scripts (not autoplay), plus the cross-version
// text-crispness and migration-dashboard pages. Writes one log per script and a summary JSON; exits 1 on failure.
import {spawnSync} from 'node:child_process';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath} from 'node:url';
const root=path.resolve(path.dirname(fileURLToPath(import.meta.url)),'..');
const version=process.argv[2];
if(!version||!/^\d+\.\d+\.\d+$/.test(version))throw new Error('Pass the demo version, e.g. 0.23.0');
const argv=process.argv.slice(3);
const arg=(name,fallback)=>{const i=argv.indexOf(`--${name}`);return i>=0?argv[i+1]:fallback;};
const timeout=Number(arg('timeout','900'))*1000;
const only=arg('only','')?new Set(arg('only','').split(',')):null;
const digits=version.replace(/\./g,'');
const dir=path.join(root,'qa',`v${version}`);
const skip=/^(autoplay|browser-suite|variance)/;
const discover=()=>{
  const out=[];
  const checkDir=path.join(root,'qa');
  for(const f of fs.readdirSync(checkDir))if(f.startsWith(`check-v${digits}-`)&&f.endsWith('.mjs'))out.push(path.join(checkDir,f));
  for(const f of fs.readdirSync(dir))if(f.endsWith('.mjs')&&!skip.test(f))out.push(path.join(dir,f));
  out.push(path.join(root,'qa','text-crispness.mjs'),path.join(root,'qa','migration-dashboard','browser.mjs'));
  return out.sort();
};
const scripts=discover().filter(f=>!only||only.has(path.basename(f,'.mjs')));
if(!scripts.length)throw new Error('No browser scripts matched');
const summary=[];
for(const script of scripts){
  const name=path.basename(script,'.mjs');
  const log=path.join(path.dirname(script),`${name}.log`);
  const started=Date.now();
  const run=spawnSync(process.execPath,[script],{cwd:root,timeout,encoding:'utf8'});
  const seconds=+((Date.now()-started)/1000).toFixed(1);
  const text=`${run.stdout??''}${run.stderr??''}`;
  fs.writeFileSync(log,text,'utf8');
  const code=run.status??1;
  summary.push({script:path.relative(root,script),exit:code,seconds,log:path.relative(root,log)});
  console.log(`${name} exit=${code} ${seconds}s${run.error?` (${run.error.code??run.error.message})`:''}`);
}
const summaryPath=path.join(dir,'browser-suite-summary.json');
fs.writeFileSync(summaryPath,JSON.stringify(summary,null,1),'utf8');
const failed=summary.filter(row=>row.exit!==0);
console.log(`--- ${summary.length} scripts, ${failed.length} failed, summary ${path.relative(root,summaryPath)} ---`);
if(failed.length)process.exitCode=1;

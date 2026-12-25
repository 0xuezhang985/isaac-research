import fs from 'node:fs';import path from 'node:path';import crypto from 'node:crypto';import assert from 'node:assert/strict';import {execFileSync} from 'node:child_process';
const [raw,out]=process.argv.slice(2),html=process.env.ISAAC_BATCH_HTML,st=path.join(path.dirname(html),'stage'),read=f=>JSON.parse(fs.readFileSync(f)),sha=f=>crypto.createHash('sha256').update(fs.readFileSync(f)).digest('hex');
const run=(f,...a)=>execFileSync(process.execPath,[f,...a],{encoding:'utf8',timeout:540000});fs.mkdirSync(out);
const diff=JSON.parse(run('qa/candle-family-rc20/compare.mjs',raw,st)),live=JSON.parse(run('qa/candle-family-rc20/live.mjs',st));
const prior={};for(const [name,file] of Object.entries({donations:'shop-donation-rc19/live',boss:'boss-rewards-rc18/live',rare:'boss-rewards-rc18/rare-live',arrival:'arrival-options-rc17/inventory'}))prior[name]=JSON.parse(run('qa/'+file+'.mjs',st));
const br=path.join(out,'browser');run('qa/candle-family-rc20/browser.mjs',html,br);
const captures={};for(const k of ['release','contact']){captures[k]=sha(path.join(raw,k+'-a.json'));assert.equal(captures[k],sha(path.join(raw,k+'-b.json')));}
const spec=JSON.parse(fs.readFileSync('qa/candle-family-rc20/ordinary-input.json')).spec;
const normal=path.join(out,'ordinary');run('qa/candle-family-rc20/ordinary.mjs',html,normal,spec);
const screens={};for(const d of [br,normal])for(const n of fs.readdirSync(d).filter(n=>n.endsWith('.png')))screens[n]=sha(path.join(d,n));
const v={version:'1.03.70-bone.rc20',portableSha256:sha(html),source:diff.source,rea:read(path.join(raw,'ghidra.json')).evidence_id,captures,diff,live,prior,browser:read(path.join(br,'browser.json')),ordinary:read(path.join(normal,'paid.json')),screens,acceptedAdded:0,naturalVictoryTested:false};
fs.writeFileSync(path.join(out,'verification.json'),JSON.stringify(v,null,2)+'\n');console.log(JSON.stringify(diff));

// Run unchanged gameplay assertions against the candidate. Only the explicit card-count contract moves 27 -> 29.
import fs from 'node:fs';import path from 'node:path';import {pathToFileURL,fileURLToPath} from 'node:url';import {execFileSync} from 'node:child_process';import assert from 'node:assert/strict';
const [stage,out]=process.argv.slice(2).map(x=>path.resolve(x)),root=path.resolve(path.dirname(fileURLToPath(import.meta.url)),'../..');fs.mkdirSync(out,{recursive:false});
const base=pathToFileURL(path.join(stage,'test','placeholder.mjs')).href;
const names=['pocket-cards.test.mjs','pocket-pools.test.mjs','sack-battery-10368.test.mjs','mystery-sack-live.test.mjs'];let summary={};
for(const n of names){let t=fs.readFileSync(path.join(root,'test',n),'utf8').replace(/from (['"])\.\.\/([^'"]+\.js)\1/g,(_,q,f)=>'from '+JSON.stringify(pathToFileURL(path.join(stage,f)).href)).replace(/new URL\('\.\.\/qa\//g,'new URL(\''+pathToFileURL(path.join(root,'qa')).href+'/').replaceAll('import.meta.url',JSON.stringify(base));
 if(n==='pocket-pools.test.mjs'){assert.deepEqual(fs.readFileSync(path.join(stage,'native-pocket-pools.js')),fs.readFileSync(path.join(root,'native-pocket-pools.js')));t=t.replace("'../scripts/verify-pocket-pools.mjs'",JSON.stringify(pathToFileURL(path.join(root,'scripts/verify-pocket-pools.mjs')).href));}
 if(n==='mystery-sack-live.test.mjs')t=t.replace("new URL('../'+p,"+JSON.stringify(base)+")","new URL(p,p.startsWith('qa/')?"+JSON.stringify(pathToFileURL(root+'/').href)+":"+JSON.stringify(pathToFileURL(stage+'/').href)+")");
 if(n==='pocket-cards.test.mjs'){assert.ok(t.includes('PLAYABLE_CARD_IDS.length,27'));t=t.replace('PLAYABLE_CARD_IDS.length,27','PLAYABLE_CARD_IDS.length,29');}
 const dest=path.join(out,n);fs.writeFileSync(dest,t);let log;try{log=execFileSync(process.execPath,['--test','--test-reporter=tap',dest],{cwd:stage,encoding:'utf8',maxBuffer:12e6});}catch(e){fs.writeFileSync(dest+'.log',e.stdout||'');throw e;}
 fs.writeFileSync(dest+'.log',log);assert.ok(log.includes('# fail 0'));summary[n]=Number(log.match(/# pass (\d+)/)[1]);}
fs.writeFileSync(path.join(out,'summary.json'),JSON.stringify(summary,null,2));console.log(summary);

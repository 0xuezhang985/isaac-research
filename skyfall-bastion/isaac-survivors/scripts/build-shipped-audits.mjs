// Batch snapshot for every admitted collectible. Never overwrite frozen historical QA.
import fs from 'node:fs';import path from 'node:path';import {fileURLToPath} from 'node:url';import {execFileSync} from 'node:child_process';
const root=fileURLToPath(new URL('../',import.meta.url));if(process.argv.length!==3)throw Error('Usage: node scripts/build-shipped-audits.mjs NEW_QA_DIRECTORY');
const out=path.resolve(process.argv[2]);fs.mkdirSync(out,{recursive:false});
const reports={'audit-item-effects':'item-coverage','audit-item-reachability':'item-reachability','audit-literal-assets':'literal-asset-audit','build-migration-status':'migration-status','audit-migration-frontier':'migration-frontier','audit-pool-gaps':'item-pool-gaps'};
for(const [script,report] of Object.entries(reports)){
 const args=[path.join(root,'scripts',script+'.mjs'),path.join(out,report+'.json')];if(script==='audit-migration-frontier')args.push(path.join(out,'item-reachability.json'));
 execFileSync(process.execPath,args,{cwd:root,stdio:'inherit'});
}

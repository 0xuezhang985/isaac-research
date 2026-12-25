import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath} from 'node:url';
import {createHash} from 'node:crypto';
import {spawnSync} from 'node:child_process';
const root=path.resolve(path.dirname(fileURLToPath(import.meta.url)),'..');
const runStage=(cmd,args,options)=>{const r=spawnSync(cmd,args,{encoding:'utf8',...options});if(r.error||r.status!==0)throw new Error('Batch stage failed: '+args.join(' ')+'\n'+(r.error?.message||r.stderr||r.stdout).slice(-1500));return r.stdout;};

export function shipEnemyBatch(workspace,settings,run=runStage){
 const {count='8',family='idleOnly',maxHp='9999',group=family,planName=family+'-'+count}=settings;
 if(!/^[a-zA-Z0-9_-]+$/.test(planName)||!Number.isInteger(Number(count))||Number(count)<1)throw new Error('Invalid batch identity');
 const plan='qa/enemy-plan-'+planName+'.json',full=path.join(workspace,plan),receipt=full+'.state.json';
 fs.mkdirSync(path.join(workspace,'qa'),{recursive:true});
 const lock=path.join(workspace,'qa/enemy-batch.lock');const fd=fs.openSync(lock,'wx');fs.writeFileSync(fd,String(process.pid));fs.closeSync(fd);
 try{
  const options={cwd:workspace,env:{...process.env,PLAN_OUT:plan}};
  if(!fs.existsSync(full))run(process.execPath,['scripts/plan-enemy-batch.mjs',count,family,maxHp,group],options);
  const bytes=fs.readFileSync(full),items=JSON.parse(bytes).items;
  if(!Array.isArray(items)||!items.length)throw new Error('Empty batch plan');
  const planSha256=createHash('sha256').update(bytes).digest('hex'),identity={count:String(count),family,maxHp:String(maxHp),group};
  const state=fs.existsSync(receipt)?JSON.parse(fs.readFileSync(receipt,'utf8')):{schema:1,planSha256,identity,completed:[]};
  if(state.planSha256!==planSha256||JSON.stringify(state.identity)!==JSON.stringify(identity))throw new Error('Plan or arguments changed; use a new plan identity');
  if(items.some(row=>![1,2,3,5,7,9].includes(row.unlockFloor)))throw new Error('Plan needs a reviewed unlockFloor (1,2,3,5,7,9) before shipping');
  const save=()=>{fs.writeFileSync(receipt+'.tmp',JSON.stringify(state,null,2)+'\n');fs.renameSync(receipt+'.tmp',receipt);};save();
  const python=process.platform==='win32'?'python':'python3';
  const stages=[['prepare',process.execPath,['scripts/add-enemy-batch.mjs',plan,'--stage=prepare']],
   ['import',python,['scripts/import-assets.py']],['add',process.execPath,['scripts/add-enemy-batch.mjs',plan,'--stage=add']],
   ...['build-enemy-anim-families.mjs','audit-enemy-family-conflicts.mjs','classify-lunge-adapters.mjs','audit-enemy-boss-flags.mjs','audit-enemy-reachability.mjs','build-migration-status.mjs','sync-status-doc.mjs','build-migration-dashboard.py','sync-count-pins.mjs'].map(file=>[file,file.endsWith('.py')?python:process.execPath,['scripts/'+file]])];
  for(const [id,cmd,args] of stages){if(state.completed.includes(id))continue;run(cmd,args,options);state.completed.push(id);save();}
  return {plan,planSha256,completed:state.completed};
 }finally{fs.unlinkSync(lock);}
}
if(process.argv[1]&&path.resolve(process.argv[1])===fileURLToPath(import.meta.url)){
 const [count='8',family='idleOnly',maxHp='9999',group=family,planName=family+'-'+count]=process.argv.slice(2);
 console.log(JSON.stringify(shipEnemyBatch(root,{count,family,maxHp,group,planName})));
}

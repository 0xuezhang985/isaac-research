import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath} from 'node:url';
import {insertObjectEntries} from './lib/edit-content.mjs';
import {commitBatchEdits} from './lib/batch-edits.mjs';
const defaultRoot=path.resolve(path.dirname(fileURLToPath(import.meta.url)),'..');

export function addEnemyBatch(root,planPath,stage='add',write=fs.writeFileSync){
 if(!['prepare','add'].includes(stage))throw new Error('Unknown batch stage');
 const plan=JSON.parse(fs.readFileSync(path.resolve(root,planPath),'utf8')).items;
 if(!Array.isArray(plan)||!plan.length)throw new Error('Plan has no items');
 const family=plan[0].group||plan[0].family;
 if(!/^[a-zA-Z][a-zA-Z0-9_]*$/.test(family))throw new Error('Invalid family');
 const names=new Set();
 for(const row of plan){
  if(!/^[a-zA-Z][a-zA-Z0-9_]*$/.test(row.kind)||names.has(row.kind))throw new Error('Invalid or duplicate kind');
  if((row.group||row.family)!==family||typeof row.file!=='string'||!row.file.endsWith('.anm2'))throw new Error('Inconsistent batch plan');
  if(![1,2,3,5,7,9].includes(row.unlockFloor))throw new Error('Missing or invalid unlockFloor: '+row.kind);
  names.add(row.kind);
 }
 const read=name=>fs.readFileSync(path.join(root,name),'utf8');
 const fidelity=read('scripts/enemy-fidelity.mjs'),groupRe=new RegExp(String.raw`(\b${family}:\{[\s\S]*?kinds:\[[^\]]*)(\])`);
 if(!groupRe.test(fidelity))throw new Error('Family group not found: '+family);
 if(stage==='prepare'){
  const original=read('scripts/import-assets.py'),anchor="'famDemonBaby':'003.002_demon baby.anm2'";
  if(!original.includes(anchor))throw new Error('Actor map anchor missing');let next=original;
  for(const row of plan)if(!next.includes("'"+row.kind+"'"))next=next.replace(anchor,anchor+",'"+row.kind+"':"+JSON.stringify(row.file));
  commitBatchEdits([{file:path.join(root,'scripts/import-assets.py'),before:original,after:next}],write);return {stage,items:plan.length};
 }
 const data=JSON.parse(read('assets/data.json')),lines=[];
 for(const row of plan){
  const e=data.actors[row.kind]?.entity;
  if(!e||!Number.isFinite(e.baseHP)||e.baseHP<=0||!Number.isFinite(e.collisionRadius)||e.collisionRadius<0||!Number.isFinite(e.collisionDamage))throw new Error('Missing or invalid entity: '+row.kind);
  // Existing demo convention: source zero contact remains zero; positive contact maps to one demo unit.
  lines.push(`  ${row.kind}:{${e.boss?'boss:true,':`unlockFloor:${row.unlockFloor},`}hp:${Math.round(e.baseHP)},speed:26,r:${+(e.collisionRadius*.8).toFixed(1)},xp:3,contactDamage:${e.collisionDamage>0?1:0}},`);
 }
 const content=read('content.js');if(!content.length)throw new Error('Empty content');
 const out=insertObjectEntries(content,'ENEMIES',lines);
 if(!out.source||out.source.length<content.length*.9)throw new Error('Refusing to truncate content');
 const kinds=[...names];
 const nextFidelity=fidelity.replace(groupRe,(all,head,tail)=>{const missing=kinds.filter(k=>!head.includes("'"+k+"'"));return missing.length?head+(head.endsWith('[')?'':',')+missing.map(k=>"'"+k+"'").join(',')+tail:all;});
 // All targets and source entities have been checked before the first write.
 commitBatchEdits([{file:path.join(root,'content.js'),before:content,after:out.source},
  {file:path.join(root,'scripts/enemy-fidelity.mjs'),before:fidelity,after:nextFidelity}],write);
 return {stage,items:plan.length,added:out.added};
}
if(process.argv[1]&&path.resolve(process.argv[1])===fileURLToPath(import.meta.url)){
 const plan=process.argv[2];if(!plan)throw new Error('Usage: add-enemy-batch.mjs <plan.json> [--stage=prepare|add]');
 console.log(JSON.stringify(addEnemyBatch(defaultRoot,plan,process.argv.find(a=>a.startsWith('--stage='))?.split('=')[1]??'add')));
}

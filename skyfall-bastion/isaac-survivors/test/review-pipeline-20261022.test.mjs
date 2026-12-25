import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import os from 'node:os';
import path from 'node:path';
import {signatureProposal} from '../scripts/lib/animation-signature.mjs';
import {addEnemyBatch} from '../scripts/add-enemy-batch.mjs';
import {shipEnemyBatch} from '../scripts/ship-enemy-batch.mjs';
const fixture=t=>{
 const root=fs.mkdtempSync(path.join(os.tmpdir(),'isaac-batch-test-'));
 t.after(()=>{assert.equal(path.dirname(path.resolve(root)),path.resolve(os.tmpdir()));assert.ok(path.basename(root).startsWith('isaac-batch-test-'));fs.rmSync(root,{recursive:true,force:true});});
 const write=(name,value)=>{const p=path.join(root,name);fs.mkdirSync(path.dirname(p),{recursive:true});fs.writeFileSync(p,typeof value==='string'?value:JSON.stringify(value));};
 write('content.js',"export const ENEMIES={existing:{hp:1},\n};\n");write('game.js',"const kinds=this.time<22?['existing']:['existing'];");
 write('scripts/enemy-fidelity.mjs',"export const GROUPS={walker:{kinds:['existing']}};");
 write('scripts/import-assets.py',"ACTORS={'famDemonBaby':'003.002_demon baby.anm2'}");
 write('assets/data.json',{actors:{alpha:{entity:{baseHP:10,collisionRadius:5,collisionDamage:0}}}});
 write('plan.json',{items:[{kind:'alpha',file:'009.000_alpha.anm2',family:'walker',unlockFloor:5}]});
 return {root,write,snapshot:()=>['content.js','game.js','scripts/enemy-fidelity.mjs'].map(p=>fs.readFileSync(path.join(root,p),'utf8'))};
};
test('animation votes cannot resolve a conflicting signature or prove a unique candidate',()=>{
 const ambiguous=signatureProposal(new Map([['flyer',100],['pooter',1]]));assert.equal(ambiguous.group,null);assert.equal(ambiguous.confidence,'ambiguous');assert.equal(ambiguous.behaviorVerified,false);
 const single=signatureProposal(new Map([['flyer',5]]));assert.equal(single.group,'flyer');assert.equal(single.behaviorVerified,false);assert.equal(signatureProposal().confidence,'unknown');
});
test('invalid entity, unlock floor or family fails before changing any runtime file',t=>{
 for(const target of ['entity','unlockFloor','family']){const f=fixture(t);
  if(target==='entity')f.write('assets/data.json',{actors:{}});if(target==='unlockFloor')f.write('plan.json',{items:[{kind:'alpha',file:'009.000_alpha.anm2',family:'walker',unlockFloor:0}]});if(target==='family')f.write('scripts/enemy-fidelity.mjs','no family here');
  const before=f.snapshot();assert.throws(()=>addEnemyBatch(f.root,'plan.json'),new RegExp(target,'i'));assert.deepEqual(f.snapshot(),before);
 }
});
test('a synchronous write failure rolls back all attempted edits',t=>{
 const f=fixture(t),before=f.snapshot();let writes=0;
 assert.throws(()=>addEnemyBatch(f.root,'plan.json','add',(file,value,encoding)=>{if(++writes===2)throw new Error('injected write failure');fs.writeFileSync(file,value,encoding);}),/injected/);
 assert.deepEqual(f.snapshot(),before);
});
test('the same batch is idempotent and preserves a zero-contact entity',t=>{
 const f=fixture(t);addEnemyBatch(f.root,'plan.json','prepare');addEnemyBatch(f.root,'plan.json');const once=f.snapshot();
 addEnemyBatch(f.root,'plan.json');assert.deepEqual(f.snapshot(),once);assert.match(once[0],/contactDamage:0/);assert.match(once[0],/unlockFloor:5/);assert.equal(once[1],"const kinds=this.time<22?['existing']:['existing'];");assert.equal(once[0].match(/alpha:/g).length,1);
});
test('failed shipping resumes the immutable plan, not the next backlog batch',t=>{
 const f=fixture(t),settings={count:'1',family:'walker',planName:'review'},calls=[];let fail=true;
 const run=(cmd,args,options)=>{calls.push(args[0]);if(args[0].includes('plan-enemy'))f.write(options.env.PLAN_OUT,JSON.parse(fs.readFileSync(path.join(f.root,'plan.json'))));if(args[0].includes('import-assets')&&fail){fail=false;throw new Error('injected import failure');}return '';};
 assert.throws(()=>shipEnemyBatch(f.root,settings,run),/injected/);const done=shipEnemyBatch(f.root,settings,run);
 assert.equal(calls.filter(s=>s.includes('plan-enemy')).length,1);assert.equal(calls.filter(s=>s.includes('import-assets')).length,2);assert.ok(done.completed.includes('add'));
 const count=calls.length;shipEnemyBatch(f.root,settings,run);assert.equal(calls.length,count);
 f.write('qa/enemy-plan-review.json',{items:[{kind:'changed'}]});assert.throws(()=>shipEnemyBatch(f.root,settings,run),/Plan or arguments changed/);
 assert.ok(!fs.existsSync(path.join(f.root,'qa/enemy-batch.lock')));
});

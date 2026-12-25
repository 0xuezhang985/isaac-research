import fs from 'node:fs';import path from 'node:path';import assert from 'node:assert/strict';
import {extraLives,revivalSelection,ordinaryRebuild} from '../migration/candidates/revival/revival-family.js';
const d=process.argv[2],read=n=>{const a=fs.readFileSync(path.join(d,n+'-a.json'));assert.ok(a.equals(fs.readFileSync(path.join(d,n+'-b.json'))));return JSON.parse(a);},s=read('selector'),r=read('rebuild');let operations=0,consumed=0,failed=0,catSteps=0;
function trial(items,cat,hero,seed,before,preview,use){
 const n=extraLives(items,cat,hero),v=revivalSelection(items,cat,hero,seed);
 assert.equal(n,before);assert.deepEqual(preview,[v.item!==null,[],cat,seed,v.tried,n]);assert.deepEqual(use.slice(0,5),[v.item===null?[]:[['item',v.item]],v.removed,v.catLives,seed,v.tried]);
 for(const id of v.removed)items[id]--;assert.equal(use[5],extraLives(items,v.catLives,hero));operations+=2;consumed+=v.removed.length;if(!v.item)failed++;return v.catLives;
}
for(const [hero,mask,seed,before,p,u] of s.rows){const items=Object.fromEntries(s.ids.map((id,i)=>[id,(mask>>i)&1]));trial(items,items[81]*9,hero,seed,before,p,u);}
for(const [n,chain] of s.chains){let items={81:n,11:2,161:1},cat=9*n;for(const [p,u] of chain){cat=trial(items,cat,0,42,p[5],p,u);catSteps++;}}
for(const [id,hero,m,dir,key,h,requests,stored] of r){const v=ordinaryRebuild(id,m,hero,key,dir);assert.deepEqual([...Object.values(v.health).slice(0,4),v.health.eternal,v.health.bone,v.health.boneMask,v.health.rotten,v.hero],h);assert.deepEqual([[v.roomKey,v.direction,v.transition]],requests);assert.equal(v.storedDirection,stored);}
console.log(JSON.stringify({matrix:s.rows.length,operations,catSteps,consumed,failed,rebuilds:r.length}));

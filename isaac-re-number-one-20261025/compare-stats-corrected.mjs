import fs from 'node:fs';
import {NATIVE_ITEM_STAT_ADDITIONS as extras} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-item-stat-additions.js';
const E=new URL('./',import.meta.url),f=JSON.parse(fs.readFileSync(new URL('stat-corrected.json',E),'utf8'));
extras[6]=f.row;
const {nativeStats}=await import('file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-stat-model.js');
const mismatch=[],flagDiff=[];let maxError=0;
for(const [i,c] of f.cases.entries()){
 const q=c.input,b=q.effects.find(e=>e.id===34)?.count??0,n=nativeStats(q.character,q.inventory,{extraUps:b?b+1:0,collectibleEffects:q.effects});
 for(const [a,b] of [['damage','damage'],['fireDelay','maxFireDelay'],['shotSpeed','shotSpeed'],['range','range'],['speed','speed'],['luck','luck']]){const delta=Math.abs(n[a]-c.native[b]);maxError=Math.max(maxError,delta);if(delta>Math.max(1e-5,Math.abs(c.native[b])*3e-6))mismatch.push({case:i,input:q,field:a,js:n[a],native:c.native[b]});}
 c.native.tearColor.forEach((v,k)=>{if(Math.abs(n.color[k]-v)>1e-5)mismatch.push({case:i,input:q,field:'color'+k,js:n.color[k],native:v});});
 const flags=(n.flags^Buffer.from(c.native.tearFlags,'hex').readUInt32LE())>>>0;if(flags)flagDiff.push({case:i,input:q,delta:flags});
}
fs.writeFileSync(new URL('stat-diff-corrected.json',E),JSON.stringify({cases:f.cases.length,mismatch,flagDiff,maxError},null,2)+'\n');console.log(JSON.stringify({cases:f.cases.length,mismatches:mismatch.length,flagDiff:flagDiff.length,maxError,first:mismatch.slice(0,3)}));

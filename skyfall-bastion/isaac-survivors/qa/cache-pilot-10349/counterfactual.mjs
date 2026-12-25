// Counterfactual: same current engine, but leave these 3 rows out (existing shot-speed code still runs).
import fs from 'node:fs';import assert from 'node:assert/strict';
import {nativeStats} from '../../native-stat-model.js';
const base=new URL('../../native-stat-model.js',import.meta.url),text=fs.readFileSync(base,'utf8');
assert.equal(text.split('...PICKUP_CACHE_ROWS').length,2);
const before=text.replace('...PICKUP_CACHE_ROWS','').replace(/from '(\.\/[^']+)'/g,(_,p)=>"from '"+new URL(p,base).href+"'");
const noRows=(await import('data:text/javascript;base64,'+Buffer.from(before).toString('base64'))).nativeStats;
const cases=JSON.parse(fs.readFileSync(new URL('./native-cache.json',import.meta.url))).cases.filter(c=>!c.items[669]);
const chars={0:'isaac',1:'magdalene',2:'cain',3:'judas',6:'samson'};
const bad=fn=>{let states=0;const fields={};for(const c of cases){const n=fn(chars[c.character],c.items);let wrong=false;for(const k of ['range','speed','damage','shotSpeed','luck','fireDelay']){if(Math.abs(n[k]-c.output[k==='fireDelay'?'maxFireDelay':k])>5e-5){fields[k]=(fields[k]||0)+1;wrong=true;}}if(wrong)states++;}return {states,fields}};
const r={cases:cases.length,tolerance:5e-5,withoutRows:bad(noRows),withRows:bad(nativeStats)};assert.ok(r.withoutRows.states>0);assert.equal(r.withRows.states,0);fs.writeFileSync(new URL('./counterfactual.json',import.meta.url),JSON.stringify(r,null,2)+'\n');console.log(JSON.stringify(r));

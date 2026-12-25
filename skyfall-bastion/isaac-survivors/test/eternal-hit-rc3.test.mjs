import assert from 'node:assert/strict';import test from 'node:test';import {readFileSync} from 'node:fs';
const top=new URL('../',import.meta.url),source=f=>readFileSync(new URL(f,top),'utf8');
const imports={'./native-bone-slots.js':'native-bone-slots.js','./bone-health.js':'migration/candidates/bone-health/bone-health.js'};
const body=source('migration/candidates/eternal-hit/eternal-hit.js').replace(/from '([^']+)'/g,(_,s)=>'from '+JSON.stringify(new URL(imports[s],top).href));
const {settledEternalHit}=await import('data:text/javascript;base64,'+Buffer.from(body).toString('base64')),rows=JSON.parse(source('qa/eternal-hit-rc3/oracle-slice.json')),k=['maxRed','red','soul','blackMask','bone','boneMask'];
for(const [i,[h,e,[n,f,out,white,dying,,writes,fx]]] of rows.entries()){
 test('RC3 original hit '+i+': '+(writes[0]||'retained/absent')+' with flags '+f,()=>{
 const got=settledEternalHit(Object.fromEntries(k.map((v,j)=>[v,h[j]])),n,!!f,e);assert.deepEqual(k.map(x=>got.h[x]),out);assert.equal(got.eternal,white);assert.equal(got.dying,dying);assert.equal(got.bursts,fx.filter(t=>t[0]==='spawn'&&t[2]===9).length);
 });}

import fs from 'node:fs';import path from 'node:path';import assert from 'node:assert/strict';import {pathToFileURL} from 'node:url';
const [raw,stage]=process.argv.slice(2);const {mixedContainerSlots:slots}=await import(pathToFileURL(path.resolve(stage,'mixed-container-slots.js')).href);const read=x=>fs.readFileSync(path.join(raw,'cat-'+x+'.json')),a=read('a');assert.ok(a.equals(read('b')));const rows=JSON.parse(a);
for(const [hero,h,lives,bonus,value,expected,next] of rows){
 const [maxRed,red,soul,blackMask,bone,boneMask,eternal]=h;
 let v={maxRed,red,soul,blackMask,bone,boneMask};
 if(bonus){v=slots({...v,maxRed:0,red:0},'max',2);v=slots(v,'red',red+2);}
 assert.deepEqual([v.maxRed,v.red,v.soul,v.blackMask,v.bone,v.boneMask,eternal],expected);assert.equal((lives+(value>0?value:9))<<16>>16,next);
}
console.log(JSON.stringify({grantCases:rows.length,heroes:[...new Set(rows.map(r=>r[0]))]}));

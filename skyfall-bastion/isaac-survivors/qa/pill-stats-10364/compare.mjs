import fs from 'node:fs';import {nativeStats} from '../../native-stat-model.js';
const data=JSON.parse(fs.readFileSync(new URL('./native.json',import.meta.url))),bad=[];
for(const [hero,items,counts,expected] of data.rows){
 const v=nativeStats(hero,items,{pillCounts:counts});const actual={...v,maxFireDelay:v.fireDelay};
 for(const [k,value] of Object.entries(expected))if(Math.abs(value-actual[k])>1e-4*Math.max(1,Math.abs(value)))bad.push([hero,items,counts,k,value,actual[k]]);
}
if(bad.length){console.log(JSON.stringify(bad.slice(0,5)));console.log('mismatches',bad.length);process.exitCode=1;}else console.log('original cache rows',data.rows.length,'all six fields agree');

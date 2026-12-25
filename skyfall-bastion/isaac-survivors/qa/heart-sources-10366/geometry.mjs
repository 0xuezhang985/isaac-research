import fs from 'node:fs';
import assert from 'node:assert/strict';
import {nativePickupPosition} from '../../native-pickup-position.js';
const rows=JSON.parse(fs.readFileSync(new URL('./native.json',import.meta.url)));let total=0;
for(const q of rows){const points=[];const grid={cols:13,rows:7,solid:i=>q.blocks.includes(i),cost:()=>0,occupied:([x,y])=>points.some(([a,b])=>Math.hypot(a-x,b-y)<20),clamp:([x,y])=>[Math.max(40,Math.min(520,x)),Math.max(120,Math.min(360,y))]};
 for(const [, , ,x,y] of q.drops){const actual=nativePickupPosition(q.origin,grid).position;assert.deepEqual(actual,[x,y],JSON.stringify([q.kind,q.id,q.seed,q.origin,total,points.length,actual,[x,y]]));points.push([x,y]);total++;}}
console.log(total+' actual spawn positions');

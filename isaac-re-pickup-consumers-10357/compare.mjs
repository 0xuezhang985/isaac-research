import fs from 'node:fs';import assert from 'node:assert/strict';import {resolveResourcePickup} from './resource-selector.mjs';
const dir=new URL('.',import.meta.url),get=f=>fs.readFileSync(new URL(f,dir)),a=get('matrix-a.json');assert.deepEqual(a,get('matrix-b.json'));
const ds=JSON.parse(a),cnt={},subs={},mutants={wrongShift:0,wrongSeedBit:0,noOwner:0,noGear:0,disableRare:0,skipMode:0,noSack:0};
for(const [variant,subtype,seed,flag,mode,items,ownerType,v,s,rng] of ds.rows){
 const keys=['sticky','lucky','goldCoin','goldBomb','blackSack'],u=Object.fromEntries(keys.map(k=>[k,flag!==0]));
 const c={variant,subtype,seed,mode,ownerType,items,unlocks:u},q=resolveResourcePickup(c);assert.deepEqual(q,{variant:v,subtype:s,seed:rng},JSON.stringify(c));
 cnt[variant]=(cnt[variant]||0)+1;(subs[variant]??=new Set()).add(v+'.'+s);
 const diff=o=>JSON.stringify(resolveResourcePickup({...c,...o}))!==JSON.stringify(q);
 if(subtype===0&&q.seed!==seed)mutants.wrongShift+=Number(((((seed^(seed>>>1))>>>0))!==q.seed));
 mutants.wrongSeedBit+=Number(items.includes(203)&&diff({items:items.filter(x=>x!==203)}));
 mutants.noOwner+=Number(diff({ownerType:0}));mutants.noGear+=Number(diff({items:[]}));mutants.disableRare+=Number(diff({unlocks:Object.fromEntries(keys.map(k=>[k,false]))}));mutants.skipMode+=Number(diff({mode:0}));mutants.noSack+=Number(variant===69&&subtype===0&&s===2);
}
for(const k of Object.keys(subs))subs[k]=[...subs[k]].sort();console.log(JSON.stringify({count:ds.rows.length,by:cnt,outputs:subs,probes:mutants}));

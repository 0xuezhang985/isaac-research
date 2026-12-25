import test from 'node:test';import assert from 'node:assert/strict';import fs from 'node:fs';import {gunzipSync} from 'node:zlib';
import {nativeFamiliarReward,REWARD_FAMILIARS} from '../native-familiar-rewards.js';
const cap=JSON.parse(gunzipSync(fs.readFileSync(new URL('../qa/familiar-rewards-10356/factory.json.gz',import.meta.url))));
for(const {id,variant} of REWARD_FAMILIARS)test('original clear and factory, all prepared conditions: '+id,()=>{
 const rows=cap.rows.filter(([q])=>q[0]===variant);assert.ok(rows.length>=160);
 for(const [q,[count,seed,expected,anim]] of rows){const [v,n,s,b,t,invalid,h,g,shifts]=q,events=[];
 const out=nativeFamiliarReward({variant:v,count:n,seed:s,shifts},{valid:!invalid,bff:b,playerType:t,trinket22:h,globalNext(){events.push(['global']);return g},selectRune(r){events.push(['rune',r]);return 35}});
 if(out.spawn){const p=out.spawn;events.push(['spawn',p.type,p.variant,p.subtype,p.seed]);}if(out.spawnAnimation)events.push(['animation']);if(out.sound)events.push(['sfx',out.sound]);
 assert.deepEqual([out.count,out.seed,events,+out.spawnAnimation],[count,seed,expected,anim],JSON.stringify(q));}
});

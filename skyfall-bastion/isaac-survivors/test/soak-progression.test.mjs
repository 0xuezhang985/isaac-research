import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {runEndlessSoak} from '../scripts/soak-endless.mjs';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url),'utf8'));
const fresh=()=>new Game(data,11,'isaac',null,{spawning:{rate:0,cap:100}});
test('controlled soak actually descends ten consecutive floors',()=>{
 const result=runEndlessSoak(fresh(),{frames:1,floors:10,log:()=>{}});assert.equal(result.naturalGameplay,false);
 assert.deepEqual(result.transitions.map(t=>[t.from,t.to]),Array.from({length:10},(_,i)=>[i+1,i+2]));
});
test('a disabled progression path fails rather than reporting no crash',()=>{
 const game=fresh();game.interact=()=>false;assert.throws(()=>runEndlessSoak(game,{frames:1,floors:1,log:()=>{}}),/boss room must become ready/);
});

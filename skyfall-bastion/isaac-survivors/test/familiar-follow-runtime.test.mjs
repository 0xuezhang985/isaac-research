import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {commonFollowerParents} from '../familiar-follow-runtime.js';
import {advanceCommonShooter} from '../native-familiar-shooting.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url),'utf8'));
function game(ids=[8,67,99]){const g=new Game(data,7);for(const id of ids)g.addItem(id);g.aim=null;return g;}
test('common follower adapter actually executes in Game.updateFamiliars',()=>{
 const g=game();g.player.x+=100;
 g.updateFamiliars(1/60);assert.ok(g.familiars.every(f=>!f.nativeFollow));
 g.updateFamiliars(1/60);
 assert.ok(g.familiars.every(f=>f.nativeFollow&&f.nativeFollow.friction===1));
 assert.deepEqual(g.familiars.map(f=>f.followParentId),[null,g.familiars[0].id,g.familiars[1].id]);
 assert.ok(g.familiars[0].x>g.familiars[1].x);assert.equal(g.familiars[1].x,g.familiars[2].x);
 for(let i=0;i<20;i++)g.updateFamiliars(1/30);
 assert.ok(g.familiars[1].x>g.familiars[2].x);
});
test('shared control tick follows then fires then integrates; no frame without tick motion',()=>{
 const events=[],f={variant:1};advanceCommonShooter(f,1/60,0,()=>events.push('fire'),{beforeTick:()=>events.push('follow'),afterTick:()=>events.push('integrate')});assert.deepEqual(events,[]);
 advanceCommonShooter(f,1/60,0,()=>events.push('fire'),{beforeTick:()=>events.push('follow'),afterTick:()=>events.push('integrate')});assert.deepEqual(events,['follow','fire','integrate']);
});
test('common chain relinks after removal without retaining stale parents',()=>{
 const g=game();g.familiars.splice(1,1);g.updateFamiliars(1/30);assert.equal(g.familiars[1].followParentId,g.familiars[0].id);
});
test('native rank makes King Baby an anchor without claiming its behavior restored',()=>{
 const player={},a={id:1,variant:1},b={id:2,variant:4},king={id:3,variant:109};
 const parents=commonFollowerParents([a,b,king],player);assert.equal(parents.get(a),king);assert.equal(parents.get(b),a);
});
test('Child Leash changes the original follow radius instead of applying a generic speed bonus',()=>{
 const a=game([8]),b=game([8]);a.player.x+=40;b.player.x+=40;b.trinkets[89]=1;
 a.updateFamiliars(1/30);b.updateFamiliars(1/30);assert.ok(b.familiars[0].x>a.familiars[0].x);
});
test('fixed offset values no longer affect common followers',()=>{
 const a=game([8]),b=game([8]);b.familiars[0].config={...b.familiars[0].config,offset:{x:999,y:999}};
 a.player.x+=100;b.player.x+=100;a.updateFamiliars(1/30);b.updateFamiliars(1/30);
 assert.equal(a.familiars[0].x,b.familiars[0].x);assert.equal(a.familiars[0].y,b.familiars[0].y);
});
test('within radius conserves existing velocity and consumes friction once',()=>{
 const g=game([8]),f=g.familiars[0];g.updateFamiliars(1/30);f.nativeFollow.vx=2;g.updateFamiliars(1/30);
 assert.equal(f.nativeFollow.vx,Math.fround(2*Math.fround(.8)));assert.equal(f.nativeFollow.friction,1);
});

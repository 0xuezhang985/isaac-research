import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {deathScenario} from '../qa/death-events-10327/scenario.mjs';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const marked=Object.entries(data.actors).filter(([,a])=>a.animations.Death?.events?.some(e=>a.eventNames[e.EventId]==='Explosion')).map(([k])=>k);
test('counterexample inventory still covers all 22 imported Death markers',()=>assert.equal(marked.length,22));
// Direct finish isolates the invalid shared marker rule, not each actor's full AI/death.
// Gas Dwarf's separate proximity-self-kill branch is NOT accepted by marker removal.
for(const kind of marked)test(`${kind}: an animation marker alone never authorizes combat side effects`,()=>{
  const row=deathScenario(new Game(data,42),kind,{direct:true});
  assert.equal(row.requests,0);assert.equal(row.scheduled,null);
  assert.equal(row.targetHp,row.before.targetHp);assert.equal(row.hp,row.before.hp);
  assert.equal(row.rockIntact,true);
});
test('ordinary deferred corpse timeline and duplicate-death reward guard are preserved',()=>{
  const g=new Game(data,42);for(const r of g.rooms){r.enemies=[];r.rocks=[];}g.world.invalidate();
  const e=g.spawn('monstro',{x:g.player.x+140,y:g.player.y});g.damageEnemy(e,1e9);
  const rewards=g.kills,duration=e.deathDuration;
  assert.ok(duration>2);g.finishEnemyDeath(e);assert.equal(g.kills,rewards);
  g.updateEnemies(1/30);assert.equal(e.deathAge,1/30);assert.ok(e.death>0);
  assert.equal(e.deathDuration,duration);assert.equal(g.blasts.length,0);
});
test('true explosion chain still kills a second Boom Fly without duplicate requests',()=>{
  const g=new Game(data,42);for(const r of g.rooms){r.enemies=[];r.rocks=[];}g.world.invalidate();g.autoAim=false;
  const a=g.spawn('boomFly',{x:g.player.x+140,y:g.player.y}),b=g.spawn('boomFly',{x:a.x+20,y:a.y});
  g.damageEnemy(a,1e9);assert.equal(g.blasts.length,1);g.settleBlasts();
  assert.ok(a.hp<=0&&b.hp<=0);assert.equal(g.kills,2);assert.equal(g.blasts.length,0);
  for(let i=0;i<120;i++)g.updateEnemies(1/30);
  assert.equal(g.kills,2);assert.equal(g.blasts.length,0);
});

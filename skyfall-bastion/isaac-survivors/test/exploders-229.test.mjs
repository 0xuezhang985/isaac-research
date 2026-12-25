import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {spawnSync} from 'node:child_process';
import {fileURLToPath} from 'node:url';
import {Game} from '../game.js';
import {deathScenario} from '../qa/death-events-10327/scenario.mjs';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
// REA NPC.Update 0x6c58e9..0x6c68c7 requests blood FX, not BombExplosionEffects.
// Replaces the former circular assertion that declared every Explosion tag damaging.
for(const kind of ['monstro','duke','wrath','famine','pestilence','war','death','ragmega']){
  for(const hz of [30,60,120])test(`${kind}: real damage entry does not turn visual death into damage at ${hz}Hz`,()=>{
    const row=deathScenario(new Game(data,42),kind,{hz});
    assert.equal(row.dead,true);if(kind==='ragmega')assert.equal(row.familyFinalized,true);
    assert.equal(row.requests,0);assert.equal(row.targetHp,row.before.targetHp);
    assert.equal(row.hp,row.before.hp);assert.equal(row.rockIntact,true);
    assert.equal(row.scheduled,null);assert.equal(row.kills,1);
  });
}
for(const kind of ['boomFly','drownedBoomFly','sickBoomFly'])test(`${kind}: explicit native death blast still damages enemies/player/rocks once`,()=>{
  const row=deathScenario(new Game(data,42),kind);
  assert.equal(row.requests,1);assert.deepEqual(row.damage,[40]);
  assert.equal(row.targetHp,row.before.targetHp-40);assert.ok(row.hp<row.before.hp);
  assert.equal(row.rockIntact,false);assert.equal(row.kills,1);
});
test('obsolete marker-to-damage generators fail before any source mutation',()=>{
  const root=new URL('../',import.meta.url),files=['game.js','enemy-behaviors.js'];
  const before=files.map(p=>fs.readFileSync(new URL(p,root)));
  for(const script of ['add-exploders.mjs','deferred-explosion.mjs']){
    const result=spawnSync(process.execPath,['scripts/'+script],{cwd:fileURLToPath(root),encoding:'utf8'});
    assert.equal(result.status,1);assert.match(result.stderr,/retired.*native death/i);
    files.forEach((p,i)=>assert.deepEqual(fs.readFileSync(new URL(p,root)),before[i]));
  }
});

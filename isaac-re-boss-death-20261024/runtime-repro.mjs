import fs from 'node:fs';
import assert from 'node:assert/strict';
import {Game} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/game.js';
import {deriveExploders} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/enemy-behaviors.js';
const root=new URL('file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/');
const data=JSON.parse(fs.readFileSync(new URL('assets/data.json',root),'utf8'));
export function reproduce(g,kind){
  g.setSpawning({rate:0,cap:30});g.autoAim=false;g.player.damageCooldown=100000;
  for(const room of g.rooms){room.enemies=[];room.rocks=[];room.spawn=999;}g.world.invalidate();
  const e=g.spawn(kind,{x:g.player.x+140,y:g.player.y});e.appearT=0;
  const target=g.spawn('horf',{x:e.x+18,y:e.y});target.appearT=0;target.stun=1000;target.hpScale=1000;target.hp=target.maxHp=10000;
  // Prepared runtime death, not a natural boss kill. No scheduler is bypassed
  // inside the death updater/queued blast consumer being reproduced.
  g.finishEnemyDeath(e);
  let ticks=0;
  for(;ticks<180&&!g.blasts.length;ticks++)g.updateEnemies(1/30);
  const before=target.hp,requests=structuredClone(g.blasts);g.settleBlasts();
  return {kind,scheduledAt:e.explodeAt??null,ticks,requests,targetHpBefore:before,targetHpAfter:target.hp,damageObserved:before-target.hp,deathDuration:e.deathDuration,deathAge:e.deathAge};
}
const rows=[];
for(const kind of ['monstro','duke','wrath','famine','pestilence','war','death']){
  const row=reproduce(new Game(data,42),kind);console.log(JSON.stringify(row));assert.equal(row.damageObserved,40);assert.equal(row.requests.length,1);rows.push(row);
}
const out={status:'confirmed-existing-runtime-defect-not-fixed',runtimeVersion:'1.03.26',preparedCases:rows,derivedExploderKinds:[...deriveExploders(data.actors).keys()],limits:['Prepared direct finishEnemyDeath calls; not natural kills, not full Boss AI acceptance.','Native death window requests visual 1000:2. Shared emitter and finalizer internals still require execution; event names alone never authorize BombExplosionEffects.','Rag Mega is excluded from this runtime repro: direct finishEnemyDeath does not set familyFinalized, so its family damage/update lifecycle needs a separate actual kill fixture.','Other mapped NPCs are inventory only and need their own source classification.'],runtimeFilesChanged:false};
const file=new URL('runtime-reproduction.json',import.meta.url);assert(!fs.existsSync(file));fs.writeFileSync(file,JSON.stringify(out,null,2)+'\n','utf8');
console.log(JSON.stringify(rows.map(({kind,damageObserved})=>({kind,damageObserved}))));

// Shared Node/browser fixture. Prepared combat, NOT natural progression or full AI parity.
export function deathScenario(g,kind,{hz=30,direct=false,seconds=4}={}){
  g.setSpawning({rate:0,cap:30});g.autoAim=false;
  for(const room of g.rooms){room.enemies=[];room.rocks=[];room.pits=[];room.spawn=999;}
  g.world.invalidate();g.player.invuln=0;g.player.damageCooldown=0;
  const e=g.spawn(kind,{x:g.player.x+140,y:g.player.y});e.appearT=0;
  if(kind==='ragmega'&&!direct){g.updateEnemies(1/30);e.ragMegaControl.blocked=false;}
  e.x=g.player.x+18;e.y=g.player.y;e.stun=1000;
  const target=g.spawn('horf',{x:g.player.x+58,y:g.player.y});
  Object.assign(target,{appearT:0,stun:1000,hpScale:1000,hp:10000,maxHp:10000,damage:0});
  const rock={x:e.x+20,y:e.y+25,r:10,kind:'rock'};g.room.rocks.push(rock);g.world.invalidate();
  const before={hp:g.player.hp,targetHp:target.hp,kills:g.kills};
  if(direct)g.finishEnemyDeath(e);else g.damageEnemy(e,1e9,'test');
  let requests=0;const damage=[];
  const settle=()=>{requests+=g.blasts.length;damage.push(...g.blasts.map(b=>b.damage));g.settleBlasts();};
  settle();
  for(let i=0;i<hz*seconds;i++){g.updateEnemies(1/hz);settle();}
  return {kind,hz,direct,before,hp:g.player.hp,targetHp:target.hp,requests,damage,
    rockIntact:g.room.rocks.includes(rock)&&!rock.dead,scheduled:e.explodeAt??null,
    dead:e.hp<=0,familyFinalized:!!e.familyFinalized,deathAge:e.deathAge,
    deathDuration:e.deathDuration,kills:g.kills-before.kills,mode:g.mode};
}

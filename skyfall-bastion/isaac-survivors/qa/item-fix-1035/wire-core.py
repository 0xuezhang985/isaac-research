from pathlib import Path
import re
root=Path(__file__).resolve().parents[2]
def edit(name,pairs):
 p=root/name
 with p.open('r',encoding='utf8',newline='') as f:s=f.read()
 for old,new in pairs:
  pattern=r'(?:\r\n|\r|\n)'.join(re.escape(x) for x in old.split('\n'))
  matches=list(re.finditer(pattern,s))
  if not matches and new in s:continue
  if len(matches)!=1:raise Exception((name,'anchor count',len(matches),old[:100]))
  m=matches[0];s=s[:m.start()]+new.replace('\n','\r\n' if '\r\n' in m[0] else '\r' if '\r' in m[0] else '\n')+s[m.end():]
 with p.open('w',encoding='utf8',newline='') as f:f.write(s)
edit('active-effects.js',[
 ("181: [{kind: 'displayOnly'}]","181: [{kind: 'dash', light: true}]"),
 ("130: [{kind: 'displayOnly'}]","130: [{kind: 'dash'}]"),
 ("439: [{kind: 'displayOnly'}]","439: [{kind: 'trinket'}]"),
 ("33: [{kind: 'roomFlight'}]","33: [{kind: 'roomFlight'}, {kind: 'bibleJudgment'}]"),
 ("37: [{kind: 'bombSelf', fuse: 1.55}]","37: [{kind: 'bombSelf', fuse: 1.55, damage: 110, radius: 1.3}]"),
 ("38: [{kind: 'radialShots', count: 10}]","38: [{kind: 'radialShots', count: 10, bonus: 25}]"),
 ("40: [{kind: 'bombSelf', fuse: 0.01}]","40: [{kind: 'bombSelf', fuse: 0.01, damage: 40}]"),
 ("41: [{kind: 'fear', seconds: 3}]","41: [{kind: 'fear', seconds: 4}, {kind: 'flies', count: 1}]"),
 ("42: [{kind: 'bombAhead', distance: 140}]","42: [{kind: 'poisonHead'}]"),
 ("47: [{kind: 'bombAhead', distance: 200}]","47: [{kind: 'missile'}]"),
 ("66: [{kind: 'slow', seconds: 5}]","66: [{kind: 'slow', seconds: 8}]"),
 ("77: [{kind: 'invuln', seconds: 6}]","77: [{kind: 'unicorn'}]"),
 ("78: [{kind: 'heal', pool: 'soul', amount: 1}]","78: [{kind: 'heal', pool: 'soul', amount: 2}, {kind: 'horseman'}]"),
 ("83: [{kind: 'roomFlight'}, {kind: 'statUp', key: 'belial'}]","83: [{kind: 'nail'}]"),
 ("97: [{kind: 'coin', offset: 18}]","97: [{kind: 'randomPickup'}]"),
 ("111: [{kind: 'poisonAoe', radius: 64, seconds: 3}]","111: [{kind: 'poisonCloud'}]"),
 ("164: [{kind: 'shootForward'}]","164: [{kind: 'flame'}]")])
edit('game.js',[
 ("import {activeEffect} from './active-effects.js';","import {activeEffect} from './active-effects.js';\nimport {itemRuntimeStats,itemPickupExtras,itemDrop,itemCollectResource,itemKill,itemAfterHurt,itemShotTraits,itemHit,itemTearMotion,itemDestroyRock,itemResetRoom,itemRuntimeStep,itemActive,itemEntity} from './item-effects.js';"),
 ("s.flight=true;return s;};","s.flight=true;return itemRuntimeStats(s,game);};"),
 ("case 12:case 138:s.maxHp+=2;break;","case 12:case 138:case 182:s.maxHp+=2;break;"),
 ("  setSpawning(value)","  refreshStats(){this.stats=withFlight(stats(this.character,this.items,this.effects),this);return this.stats;}\n  setSpawning(value)"),
 ("    this.floorTime=0;","    this.floorTime=0;itemResetRoom(this);\n    if(this.player?.eternal){this.effects.extraContainers=(this.effects.extraContainers||0)+2;this.player.eternal=0;this.refreshStats();this.changeHealth('red',2);}\n    this.itemEntities=[];this.playerTrail=[];"),
 ("    this.lastItem={id,time:this.time,before,after:{...this.stats},owned:this.items[id]};","    itemPickupExtras(this,id);\n    this.lastItem={id,time:this.time,before,after:{...this.stats},owned:this.items[id]};"),
 ("    const a=this.aim??0;\n    switch(effect.kind)","    if(itemActive(this,effect))return;\n    const a=this.aim??0;\n    switch(effect.kind)"),
 ("t:effect.fuse,age:0,damage:COMBAT.bombDamage}","t:effect.fuse,age:0,damage:effect.damage??COMBAT.bombDamage,radius:effect.radius??1}"),
 ("r:10,poop:true,life:20,poopAge:0});return;","r:10,poop:true,life:20,poopAge:0});this.world.invalidate();for(const e of this.alive)if(dist(e,this.player)<80)itemHit(this,e,{knockback:6,angle:Math.atan2(e.y-this.player.y,e.x-this.player.x)});return;"),
 ("this.shoot(a+k*Math.PI*2/effect.count);return;","this.shoot(a+k*Math.PI*2/effect.count,this.player,this.stats.damage,false,null,{single:true,bonus:effect.bonus??0,radial:true});return;"),
 ("    if (this.items[303] && this.rng.next() % 100 < Math.round(virgoShieldChance(this.stats.nativeLuck ?? 0) * 100)) {\n      this.event('virgoBlock', this.player.x, this.player.y);\n      return;\n    }\n    const units=ordinaryDamageUnits(amount,!!(this.items[108]||this.items[301]));if(units===0)return;","    if(this.items[571]&&(flags&(DAMAGE_FLAGS.SPIKES||0)))return;\n    const prepared=ordinaryDamageUnits(amount),units=this.items[108]||(this.items[301]&&this.effects.cancerHit)?Math.min(1,prepared):prepared;if(units===0)return;"),
 ("    if(h.red+h.soul<=0){this.mode='dead';this.event('death');}","    if(h.red+h.soul<=0){this.mode='dead';this.event('death');}else itemAfterHurt(this);"),
 ("const def=ENEMIES[kind],elite=!def.boss&&eliteChance(this.floor,this.floorTime)>0&&this.rng.float()<eliteChance(this.floor,this.floorTime);","const def=ENEMIES[kind],chance=Math.min(1,eliteChance(this.floor,this.floorTime)+(this.items[208]?.15:0)),elite=!def.boss&&chance>0&&this.rng.float()<chance;"),
 ("      this.kills++;this.gainXp(","      itemKill(this,e);this.kills++;this.gainXp("),
 ("    for(const room of this.rooms)room.rocks=room.rocks.filter(r=>dist(r,b)>64*k);","    for(const rock of [...this.world.rocks])if(dist(rock,b)<=64*k)itemDestroyRock(this,rock,true);\n    if(b.poisonCloud)itemEntity(this,{kind:'cloud',x:b.x,y:b.y,t:3,r:80,poison:true,damage:0});"),
 ("this.roomFlight=false;this.effects.belial=0;this.stats=withFlight", "this.roomFlight=false;this.effects.belial=0;itemResetRoom(this);this.stats=withFlight"),
 ("shoot(angle,origin=this.player,damage=this.stats.damage,familiar=false,familiarVariant=null){","shoot(angle,origin=this.player,damage=this.stats.damage,familiar=false,familiarVariant=null,options={}){"),
 ("    const s=this.stats;\n    if(familiar", "    const s=this.stats;if(!familiar&&this.effects.unicorn>0)return;\n    if(familiar"),
 ("    this.eye=this.character==='cain'?1:-(this.eye??1);", "    state.trinkets={...this.trinkets};state.heldTrinkets=[...this.heldTrinkets];\n    this.eye=this.character==='cain'||this.items[708]?1:-(this.eye??1);"),
 ("const ms=multiShotParams(state,w,random),dx=", "const ms=options.single?{...multiShotParams(state,w,random),numTears:1,eyes:1,backwards:false,sideways:false,randomTears:0}:multiShotParams(state,w,random),dx="),
 ("if(this.beams.some(b=>(b.ownerId??null)===(familiar?origin.id:null)))return;", "if(!options.radial&&this.beams.some(b=>(b.ownerId??null)===(familiar?origin.id:null)))return;"),
 ("damage:(familiar?params.damage:damage)*COMBAT.beamDamage,targetId,poison,ownerId:","damage:((familiar?params.damage:damage)+(options.bonus||0))*COMBAT.beamDamage,targetId,poison,...itemShotTraits(params.flags,this.items),fixedAim:!!options.radial,ownerId:"),
 ("damage:p.damage,r:tearCollisionRadius", "damage:p.damage+(options.bonus||0),knockback:p.knockback*(this.activeSlot?.id===439&&this.heldTrinkets.includes(77)?2:1),...itemShotTraits(p.flags,this.items,this.activeSlot?.id===439?2:1),r:tearCollisionRadius"),
 ("      if(target){beam.targetId=target.id;", "      if(target&&!beam.fixedAim){beam.targetId=target.id;"),
 ("))this.damageEnemy(enemy,beam.damage,beam.poison?'poisonTear':'tear');}","))this.applyShotHit(enemy,beam);}"),
 ("  updateShots(dt){", "  applyShotHit(e,s){if(!enemyTargetable(e)||((e.hostLike||e.kind==='host')&&!hostVulnerable(e)))return;itemHit(this,e,s);this.damageEnemy(e,s.damage,s.poison?'poisonTear':'tear');}\n  updateShots(dt){"),
 ("      s.x+=s.vx*dt;s.y+=s.vy*dt;", "      itemTearMotion(this,s,dt);s.x+=s.vx*dt;s.y+=s.vy*dt;s.groundY=s.y+8;\n      if(s.acid)for(const r of [...this.world.rocks])if(Math.abs(r.x-s.x)<r.r+s.r&&Math.abs(r.y-8-s.y)<r.r+s.r)itemDestroyRock(this,r);"),
 ("Math.hypot(s.x-e.x,s.y-(e.y-8))<s.r+e.r){this.damageEnemy(e,s.damage,s.poison?'poisonTear':'tear');if(s.freeze)e.stun=Math.max(e.stun||0,FREEZE_SECONDS);if(s.slow)e.slow=Math.max(e.slow||0,SLOW_SECONDS);if(s.fear)e.fear=Math.max(e.fear||0,FEAR_SECONDS);", "Math.hypot((s.x-e.x)/(s.widthScale||1),(s.y-(e.y-8))/(s.heightScale||1))<s.r+e.r){this.applyShotHit(e,s);"),
 ("    for(const s of this.shots)if(s.acid&&s.life<=0&&!s.acidDropped){s.acidDropped=true;this.spawnAcid(s);}\n", ""),
 ("      b.t-=dt;b.age+=dt;if(b.t<=0", "      if(b.vx!==undefined&&!b.swallowedBy){b.x+=b.vx*dt;b.y+=b.vy*dt;if(!this.world.contains(b.x,b.y)||this.world.rocks.some(r=>dist(r,b)<r.r+8)||this.alive.some(e=>dist(e,b)<e.r+8))b.t=0;}\n      b.t-=dt;b.age+=dt;if(b.t<=0"),
 ("    this.updateTemporaryEffects(dt);", "    this.updateTemporaryEffects(dt);itemRuntimeStep(this,dt);if(this.mode!=='playing')return;"),
 ("move.x*s.speed-p.vx", "move.x*(s.speed+(this.effects.unicorn>0?36.4:0))-p.vx"),
 ("move.y*s.speed-p.vy", "move.y*(s.speed+(this.effects.unicorn>0?36.4:0))-p.vy"),
 ("this.aim=angle;if(angle!==null){", "this.aim=angle;if(angle!==null&&!(this.effects.unicorn>0)){"),
 ("if(dist(item,p)<15&&this.lineClear(item,p)){if(item.kind==='coin')", "if(dist(item,p)<15&&this.lineClear(item,p)){const resource=itemCollectResource(this,item);if(resource!==null){item.gone=resource;continue;}if(item.kind==='coin')"),
 ("coordinates:'continuous world pixels;", "resources:{keys:this.keys||0,eternalHearts:this.player.eternal||0},itemEntities:(this.itemEntities||[]).map(e=>({kind:e.kind,x:e.x,y:e.y,t:e.t})),coordinates:'continuous world pixels;")
])
print('core wired')

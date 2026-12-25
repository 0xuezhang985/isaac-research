from pathlib import Path
import re
root=Path(__file__).resolve().parents[2]
def edit(name,pairs):
 p=root/name;s=p.read_bytes().decode('utf8')
 for old,new in pairs:
  assert old in s,(name,old[:90]);s=s.replace(old,new)
 p.write_bytes(s.encode('utf8'))
edit('test/actives-094.test.mjs',[("soulBefore+1","soulBefore+2"),("h.alive[0].fear,3","h.alive[0].fear,4"),("h.player.x+200","h.player.x+160")])
edit('test/status-actives.test.mjs',[("frightens the room for 3 s","frightens the room for 4 s"),("e.fear,3","e.fear,4"),("near.slow,5","near.slow,8"),("soul0+1","soul0+2")])
edit('test/actives.test.mjs',[("with the shared bomb damage","with its specific 110 damage"),("g.bombEntities[0].damage,COMBAT.bombDamage","g.bombEntities[0].damage,110"),("s.damage-g.stats.damage","s.damage-(g.stats.damage+25)"),("each shot uses the player damage","each shot adds 25 to player damage"),("[[42,140,.7],[47,200,.9]]","[[42,0,.65],[47,160,1.5]]"),("b.damage,COMBAT.bombDamage,`${id} shared bomb damage`","b.damage,id===42?g.stats.damage+185:g.stats.damage*20,`${id} dedicated damage`")])
edit('test/kamikaze.test.mjs',[("g.bombEntities[0].damage,COMBAT.bombDamage","g.bombEntities[0].damage,40")])
edit('test/game.test.mjs',[
 ("statusProbe.fear,3","statusProbe.fear,4"),("statusProbe.slow,5","statusProbe.slow,8"),
 ("statusProbe.fear===3","statusProbe.fear===4"),("statusProbe.slow===5","statusProbe.slow===8"),
 ("else if(+id===83)assert.equal(g.roomFlight,true)","else if(+id===83)assert.ok(g.effects.nail&&g.player.soul===1)"),
 ("else if(+id===97)assert.ok(g.room.pickups.some(p=>p.kind==='coin'),'a pickup drops')","else if(+id===97)assert.ok(g.room.pickups.some(p=>['red','soul','coin','key','bomb','battery','pill'].includes(p.kind)),'a supported pickup drops')"),
 ("else if(+id===164)assert.ok(g.shots.length>0||g.hostile, 'a shot fires')","else if(+id===164)assert.ok(g.itemEntities.some(e=>e.kind==='flame'), 'a flame exists')"),
 ("else if(+id===439)assert.ok(true,'display-only: native passivecache, so the charges are cosmetic')","else if(+id===439)assert.ok(g.room.pickups.some(p=>p.kind==='trinket')&&g.stats.nativeLuck===before.nativeLuck+1,'trinket and held luck')"),
 ("g.stats.maxHp-2","g.stats.maxHp-1")])
edit('test/player-health.test.mjs',[("Wafer halves integer damage after native rounding","Wafer caps ordinary damage at half a heart"),("g.hurt(3.5);assert.equal(g.player.hp,4)","g.hurt(3.5);assert.equal(g.player.hp,5)"),("g.addItem(108);g.hurt(2);assert.equal(g.player.hp,3)","g.addItem(108);g.hurt(2);assert.equal(g.player.hp,4)")])
edit('test/pyromaniac.test.mjs',[("g.hurt(4);assert.equal(g.player.hp,1)","g.hurt(4);assert.equal(g.player.hp,2)")])
edit('test/orbit-levels-240.test.mjs',[("the orbit grows with the level and is capped at four copies","level parameters cap at four; evolved bodies follow instead of orbiting"),("assert.ok(Math.abs(Math.hypot(f.x - g.player.x, f.y - g.player.y) - 46) < 0.5);","assert.ok(Math.hypot(f.x - g.player.x, f.y - g.player.y)<40, 'no target: evolved follower returns near the player');")])
edit('test/virgo-100.test.mjs',[("with Virgo at zero luck roughly one hit in ten is blocked","with Virgo at zero luck roughly a quarter of accepted hits grant a sustained shield"),("const before=g.player.hp;g.hurt(1);\n    if(g.player.hp===before)blocked++;\n  }\n  const rate", "g.temporaryEffects=[];g.hurt(1);\n    if(g.shadowRemaining>0)blocked++;\n  }\n  const rate"),("rate>0.05&&rate<0.16","rate>0.18&&rate<0.32"),("near the 10% band","near the 25% band"),("virgoBlock","virgoShield"),("/10%/","/25%/")])
# Replace only the acid-to-creep miswiring claims. Keep the independent creep renderer / identity tests.
p=root/'test/acid-flag-144.test.mjs';s=p.read_bytes().decode('utf8')
replacements={
 'a landing acid tear leaves a pool that damages enemies':("acid impact removes a rock without creating creep", "const g=fresh();g.addItem(463);g.shoot(0);const t=g.shots.at(-1),rock={x:t.x,y:t.y+8,r:10};g.room.rocks.push(rock);g.world.invalidate();g.updateShots(0);assert.ok(!g.room.rocks.includes(rock));assert.equal(g.hazards.length,0);"),
 'the pool carries the native creep identity':("explicit creep keeps its own native identity independently of acid tears", "const g=fresh();g.spawnCreep(100,100);assert.equal(g.hazards[0].native,'effect1000:53');g.addItem(463);g.shoot(0);g.shots.at(-1).life=0;g.updateShots(0);assert.equal(g.hazards.length,1);"),
 'the acid path goes through the flag table':("acid trait still comes from the native tear flag but does not call the creep consumer", "const g=fresh();g.addItem(463);g.shoot(0);const s=g.shots.at(-1);assert.equal(s.acid,true);s.life=0;g.updateShots(0);assert.equal(g.hazards.length,0);")}
for old,(name,body) in replacements.items():
 pat=r"test\('"+re.escape(old)+r"', (?:async )?\(\) => \{[\s\S]*?\n\}\);"
 s,n=re.subn(pat,lambda m:"test('"+name+"', () => {\n  "+body+"\n});",s,count=1);assert n==1,old
p.write_bytes(s.encode('utf8'));print('updated obsolete behavior contracts; native projection tests unchanged')

from pathlib import Path
root=Path(__file__).resolve().parents[2]
def edit(name,pairs):
 p=root/name;s=p.read_bytes().decode('utf8')
 for old,new in pairs:
  assert s.count(old)==1,(name,s.count(old),old[:70]);s=s.replace(old,new,1)
 p.write_bytes(s.encode('utf8'))
edit('render.js',[
 ("import {themeForFloor} from './levels.js';","import {themeForFloor} from './levels.js';\nimport {drawItemResource,drawItemEntities,drawSpecialTear} from './item-render.js';"),
 ("for(const item of room.pickups){if(item.kind==='coin')", "for(const item of room.pickups){if(drawItemResource(this,item))continue;if(item.kind==='coin')"),
 ("record.icon", "record?.icon"),
 ("for(const s of game.shots){", "for(const s of game.shots){\n      if(drawSpecialTear(this,s))continue;"),
 ("    for(const b of game.hostile){", "    drawItemEntities(this,game);\n    for(const b of game.hostile){"),
 ("const hero=CHARACTERS[game.character],sheet=this.data.images[hero.skin],walk=", "const scale=game.stats.playerScale||1;c.translate(p.x,p.y);c.scale(scale,scale);c.translate(-p.x,-p.y);\n    const hero=CHARACTERS[game.character],sheet=this.data.images[hero.skin],walk="),
 ("if(e.elite){c.strokeStyle=", "if(e.confusion>0||e.charm>0||e.fear>0){c.fillStyle=e.charm>0?'#ff81ca':e.confusion>0?'#ffdf7c':'#b887e5';c.font='bold 14px sans-serif';c.textAlign='center';c.fillText(e.charm>0?'♥':e.confusion>0?'?':'!',e.x,e.y-28);}\n    if(e.elite){c.strokeStyle=")
])
edit('game.js',[("emitter={...f,config:c}","emitter=c.randomEffects||c.mimic?{...f,config:c}:f")])
print('renderer wired')

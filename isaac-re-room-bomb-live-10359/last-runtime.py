from pathlib import Path
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors')
def edit(file,a,b):
 p=R/file;s=p.read_bytes();assert s.count(a.encode())==1,(file,a);p.write_bytes(s.replace(a.encode(),b.encode()))
edit('hud-canvas.js','x=HUD_PAD,y=HUD_PAD+44,img=','x=this.short?HUD_HEARTS_RIGHT+48:HUD_PAD+42,y=this.short?HUD_PAD+8:HUD_PAD+40,img=')
edit('room-bomb-runtime.js','g.hurt(2,DAMAGE_FLAGS.EXPLOSION)','g.hurt(2,request.damageFlags)')
edit('room-bomb-runtime.js',"import {DAMAGE_FLAGS} from './native-damage.js';\n",'')
edit('scripts/replay-reward-family.mjs','function consumers(){','function consumers(data){')
edit('scripts/replay-reward-family.mjs',' return set;\n}',""" // Count the new consumers only when the actual room generator creates each
 // body or wallet with the recorded native request. An ID in a table is insufficient.
 for(const [s,q] of Object.entries(JSON.parse(read('qa/room-bombs-10359/seeds.json')))){
  const g=new Game(data,q.seed),r=g.rooms[q.room];assert.equal(r.template,32);
  g.player.x=r.x+48;g.player.y=r.cy;g.updateRoom();
  const b=[...g.rewardBombs,...r.pickups].find(b=>b.roomBombSource?.cell?.join()===q.cell.join());
  assert.equal(b?.walletSubtype??({3:3,4:5,18:6}[b?.variant]),Number(s));set.add(key(40,Number(s)));
 }
 return set;
}""")
edit('scripts/replay-reward-family.mjs','ready=consumers(),','ready=consumers(data),')


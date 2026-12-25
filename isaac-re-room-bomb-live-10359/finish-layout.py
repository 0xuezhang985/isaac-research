from pathlib import Path
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors')
def replace(file,old,new):
 p=R/file;b=p.read_bytes();assert b.count(old.encode())==1;p.write_bytes(b.replace(old.encode(),new.encode()))
replace('game.js',"kind,rocks,template:kind===","kind,rocks,bombLayout:kind==='combat'&&!!this.data.bombRoomTemplates?.includes(template),template:kind===")
replace('game.js','room.rocks=room.rocks.filter(r=>!room.chests.some','if(room.bombLayout){for(const [i,c] of room.chests.entries()){c.x=room.x+80+i*32;c.y=room.y+64;}}\n      else room.rocks=room.rocks.filter(r=>!room.chests.some')
replace('floor-features.js',"if(r.kind==='combat'){\n      // Off-centre","if(r.kind==='combat'&&!r.bombLayout){\n      // Off-centre")


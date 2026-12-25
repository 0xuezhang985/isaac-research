from pathlib import Path
p=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors/qa/room-bombs-10359/public-gold.mjs')
s=p.read_text();a=s.index(" await mark('start');");b=s.index(" await p.keyboard.press('Space');const free",a)
s=s[:a]+""" await mark('start');await go('d',s=>s.room===1&&s.player.x>875);await mark('entered');
 await go('d',s=>s.player.x>897);await p.keyboard.down('d');await p.waitForTimeout(650);await p.keyboard.up('d');await mark('rock face');
 await p.keyboard.press('Space');assert.ok((await mark('first placement')).placed>0);await go('a',s=>s.player.x<850);await p.waitForTimeout(1550);
 // The large-room projection spreads successive original rows by 54.86 pixels.
 const align=async(axis,value)=>{for(let i=0;i<20;i++){const s=await read(),d=value-s.player[axis];if(Math.abs(d)<2.2)return;
  const key=axis==='x'?(d>0?'d':'a'):(d>0?'s':'w');await p.keyboard.down(key);await p.waitForTimeout(Math.max(35,Math.min(330,Math.abs(d)*6)));await p.keyboard.up(key);await p.waitForTimeout(130);}
  throw Error('align failed '+axis+' '+value+' '+JSON.stringify((await read()).player));};
 await align('y',196.5);await mark('between rock rows');await go('d',s=>s.player.x>=1162);await align('x',1169);await go('s',s=>s.projectiles.goldenBomb);await mark('touch gold');
"""+s[b:];p.write_text(s)


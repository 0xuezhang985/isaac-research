from pathlib import Path
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors')
def ed(file,a,b):
 p=R/file;s=p.read_bytes();assert s.count(a.encode())==1,(file,a);p.write_bytes(s.replace(a.encode(),b.encode()))
ed('autonomy.js',"return {x:next.cx,y:next.cy,status:next===bossRoom?'boss':'explore'};","// Enclosed resource cells are not exploration targets. Use the reachable west aisle.\n  return {x:next.bombLayout?next.x+80:next.cx,y:next.cy,status:next===bossRoom?'boss':'explore'};")
ed('test/animation-timeline.test.mjs','famDistantAdmiration:1};','famDistantAdmiration:1,rewardTroll:18,rewardMegaTroll:18,rewardGoldTroll:18,pickupGoldenBomb:5};')
ed('test/animation-timeline.test.mjs','tracks,5907+14+16','tracks,5907+14+16+18+18+18+5')
ed('test/wallet-pickup-runtime.test.mjs',"['bomb',3],['bomb',4],['bomb',5]","['bomb',3],['bomb',7],['bomb',5]")
ed('test/migration-dashboard.test.mjs',"""rooms.filter(x=>x.state==='partial').length,14""","""rooms.filter(x=>x.state==='partial').length,15""")
ed('test/game.test.mjs','g.roomId=r.id;g.player.x=r.cx;g.player.y=r.cy;const nav=g.navigation();for(const [x,y]', 'g.roomId=r.id;g.player.x=r.bombLayout?r.x+80:r.cx;g.player.y=r.cy;const nav=g.navigation();for(const [x,y]')
ed('test/expedition-settings.test.mjs','for(const r of g.rooms){assert.ok(g.canStand(r.cx,r.cy));assert.equal(f.grid[g.world.cell(r.cx,r.cy)]>=0,!r.sealed,\x60room \x24{r.id}\x60);assert.equal(!!autoWaypoint(g,{x:r.cx,y:r.cy}),!r.sealed);}', 'for(const r of g.rooms){const x=r.bombLayout?r.x+80:r.cx;assert.ok(g.canStand(x,r.cy));assert.equal(f.grid[g.world.cell(x,r.cy)]>=0,!r.sealed,\x60room \x24{r.id}\x60);assert.equal(!!autoWaypoint(g,{x,y:r.cy}),!r.sealed);if(r.bombLayout){for(const [dx,dy] of [[80,r.height/2],[r.width-80,r.height/2],[r.width/2,48],[r.width/2,r.height-48]])assert.ok(f.grid[g.world.cell(r.x+dx,r.y+dy)]>=0);}}')
with (R/'docs/HANDOFF-2026-10-21.md').open('ab') as h:h.write('\n\n### 1.03.59 本地补记\n| 动画 actor | 524 |\n原炸弹房、三种危险实体及金炸弹库存已进入运行时；早期版本快照不变。完整证据见 docs/ROOM-BOMBS-1.03.59.md。\n'.encode())


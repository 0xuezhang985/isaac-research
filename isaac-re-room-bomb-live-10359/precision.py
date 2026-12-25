from pathlib import Path
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors')
p=R/'room-bomb-runtime.js';s=p.read_bytes();a=b'const dx=t.x-b.x,dy=t.y-b.y,r=75*ENEMY_UNIT+t.r;return dx*dx+dy*dy<r*r&&g.lineClear(b,t);'
b=b'const f=Math.fround,dx=f((t.x-b.x)/ENEMY_UNIT),dy=f((t.y-b.y)/ENEMY_UNIT),r=f(75+f(t.r/ENEMY_UNIT));return f(f(dx*dx)+f(dy*dy))<f(r*r)&&g.lineClear(b,t);'
assert s.count(a)==1;p.write_bytes(s.replace(a,b))


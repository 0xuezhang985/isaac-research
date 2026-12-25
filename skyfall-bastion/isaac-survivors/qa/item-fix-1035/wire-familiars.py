from pathlib import Path
import re
root=Path(__file__).resolve().parents[2]
def edit(name,pairs):
 p=root/name;s=p.read_bytes().decode('utf8')
 for old,new in pairs:
  pattern=r'(?:\r\n|\r|\n)'.join(re.escape(x) for x in old.split('\n'));matches=list(re.finditer(pattern,s))
  if len(matches)!=1:raise Exception((name,len(matches),old[:80]))
  m=matches[0];s=s[:m.start()]+new+s[m.end():]
 p.write_bytes(s.encode('utf8'))
edit('game.js',[
 ("import {CHARGE_KINDS, CHARGE_WINDUP} from './familiar-charge.js';","import {CHARGE_KINDS, CHARGE_WINDUP} from './familiar-charge.js';\nimport {familiarSpecialStep,familiarTearProfile} from './familiar-effects.js';"),
 ("if(familiar&&!origin.config?.copyPlayer){", "if(familiar&&!origin.config?.copyPlayer&&!origin.config?.copyTears){"),
 ("const famSpeed=COMBAT.tearSpeed,traits=origin.config?.tear||{};", "const famSpeed=COMBAT.tearSpeed,traits=origin.config?.tear||{};"),
 ("life:COMBAT.tearLife,damage,r:clamp", "life:origin.config?.range?origin.config.range/famSpeed:COMBAT.tearLife,damage,r:clamp"),
 ("state=nativeTearState(this.character,this.items,s,this.effects),w=s.beam?2:1;", "state=nativeTearState(this.character,this.items,s,this.effects),w=s.beam&&!origin.config?.copyTears?2:1;"),
 ("    if(s.beam){\n      if(!options.radial", "    if(s.beam&&!origin.config?.copyTears){\n      if(!options.radial"),
 ("damage:p.damage+(options.bonus||0),knockback:", "damage:(origin.config?.copyTears?s.damage:p.damage)+(options.bonus||0),knockback:"),
 ("    const c=f.config,angle=Math.atan2(target.y-f.y,target.x-f.x);", "    const c=familiarTearProfile(this,f),angle=Math.atan2(target.y-f.y,target.x-f.x),emitter={...f,config:c};"),
 ("    if(c.copyPlayer){this.shoot(angle,f,this.stats.damage,true,f.variant);", "    if(c.copyPlayer||c.copyTears){this.shoot(angle,f,this.stats.damage,true,f.variant);"),
 ("for(const offset of angles)this.shoot(angle+offset,f,c.damage,true,f.variant);", "for(const offset of angles)this.shoot(angle+offset,emitter,c.damage,true,f.variant);"),
 ("      const c=f.config;\n      if(c.mode==='orbit')", "      const c=f.config;if(familiarSpecialStep(this,f,dt))continue;\n      if(c.mode==='orbit')"),
 ("const off=c.offset||{x:-24,y:0};f.x+=(this.player.x+off.x-f.x)*Math.min(1,dt*8);f.y+=(this.player.y+off.y-f.y)*Math.min(1,dt*8);", "const anchor=this.familiars.find(x=>x!==f&&x.config.mode==='king')||this.player,off=c.offset||{x:-24,y:0};f.x+=(anchor.x+off.x-f.x)*Math.min(1,dt*8);f.y+=(anchor.y+off.y-f.y)*Math.min(1,dt*8);"),
 ("const target=this.nearest(f,520,spectral);", "const target=this.nearest(f,c.range||520,spectral);"),
 ("      if(e.appearT>0){e.appearT-=enemyDt;continue;}", "      if(e.appearT>0){e.appearT-=enemyDt;continue;}\n      if(e.confusion>0||e.charm>0){\n        e.confusion=Math.max(0,(e.confusion||0)-enemyDt);e.charm=Math.max(0,(e.charm||0)-enemyDt);\n        const rival=e.charm>0?this.alive.filter(x=>x!==e&&!x.charm).sort((a,b)=>dist(a,e)-dist(b,e))[0]:null;\n        const a=rival?Math.atan2(rival.y-e.y,rival.x-e.x):Math.sin(e.age*2+e.id)*Math.PI;\n        this.move(e,Math.cos(a)*e.speed*enemyDt,Math.sin(a)*e.speed*enemyDt,this.flyers.has(e.kind));\n        if(rival&&dist(rival,e)<rival.r+e.r){e.charmAttack=(e.charmAttack||0)-enemyDt;if(e.charmAttack<=0){this.damageEnemy(rival,3.5,'charm');e.charmAttack=.3;}}continue;\n      }"),
 ("if(e.poison>0){e.poison-=dt;this.damageEnemy(e,(1+this.stats.damage*.2)*dt,'poison');if(e.hp<=0)continue;}", "if(e.poison>0){e.poison-=dt;if(e.poisonTicks>0){e.poisonTickClock-=dt;if(e.poisonTickClock<=1e-9){e.poisonTickClock+=.5;e.poisonTicks--;this.damageEnemy(e,e.poisonTickDamage,'poison');}}else this.damageEnemy(e,(1+this.stats.damage*.2)*dt,'poison');if(e.hp<=0)continue;}")
])
rows={537:"mode:'creepLine',",361:"copyTears:true,",472:"mode:'king',",679:"mode:'ring',",113:"range:110,",95:"mode:'laser',range:300,",174:"randomEffects:true,",188:"mode:'mirror',",268:"mode:'flies',",88:"mode:'dash',",267:"mode:'laser',directed:true,range:280,",269:"mode:'creep',",322:"mimic:true,",431:"mode:'copyPath',"}
p=root/'content.js';s=p.read_bytes().decode('utf8');start=s.index('export const FAMILIARS=');head,body=s[:start],s[start:]
for id,fields in rows.items():
 pattern=rf'({id}:\{{kind:\x27[^\x27]+\x27,)';body,n=re.subn(pattern,lambda m:m[1]+fields,body,count=1);assert n==1,id
body=body.replace("608:{kind:'famFreezerBaby',tear:{freeze:true,", "608:{kind:'famFreezerBaby',tear:{freeze:true,iceDeath:true,")
body=body.replace("361:{kind:'famFatesReward',copyTears:true,fire:1.2", "361:{kind:'famFatesReward',copyTears:true,fire:2.4")
p.write_bytes((head+body).encode('utf8'));print('familiars wired')

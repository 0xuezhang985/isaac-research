from pathlib import Path
import json
R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
def replace(rel,old,new):
 p=R/rel;b=p.read_bytes();a=old.encode();c=new.encode()
 if a not in b and b'\r\n'in b:a=a.replace(b'\n',b'\r\n');c=c.replace(b'\n',b'\r\n')
 assert b.count(a)==1,(rel,old[:80],b.count(a));p.write_bytes(b.replace(a,c))
replace('native-temporary-item-effects.js','12:{kind:1,timeout:0},122:', '12:{kind:1,timeout:0},77:{kind:3,timeout:180},122:')
replace('native-temporary-item-effects.js','export function addRoomItemEffect(input,id){','export function addRoomItemEffect(input,id,disabled=false){')
replace('native-temporary-item-effects.js','  if(current){current.count++;current.timeout+=config.timeout;}','  if(disabled)return effects;\n  if(current){current.count++;current.timeout+=config.timeout;}')
p=R/'native-temporary-item-effects.js';b=p.read_bytes();nl='\r\n'if b.count(b'\r\n')>b.count(b'\n')/2 else '\n'
b+=('''
// Prepared original speed stage 0x768e61..0x768e96: presence, not count.
export function nativeTemporarySpeedStage(speed,effects,disabled=false){
  return Math.fround(Math.fround(speed)+(!disabled&&effects.some(e=>[1,3,4].includes(e.kind)&&[77,298].includes(e.id))?Math.fround(.28):0));
}
// Original shoot suppression branch 0x77b786..0x77b821. Global vector initialization
// is outside this predicate; field418 is explicit and is not inferred from hurt time.
export function nativeTemporaryShootBlocked(effects,field418=0,disabled=false){
  return field418>0||!disabled&&effects.some(e=>[1,3,4].includes(e.kind)&&([93,77,298].includes(e.id)||e.id===299&&e.timeout!==0));
}
'''.replace('\n',nl).encode('utf-8'));p.write_bytes(b)
replace('native-stat-model.js',"import {collectibleEffectCount}","import {collectibleEffectCount,nativeTemporarySpeedStage}")
replace('native-stat-model.js','reduce((v,[,m,a])=>m*v+a,value);','reduce((v,[,m,a,transform])=>transform?transform(v):m*v+a,value);')
replace('native-stat-model.js',"    if(stat==='speed'&&empress)ops.push([0x768936,1,.3*empress]);","    if(stat==='speed'&&empress)ops.push([0x768936,1,.3*empress]);\n    if(stat==='speed'&&collectibleEffects.some(e=>[1,3,4].includes(e.kind)&&[77,298].includes(e.id)))ops.push([0x768e86,1,0,v=>nativeTemporarySpeedStage(v,collectibleEffects)]);")
replace('item-effects.js','  if(g.effects.unicorn>0)s.speed=Math.min(260,s.speed+36.4);\n','')
replace('item-effects.js',"    case 'unicorn':g.effects.unicorn=6;p.invuln=Math.max(p.invuln,6);g.refreshStats();return true;","    case 'unicorn':g.temporaryEffects=addRoomItemEffect(g.temporaryEffects,77);g.refreshStats();return true;")
replace('item-effects.js','  if(g.effects.unicorn>0){g.effects.unicorn=Math.max(0,g.effects.unicorn-dt);if(!g.effects.unicorn)g.refreshStats();}\n','')
replace('item-effects.js','(g.effects.unicorn>0||g.effects.nail)?8','(g.unicornRemaining>0||g.effects.nail)?8')
replace('item-effects.js',"      if(g.effects.contactClock<=0){const damage=", "      // Legacy contact receiver remains explicit: native flags/source/15-tick queue not yet integrated.\n      if(g.effects.contactClock<=0){const damage=")
replace('game.js',"import {addRoomItemEffect}","import {addRoomItemEffect,nativeTemporaryShootBlocked}")
replace('game.js','  updateTemporaryEffects(dt){',"  get unicornRemaining(){return Math.max(0,this.temporaryEffects.find(e=>[1,3,4].includes(e.kind)&&e.id===77)?.timeout??0)/EFFECT_LOGIC_HZ;}\n  updateTemporaryEffects(dt){")
replace('game.js',"this.temporaryEffects=result.effects;for(let i=0;i<result.sounds;i++)this.event('shadowEnd');", "this.temporaryEffects=result.effects;if(result.expired.includes(77)||result.expired.includes(298))this.refreshStats();for(let i=0;i<result.sounds;i++)this.event('shadowEnd');")
replace('game.js','if(!familiar&&this.effects.unicorn>0)return;', 'if(!familiar&&nativeTemporaryShootBlocked(this.temporaryEffects))return;')
replace('game.js','if(angle!==null&&!(this.effects.unicorn>0)){','if(angle!==null&&!nativeTemporaryShootBlocked(this.temporaryEffects)){')
replace('game.js','shadowRemaining:this.shadowRemaining,','shadowRemaining:this.shadowRemaining,unicornRemaining:this.unicornRemaining,')
replace('item-costume-runtime.js',"import {nativeCostumeSync} from './native-costume-sync.js';","import {nativeCostumeSync} from './native-costume-sync.js';\nimport {nativeCostumeAnimation} from './native-costume-animation.js';")
replace('item-costume-runtime.js',"const key=e.id===192&&e.kind===3?'active:192':", "const key=[77,192].includes(e.id)&&e.kind===3?'active:'+e.id:")
replace('item-costume-runtime.js',"    for(const [mode,name,frame] of [[moving?", "    // Original item requests mark their costume before ordinary sync; keep a looping\n    // Unicorn head alive rather than forcing the normal firing frame every render.\n    for(const c of this.records)c.marked=false;\n    const special=nativeCostumeAnimation({mode:'movement',flags:0,direction:{Left:0,Up:1,Right:2,Down:3}[p.bodyFace]??3,effectsDisabled:false,effects:game.temporaryEffects||[],configs:[...new Set(this.records.map(c=>c.configId))],costumes:this.records,slots});\n    special.costumes.forEach((state,i)=>Object.assign(this.records[i],state));this.requests=special.requests;\n    for(const [mode,name,frame] of [[moving?")
replace('item-costume-runtime.js',"scope:'3/6/310/192/temporary122/base-headwear'","scope:'3/6/310/77/192/temporary122/base-headwear',requests:this.requests||[]")
print('Runtime patches applied; legacy contact receiver remains explicitly partial.')

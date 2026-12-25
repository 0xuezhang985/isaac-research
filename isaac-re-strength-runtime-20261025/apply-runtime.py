from pathlib import Path
import re, shutil
R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
S=Path(r'F:\xuhuohua\isaac-re-strength-20261025')
Q=R/'qa/strength-runtime-10344'
Q.mkdir(exist_ok=False)
def replace(name,old,new,count=1):
    p=R/name;b=p.read_bytes();old=old.encode();new=new.encode()
    if b.count(old)!=count and b.count(old.replace(b'\n',b'\r\n'))==count:
        old=old.replace(b'\n',b'\r\n');new=new.replace(b'\n',b'\r\n')
    assert b.count(old)==count,(name,b.count(old),old[:80])
    p.write_bytes(b.replace(old,new))
m=(S/'strength-health-model.mjs').read_text(encoding='utf-8')
m=m.replace('// Evidence-only ordinary Strength model. Not imported by the game or admitted to its pool.', '// Ordinary temporary-health projection. Evidence: docs/STRENGTH-NATIVE-LIFECYCLE.md.')
m=m.replace('file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/','./')
for a,b in [('prepare','nativeStrengthHealthState'),('debitCredit','nativeStrengthDebitCredit'),('maxHearts','nativeStrengthMaxHearts'),('useStrength','nativeStrengthUse'),('clearStrengthRoom','nativeStrengthRoomClear')]:m=re.sub(r'\b'+a+r'\b',b,m)
m=m.replace("import {clearTemporaryEffects}","import {addRoomItemEffect} from './native-temporary-item-effects.js';\nimport {clearTemporaryEffects}")
start=m.index('  if(!s.disabled){');end=m.index('  if(s.maxRed<24)',start)
m=m[:start]+'  if(!s.disabled)s.effects=addRoomItemEffect(s.effects,12);\n'+m[end:]
(R/'native-strength-health.js').write_text(m,encoding='utf-8')
shutil.copyfile(S/'native-strength-health.json',Q/'native-strength-health.json')
replace('native-temporary-item-effects.js','Object.freeze({122:','Object.freeze({12:{kind:1,timeout:0},122:')
replace('item-effects.js','s.maxHp=Math.max(0,Math.min(24,s.maxHp+(g.effects.extraContainers||0)-(g.effects.removedContainers||0)));','s.rawMaxHp=s.maxHp+(g.effects.extraContainers||0)-(g.effects.removedContainers||0)+(g.effects.capacityAdjustment||0);\n  s.maxHp=Math.max(0,Math.min(24,s.rawMaxHp));')
replace('item-effects.js','g.effects.removedContainers=(g.effects.removedContainers||0)+red;g.refreshStats();g.player.hp=0;','g.changeHealth(\'max\',-red);')
replace('floor-features.js','g.effects.removedContainers=(g.effects.removedContainers||0)+cost;','g.changeHealth(\'max\',-cost);')
replace('floor-features.js','g.refreshStats();g.player.hp=red;g.dealTaken=true;','g.dealTaken=true;')
p=R/'game.js';b=p.read_bytes();p.write_bytes(b"import {nativeStrengthHealthState,nativeStrengthMaxHearts,nativeStrengthUse,nativeStrengthRoomClear} from './native-strength-health.js';\n"+b)
replace('game.js',"if(this.player?.eternal){const oldHealth=this.health;this.effects.extraContainers=(this.effects.extraContainers||0)+2;this.player.eternal=0;this.refreshStats();this.setHealth(addOrdinaryHealth(oldHealth,'max',this.stats.maxHp-oldHealth.maxRed));this.changeHealth('red',2);}","if(this.player?.eternal){this.player.eternal=0;this.changeHealth('max',2);this.changeHealth('red',2);}")
replace('game.js','this.temporaryEffects=clearTemporaryEffects(this.temporaryEffects).effects;','this.clearRoomHealthEffects();',count=2)
replace('game.js','const before={...this.stats},old=this.stats.maxHp;this.items[id]', 'const before={...this.stats},old=this.stats.maxHp,oldHealth=this.temporaryHealthState();this.items[id]')
replace('game.js',"const pickup=nativeItemPickup(id),health=addOrdinaryHealth({...this.health,maxRed:old},'max',this.stats.maxHp-old);\n    this.setHealth(pickup?health:addOrdinaryHealth(health,'red',this.stats.maxHp-old));", "const pickup=nativeItemPickup(id),health=nativeStrengthMaxHearts(oldHealth,this.stats.rawMaxHp-before.rawMaxHp);\n    this.commitTemporaryHealth(health);\n    if(!pickup)this.changeHealth('red',this.stats.maxHp-old);")
replace('game.js',"changeHealth(operation,amount){this.setHealth(addOrdinaryHealth(this.health,operation,amount));}","""temporaryHealthState(){return nativeStrengthHealthState({...this.health,strengthCredit:this.effects.strengthCredit||0,otherCredit:this.effects.otherContainerCredit||0,effects:this.temporaryEffects});}
  commitTemporaryHealth(h){
    this.effects.strengthCredit=h.strengthCredit;this.effects.otherContainerCredit=h.otherCredit;this.temporaryEffects=h.effects;
    // Mode bridge: inventory-derived capacity must equal the native helper result, including its cap.
    // Not an original player field; preserves the last container and consumes over-cap pickup requests.
    this.effects.capacityAdjustment=(this.effects.capacityAdjustment||0)+h.maxRed-this.stats.rawMaxHp;
    this.refreshStats();this.setHealth(h);
  }
  useStrengthCard(){this.commitTemporaryHealth(nativeStrengthUse(this.temporaryHealthState()));}
  clearRoomHealthEffects(){this.commitTemporaryHealth(nativeStrengthRoomClear(this.temporaryHealthState()));}
  changeHealth(operation,amount){if(operation==='max')this.commitTemporaryHealth(nativeStrengthMaxHearts(this.temporaryHealthState(),amount));else this.setHealth(addOrdinaryHealth(this.health,operation,amount));}""")
replace('pocket-cards.js',"10:{kind:'teleport',room:'shop'},13:","10:{kind:'teleport',room:'shop'},12:{kind:'strength'},13:")
replace('pocket-cards.js',"case 'itemEffect':", "case 'strength':g.useStrengthCard();return true;\n    case 'itemEffect':")
replace('pocket-cards.js',"a.kind==='itemEffect'&&nearby||", "a.kind==='itemEffect'&&nearby||a.kind==='strength'&&(nearby||g.player.hp<g.stats.maxHp)||")
replace('pocket-cards.js','const pocketDescriptions={',"const pocketDescriptions={\n  strength:['Temporary Magic Mushroom stats and size; gain a red-heart container if below the cap and heal one heart. Unspent temporary containers are reclaimed on room exit.','当前房间获得魔法蘑菇属性与体型；未满容器上限时增加一颗红心容器，并回复一颗红心。离房回收未消耗的临时容器。'],")
replace('test/pocket-cards.test.mjs','only 24 real','only 25 real')
replace('test/pocket-cards.test.mjs','PLAYABLE_CARD_IDS.length,24','PLAYABLE_CARD_IDS.length,25')
print('Applied runtime and native fixture; version unchanged until tests pass')

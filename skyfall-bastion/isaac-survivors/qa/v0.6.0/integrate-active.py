from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]

def edit(name, replacements):
    path = ROOT / name
    source = path.read_bytes().decode('utf-8')
    crlf = '\r\n' in source
    text = source.replace('\r\n', '\n')
    for old, new in replacements:
        if text.count(old) != 1:
            raise ValueError((name, old[:100], text.count(old)))
        text = text.replace(old, new)
    path.write_bytes(text.replace('\n', '\r\n').encode('utf-8') if crlf else text.encode('utf-8'))

edit('content.js', [
    ("export const ITEMS={", """// Existing Isaac/Cain tuning is retained. New characters use source HP, speed ratio and starting actives.
export const CHARACTERS={
  isaac:{damage:3.5,speed:130,maxHp:6,bombs:1,coins:8,skin:'isaac'},
  cain:{damage:4.2,speed:145,maxHp:4,bombs:0,coins:8,skin:'cain',head:'cainPatch',passive:46},
  magdalene:{damage:3.5,speed:130*.85,maxHp:8,bombs:0,coins:8,skin:'isaac',head:'maggyHair',active:45},
  judas:{damage:3.5*1.35,speed:130,maxHp:2,bombs:0,coins:3,skin:'isaac',head:'judasFez',active:34},
};
export const ITEMS={"""),
    ("  46:{en:", """  34:{en:'The Book of Belial',zh:'彼列之书',desc:['Q: damage up until you enter another room. Repeat uses stack. 30 s cooldown.','Q：提高伤害，进入其他房间后失效；重复使用可叠加。冷却 30 秒。']},
  45:{en:'Yum Heart',zh:'美味的心',desc:['Q: restore one red heart. 40 s cooldown, even when used at full health.','Q：恢复一颗红心。冷却 40 秒，满血使用也会进入冷却。']},
  46:{en:"""),
    (" · E boss sigil · Space bomb", " · Q active item · E boss sigil · Space bomb"),
    (" · E 首领法阵 · 空格炸弹", " · Q 主动道具 · E 首领法阵 · 空格炸弹"),
    ("  basement:['BASEMENT'", """  magdalene:['Four hearts. Slower. Yum Heart restores health.','四颗红心，移速较慢；美味的心主动回血。'],
  judas:['One heart. High damage. The Book of Belial.','一颗红心，高伤害，携带彼列之书。'],
  timeRule:['Actives recharge with time. Enemies and bosses grow stronger as time passes.','主动道具随时间充能；怪物与首领随时间逐渐变强。'],
  basement:['BASEMENT'"""),
])
edit('game.js', [
    ("import {ITEMS,ENEMIES}", "import {ITEMS,ENEMIES,CHARACTERS}"),
    ("""export function stats(character,items){
  const s={damage:character==='cain'?4.2:3.5,speed:character==='cain'?145:130,rate:3.1,maxHp:character==='cain'?4:6,""", """export function stats(character,items,effects={}){
  const hero=CHARACTERS[character]??CHARACTERS.isaac;
  // Source-derived Belial curve, then the existing demo's adapted passive rules.
  // This is NOT the complete native EvaluateItems / synergy calculation.
  const belial=effects.belial||0;
  const s={damage:hero.damage*Math.sqrt(1+1.2*(belial?belial+1:0)),speed:hero.speed,rate:3.1,maxHp:hero.maxHp,"""),
    ("""    this.data=data;this.seed=seed>>>0;this.rng=new RNG(this.seed);this.character=character;
    this.time=0;this.floor=1;this.level=1;this.xp=0;this.kills=0;this.coins=8;this.bombs=character==='isaac'?1:0;
    this.items=character==='cain'?{46:1}:{};this.stats=stats(character,this.items);
    this.activeSlot=null;""", """    const hero=CHARACTERS[character];if(!hero)throw new RangeError('Unknown character');
    this.data=data;this.seed=seed>>>0;this.rng=new RNG(this.seed);this.character=character;
    this.time=0;this.floor=1;this.level=1;this.xp=0;this.kills=0;this.coins=hero.coins;this.bombs=hero.bombs;
    this.items=hero.passive?{[hero.passive]:1}:{};this.effects={belial:0};this.stats=stats(character,this.items,this.effects);
    this.activeSlot=hero.active?makeActiveSlot(hero.active):null;"""),
    ("  newFloor(){\n", "  newFloor(){\n    this.effects.belial=0;this.stats=stats(this.character,this.items,this.effects);\n"),
    ("this.stats=stats(this.character,this.items);", "this.stats=stats(this.character,this.items,this.effects);"),
    ("  gainXp(amount){", """  useActive(){
    if(this.mode!=='playing'||!activeReady(this.activeSlot))return false;
    const slot=this.activeSlot;
    if(slot.id===45)this.player.hp=Math.min(this.stats.maxHp,this.player.hp+2);
    else if(slot.id===34){this.effects.belial++;this.stats=stats(this.character,this.items,this.effects);}
    else return false;
    slot.remaining=slot.cooldown;this.event('activeUse',this.player.x,this.player.y,{id:slot.id});this.note('activeUse',slot.id);return true;
  }
  gainXp(amount){"""),
    ("this.roomId=room.id;room.visited=true;this.event('room');", "this.roomId=room.id;room.visited=true;this.effects.belial=0;this.stats=stats(this.character,this.items,this.effects);this.event('room');"),
])
edit('hud.js', [
    ("  const owned=game.items[id]||0,last=mode==='collected'?game.lastItem:null;", """  if(id===34||id===45){
    const cooldown=id===34?30:40,held=game.activeSlot?.id===id;
    return {id,name:lang==='zh'?def.zh:def.en,description:def.desc[lang==='zh'?1:0],owned:held?1:0,mode,changes:[],
      notes:[label(`Timed recharge: ${cooldown} s. Pausing freezes it; kills and levels do not recharge it.`,`按游戏时间充能：${cooldown} 秒。暂停冻结；击杀和升级不充能。`,lang),
        label('One active slot. Swapping drops the previous item and preserves its cooldown.','仅一个主动槽；替换时原道具落地并保留剩余冷却。',lang),
        ...(id===34?[label('Native-derived base damage curve; passive-item synergies are still adapted.','基础增伤曲线来自原版；与被动道具的组合仍为原型改编。',lang)]:[])],
      pickupHint:label(mode==='nearby'?'Touch to equip / swap. Press Q to use.':'Equipped. Press Q to use.',mode==='nearby'?'触碰装备／替换，按 Q 使用。':'已装备，按 Q 使用。',lang)};
  }
  const owned=game.items[id]||0,last=mode==='collected'?game.lastItem:null;"""),
    ("stats(game.character,{...game.items,[id]:owned+1})", "stats(game.character,{...game.items,[id]:owned+1},game.effects)"),
    ("  return {stats:characterStats(game,lang),item:", """  const slot=game.activeSlot,def=slot&&ITEMS[slot.id];
  const active=slot?{id:slot.id,name:lang==='zh'?def.zh:def.en,remaining:slot.remaining,cooldown:slot.cooldown,ready:slot.remaining===0,
    status:slot.remaining===0?label('Q · READY','Q · 就绪',lang):`${Math.ceil(slot.remaining)} s`,progress:1-slot.remaining/slot.cooldown}:null;
  return {stats:characterStats(game,lang),active,item:"""),
    ("    const item=state.item;this.tooltip.hidden", """    const active=state.active,button=document.getElementById('active-item');button.hidden=!active;
    if(active){
      const key=JSON.stringify([active.id,active.name,active.status]);
      if(key!==this.activeKey){this.activeKey=key;button.querySelector('img').src=this.data.items.find(row=>row.id===active.id).icon;button.querySelector('.active-name').textContent=active.name;button.querySelector('.active-status').textContent=active.status;button.title=`${active.name} · ${active.status}`;button.setAttribute('aria-label',`${active.name}: ${active.status}`);}
      button.disabled=!active.ready;button.style.setProperty('--charge',`${active.progress*100}%`);
    }
    const touch=document.getElementById('touch-active');touch.disabled=!active?.ready;touch.textContent=active&&!active.ready?`${Math.ceil(active.remaining)}s`:label('USE','使用',lang);
    const item=state.item;this.tooltip.hidden"""),
])
edit('main.js', [
    ("import {word,VERSION,ITEMS}", "import {word,VERSION,ITEMS,CHARACTERS}"),
    ("'KeyW','KeyA','KeyS','KeyD','KeyE'", "'KeyW','KeyA','KeyS','KeyD','KeyE','KeyQ'"),
    ("if(event.code==='KeyE')game.interact();", "if(event.code==='KeyQ')game.useActive();if(event.code==='KeyE')game.interact();"),
    ("$('touch-interact').onclick=", "for(const id of ['active-item','touch-active'])$(id).onclick=()=>{if(screen==='playing'){game.useActive();draw();}};\n$('touch-interact').onclick="),
    ("  for(const hero of ['isaac','cain']){", "  for(const [hero,def] of Object.entries(CHARACTERS)){"),
    ("preview.actor('player','HeadDown',0,16,33,1,{sheet:data.images[hero]});if(hero==='cain')preview.actor('cainPatch','HeadDown',0,16,33);", "preview.actor('player','HeadDown',0,16,33,1,{sheet:data.images[def.skin]});if(def.head)preview.actor(def.head,'HeadDown',0,16,33);"),
])
edit('render.js', [
    ("import {ITEMS,word,VERSION}", "import {ITEMS,word,VERSION,CHARACTERS}"),
    ("const sheet=this.data.images[game.character],walk", "const hero=CHARACTERS[game.character],sheet=this.data.images[hero.skin],walk"),
    ("if(game.character==='cain')this.actor('cainPatch'", "if(hero.head)this.actor(hero.head"),
    ("if(e.kind==='level')this.flash=.25;", "if(e.kind==='level'||e.kind==='activeUse')this.flash=.25;"),
    ("this.onSound?.(e.kind);", "this.onSound?.(e.kind==='activeUse'?'item':e.kind);"),
    (" · E 法阵 · 空格炸弹':'WASD move · Touch loot/chests · E sigil · Space bomb'", " · Q 主动 · E 法阵 · 空格炸弹':'WASD move · Touch loot/chests · Q active · E sigil · Space bomb'"),
    ("const isItem=notice.key==='item';", "const isItem=notice.key==='item'||notice.key==='activeUse';"),
])
edit('index.html', [
    ('<section id="item-tooltip"', '<button id="active-item" hidden><img alt=""><span class="active-name"></span><strong class="active-status"></strong><i></i></button><section id="item-tooltip"'),
    ('<small data-text="cain"></small></button></div>', '<small data-text="cain"></small></button><button class="character" data-character="magdalene"><span class="portrait magdalene"></span><strong>MAGDALENE</strong><small data-text="magdalene"></small></button><button class="character" data-character="judas"><span class="portrait judas"></span><strong>JUDAS</strong><small data-text="judas"></small></button></div>'),
    ('<p class="rule" data-text="rule"></p>', '<p class="rule" data-text="rule"></p><p class="time-rule" data-text="timeRule"></p>'),
    ('<button id="touch-interact">', '<button id="touch-active" disabled>Q</button><button id="touch-interact">'),
])
edit('scripts/import-assets.py', [
    ("        'cainPatch':'characters/character_003_cainseyepatch.anm2',", "        'cainPatch':'characters/character_003_cainseyepatch.anm2',\n        'maggyHair':'characters/character_002_magdalenehead.anm2',\n        'judasFez':'characters/character_004_judasfez.anm2',"),
    ('wanted=[1,2,3,4,5,7,8,12,16,28,32,46,55,64,103,118,138,182,203,232,237]', 'wanted=[1,2,3,4,5,7,8,12,16,28,32,34,45,46,55,64,103,118,138,182,203,232,237]'),
])
print('Active items, two character loadouts and controls integrated. Assets still require import.')

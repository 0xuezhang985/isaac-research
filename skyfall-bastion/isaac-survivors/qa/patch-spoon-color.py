from pathlib import Path
R=Path(__file__).resolve().parents[1]
O=R/'qa/v0.15.2';O.mkdir(exist_ok=True)
def replace(name,old,new):
 p=R/name;b=p.read_bytes();a=old.encode('utf8');z=new.encode('utf8')
 assert b.count(a)==1,(name,old,b.count(a));p.write_bytes(b.replace(a,z))
for name in ['game.js','render.js','content.js','package.json','index.html','server.mjs','migration-progress.json','migration/status.json','progress.md','qa/native-animation-metadata/CHECKPOINT.md']:
 p=O/'before'/name;p.parent.mkdir(exist_ok=True,parents=True)
 if p.exists():assert p.read_bytes()==(R/name).read_bytes()
 else:p.write_bytes((R/name).read_bytes())
replace('game.js','count:1,homing:false,','count:1,homing:false,projectileColor:null,')
replace('game.js','case 3:s.homing=true;break;','case 3:s.homing=true;s.projectileColor=\'purple\';break;')
replace('game.js','max:COMBAT.beamDuration,age:0,','max:COMBAT.beamDuration,color:s.projectileColor,age:0,')
replace('game.js','homing:s.homing&&!familiar,scythe:','homing:s.homing&&!familiar,color:familiar?null:s.projectileColor,scythe:')
replace('game.js','beam.homing=!!this.stats.homing;','beam.homing=!!this.stats.homing;beam.color=this.stats.projectileColor;')
replace('game.js','friendly:this.shots.length,hostile:','friendly:this.shots.length,friendlyColors:[...new Set(this.shots.map(s=>s.color??\'default\'))],hostile:')
replace('game.js','homing:!!b.homing,points:','homing:!!b.homing,color:b.color??\'default\',points:')
replace('render.js','export class Renderer{', '''// Demo palette, not a recovered native Color formula. Preserve neutral highlights,
// dark outlines and alpha; unlike multiply tint this also recolors red beam sheets.
export function purpleProjectilePixels(pixels){
  for(let i=0;i<pixels.length;i+=4){
    if(!pixels[i+3])continue;
    const low=Math.min(pixels[i],pixels[i+1],pixels[i+2]),high=Math.max(pixels[i],pixels[i+1],pixels[i+2]),chroma=high-low;
    pixels[i]=Math.round(low+chroma*.7);pixels[i+1]=Math.round(low+chroma*.18);pixels[i+2]=high;
  }
  return pixels;
}
export class Renderer{''')
replace('render.js','tinted(image,frame){','tinted(image,frame,color=null){')
replace('render.js','if(rgb.every(n=>n===255))return image;','if(color!==\'purple\'&&rgb.every(n=>n===255))return image;')
replace('render.js',"const key=image.src+rgb.join(',');", "const key=image.src+'|'+rgb.join(',')+'|'+(color??'default');")
replace('render.js','c.drawImage(image,0,0);this.tints.set(key,canvas);return canvas;', '''c.drawImage(image,0,0);
    if(color==='purple'){const pixels=c.getImageData(0,0,canvas.width,canvas.height);purpleProjectilePixels(pixels.data);c.putImageData(pixels,0,0);}
    this.tints.set(key,canvas);return canvas;''')
replace('render.js','ctx.drawImage(this.tinted(image,f),','ctx.drawImage(this.tinted(image,f,options.color),')
replace('render.js','this.actor(key,name,s.age,s.x,s.y,1);','this.actor(key,name,s.age,s.x,s.y,1,{color:s.color});')
replace('render.js',"image=this.tinted(this.images[actor.sheets['0']],f),c=this.ctx;", "image=this.tinted(this.images[actor.sheets['0']],f,beam.color),c=this.ctx;")
replace('content.js','Tears home in; Brimstone bends toward enemies along its path.','Purple homing tears; purple Brimstone bends toward nearby enemies along its path.')
replace('content.js','泪弹追踪敌人；硫磺火弯曲追踪光束路径附近的敌人。','泪弹和硫磺火变为紫色；泪弹追踪敌人，硫磺火弯曲追踪路径附近的敌人。')
for name in ['content.js','package.json','index.html','server.mjs']:
 p=R/name;b=p.read_bytes();assert b'0.15.1' in b;p.write_bytes(b.replace(b'0.15.1',b'0.15.2'))
with (R/'qa/native-animation-metadata/CHECKPOINT.md').open('a',encoding='utf8',newline='') as f:
 f.write('\n## 2026-10-16 用户优先：弯勺染色\n原生 metadata 已推进到 verified-7 四独立案例/43输出帧、14专项、浏览器10检查通过；实际PNG访问边界0x30006040→返回0xa52504尚未适配，Sprite.ready=false，完整Init仍未完成。新增native-animation-metadata.js、证据、脚本和docs/NATIVE-ANIMATION-METADATA.md尚待完整回归与台账收尾，不能以旧第13次失败当现状。当前优先修复0.15.2弯勺紫色泪弹与硫磺火，保留所有原生WIP。\n')
print('Patched palette state, renderer, descriptions and version; original bytes backed up.')

import fs from 'node:fs';
import path from 'node:path';
import {createHash} from 'node:crypto';
import {FAMILIARS,ENEMIES} from '../../content.js';
import {FAMILIAR_VARIANTS,familiarVariant} from '../../familiar-variants.js';
import {SPECIAL_BOSS_KINDS} from '../../special-bosses.js';
const root=process.cwd(),out=path.join(root,'qa/familiar-boss-rework-1039'),sha=p=>createHash('sha256').update(fs.readFileSync(p)).digest('hex');
const save=(p,x)=>fs.writeFileSync(path.join(root,p),JSON.stringify(x,null,2)+'\n');
const read=p=>JSON.parse(fs.readFileSync(path.join(root,p),'utf8'));
const data=read('assets/data.json'),baseline=read('qa/familiar-boss-rework-1039/baseline.json');
const old=fs.readFileSync(path.join(baseline.backup,'familiar-variants.js'),'utf8');
const oldMap=Object.fromEntries([...old.matchAll(/\b(\d+):(\d+)/g)].map(m=>[m[1],+m[2]]));
const originals=['afterbirthp/resources','repentance/resources-dlc3'].map(pack=>{
 const p=path.join('F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack',pack,'entities2.xml');
 const rows=fs.readFileSync(p,'utf8').split(/\r?\n/).flatMap((line,i)=>{
  if(!line.includes('<entity '))return [];const a=Object.fromEntries([...line.matchAll(/(\w+)="([^"]*)"/g)].map(m=>[m[1],m[2]]));return [{line:i+1,...a}];
 });return {path:p,sha256:sha(p),rows};
});
const familiarRows=[];
for(const [id,c] of Object.entries(FAMILIARS)){
 const actors=(c.levels||[{kind:c.kind}]).map((level,i)=>{
  const a=data.actors[level.kind],file=a.source.split('/gfx/')[1];
  const matches=originals.flatMap(src=>src.rows.filter(row=>row.id==='3'&&row.variant===a.entity.variant&&row.anm2path?.toLowerCase()===file.toLowerCase()).map(row=>({source:src.path,line:row.line,variant:+row.variant,anm2path:row.anm2path})));
  if(!matches.length)throw Error('Missing original source: '+level.kind);
  if(familiarVariant(+id,i+1)!==+a.entity.variant)throw Error('Identity mismatch: '+id);
  return {level:i+1,kind:level.kind,variant:+a.entity.variant,matches};
 });
 familiarRows.push({id:+id,kind:c.kind,oldVariant:oldMap[id]??null,variant:FAMILIAR_VARIANTS[id],actors,identityChanged:oldMap[id]!==FAMILIAR_VARIANTS[id],nativeBehaviorVerified:false});
}
const bosses=Object.entries(ENEMIES).filter(([k,c])=>c.boss).map(([kind,c])=>({kind,type:+data.actors[kind].entity.id,variant:+data.actors[kind].entity.variant,
 implementation:SPECIAL_BOSS_KINDS.includes(kind)?'authored-special-adapter':['monstro','duke'].includes(kind)?'authored-legacy-adapter':kind==='chub'?'bounded-source-composite':kind==='wrath'?'bounded-bomb-family':'generic-fallback',
 nativeBehaviorVerified:false,requiresRework:true}));
save('qa/familiar-boss-rework-1039/identity-source.json',{sources:originals.map(({path,sha256})=>({path,sha256})),assetDataSha256:sha('assets/data.json'),familiars:familiarRows,bosses,
 limits:['Identity alignment is not native spawning/AI verification.','Existing actor metadata is cross-checked with exact source XML records, not inferred from filenames.','All 30 familiar behaviors and 13 boss implementations remain subject to fidelity rework.']});
const progress=read('migration-progress.json');progress.playableVersion='1.03.9';
progress.nextWork='用户优先纠正已接入跟班与 Boss：复核原生 Update/攻击/阶段/动画调用链，先移除无证据的共享射击与 Boss 替代行为假设。1.03.9 仅修复 30 种跟班的原版实体编号与成长切换，不代表行为修完；卡牌 75 张及全部范围保持开放。';
progress.executionMode='Active full-port goal; fidelity rework of existing familiars and bosses takes priority. Old hourly automation remains PAUSED.';
progress.workUnits.push({id:'familiar-boss-fidelity-1039',status:'verifying',source:'docs/FAMILIAR-BOSS-REWORK-1.03.9.md',verification:'qa/familiar-boss-rework-1039/verification-summary.json',scope:'Source identity correction plus fidelity audit; no full behavior acceptance',acceptedMilestonesAdded:0});
save('migration-progress.json',progress);
const statuses=read('migration/status.json'),catalog=read('migration/catalog.json');
for(const row of catalog.tasks){
 const familiar=row.category==='familiars'&&familiarRows.some(f=>f.id===+row.raw.id);
 const boss=row.kind==='entity'&&bosses.some(b=>b.type===+row.raw.id&&b.variant===+(row.raw.variant||0));
 if(!familiar&&!boss)continue;
 const previous=statuses.entries[row.id]||{};
 statuses.entries[row.id]={...previous,state:'partial',checked:previous.checked||['source'],reviewedAt:new Date().toISOString(),
 evidence:[...(previous.evidence||[]),'docs/FAMILIAR-BOSS-REWORK-1.03.9.md','qa/familiar-boss-rework-1039/identity-source.json'],
 note:familiar?['Native entity identity corrected; behavior, timing, damage, animation and combinations still require fidelity rework. Not complete.', '原版实体编号已校正；行为、时序、伤害、动画与联动仍需忠实度返工，未完成。']:['Native boss behavior not accepted. Existing phases/attacks include authored or generic adapters; priority rework required.','原版 Boss 行为未验收；当前阶段和攻击仍含自写或通用替代实现，列为优先返工。']};
}
save('migration/status.json',statuses);
console.log(JSON.stringify({familiars:familiarRows.length,wrong:familiarRows.filter(r=>r.oldVariant!==null&&r.identityChanged).length,missing:familiarRows.filter(r=>r.oldVariant===null).length,bosses:bosses.length}));

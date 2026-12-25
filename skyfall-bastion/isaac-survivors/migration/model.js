import {categories,plannedTasks,checklistFor} from './plan.js';
export const categoryMap=Object.fromEntries(categories.map(x=>[x[0],x]));
export function mergeTasks(catalog,progress,status){
 const work=new Map(progress.workUnits.map(x=>[x.id,x]));
 const records=[...plannedTasks.map(x=>({...x,state:x.refs.some(id=>work.has(id))||x.category==='mode'?'partial':x.state})),...catalog.tasks];
 records.push(...progress.workUnits.map((u,i)=>({id:`work:${u.id}`,category:'work',title:[u.id.replace(/-/g,' '),catalog.documents?.[u.source]?.split('\n').find(x=>x.startsWith('# '))?.slice(2).trim()||u.id],kind:u.runtimeIntegrated?'runtime-subset':'bounded-evidence',state:u.status.startsWith('verified')?'verified':'recorded',checked:[],stage:0,source:u.source,record:u.id,raw:u,evidence:u.verification?[u.verification]:[],note:['Verified work in its documented bounds; not whole-engine or full-content acceptance.','仅在文档限定范围内验证，不等于完整引擎或全内容验收。'],order:i})));
 return records.map(row=>applyStatus(row,status.entries?.[row.id]));
}
export function applyStatus(row,entry){
 if(!entry)return row;
 const valid=['todo','partial','done','unknown'];if(!valid.includes(entry.state))throw Error(`Invalid state: ${row.id}`);
 const steps=checklistFor(row.category);if(!Array.isArray(entry.checked)||entry.checked.some(id=>!steps.some(s=>s.id===id)))throw Error(`Invalid checklist: ${row.id}`);
 if(entry.state==='done'&&(!steps.every(s=>entry.checked.includes(s.id))||!entry.evidence?.length||!entry.reviewedAt))throw Error(`Completion needs all checks, evidence and review date: ${row.id}`);
 return {...row,...entry,id:row.id,category:row.category};
}
export function roomTasks(data,status){return data.records.map(r=>{
 const file=data.files[r[0]],id=`room:${file.source}#${r[1]}`;
 return applyStatus({id,category:'rooms',stage:100,title:[r[2]||`Room ${r[1]}`,r[2]||`房间 ${r[1]}`],kind:file.format,source:file.source,record:`${r[3]}:${r[4]}:${r[5]??'-'} / #${r[1]}`,state:r[14]?'partial':'todo',checked:['source'],raw:Object.fromEntries(data.columns.map((key,i)=>[key,r[i]])),note:r[14]?['Only a rock layout is used; native spawns, doors and hazards are not ported.','仅使用岩石布局；原生敌群、门与机关未移植。']:['Cross-pack source record, not a deduplicated unique playable room.','跨资源包来源记录，不是去重后的独立可玩房间。']},status.entries?.[id]);});}
export function filterTasks(rows,{category='all',query='',state='all',stage='all',pack='all'}={}){
 const tokens=query.toLocaleLowerCase().trim().split(/\s+/).filter(Boolean);
 return rows.filter(r=>(category==='all'||r.category===category)&&(state==='all'||r.state===state)&&(stage==='all'||(r.stage??categoryMap[r.category]?.[3])===Number(stage))&&(pack==='all'||r.source?.startsWith(pack+'/'))&&tokens.every(s=>{
  if(/^id:\d+$/.test(s))return String(r.raw?.id)===s.slice(3);
  if(/^(?:[a-z]+:\d+|\d+:\d+:\d+)$/.test(s))return [r.raw?.recordKey,r.record?.split('@')[0]].some(x=>x?.toLocaleLowerCase()===s);
  return [r.id,...r.title,r.record,r.source,r.kind,r.raw?.name].join(' ').toLocaleLowerCase().includes(s);
 }));
}
export const stateCounts=rows=>rows.reduce((o,r)=>(o[r.state]=(o[r.state]||0)+1,o),{});

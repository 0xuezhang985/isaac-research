import {VERSION,categories,checklistFor,milestoneNames} from './plan.js';
import {mergeTasks,roomTasks,filterTasks,stateCounts,categoryMap} from './model.js';
import {ITEMS} from '../content.js';
const $=id=>document.getElementById(id),esc=s=>String(s??'').replace(/[&<>"']/g,c=>({'&':'&amp;','<':'&lt;','>':'&gt;','"':'&quot;',"'":'&#39;'}[c]));
let lang=localStorage.getItem('descentMigrationLanguage')==='zh'?'zh':'en',catalog,progress,status,rows=[],roomData=null,roomRows=[],visible=[],page=1,category='core',busy=false,selectedId=null;
const size=40,tr=(en,zh)=>lang==='zh'?zh:en,label=pair=>pair?.[lang==='zh'?1:0]??'',fmt=n=>Number(n).toLocaleString('en-US');
const states={todo:['Not started','未开始'],partial:['Partial / demo','部分实现／试玩'],verified:['Verified subset','局部已验证'],done:['Complete','已完成'],unknown:['Needs verification','待核实'],recorded:['Recorded','已记录']};
const notes={
 core:['End-to-end engine tasks. Isolated native tests do not complete the pipeline.','端到端底层任务。孤立原生测试通过不代表整条运行管线已完成。'],
 work:['Live migration ledger. A verified subset is complete only within its documented bounds; it is not a full port.','实时读取迁移台账。局部工作仅在文档限定范围内完成，不等于完整移植。'],
 characters:['41 player records include alternate forms; not 41 independently verified playable characters.','41 条玩家记录包含形态，不代表 41 个独立角色已经核实或可玩。'],
 enemies:['468 non-boss NPC candidates include parts and non-hostile records. Taxonomy still needs verification.','468 条非 Boss NPC 候选包含部件和非敌对记录；仍须逐类核实，不能冒充独立小怪总数。'],
 bosses:['103 source roster records. Link to entity/phase tasks; do not count phases as additional bosses.','103 条源名册记录；须关联实体／阶段任务，不能把阶段重复计为新 Boss。'],
 bossentities:['140 roster-linked entity records, including variants and phases; not 140 unique bosses.','140 条关联名册的实体记录，包含变体和阶段，不是 140 个独立 Boss。'],
 rooms:['74,304 records in 149 room files across packs, not deduplicated. Every record is listed; only 14 rock layouts are partially used.','跨包 149 份房间文件、74,304 条未去重记录，每条均可查；仅 14 个岩石布局被部分使用。'],
 variants:['All known version differences, duplicate keys and parse failures remain open. No silent exclusions.','已知版本差异、重复键和解析失败全部保留为待办，不擅自排除。'],
 mode:['Intentional Skyfall rules. Demo implementation exists; complete-content regression is still required.','用户指定的 Skyfall 改造规则。试玩已有实现，但仍需全内容回归。'],
 delivery:['Only consecutive accepted milestones count toward delivery. No task-count percentage is invented.','只有连续验收节点才计入交付；不把任务数拼成虚假的移植百分比。']
};
async function json(url){const r=await fetch(url,{cache:'no-store'});if(!r.ok)throw Error(`${r.status} · ${url}`);return r.json();}
function filters(){return {category,query:$('search').value,state:$('state').value,stage:$('stage').value,pack:$('pack').value};}
function allRows(){return [...rows,...roomRows];}
function setOptions(id,options){const old=$(id).value;$(id).innerHTML=options.map(([v,en,zh])=>`<option value="${esc(v)}">${esc(tr(en,zh))}</option>`).join('');if(options.some(x=>x[0]===old))$(id).value=old;}
function translate(){
 document.documentElement.lang=lang;document.title=tr('Migration register','移植任务台账')+' · Skyfall / Descent';
 for(const [id,en,zh] of [['title','Migration register','移植任务台账'],['eyebrow','FULL SCOPE / EVIDENCE FIRST','完整范围 / 证据优先'],['intro','Every system and source record. Completion requires evidence, not an imported asset.','逐个系统、逐条内容登记。完成以验收证据为准，不以导入资源为准。'],['accepted-label','milestones accepted','个交付节点已验收'],['demo-link','Open demo ↗','打开试玩 ↗'],['refresh','Sync','同步'],['scope-label','WORKSTREAMS','任务分类'],['aside-note','Counts are source records or scoped tasks, not migration percentages.','数量代表来源记录或范围明确的任务，不代表移植百分比。'],['section-eyebrow','WORKSTREAM','当前分类'],['export','Export view ↓','导出当前清单 ↓'],['name-head','TASK / SOURCE ID','任务 / 来源编号'],['status-head','STATUS','状态'],['checks-head','CHECKLIST','验收步骤'],['next-title','Current next step','当前正在推进的下一步'],['footer-note','Local only · No game changes · Evidence required to complete','仅本地 · 不改游戏运行逻辑 · 完成必须有证据'],['download','Source inventory JSON ↓','来源清单 JSON ↓']])$(id).textContent=tr(en,zh);
 $('language').textContent=lang==='en'?'中文':'English';$('edition').textContent=tr('MIGRATION REGISTER','移植任务台账')+' · '+VERSION;
 $('search').placeholder=tr('Search name, ID or source…','搜索名称、编号或来源…');$('search').setAttribute('aria-label',tr('Search tasks','搜索任务'));$('close').setAttribute('aria-label',tr('Close details','关闭详情'));
 setOptions('state',[['all','All states','全部状态'],...Object.entries(states).map(([k,v])=>[k,...v])]);
 setOptions('stage',[['all','All milestones','全部节点'],...[20,40,60,80,100].map((n,i)=>[String(n),`${n}% · ${milestoneNames[i][0]}`,`${n}% · ${milestoneNames[i][1]}`])]);
 setOptions('pack',[['all','All sources','全部来源'],['repentance','repentance','repentance'],['afterbirthp','afterbirthp','afterbirthp'],['afterbirth','afterbirth','afterbirth'],['config','config','config']]);
}
function render(){
 if(!catalog)return;
 const all=allRows(),totalRooms=catalog.roomCounts.recordsAcrossPackagesNotDeduplicated;
 const counts={};for(const r of rows)counts[r.category]=(counts[r.category]||0)+1;counts.rooms=totalRooms;
 const nav=[['all','All tasks','全部任务',0],...categories];
 $('categories').innerHTML=nav.map(([id,en,zh],i)=>`<button class="category ${category===id?'active':''} ${[4,12,16,23].includes(i)?'group-start':''}" data-category="${id}" aria-pressed="${category===id}"><span>${esc(tr(en,zh))}</span><span>${fmt(id==='all'?rows.length+totalRooms:counts[id]||0)}</span></button>`).join('');
 $('categories').querySelectorAll('button').forEach(b=>b.onclick=()=>chooseCategory(b.dataset.category));
 $('accepted-count').innerHTML=`${Number(progress.acceptedMilestones)}<span>/ 5</span>`;
 $('milestones').innerHTML=progress.milestones.map((m,i)=>`<button class="milestone ${m.status==='accepted'?'accepted':''} ${$('stage').value===String(m.percent)?'active':''}" data-stage="${m.percent}" title="${esc(m.status)}"><b>${m.percent}% <small>· ${m.status==='accepted'?tr('ACCEPTED','已验收'):tr('PENDING','未验收')}</small></b><span>${esc(label(milestoneNames[i]))}</span></button>`).join('');
 $('milestones').querySelectorAll('button').forEach(b=>b.onclick=()=>{chooseCategory('all',false);$('stage').value=b.dataset.stage;page=1;renderList();render();});
 $('engine-state').textContent=tr('Original engine / 1:1 feel: NOT recovered','原版引擎 / 1:1 手感：尚未恢复');
 $('snapshot').textContent=`${tr('Demo','试玩')} ${progress.playableVersion} · ${tr('Catalog','目录')} ${new Date(catalog.builtAt).toLocaleString(lang==='zh'?'zh-CN':'en-GB',{month:'2-digit',day:'2-digit',hour:'2-digit',minute:'2-digit'})} · ${tr('Live sync / 60s','实时台账 / 60 秒同步')}`;
 if(catalog.playableVersion!==progress.playableVersion){$('error').hidden=false;$('error').textContent=tr('Catalog snapshot is older than the playable version. Regenerate it before trusting wiring counts.','目录快照与试玩版本不一致，请重新生成清单后再使用接线计数。');}
 $('next-work').textContent=lang==='zh'?progress.nextWork:`${progress.workUnits.at(-1)?.id||'—'} — ${tr('Latest recorded unit. Full initialization and normal native frame remain open; see the source note below.','')}`;
 if(lang==='en'){const pre=document.createElement('pre');pre.textContent=progress.nextWork;$('next-work').append(pre);}
 const base=category==='all'?all:all.filter(x=>x.category===category),sc=stateCounts(base);
 $('section-title').textContent=category==='all'?tr('All tasks','全部任务'):tr(...categoryMap[category].slice(1,3));
 $('section-note').textContent=label(notes[category]||['Source names are preserved. A listed identity or demo adaptation is not full behavior acceptance.','名称保留来源文本。登记来源或试玩接线，不等于完整行为验收。']);
 $('counts').innerHTML=[['done',tr('complete','已完成')],['verified',tr('verified subset','局部已验证')],['partial',tr('partial / demo','部分实现／试玩')],['todo',tr('not started','未开始')]].map(([k,v])=>`<span><b>${fmt(sc[k]||0)}</b>${v}</span>`).join('');
 renderList();
}
function renderList(){
 visible=filterTasks(allRows(),filters());if(category==='work')visible.sort((a,b)=>b.order-a.order);
 const pages=Math.max(1,Math.ceil(visible.length/size));page=Math.max(1,Math.min(page,pages));
 $('rows').innerHTML=visible.slice((page-1)*size,page*size).map(r=>{
  const checks=checklistFor(r.category),completed=r.checked?.length||0;
  return `<tr><td><button class="task-open" data-id="${esc(r.id)}"><span class="task-name">${esc(label(r.title))}</span><span class="task-id">${esc(r.record||r.id)}${r.source?' · '+esc(r.source):''}</span></button></td><td><span class="status ${r.state}">${esc(label(states[r.state]))}</span></td><td><span class="check-count">${r.category==='work'?tr('Evidence','证据'):`${completed} / ${checks.length}`}</span></td><td class="arrow">↗</td></tr>`;
 }).join('');
 $('rows').querySelectorAll('button').forEach(b=>b.onclick=()=>showDetail(b.dataset.id));
 $('empty').hidden=visible.length!==0;$('empty').textContent=tr('No tasks match. Change the filters; no completion is inferred.','没有匹配项。请调整筛选；不会因此推断任务已完成。');
 $('range').textContent=visible.length?`${fmt((page-1)*size+1)}–${fmt(Math.min(page*size,visible.length))} / ${fmt(visible.length)} ${tr('records','条')}`:tr('0 records','0 条');
 $('page-number').textContent=`${page} / ${fmt(pages)}`;$('prev').disabled=page===1;$('next').disabled=page===pages;
 const f=filters(),hash=new URLSearchParams({...f,page:String(page)}).toString();history.replaceState(null,'','#'+hash);
}
async function chooseCategory(value,clear=true){
 category=value;page=1;if(clear){$('search').value='';$('state').value='all';$('pack').value='all';$('stage').value='all';}
 if(['rooms','all'].includes(category)&&!roomData){$('section-note').textContent=tr('Loading the complete room index…','正在载入全部房间索引…');try{roomData=await json('migration/rooms.json');roomRows=roomTasks(roomData,status);}catch(e){fail(e);return;}}
 render();
}
function safeEvidence(path){return typeof path==='string'&&/^[a-zA-Z0-9_./-]+\.json$/.test(path)&&!path.split('/').includes('..');}
function showDetail(id){
 const row=allRows().find(r=>r.id===id);if(!row)return;selectedId=id;
 $('detail-category').textContent=tr(...categoryMap[row.category].slice(1,3));
 const refs=(row.refs||[]).map(id=>progress.workUnits.find(x=>x.id===id)).filter(Boolean);
 const evidence=[...new Set([...(row.evidence||[]),...refs.map(x=>x.verification).filter(Boolean)])];
 const sourceInfo=catalog.sources[row.source],doc=catalog.documents[row.source];
 const list=row.category==='work'?`<p>${esc(tr('The raw ledger below defines this verification’s scope and limits.','下方原始台账限定本次验证的范围和限制。'))}</p>`:`<ul class="criteria">${checklistFor(row.category).map(s=>`<li class="${row.checked?.includes(s.id)?'checked':''}"><i>${row.checked?.includes(s.id)?'✓':'□'}</i><span>${esc(label(s.label))}</span></li>`).join('')}</ul>`;
 $('detail-body').innerHTML=`<p class="task-id">${esc(row.id)}</p><h2 id="detail-title">${esc(label(row.title))}</h2><p><span class="status ${row.state}">${esc(label(states[row.state]))}</span></p><p class="detail-note">${esc(label(row.note))}</p><h3>${tr('Acceptance checklist','逐项验收步骤')}</h3>${list}<h3>${tr('Traceable evidence','可追溯证据')}</h3><div class="evidence">${evidence.filter(safeEvidence).map(p=>`<a href="${esc(p)}" target="_blank" rel="noopener">${esc(p)} ↗</a>`).join('')||`<p>${tr('No full acceptance evidence attached.','尚未附上完整验收证据。')}</p>`}</div>${refs.length?`<h3>${tr('Related bounded work','关联的局部工作')}</h3><pre>${esc(refs.map(x=>`${x.id}\n${x.status}\n${x.source}`).join('\n\n'))}</pre>`:''}<h3>${tr('Source / identity','来源 / 身份')}</h3><pre>${esc(sourceInfo?JSON.stringify(sourceInfo,null,2):row.source||'migration/plan.js')}</pre>${doc?`<details><summary>${tr('Read the source report','阅读来源报告')}</summary><pre>${esc(doc)}</pre></details>`:''}<details><summary>${tr('Raw record','原始记录')}</summary><pre>${esc(JSON.stringify(row.raw||row,null,2))}</pre></details>`;
 if(!$('detail').open)$('detail').showModal();
}
function fail(e){$('error').hidden=false;$('error').textContent=tr('Sync failed; previous data is retained. ','同步失败，保留上次数据。')+e.message;}
async function refresh(){
 if(busy)return;busy=true;$('refresh').disabled=true;
 try{const [c,p,s]=await Promise.all([json('migration/catalog.json'),json('migration-progress.json'),json('migration/status.json')]);const newRows=mergeTasks(c,p,s);
  for(const r of newRows)if(['passives','actives','familiars'].includes(r.category)&&ITEMS[r.raw?.id])r.title=[ITEMS[r.raw.id].en,ITEMS[r.raw.id].zh];
  if(roomData&&catalog?.builtAt!==c.builtAt)roomData=await json('migration/rooms.json');
  catalog=c;progress=p;status=s;rows=newRows;if(roomData)roomRows=roomTasks(roomData,status);$('error').hidden=true;render();if($('detail').open&&selectedId)showDetail(selectedId);
 }catch(e){fail(e);}finally{busy=false;$('refresh').disabled=false;}
}
$('language').onclick=()=>{lang=lang==='en'?'zh':'en';localStorage.setItem('descentMigrationLanguage',lang);translate();render();if(selectedId&&$('detail').open)showDetail(selectedId);};
$('refresh').onclick=refresh;$('close').onclick=()=>$('detail').close();$('detail').addEventListener('click',e=>{if(e.target===$('detail')&&e.clientX<$('detail').getBoundingClientRect().left)$('detail').close();});
let timer;for(const id of ['search','state','stage','pack'])$(id).addEventListener(id==='search'?'input':'change',()=>{clearTimeout(timer);timer=setTimeout(()=>{page=1;render();},id==='search'?140:0);});
$('prev').onclick=()=>{page--;renderList();$('main').scrollIntoView({block:'start'});};$('next').onclick=()=>{page++;renderList();$('main').scrollIntoView({block:'start'});};
$('export').onclick=()=>{const blob=new Blob([JSON.stringify({version:VERSION,exportedAt:new Date().toISOString(),filters:filters(),acceptedMilestones:progress.acceptedMilestones,scope:'Task records, not a port completion percentage',tasks:visible.map(r=>({...r,acceptance:checklistFor(r.category)}))},null,2)],{type:'application/json'}),url=URL.createObjectURL(blob),a=document.createElement('a');a.href=url;a.download='descent-migration-tasks.json';a.click();setTimeout(()=>URL.revokeObjectURL(url),1000);};
document.addEventListener('keydown',e=>{if(e.key==='/'&&!['INPUT','TEXTAREA','SELECT'].includes(document.activeElement.tagName)&&!$('detail').open){e.preventDefault();$('search').focus();}});
translate();const saved=new URLSearchParams(location.hash.slice(1));if(saved.has('category')&&(saved.get('category')==='all'||categoryMap[saved.get('category')]))category=saved.get('category');for(const id of ['state','stage','pack'])if([...$(id).options].some(x=>x.value===saved.get(id)))$(id).value=saved.get(id);$('search').value=saved.get('query')||'';page=Math.max(1,Number(saved.get('page'))||1);
await refresh();if(['rooms','all'].includes(category)){const n=page;await chooseCategory(category,false);page=n;renderList();}
setInterval(()=>{if(!document.hidden)refresh();},60000);

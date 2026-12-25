// Behavior checklist, not a count of imported sprites or a native-equivalence certificate.
import fs from 'node:fs';
import crypto from 'node:crypto';
import {VERSION,FAMILIARS,ITEMS} from '../content.js';
const gaps={
 73:'二级射击及三级/四级追敌缺失；当前各级只改变绕圈外观和数值。',
 88:'冲刺接触攻击未接入；当前错误地使用普通泪弹。',
 95:'科技激光未接入；当前使用普通泪弹。',
 113:'专属近距离触发与射程未接入；当前沿用通用远程寻敌。',
 174:'随机泪弹效果未接入。',188:'镜像移动与朝玩家射击未接入。',
 207:'二级魅惑射击及三级/四级追敌缺失；当前各级只绕圈。',
 267:'科技激光与按射击方向移动未接入。',268:'蓝苍蝇召唤未接入。',269:'伤害血迹未接入。',
 322:'模仿其他跟班泪弹未接入。',361:'玩家伤害/泪弹效果继承未接入。',
 431:'延迟跟随、泪弹复制与弹速增益未接入。',472:'跟班编队和驻留控制未接入；当前错误地自行射泪。',
 537:'喷吐液迹、药丸联动未接入。',679:'蓄力环形攻击未接入。'
};
const repaired={8:'删除重复攻击/重复身体，保留单一跟班实体。',99:'减速标记、深色泪弹、命中减速已接入。',100:'追踪标记、转向与紫色泪弹已接入。',163:'灵体寻敌/穿石/半透明泪弹已接入。',167:'V 形双泪弹。',275:'跟班自身持续喷吐、独立冷却，不抢占玩家武器。',360:'复用共享玩家泪弹与现有光束组合；普通泪弹不强制蓄力。',390:'明亮追踪泪弹；原生伤害尚未核验。',435:'十字四方向射击。',471:'蓄力六发散射；数量/角度为明确 Demo 适配。',608:'石化命中和冰色泪弹；击杀冻结及冰块系统未接入。'};
const hash=file=>crypto.createHash('sha256').update(fs.readFileSync(file)).digest('hex');
const rows=Object.entries(FAMILIARS).map(([id,c])=>({id:+id,name:ITEMS[id].en,kind:c.kind,state:'partial',mode:c.mode||'tear',copyPlayer:!!c.copyPlayer,traits:c.tear||null,pattern:c.angles||{volley:c.volley??1,spread:c.spread??0},current:repaired[id]||gaps[id]||'普通射泪或绕圈/挡弹已接入；专属数值与原生更新链尚未核验。',missingCore:!!gaps[id],nativeVerified:false,remaining:'完整原生数值、更新状态机、全部武器/道具联动、重复拾取规则及原生实机比对未完成。'}));
const report={version:VERSION,at:new Date().toISOString(),count:rows.length,missingCore:rows.filter(r=>r.missingCore).length,fullyNativeVerified:0,
 reference:{repo:'wofsauge/External-Item-Descriptions',commit:'8b59d00c6828e333294639ad2b2b6875eae821cb',urls:['descriptions/ab+/en_us.lua','descriptions/rep/en_us.lua'].map(p=>'https://github.com/wofsauge/External-Item-Descriptions/blob/8b59d00c6828e333294639ad2b2b6875eae821cb/'+p),scope:'Community-authored effect descriptions only; not native call-chain or timing proof. No third-party implementation copied.'},
 sources:Object.fromEntries(['content.js','game.js','render.js','familiar-anim.js','hud.js','native-tears.js','test/familiar-integration.test.mjs'].map(p=>[p,hash(p)])),rows};
fs.writeFileSync('qa/familiar-1033/audit.json',JSON.stringify(report,null,2)+'\n');console.log(JSON.stringify({reviewed:rows.length,missingCore:report.missingCore,fullyNativeVerified:0}));

import fs from 'node:fs';
import {ENEMIES} from '../content.js';
import {ENCOUNTER_FLOORS,ENCOUNTER_NAMES,enemyPool,SUMMON_ONLY} from '../encounters.js';
const tiers=ENCOUNTER_FLOORS.map((floor,i)=>{const kinds=Object.keys(ENEMIES).filter(k=>!ENEMIES[k].boss&&ENEMIES[k].unlockFloor===floor);return {floor,name:ENCOUNTER_NAMES[i],kinds,maxHp:Math.max(...kinds.map(k=>ENEMIES[k].hp)),totalEligible:enemyPool(floor).length};});
const invalid=Object.entries(ENEMIES).filter(([k,e])=>!e.boss&&!SUMMON_ONLY.includes(k)&&!ENCOUNTER_FLOORS.includes(e.unlockFloor)).map(([k])=>k);
const out={schema:'enemy-tier-audit@3',tiers,summonOnly:SUMMON_ONLY,invalid,reading:'Floor gates and weighted tier encounters are demo balance rules, not native values. Time never unlocks later-floor enemies.'};
fs.writeFileSync('qa/enemy-tier-audit.json',JSON.stringify(out,null,2)+'\n');
console.log(JSON.stringify(tiers.map(({floor,kinds,totalEligible})=>({floor,new:kinds.length,totalEligible}))));
if(invalid.length)throw new Error('Unassigned floor gates: '+invalid.join(','));

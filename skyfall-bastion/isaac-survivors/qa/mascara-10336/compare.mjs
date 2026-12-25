import fs from 'node:fs';
import {nativeStats} from '../../native-stat-model.js';
const f=JSON.parse(fs.readFileSync(new URL('./native-fixtures.json',import.meta.url))),fail=[],knownRawFlagDifferences=[];let worst=0;
for(const [index,c] of f.cases.entries()){
 const q=c.input,b=q.effects.find(e=>e.id===34)?.count??0,n=nativeStats(q.character,q.inventory,{extraUps:b?b+1:0,collectibleEffects:q.effects});
 for(const [k,j] of [['damage','damage'],['fireDelay','maxFireDelay'],['shotSpeed','shotSpeed'],['range','range'],['speed','speed'],['luck','luck']]){let error=Math.abs(n[k]-c.native[j]);worst=Math.max(worst,error);if(error>Math.max(1e-5,Math.abs(c.native[j])*3e-6))fail.push({index,input:q,key:k,model:n[k],native:c.native[j]});}
 c.native.tearColor.forEach((v,k)=>{if(Math.abs(n.color[k]-v)>1e-5)fail.push({index,key:'color'+k,model:n.color[k],native:v,input:q});});
 const raw=Buffer.from(c.native.tearFlags,'hex').readUInt32LE(),different=(raw^(n.flags>>>0))>>>0;
 if(different){if(different===0x1000000&&q.inventory[309])knownRawFlagDifferences.push({index,bit:24,item:309});else fail.push({index,key:'flags',raw,model:n.flags});}
}
const report={cases:f.cases.length,mismatches:fail.length,worstNumericError:worst,knownRawFlagDifferences,failures:fail};fs.writeFileSync(new URL('./stat-diff.json',import.meta.url),JSON.stringify(report,null,2)+'\n');console.log(JSON.stringify({...report,knownRawFlagDifferences:knownRawFlagDifferences.length,failures:fail.slice(0,5)}));if(fail.length)process.exitCode=1;

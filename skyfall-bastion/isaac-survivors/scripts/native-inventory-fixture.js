// Explicit TEST trinket callbacks, never a playable trinket implementation.
import {createNativeInventory} from '../native-inventory.js';
export function replayInventoryFixture(row){
  const trace=[],lookup=(index,id)=>row.trinketFixture.find(r=>r.index===index&&r.id===id);
  const inventory=createNativeInventory(row.input,{
    hasTrinket(index,id,ignore){trace.push(['hasTrinket',index,id,ignore]);return lookup(index,id)?.present??false;},
    trinketMultiplier(index,id){trace.push(['trinketMultiplier',index,id]);return lookup(index,id)?.multiplier??0;},
  });
  const q=row.query;
  const native=q.mode==='has'?inventory.hasCollectible(q.index,q.id,q.ignore):q.mode==='dynamic'?inventory.dynamicCollectible(q.index):q.mode==='crush'?inventory.canCrushGrid(q.index):q.mode==='builtin'?inventory.builtinCollectible(q.index,q.id):q.mode==='level'?inventory.seedLevel(q.index):q.mode==='stage'?inventory.seedStage(q.index):undefined;
  if(native===undefined)throw new Error('Unknown inventory fixture mode');
  return {native,trace};
}

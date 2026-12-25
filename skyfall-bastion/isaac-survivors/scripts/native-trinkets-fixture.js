// Test replay only: all item/trinket dependencies execute native-derived code.
import {createNativeItemQueries} from '../native-item-queries.js';
export function replayTrinketFixture(row){
  const api=createNativeItemQueries(row.input),q=row.query;
  const native=q.mode==='hasTrinket'?api.hasTrinket(q.index,q.id,q.ignore):q.mode==='trinketMultiplier'?api.trinketMultiplier(q.index,q.id):q.mode==='temporaryTrinketCount'?api.temporaryTrinketCount(q.index,q.id):q.mode==='roomDescriptor'?api.roomDescriptor(q.id,q.dimension):q.mode==='has'?api.hasCollectible(q.index,q.id,q.ignore):undefined;
  if(native===undefined)throw new Error('Unknown trinket fixture mode');
  return {native,trace:[]};
}

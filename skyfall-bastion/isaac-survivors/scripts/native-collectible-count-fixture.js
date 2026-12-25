import {createNativeItemQueries} from '../native-item-queries.js';
export function replayCollectibleCountFixture(row){
  const q=createNativeItemQueries(row.input),{mode,index,id,ignore}=row.query;
  if(mode==='collectibleCount')return {native:q.collectibleCount(index,id,ignore),trace:[]};
  if(mode==='temporaryCollectibleCount')return {native:q.temporaryCollectibleCount(index,id),trace:[]};
  throw new RangeError(`Unknown quantity query ${mode}`);
}

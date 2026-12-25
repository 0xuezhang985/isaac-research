import {nativeBrimstoneDecision,nativeBrimstoneChargeAdvance,nativeBrimstonePreUpdate} from '../native-brimstone-control.js';
export function replayBrimstoneControlFixture(row){
  if(row.mode==='decision')return nativeBrimstoneDecision(row.input);
  if(row.mode==='advance')return nativeBrimstoneChargeAdvance(row.input,row.chargeActive);
  if(row.mode==='preUpdate')return nativeBrimstonePreUpdate(row.input);
  throw new Error(`Unknown brimstone fixture mode: ${row.mode}`);
}

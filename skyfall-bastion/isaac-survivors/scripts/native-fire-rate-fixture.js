import {nativeFireRateCurve} from '../native-fire-rate.js';
const bytes=new ArrayBuffer(4),view=new DataView(bytes);
export function fireRateFromBits(bits){view.setUint32(0,bits,true);return view.getFloat32(0,true);}
export function fireRateBits(value){view.setFloat32(0,value,true);return view.getUint32(0,true);}
export function replayFireRateFixture(row){
  const q=nativeFireRateCurve({tearsT:fireRateFromBits(row.input.tearsTBits),field18c4:row.input.field18c4});
  return Object.fromEntries(Object.entries(q).map(([k,v])=>[k+'Bits',fireRateBits(v)]));
}

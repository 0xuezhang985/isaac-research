import {createNativeTearsProducer} from '../native-tears-producer.js';
import {fireRateBits as bits} from './native-fire-rate-fixture.js';
export function replayTearsProducerFixture(row){
  const r=createNativeTearsProducer(row.input).curve(row.query.index);
  return {native:{activeCurrent:r.activeCurrent,activeMaximum:r.activeMaximum,tearsBeforeCounterBits:bits(r.tearsBeforeCounter),adjustedTBits:bits(r.adjustedT),aggregateBits:r.aggregate.map(bits),crownMultiplierBits:bits(r.crownMultiplier),dimBulb:r.dimBulb,vibrantBulb:r.vibrantBulb,cacheFlags:r.cacheFlags,curveDelayBits:bits(r.curveDelay),baseRateBits:bits(r.baseRate)},trace:[]};
}

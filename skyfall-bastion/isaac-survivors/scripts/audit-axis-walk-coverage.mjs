import fs from 'node:fs';
import {deriveAxisWalk} from '../enemy-behaviors.js';

const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const map = deriveAxisWalk(data.actors);
const twoAxis = [...map].filter(([, v]) => v === 'twoAxis').map(([k]) => k).sort();
const fourWay = [...map].filter(([, v]) => v === 'fourWay').map(([k]) => k).sort();
const oldTwo = ['bubbles', 'conjoinedFatty', 'blueConjoinedFatty', 'fatty', 'flamingGaper', 'gaper', 'level2Gaper', 'nulls', 'paleFatty', 'rottenGaper', 'rotty', 'skinny', 'vessel', 'wrath', 'wraith', 'frowningGaper'];
const oldFour = ['blackKnight', 'boneKnight', 'brainlessKnight', 'floatingKnight', 'knight', 'looseKnight', 'selflessKnight'];
const missingTwo = oldTwo.filter(k => !twoAxis.includes(k));
const missingFour = oldFour.filter(k => !fourWay.includes(k));
const badFour = fourWay.filter(k => {
  const a = data.actors[k]?.animations ?? {};
  return !(a.Up && a.Down && a.Hori);
});
const report = {
  schema: 'axis-walk-coverage@1',
  twoAxis,
  fourWay,
  missingFromDerived: { twoAxis: missingTwo, fourWay: missingFour },
  fourWayWithoutFrames: badFour,
  reading: 'every kind the old hand lists named must still be derived; the four-way bucket must only hold actors that carry Up, Down and Hori'
};
fs.writeFileSync('qa/axis-walk-coverage.json', JSON.stringify(report, null, 1) + '\n', 'utf8');
console.log('twoAxis', twoAxis.length, 'fourWay', fourWay.length, 'missing', missingTwo.length + missingFour.length, 'badFour', badFour.length);

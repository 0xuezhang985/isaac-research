import fs from 'node:fs';
// Which pools can the demo actually open? A pool whose name never appears in game.js is data only.
const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const game = fs.readFileSync('game.js', 'utf8');
const live = [];
const dormant = [];
for (const name of Object.keys(data.pools)) {
  if (new RegExp("['\"]" + name + "['\"]").test(game)) live.push(name);
  else dormant.push(name);
}
console.log('live pools', live.length, live.join(','));
console.log('dormant pools', dormant.length, dormant.join(','));

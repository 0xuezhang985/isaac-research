import fs from 'node:fs';
const s = fs.readFileSync('game.js', 'utf8');
const i = s.indexOf("case 'roomFlight'");
console.log(s.slice(Math.max(0, i - 300), i + 200).replace(/\r/g, ''));

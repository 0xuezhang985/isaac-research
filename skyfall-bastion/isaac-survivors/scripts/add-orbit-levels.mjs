import fs from 'node:fs';
// Import the eight levelled orbit actors and declare the levels in content.js.
const actors = {
  famCubeOfMeat1: '003.044_cube of meat l1.anm2',
  famCubeOfMeat2: '003.045_cube of meat l2.anm2',
  famCubeOfMeat3: '003.046_cube of meat l3.anm2',
  famCubeOfMeat4: '003.047_cube of meat l4.anm2',
  famBallOfBandages1: '003.207_ballofbandages l1.anm2',
  famBallOfBandages2: '003.207_ballofbandages l2.anm2',
  famBallOfBandages3: '003.207_ballofbandages l3.anm2',
  famBallOfBandages4: '003.207_ballofbandages l4.anm2'
};
const stage = process.argv.find(a => a.startsWith('--stage='))?.split('=')[1] ?? 'prepare';

if (stage === 'prepare') {
  let p = fs.readFileSync('scripts/import-assets.py', 'utf8');
  const anchor = "'famDemonBaby':'003.002_demon baby.anm2'";
  let added = 0;
  for (const [kind, file] of Object.entries(actors)) {
    if (!p.includes("'" + kind + "'")) {
      p = p.replace(anchor, anchor + ",'" + kind + "':'" + file + "'");
      added++;
    }
  }
  fs.writeFileSync('scripts/import-assets.py', p, 'utf8');
  console.log('actors added', added);
} else {
  let c = fs.readFileSync('content.js', 'utf8');
  const eol = c.includes('\r\n') ? '\r\n' : '\n';
  const rows = [
    "  73:{kind:'famCubeOfMeat1',mode:'orbit',count:1,radius:34,speed:2.4,damage:5,hitEvery:.35,blocks:true,levels:[{kind:'famCubeOfMeat1',radius:34,damage:5},{kind:'famCubeOfMeat2',radius:38,damage:7},{kind:'famCubeOfMeat3',radius:42,damage:9},{kind:'famCubeOfMeat4',radius:46,damage:11}]},",
    "  207:{kind:'famBallOfBandages1',mode:'orbit',count:1,radius:34,speed:2.4,damage:5,hitEvery:.35,blocks:true,levels:[{kind:'famBallOfBandages1',radius:34,damage:5},{kind:'famBallOfBandages2',radius:38,damage:7},{kind:'famBallOfBandages3',radius:42,damage:9},{kind:'famBallOfBandages4',radius:46,damage:11}]},"
  ];
  let replaced = 0;
  for (const row of rows) {
    const id = row.trim().split(':')[0];
    const re = new RegExp('^  ' + id + ':\\{kind:.fam(CubeOfMeat|BallOfBandages).,mode:.orbit.[^\\n]*$', 'm');
    if (!re.test(c)) throw new Error('existing orbit row not found for ' + id);
    c = c.replace(re, row);
    replaced++;
  }
  fs.writeFileSync('content.js', c, 'utf8');
  console.log('rows replaced', replaced);
}

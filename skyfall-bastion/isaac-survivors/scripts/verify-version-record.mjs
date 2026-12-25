// Verify that qa/<version>/verification-summary.json still matches the workspace: artifact size/hash, content version,
// counts and the ledger length. Any drift is reported, never silently accepted.
import fs from 'node:fs';
import crypto from 'node:crypto';

const readJson = p => JSON.parse(fs.readFileSync(p, 'utf8'));
const sha = p => crypto.createHash('sha256').update(fs.readFileSync(p)).digest('hex');
const progress = readJson('migration-progress.json');
const version = progress.playableVersion;
const record = readJson(`qa/v${version}/verification-summary.json`);
const data = readJson('assets/data.json');
const content = fs.readFileSync('content.js', 'utf8');

const problems = [];
const check = (label, actual, expected) => { if (actual !== expected) problems.push(`${label}: actual=${actual} expected=${expected}`); };

// A local build can match the release while the migration page still describes old code or an old ledger.
const catalog=readJson('migration/catalog.json');
check('dashboard playable version',catalog.playableVersion,version);
check('dashboard work units',catalog.progressAtBuild.workUnits,progress.workUnits.length);
check('dashboard accepted milestones',catalog.progressAtBuild.acceptedMilestones,progress.acceptedMilestones);
for(const [key,source] of Object.entries(catalog.sources)){
  if(!key.startsWith('demo/'))continue;
  const file=key.slice(5);
  if(!/^[A-Za-z0-9_-]+\.(?:js|json)$/.test(file)){problems.push('invalid project source name '+key);continue;}
  check('dashboard '+file+' fingerprint (rebuild with python -B scripts/build-migration-dashboard.py)',source.sha256,sha(file));
}

check('record.version vs progress', record.version, version);
check('artifact bytes', fs.statSync('SKYFALL-DESCENT.html').size, record.portable.bytes);
check('artifact sha256', sha('SKYFALL-DESCENT.html'), record.portable.sha256);
check('content VERSION', (content.match(/VERSION='([\d.]+)'/) || [])[1], version);
check('items', data.items.length, progress.playableContent.items);
const actorCount = Array.isArray(data.actors) ? data.actors.length : Object.keys(data.actors || {}).length;
check('actors', actorCount, record.assets.actors);
check('item count in record', data.items.length, record.assets.items);
if (typeof record.ledgerAtRelease === 'number' && progress.workUnits.length < record.ledgerAtRelease) {
  problems.push(`ledger shrank: actual=${progress.workUnits.length} snapshot=${record.ledgerAtRelease}`);
}
check('accepted milestones', progress.acceptedMilestones, record.acceptedMilestonesAdded);

console.log(`version ${version}`);
console.log(`artifact ${record.portable.bytes} B ${record.portable.sha256.slice(0, 12)}…`);
console.log(`items ${data.items.length}, actors ${Array.isArray(data.actors) ? data.actors.length : Object.keys(data.actors || {}).length}, ledger ${progress.workUnits.length}`);
if (problems.length) {
  console.log('DRIFT:');
  for (const p of problems) console.log('  -', p);
  process.exitCode = 1;
} else {
  console.log('no drift');
}

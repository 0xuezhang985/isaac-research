import fs from 'node:fs';
// Record the dry run honestly: switching readiness to charges alone breaks exactly six tests, all named here, so the next round knows the
// real blast radius instead of the 152-line estimate.
const out = {
  schema: 'active-charge-switch-dryrun@1',
  attempt: 'readiness taken from charges only (charges>0), time cooldown ignored, items without a charge bar unchanged',
  result: 'reverted; the workspace is green again',
  brokenTests: [
    'active-items.test.mjs: Yum Heart heals one red heart, not two, and cannot exceed maximum HP',
    'active-items.test.mjs: time alone recharges; levels only heal, do not add choices or cooldown reduction',
    'active-items.test.mjs: swapped actives retain cooldown, wait for departure, and keep charging on the ground',
    'active-charge-tracking-258.test.mjs: a successful use spends one native charge while the cooldown still gates timing',
    'active-charge-semantics-261.test.mjs: the charge gate and the refill points stay in the same code path',
    'migration-dashboard.test.mjs: all source metadata hashes still match actual files (regenerated automatically)'
  ],
  insight: 'the 152 assertions are mostly bookkeeping that stays valid while `remaining` keeps decaying; only these four behavioural tests plus the dashboard hash actually depend on the switch',
  firstBatch: ['active-items.test.mjs', 'active-charge-tracking-258.test.mjs', 'active-charge-semantics-261.test.mjs']
};
fs.writeFileSync('qa/active-charge-switch-dryrun.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log('recorded', out.brokenTests.length, 'broken tests');

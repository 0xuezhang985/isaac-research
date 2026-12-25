import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath} from 'node:url';
const root=path.resolve(path.dirname(fileURLToPath(import.meta.url)),'..');
const read=p=>fs.readFileSync(path.join(root,p),'utf8');
const exists=p=>fs.existsSync(path.join(root,p));

// The 0.20.0 P0 closure was declared in docs/HANDOFF-SYSTEM-FIRST-2026-10-18.md. Later versions moved the shipped
// artifact forward, so these checks pin the *closure evidence* (not the current numbers): if any of it disappears or
// stops matching its own summary, the audit fails instead of silently losing the record.
test('0.20.0 tear documentation and playable report are present',()=>{
  for(const p of ['docs/NATIVE-TEARS.md','docs/PLAYABLE-0.20.0.md'])assert.ok(exists(p),p);
  const tears=read('docs/NATIVE-TEARS.md');
  for(const marker of ['0x7bf6c0','0x781b90','0x782160','128 位','+0x1488'])assert.ok(tears.includes(marker),`NATIVE-TEARS documents ${marker}`);
  const playable=read('docs/PLAYABLE-0.20.0.md');
  assert.ok(playable.includes('0.20.0'),'the playable report names its version');
  assert.ok(playable.includes('verification-summary.json'),'it links its verification summary');
});

test('the 0.20.0 verification summary parses and matches the files it cites',()=>{
  const summary=JSON.parse(read('qa/v0.20.0/verification-summary.json'));
  assert.equal(summary.version,'0.20.0');
  assert.ok(summary.ruleTests>=40000,`rule tests recorded (${summary.ruleTests})`);
  assert.ok(summary.browserScripts>=25,`browser scripts recorded (${summary.browserScripts})`);
  assert.equal(summary.portable.path,'SKYFALL-DESCENT.html');
  assert.match(summary.portable.sha256,/^[a-f0-9]{64}$/,'portable digest is a full sha256');
  assert.ok(summary.portable.bytes>5000000,'portable size recorded');
  assert.equal(summary.health.version,'0.20.0');
  for(const p of Object.keys(summary.browserChecks||{})){
    const candidates=['qa/v0.20.0/'+p,'qa/'+p,'qa/migration-dashboard/'+path.basename(p)];
    assert.ok(candidates.some(exists),`browser evidence ${p}`);
  }
});

test('the 0.20.0 backup and its ledger entry still exist',()=>{
  const backup=path.join(root,'qa/v0.20.0/backup-pre-finish-20261018');
  assert.ok(fs.existsSync(backup),'backup directory');
  const files=fs.readdirSync(backup,{recursive:true}).filter(f=>fs.statSync(path.join(backup,f)).isFile());
  assert.ok(files.length>=100,`backup keeps a real snapshot (${files.length} files)`);
  const progress=JSON.parse(read('migration-progress.json'));
  const unit=progress.workUnits.find(u=>u.id==='playable-0.20.0-native-tear-system');
  assert.ok(unit,'the 0.20.0 work unit is still recorded');
  for(const p of [unit.source,unit.verification,unit.evidence].filter(Boolean))assert.ok(exists(p),`work-unit evidence ${p}`);
});

test('the ledger keeps the 0.20.0 numbers separate from the current artifact',()=>{
  const progress=JSON.parse(read('migration-progress.json'));
  const unit=progress.workUnits.find(u=>u.id==='playable-0.20.0-native-tear-system');
  const current=JSON.parse(read('qa/v'+progress.playableVersion+'/verification-summary.json'));
  // The 0.20.0 record must not silently inherit the current version's digest or byte count.
  assert.notEqual(unit.sha256,current.portable.sha256,'0.20.0 keeps its own digest');
  assert.notEqual(progress.playableVersion,'0.20.0','the ledger has moved past 0.20.0');
  assert.equal(progress.acceptedMilestones,0,'no milestone was accepted by this closure');
});

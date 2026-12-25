import fs from 'node:fs';
// The importer dropped four items from every pool because an older round treated them as "behaviour-only". Their effects are
// implemented (tear flags), and native itempools.xml (dlc3) does list them: 89/393 in treasure, 259 in devil + demonBeggar,
// 596 in planetarium. Import them so the effects are obtainable.
const path = 'scripts/import-assets.py';
let p = fs.readFileSync(path, 'utf8');
const m = p.match(/BEHAVIOUR_ONLY\s*=\s*\{[^}]*\}/);
if (!m) throw new Error('BEHAVIOUR_ONLY set not found');
p = p.replace(m[0], 'BEHAVIOUR_ONLY=set()  # 1.05.20: the four "behaviour-only" items are pooled natively; their tear-flag effects are implemented.');
fs.writeFileSync(path, p, 'utf8');
console.log('exclusion cleared:', fs.readFileSync(path, 'utf8').includes('BEHAVIOUR_ONLY=set()'));

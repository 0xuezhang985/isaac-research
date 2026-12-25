import fs from 'node:fs';
// Keep docs/MIGRATION-STATUS.md in step with qa/migration-status.json without blind digit replacement, which damaged a phrase last round. Every
// row is matched by its label, so a number that also appears in prose is never touched.
const root = 'F:/xuhuohua/skyfall-bastion/isaac-survivors/';
const status = JSON.parse(fs.readFileSync(root + 'qa/migration-status.json', 'utf8'));
const p = root + 'docs/MIGRATION-STATUS.md';
let doc = fs.readFileSync(p, 'utf8');

const rows = [
  ['被动', `| \u88ab\u52a8 | ${status.items.passive.native} | **${status.items.passive.shipped}** |`],
  ['主动', `| \u4e3b\u52a8 | ${status.items.active.native} | **${status.items.active.shipped}** |`],
  ['跟班', `| \u8ddf\u73ed | ${status.items.familiar.native} | **${status.items.familiar.shipped}** |`],
  ['饰品', `| \u9970\u54c1 | ${status.items.trinket.native} | **${status.items.trinket.shipped}** |`]
];
for (const [label, replacement] of rows) {
  const re = new RegExp('^\\| ' + label + ' \\|[^\\n]*$', 'm');
  if (!re.test(doc)) { console.log('row missing', label); continue; }
  doc = doc.replace(re, replacement + doc.match(re)[0].replace(/^\|[^|]*\|[^|]*\|[^|]*\|/, ''));
}

doc = doc.replace(/^\| \u654c\u4eba\u603b\u6570 \|[^\n]*$/m, `| \u654c\u4eba\u603b\u6570 | ${status.enemies.total}\uff08\u542b ${status.enemies.total - status.enemies.ordinary} Boss\uff09|`);
doc = doc.replace(/^\| \u666e\u901a\u654c\u4eba \|[^\n]*$/m, `| \u666e\u901a\u654c\u4eba | ${status.enemies.ordinary} |`);
doc = doc.replace(/^\| \u53ea\u5269\u76f4\u7ebf\u8ffd \|[^\n]*$/m, `| \u53ea\u5269\u76f4\u7ebf\u8ffd | ${status.enemies.plainChase} |`);
if (doc.includes('| \u52a8\u753b actor |')) doc = doc.replace(/^\| \u52a8\u753b actor \|[^\n]*$/m, `| \u52a8\u753b actor | **${status.actors}** |`);
fs.writeFileSync(p, doc, 'utf8');
console.log('synced rows, actors', status.actors, 'enemies', status.enemies.total);

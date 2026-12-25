import fs from 'node:fs';
// Adapter ledger: every place the demo knowingly deviates from native behaviour carries a marker in code. Collect them into one
// report and one document so the deviation list cannot quietly rot or grow unrecorded.
const files = fs.readdirSync('.').filter(f => f.endsWith('.js'));
const markers = [
  { kind: 'adapter', re: /demo adapter|adapters?|demo value|demo balance rule|hand-tuned/i },
  { kind: 'unmodelled', re: /not modelled|not implemented|unmodelled/i },
  { kind: 'fallback', re: /only a fallback|as a fallback|fallback for/i },
  { kind: 'guessed', re: /attributed:false|not a recovered number|no native evidence/i }
];
const rows = [];
for (const file of files) {
  const lines = fs.readFileSync(file, 'utf8').split(/\r?\n/);
  lines.forEach((line, i) => {
    const text = line.trim();
    if (!text.startsWith('//') && !text.includes('//')) return;
    const hit = markers.find(m => m.re.test(text));
    if (!hit) return;
    rows.push({ file, line: i + 1, kind: hit.kind, text: text.replace(/^\/\/\s*/, '').slice(0, 220) });
  });
}
const byKind = {};
for (const row of rows) byKind[row.kind] = (byKind[row.kind] || 0) + 1;
const out = {
  schema: 'adapter-ledger@1',
  total: rows.length,
  byKind,
  rows,
  reading: 'each row is a comment that declares a deliberate deviation, an unmodelled behaviour, a fallback, or a value with no native evidence'
};
fs.writeFileSync('qa/adapter-ledger.json', JSON.stringify(out, null, 1) + '\n', 'utf8');

const md = [
  '# 演示适配与未建模清单',
  '',
  '> 本文件由 `scripts/build-adapter-ledger.mjs` 从源码注释自动生成；',
  '> 每一条都是**明知与原生不同**的地方，方便核对“没有虚报”。',
  '',
  `总计 **${rows.length}** 条：` + Object.entries(byKind).map(([k, n]) => `${k} ${n}`).join(' · '),
  '',
  '| 文件 | 行 | 类型 | 说明 |',
  '|---|---|---|---|',
  ...rows.map(r => `| \`${r.file}\` | ${r.line} | ${r.kind} | ${r.text.replace(/\|/g, '\\|')} |`),
  ''
].join('\n');
fs.writeFileSync('docs/ADAPTERS.md', md, 'utf8');
console.log('adapters', rows.length, JSON.stringify(byKind));

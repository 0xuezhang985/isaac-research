import fs from 'node:fs';
import path from 'node:path';
// Import integrity: every named import must be exported by the target module. The first pass only read the first name of a
// `export const a=1,b=2` declaration and produced false positives, so declarations are split at top level now.
const root = process.cwd();
const files = fs.readdirSync(root).filter(f => f.endsWith('.js'));

function splitTopLevel(body) {
  const parts = [];
  let depth = 0, current = '';
  for (const ch of body) {
    if ('([{'.includes(ch)) depth++;
    else if (')]}'.includes(ch)) depth--;
    if (ch === ',' && depth === 0) { parts.push(current); current = ''; continue; }
    current += ch;
  }
  if (current.trim()) parts.push(current);
  return parts;
}

function exportsOf(file) {
  const src = fs.readFileSync(path.join(root, file), 'utf8');
  const names = new Set();
  for (const m of src.matchAll(/^export const ([\s\S]*?);$/gm)) {
    for (const part of splitTopLevel(m[1])) {
      const name = part.trim().match(/^([A-Za-z_$][\w$]*)/);
      if (name) names.add(name[1]);
    }
  }
  for (const m of src.matchAll(/^export (?:function|class)\s+([A-Za-z_$][\w$]*)/gm)) names.add(m[1]);
  for (const m of src.matchAll(/^export\s*\{([^}]*)\}/gm)) {
    for (const part of m[1].split(',')) {
      const name = part.trim().split(/\s+as\s+/).pop();
      if (name) names.add(name);
    }
  }
  if (/^export default/m.test(src)) names.add('default');
  return names;
}

const problems = [];
for (const file of files) {
  const src = fs.readFileSync(path.join(root, file), 'utf8');
  for (const m of src.matchAll(/import\s*\{([^}]*)\}\s*from\s*'\.\/([^']+)'/g)) {
    const target = m[2];
    if (!fs.existsSync(path.join(root, target))) {
      problems.push({ file, target, name: '(module missing)' });
      continue;
    }
    const exported = exportsOf(target);
    for (const part of m[1].split(',')) {
      const name = part.trim().split(/\s+as\s+/)[0];
      if (!name) continue;
      if (!exported.has(name)) problems.push({ file, target, name });
    }
  }
}
const out = { schema: 'import-integrity@2', modules: files.length, problems, reading: 'each entry is a named import that the target module does not export' };
fs.writeFileSync('qa/import-integrity.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log('modules', files.length, 'problems', problems.length);
for (const p of problems.slice(0, 15)) console.log(' ', p.file, '->', p.target, p.name);

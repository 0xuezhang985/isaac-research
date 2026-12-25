import fs from 'node:fs';
// Guard against a bug class that hit this project twice: calling a method that does not exist (this.giveItem) or a helper
// that was never imported (deriveHostFamily). Both fail silently or only at runtime, so a static check is worth it.
const files = ['game.js', 'render.js', 'hud-canvas.js', 'enemy-behaviors.js', 'native-tears.js'];

function methodsOf(src) {
  const names = new Set();
  for (const m of src.matchAll(/^  (?:get |set )?([A-Za-z_$][\w$]*)\s*\(/gm)) names.add(m[1]);
  for (const m of src.matchAll(/[};]\s*(?:get |set )?([A-Za-z_$][\w$]*)\s*\(/g)) names.add(m[1]);
  for (const m of src.matchAll(/^  ([A-Za-z_$][\w$]*)\s*=\s*(?:\(?[^=]*\)?\s*=>|function)/gm)) names.add(m[1]);
  return names;
}

const problems = [];
for (const file of files) {
  const src = fs.readFileSync(file, 'utf8');
  const defined = methodsOf(src);
  const assigned = new Set([...src.matchAll(/this\.([A-Za-z_$][\w$]*)\s*=/g)].map(m => m[1]));
  const called = new Set([...src.matchAll(/this\.([A-Za-z_$][\w$]*)\s*\(/g)].map(m => m[1]));
  for (const name of called) {
    if (defined.has(name) || assigned.has(name)) continue;
    problems.push({ file, method: name });
  }
}
const out = {
  schema: 'this-call-integrity@2',
  files,
  problems,
  reading: 'each entry is a this.<name>( ) call with no matching method or property assignment in the same file'
};
fs.writeFileSync('qa/this-call-integrity.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log('problems', problems.length);
for (const p of problems.slice(0, 20)) console.log(' ', p.file, p.method);

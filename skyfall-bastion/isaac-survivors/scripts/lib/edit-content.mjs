import fs from 'node:fs';

// Locate a top-level `export const NAME={...}` object by brace matching. Batch scripts used to search for a neighbour marker, and when that
// marker also appeared earlier in the file the slice truncated content.js (round 536). This helper cannot make that mistake: it finds the
// declaration itself, counts braces, and refuses to edit when the object is not balanced.
export function findObjectRange(source, exportName) {
  const decl = new RegExp('export const ' + exportName + '\\s*=\\s*\\{');
  const m = decl.exec(source);
  if (!m) throw new Error('declaration missing: export const ' + exportName);
  const open = source.indexOf('{', m.index + m[0].length - 1);
  let depth = 0;
  for (let i = open; i < source.length; i++) {
    const ch = source[i];
    if (ch === '{') depth++;
    else if (ch === '}') {
      depth--;
      if (depth === 0) return { start: open, end: i, open, close: i };
    }
  }
  throw new Error('unbalanced object for ' + exportName);
}

export function insertObjectEntries(source, exportName, lines) {
  const range = findObjectRange(source, exportName);
  const body = source.slice(range.start + 1, range.end);
  const fresh = lines.filter(line => {
    const key = /^\s*([A-Za-z_$][\w$]*)\s*:/.exec(line);
    if (!key) return true;
    return !new RegExp('(^|[\\s,{])' + key[1] + '\\s*:').test(body);
  });
  if (!fresh.length) return { source, added: 0 };
  const next = source.slice(0, range.start + 1) + '\n' + fresh.join('\n') + body + source.slice(range.close);
  return { source: next, added: fresh.length };
}

import fs from 'node:fs';
import path from 'node:path';
// Shipping plan for the cache actives: native charges, cache token, an icon file that actually exists in the packs, and the one field that
// still has to come from evidence (the native use effect). Nothing is hand-filled; the missing field stays null and gates `ready`.
const ROOT = 'F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack';
const actives = JSON.parse(fs.readFileSync('qa/native-actives.json', 'utf8'));
const blocker = JSON.parse(fs.readFileSync('qa/active-blocker.json', 'utf8'));
const cacheSrc = fs.readFileSync('native-cache-stats.js', 'utf8');
const cache = JSON.parse(cacheSrc.slice(cacheSrc.indexOf('table:') + 6, cacheSrc.indexOf(',rejected:')));

const ASSETS = 'F:/xuhuohua/skyfall-bastion/isaac-survivors/assets';
const assetsIndex = new Map(fs.readdirSync(ASSETS).map(n => [n.replace(/^[0-9a-f]+-/, '').toLowerCase(), 'assets/' + n]));
function findIcon(gfx) {
  const local = assetsIndex.get(String(gfx).toLowerCase());
  if (local) return local;
  const stack = [ROOT];
  const seen = new Set();
  while (stack.length) {
    const dir = stack.pop();
    if (seen.has(dir)) continue;
    seen.add(dir);
    let entries;
    try { entries = fs.readdirSync(dir, { withFileTypes: true }); } catch { continue; }
    for (const e of entries) {
      const p = path.join(dir, e.name);
      if (e.isDirectory()) { if (seen.size < 20000) stack.push(p); }
      else if (e.name === gfx) return p;
    }
  }
  return null;
}

const rows = blocker.nextBatchIds.map(id => {
  const a = actives.rows.find(r => r.id === id) || {};
  const icon = a.gfx ? findIcon(a.gfx) : null;
  return {
    id,
    maxcharges: a.maxcharges ?? null,
    cache: a.cache ?? null,
    gfx: a.gfx ?? null,
    iconPath: icon,
    iconFound: Boolean(icon),
    cacheBonus: cache[String(id)] || null,
    useEffect: null,
    ready: false
  };
});
const out = {
  schema: 'cache-actives-plan@1',
  total: rows.length,
  iconsFound: rows.filter(r => r.iconFound).length,
  cacheBonuses: rows.filter(r => r.cacheBonus).map(r => r.id),
  blockedOnUseEffect: rows.length,
  rows,
  note: 'useEffect stays null until native evidence exists; a row is ready only when it has charges, an icon and an effect'
};
fs.writeFileSync('qa/cache-actives-plan.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log('rows', rows.length, 'icons', out.iconsFound, 'bonuses', out.cacheBonuses.join(','));

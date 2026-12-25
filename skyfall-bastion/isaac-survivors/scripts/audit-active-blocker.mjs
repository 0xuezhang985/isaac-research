import fs from 'node:fs';
// Corrected blocker report: actives DO carry maxcharges (and 27 carry a cache attribute). So the missing input is only the effect text for
// actives without a cache; the charge count is native data we can adopt.
const RES = 'F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/repentance/resources-dlc3';
const tags = JSON.parse(fs.readFileSync('qa/item-tag-classes.json', 'utf8'));
const itemsXml = fs.readFileSync(`${RES}/items.xml`, 'utf8');
const actives = [...itemsXml.matchAll(/<active\b([^>]*?)\/?>/g)].map(m => {
  const attrs = {};
  for (const a of m[1].matchAll(/([A-Za-z0-9]+)="([^"]*)"/g)) attrs[a[1]] = a[2];
  return attrs;
});
const shipped = new Set(JSON.parse(fs.readFileSync('assets/data.json', 'utf8')).items.map(i => Number(i.id)));
const unshipped = actives.filter(a => !shipped.has(Number(a.id)));
const withCache = unshipped.filter(a => a.cache);
const withCharges = unshipped.filter(a => a.maxcharges);
const out = {
  schema: 'active-blocker@2',
  actives: { total: tags.actives, shipped: tags.activesShipped, unshipped: tags.activesUnshipped },
  nativeFacts: {
    rowsWithMaxCharges: actives.filter(a => a.maxcharges).length,
    unshippedWithMaxCharges: withCharges.length,
    unshippedWithCache: withCache.length,
    cacheTokens: [...new Set(withCache.flatMap(a => a.cache.split(/\s+/)))].sort(),
    note: 'items.xml gives maxcharges for nearly every active and a cache token for 27 actives, so charge counts and cache-derived effects are native data'
  },
  cacheActives: withCache.map(a => ({ id: Number(a.id), name: a.name, cache: a.cache, maxcharges: Number(a.maxcharges ?? 0) })),
  missingInputs: [
    'the effect text for actives without a cache token (the pack ships no localization table, so the official pickup quote is not local)',
    'the native item-use switch, needed only for actives whose effect is not a cache'
  ],
  readySide: {
    dispatcher: 'active-effects.js interprets declarative rows, so a known effect is a data row',
    charges: 'active-items.js currently holds survivor-mode cooldowns; adopting maxcharges is a data change, not a new branch'
  },
  plan: 'add a charge-based slot (native maxcharges, refilled on room clear) plus a cacheStat effect kind, then batch the actives that have a cache token',
  verdict: 'partially blocked: charge actives with a cache token are implementable from native data; the rest still need effect text or the use switch'
};
fs.writeFileSync('qa/active-blocker.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log('unshipped actives', out.actives.unshipped, '| with maxcharges', withCharges.length, '| with cache', withCache.length, '| tokens', out.nativeFacts.cacheTokens.join(','));

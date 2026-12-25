// One machine-checked status snapshot: every number is computed from the shipped artifacts, so the document and the
// repository cannot drift apart.
import fs from 'node:fs';
import {VERSION, ITEMS, ENEMIES} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/content.js';
import {NATIVE_ITEM_STATS} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-item-stats.js';
import {NATIVE_ITEM_STAT_ADDITIONS} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-item-stat-additions.js';
import {FAMILIAR_VARIANTS} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/familiar-variants.js';
import {CREEP_ACTORS} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/creep-variants.js';
import {ACTIVE_COOLDOWNS} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/active-items.js';
import {TEAR_BIT} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-tears.js';
import {TRINKET_FLAG_IDS} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/trinket-flags.js';
import * as B from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/enemy-behaviors.js';

const data = JSON.parse(fs.readFileSync(new URL('file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/assets/data.json', import.meta.url)));
const kinds = JSON.parse(fs.readFileSync(new URL('file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/qa/item-kind-coverage.json', import.meta.url)));
const flags = JSON.parse(fs.readFileSync(new URL('file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/qa/tear-flags/shipped-coverage.json', import.meta.url)));
const families = (() => {
  const sets = [B.CHARGERS_V2, B.LEAPERS, B.BIG_JUMPERS, B.ROCK_IDLE, B.BONY_AXIS, B.SPITTERS, B.BURROWING, B.WRATH];
  const claimed = k => sets.some(s => s && s.has(k)) || (B.isBoomFly && B.isBoomFly(k)) || (B.hasSourceBehavior && B.hasSourceBehavior({ kind: k }));
  const hoppers = B.deriveAirHoppers(data.actors, k => !ENEMIES[k] || ENEMIES[k].boss || claimed(k));
  const shooters = B.deriveShooters(data.actors, k => !ENEMIES[k] || ENEMIES[k].boss || k === 'host' || k === 'chub' || (B.hasSourceBehavior && B.hasSourceBehavior({ kind: k })));
  const lungers = B.deriveLungers(data.actors, k => !ENEMIES[k] || ENEMIES[k].boss || (B.hasSourceBehavior && B.hasSourceBehavior({ kind: k })) || k === 'host' || k === 'chub' || shooters.has(k) || hoppers.has(k) || claimed(k));
  const ordinary = Object.keys(ENEMIES).filter(k => !ENEMIES[k].boss);
  const withFamily = ordinary.filter(k => claimed(k) || hoppers.has(k) || shooters.has(k) || lungers.has(k));
  return { ordinary: ordinary.length, counts: { plainChase: ordinary.length - withFamily.length }, derived: { hoppers: hoppers.size, shooters: shooters.size, lungers: lungers.size } };
})();
const creepSites = JSON.parse(fs.readFileSync(new URL('file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/qa/creep-spawn-sites.json', import.meta.url)));

const shipped = Object.keys(ITEMS).map(Number);
const consumedBits = new Set(Object.values(TEAR_BIT));
const flagRows = flags.rows || [];
const unconsumed = flagRows.filter(r => (r.bits || []).some(b => !consumedBits.has(b)));
const modelled = Object.keys({...NATIVE_ITEM_STATS.items,...NATIVE_ITEM_STAT_ADDITIONS}).length;

const status = {
  version: VERSION,
  items: {
    shipped: shipped.length,
    statsModelled: modelled,
    active: { shipped: shipped.filter(id => kinds.byKind.active.ids.includes(id)).length, native: kinds.byKind.active.total, withCooldown: Object.keys(ACTIVE_COOLDOWNS).length },
    familiar: { shipped: shipped.filter(id => kinds.byKind.familiar.ids.includes(id)).length, native: kinds.byKind.familiar.total, variantMapped: Object.keys(FAMILIAR_VARIANTS).length },
    passive: { shipped: shipped.filter(id => kinds.byKind.passive.ids.includes(id)).length, native: kinds.byKind.passive.total },
    trinket: { shipped: TRINKET_FLAG_IDS.length, native: kinds.byKind.trinket.total }
  },
  enemies: {
    total: Object.keys(ENEMIES).length,
    ordinary: families.ordinary,
    plainChase: families.counts.plainChase,
    withFamily: families.ordinary - families.counts.plainChase
  },
  tearFlags: { flagItems: flagRows.length, unconsumedItems: unconsumed.length, mappedBits: Object.keys(TEAR_BIT).length },
  creeps: { actors: Object.keys(CREEP_ACTORS).length, nativeSpawnSites: creepSites.rows.length },
  actors: Object.keys(data.actors).length
};
fs.writeFileSync(new URL('file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/qa/number-one-10339/migration-status.json', import.meta.url), JSON.stringify(status, null, 1), 'utf8');
console.log(JSON.stringify(status, null, 1));

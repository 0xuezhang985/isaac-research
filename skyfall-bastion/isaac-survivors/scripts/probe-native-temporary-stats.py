"""Read-only native EvaluateItems probe with explicit prepared effect records.

Extends the existing prepared stat runner, not the original game's startup.
Output must be a new file in a caller-selected evidence directory. No runtime
imports, original installation writes, or automatic content acceptance.
"""
from pathlib import Path
import argparse
import hashlib
import json
import struct
import xml.etree.ElementTree as ET

import native_stat_runner as N

ROOT = Path(__file__).resolve().parents[1]
XML = Path(r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\repentance\resources-dlc3\items.xml')
CHARACTERS = {'isaac': 0, 'magdalene': 1, 'cain': 2, 'judas': 3, 'samson': 6}
EFFECT_IDS = (12, 20, 34, 58, 77, 122, 192)
TYPES = {'null': 0, 'passive': 1, 'trinket': 2, 'active': 3, 'familiar': 4}


class EffectRunner(N.Runner):
    def code_hook(self, uc, address, size, user):
        if address == N.ENTRY:
            rows = self.alloc(max(16, len(self.effects) * 16))
            self.pi(N.PLAYER + 0x150c, rows)
            self.pi(N.PLAYER + 0x1510, rows + len(self.effects) * 16)
            self.pi(N.PLAYER + 0x1514, rows + max(16, len(self.effects) * 16))
            self.pi(N.PLAYER + 0x151c, N.PLAYER)
            for i, effect in enumerate(self.effects):
                config = self.alloc(0x100)
                # Explicit inputs, not a claim that native XML initialization ran.
                self.pi(config, effect['kind'])
                self.pi(config + 4, effect['id'])
                self.pi(config + 0x78, effect['timeout'])
                for j, value in enumerate((config, effect['count'], effect['timeout'], 0)):
                    self.pi(rows + i * 16 + j * 4, value)
        if address in (0x9305f0, 0x930980, 0x930a70):
            sp = uc.reg_read(N.X.UC_X86_REG_ESP)
            self.effect_queries.append({'function': hex(address), 'id': self.ri(sp + 4),
                                        'callerReturn': hex(self.ri(sp))})
        return super().code_hook(uc, address, size, user)

    def evaluate(self, inventory, character, effects):
        self.effects = effects
        self.effect_queries = []
        snap = self.run(inventory, player_type=character)
        raw = {name: snap[offset:offset + 4].hex() for offset, name in N.STATS}
        raw['tearFlags'] = snap[0x1488:0x1498].hex()
        raw['tearColor'] = snap[0x1498:0x14c4].hex()
        return {'stats': N.stats(snap), 'raw': raw, 'returned': self.done,
                'instructions': self.instructions, 'effectQueries': self.effect_queries,
                'nullSites': {hex(k): [hex(v) for v in sorted(values)] for k, values in self.null_sites.items()},
                'checkpoints': self.checkpoints}


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument('--out', type=Path, required=True)
    args = parser.parse_args()
    if args.out.exists():
        raise SystemExit('Refusing to overwrite existing evidence')
    source = {int(row.attrib['id']): {'kind': TYPES[row.tag], **row.attrib}
              for row in ET.parse(XML).getroot() if row.tag in ('active', 'passive', 'familiar')}
    runner = EffectRunner()
    results = []
    failures = []
    inventories = [{}, {3: 1}, {118: 1}, {7: 1}, {4: 1, 12: 1}, {2: 1, 153: 1}]
    for character, character_type in CHARACTERS.items():
        for inventory in inventories:
            for effect_id, count in [(0, 0), *((id, n) for id in EFFECT_IDS for n in (1, 2, 3))]:
                row = source.get(effect_id)
                effects = [] if row is None else [{'kind': row['kind'], 'id': effect_id, 'count': count,
                                                   'timeout': int(row.get('cooldown', 0))}]
                case = {'character': character, 'inventory': inventory, 'effects': effects}
                try:
                    results.append({'input': case, 'native': runner.evaluate(inventory, character_type, effects)})
                except Exception as error:
                    failures.append({'input': case, 'error': str(error)})
    report = {
        'targetSHA256': N.PE_SHA,
        'scope': 'Native EvaluateItems returns on prepared ordinary player, effect records and empty room. No native XML loader, startup, UseCard producer, size/flying/familiar cache, collision, damage, original clock or presentation proof.',
        'flags': hex(N.CACHE_FLAGS),
        'explicitAdapters': N.STUBS,
        'sources': [{'path': str(path), 'sha256': hashlib.sha256(path.read_bytes()).hexdigest()}
                    for path in (XML, Path(N.__file__), Path(__file__))],
        'selectedConfigRows': {str(id): source[id] for id in EFFECT_IDS},
        'cases': results, 'failures': failures,
        'runtimeChanged': False, 'nativeComplete': False,
    }
    args.out.parent.mkdir(parents=True, exist_ok=True)
    with args.out.open('x', encoding='utf-8') as output:
        json.dump(report, output, indent=2, ensure_ascii=False)
    print(json.dumps({'returned': len(results), 'failed': len(failures), 'out': str(args.out)}))
    if failures:
        raise SystemExit(1)


if __name__ == '__main__':
    main()

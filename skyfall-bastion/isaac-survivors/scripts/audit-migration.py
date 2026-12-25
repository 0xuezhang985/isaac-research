"""Read-only source audit; generated metadata is NOT proof of gameplay parity.

Run with Python 3.10+; no third-party dependencies, network, or game process.
Only the two --output reports are written. Original resources are never changed.
"""
from __future__ import annotations

import argparse
from collections import Counter, defaultdict
import hashlib
import json
from pathlib import Path
import re
import struct
import subprocess
import xml.etree.ElementTree as ET


PROJECT = Path(__file__).resolve().parents[1]
DEFAULT_SOURCE = Path(r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack')
PACKS = ('config/resources', 'afterbirth/resources', 'afterbirthp/resources', 'repentance/resources-dlc3')
FILES = ('players.xml', 'items.xml', 'entities2.xml', 'itempools.xml', 'pocketitems.xml',
         'stages.xml', 'bosspools.xml', 'bossportraits.xml', 'items_metadata.xml',
         'challenges.xml', 'costumes2.xml', 'playerforms.xml', 'minibosses.xml')


def sha(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def file_record(path):
    return {'path': str(path.resolve()), 'bytes': path.stat().st_size, 'sha256': sha(path)}


def xml_records(path):
    root = ET.parse(path).getroot()
    def record(node):
        result = {'tag': node.tag, **node.attrib}
        if len(node):
            result['children'] = [record(child) for child in node]
        return result
    return root, [record(node) for node in root]


def key(row, filename):
    if filename == 'entities2.xml':
        return ':'.join(row.get(k, '0') for k in ('id', 'variant', 'subtype'))
    if filename == 'items.xml':
        namespace = 'collectible' if row['tag'] in ('passive', 'familiar', 'active') else row['tag']
        return namespace + ':' + row['id']
    return row['tag'] + ':' + row.get('id', row.get('Name', row.get('name', '?')))


def compare_rows(left, right, filename):
    # Keep duplicate keys as lists: never silently choose an original-engine winner.
    def grouped(rows):
        result = defaultdict(list)
        for row in rows:
            result[key(row, filename)].append(row)
        return result
    a, b = grouped(left), grouped(right)
    common = sorted(a.keys() & b.keys())
    changed = []
    for k in common:
        if a[k] != b[k]:
            fields = sorted({field for row in a[k] + b[k] for field in row
                             if [r.get(field) for r in a[k]] != [r.get(field) for r in b[k]]})
            changed.append({'key': k, 'fields': fields})
    return {'leftOnly': sorted(a.keys() - b.keys()), 'rightOnly': sorted(b.keys() - a.keys()),
            'sharedKeys': len(common), 'differentRecords': changed,
            'leftDuplicateKeys': [k for k, v in a.items() if len(v) > 1],
            'rightDuplicateKeys': [k for k, v in b.items() if len(v) > 1]}


def js_object_body(source, name):
    # This is deliberately a narrow scanner for this repository's plain catalog
    # format, not a general JS parser. Format changes fail rather than miscount.
    match = re.search(r'export\s+const\s+' + name + r'\s*=\s*\{(.*?)^\};', source, re.S | re.M)
    if not match:
        raise ValueError(f'Unsupported catalog layout for {name}; update the audit scanner')
    return match.group(1)


def runtime_enemy_names(content):
    enemy_body = js_object_body(content, 'ENEMIES')
    names = re.findall(r'([A-Za-z_]\w*)\s*:\s*\{[^{}]*?\bhp\s*:', enemy_body)
    if not names:
        raise ValueError('Runtime enemy catalog scanner found no definitions')
    return names


def stb_summary(path):
    data = path.read_bytes()
    modern = data[:4] == b'STB1'
    pos = 4 if modern else 0

    def read(fmt):
        nonlocal pos
        values = struct.unpack_from('<' + fmt, data, pos)
        pos += struct.calcsize('<' + fmt)
        return values

    count = read('I')[0]
    if not 0 <= count < 100000:
        raise ValueError(f'Invalid room count: {path}: {count}')
    shapes, types = Counter(), Counter()
    candidates = 0
    for _ in range(count):
        typ, variant = read('II')
        subtype = read('I')[0] if modern else None
        difficulty, length = read('BH')
        pos += length
        weight, width, height = read('fBB')
        shape = read('B')[0] if modern else None
        doors, spawns = read('BH')
        pos += doors * 5
        shapes[f'{width}x{height}/shape-{shape}'] += 1
        types[str(typ)] += 1
        for _ in range(spawns):
            x, y, entities = read('hhB')
            candidates += entities
            pos += entities * 10
    if pos != len(data):
        raise ValueError(f'Room parser EOF mismatch: {path}: {pos} != {len(data)}')
    return {**file_record(path), 'format': 'STB1' if modern else 'Rebirth-no-magic',
            'records': count, 'spawnCandidates': candidates,
            'shapes': dict(shapes), 'roomTypes': dict(types), 'parsedToEOF': True}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--source', type=Path, default=DEFAULT_SOURCE)
    parser.add_argument('--json', type=Path, default=PROJECT/'qa/migration-coverage.json')
    parser.add_argument('--markdown', type=Path, default=PROJECT/'docs/MIGRATION-COVERAGE.md')
    args = parser.parse_args()
    source = args.source.resolve()
    # Only the allowlisted audit destinations may be written by default. Inputs
    # are read wholesale before report writing, so a source/output typo fails.
    for output in (args.json.resolve(), args.markdown.resolve()):
        if output.is_relative_to(source):
            raise ValueError('Report destinations must not be inside the original resource tree')

    data_path = PROJECT/'assets/data.json'
    data = json.loads(data_path.read_text(encoding='utf-8'))
    content_path, game_path, html_path = (PROJECT/x for x in ('content.js', 'game.js', 'index.html'))
    content, game, html = (p.read_text(encoding='utf-8') for p in (content_path, game_path, html_path))
    version = json.loads((PROJECT/'package.json').read_text(encoding='utf-8'))['version']
    manifests = json.loads((PROJECT/'assets/SOURCE-MANIFEST.json').read_text(encoding='utf-8'))
    by_output = {r['output']: r for r in manifests['files']}

    selected = Path(data['sources']['items']['path'].replace('\\', '/')).parent.as_posix()
    if selected not in PACKS:
        raise ValueError(f'Unreviewed metadata baseline: {selected}')
    recorded_source_checks = []
    for label, record in data['sources'].items():
        path = source / record['path'].replace('\\', '/')
        actual = sha(path)
        if actual != record['sha256']:
            raise ValueError(f'Imported {label} source has changed: {path}')
        recorded_source_checks.append({'kind': label, **file_record(path), 'matchesImportedHash': True})

    all_records, metadata_files, parse_failures = {}, [], []
    for pack in PACKS:
        all_records[pack] = {}
        for filename in FILES:
            path = source/pack/filename
            if not path.is_file():
                continue
            try:
                root, rows = xml_records(path)
                all_records[pack][filename] = rows
                metadata_files.append({**file_record(path), 'pack': pack, 'file': filename,
                                       'rootTag': root.tag, 'rootAttributes': root.attrib,
                                       'records': len(rows), 'tags': dict(Counter(r['tag'] for r in rows))})
            except ET.ParseError as error:
                parse_failures.append({**file_record(path), 'error': str(error)})
    baseline = all_records[selected]
    required = ('items.xml', 'players.xml', 'entities2.xml', 'bossportraits.xml')
    for filename in required:
        if filename not in baseline:
            raise ValueError(f'Required baseline XML was not parsed: {filename}')

    items, players, entities = (baseline[x] for x in ('items.xml', 'players.xml', 'entities2.xml'))
    literal_ids = sorted(map(int, re.findall(r'^\s*(\d+)\s*:', js_object_body(content, 'ITEMS'), re.M)))
    if len(literal_ids) != len(set(literal_ids)):
        raise ValueError('Duplicate runtime item catalog IDs')
    # Includes computed families and spreads; source regexes alone miss playable IDs.
    runtime_ids = sorted(json.loads(subprocess.check_output([
        'node', '--input-type=module', '-e',
        "import {ITEMS} from './content.js'; console.log(JSON.stringify(Object.keys(ITEMS).map(Number)))"
    ], cwd=PROJECT, encoding='utf-8')))
    imported_ids = sorted(row['id'] for row in data['items'])
    effect_ids = sorted(set(map(int, re.findall(r'case\s+(\d+)\s*:', game) + re.findall(r'slot\.id===(\d+)', game))))
    collectible_by_id = {int(row['id']): row for row in items if row['tag'] in ('passive', 'familiar', 'active')}
    local_items = [{'id': i, 'sourceType': collectible_by_id.get(i, {}).get('tag'),
                    'sourceName': collectible_by_id.get(i, {}).get('name'),
                    'runtimeCatalog': i in runtime_ids, 'importedIcon': i in imported_ids,
                    'effectBranchInGameSource': i in effect_ids,
                    'status': 'adapted-definition-not-native-parity'} for i in sorted(set(runtime_ids) | set(imported_ids))]

    selected_characters = sorted(set(re.findall(r'data-character=[\"\']([^\"\']+)', html)))
    local_players = []
    for character in selected_characters:
        imported = by_output.get(data['images'].get(character), {})
        skin = Path(imported.get('source', '')).name.lower()
        matches = [r for r in players if r.get('skin', '').lower() == skin]
        local_players.append({'runtimeKey': character, 'sourceSkin': imported.get('source'),
                              'nativeIds': [int(r['id']) for r in matches],
                              'evidence': 'menu data-character + imported skin basename + players.xml',
                              'status': 'adapted-character-not-native-parity'})

    runtime_enemies = runtime_enemy_names(content)
    local_enemies = []
    for name in runtime_enemies:
        actor = data['actors'].get(name)
        if not actor:
            local_enemies.append({'runtimeKey': name, 'status': 'missing-imported-actor', 'matches': []})
            continue
        relative = actor['source'].replace('\\', '/').split('/gfx/', 1)[-1].lower()
        animation_matches = [r for r in entities if r.get('anm2path', '').replace('\\', '/').lower() == relative]
        prefix = re.match(r'^(\d+)\.(\d+)_', Path(relative).name)
        # The imported actor names encode type.variant, but the identity must
        # also match actual XML. Shared placeholder animation aliases are not AI.
        matches = [r for r in animation_matches if prefix and int(r['id']) == int(prefix[1])
                   and int(r.get('variant', '0')) == int(prefix[2]) and int(r.get('subtype', '0')) == 0]
        local_enemies.append({'runtimeKey': name, 'actorSource': actor['source'], 'actorSHA256': actor['sha256'],
                              'matches': [{'entityKey': key(r, 'entities2.xml'), 'name': r['name'],
                                           'boss': r['boss'], 'bossID': r.get('bossID')} for r in matches],
                              'sharedAnimationAliasesNotCountedAsPorted': [key(r, 'entities2.xml') for r in animation_matches if r not in matches],
                              'status': 'adapted-ai-definition-not-native-parity'})

    portraits = baseline['bossportraits.xml']
    portrait_ids = {r['id'] for r in portraits}
    boss_entities = [r for r in entities if r.get('boss') == '1' and r.get('bossID') in portrait_ids]
    boss_flags = [r for r in entities if r.get('boss') == '1']
    # Numeric NPC range is explicitly a candidate bucket, not a verified enemy taxonomy.
    candidates = [r for r in entities if r.get('boss') == '0' and 10 <= int(r['id']) < 1000]
    local_entity_keys = {m['entityKey'] for r in local_enemies for m in r['matches']}
    local_boss_ids = sorted({int(m['bossID']) for r in local_enemies for m in r['matches'] if m.get('bossID')})
    for group, filename in ((players, 'players.xml'), (items, 'items.xml'), (entities, 'entities2.xml')):
        for row in group:
            row['recordKey'] = key(row, filename)
    # Do not mutate version-comparison input further with coverage labels.
    catalog = {
        'players': [{**r, 'inDemo': any(int(r['id']) in p['nativeIds'] for p in local_players)} for r in players],
        'items': [{**r, 'inDemo': r['tag'] in ('passive', 'familiar', 'active') and int(r['id']) in runtime_ids} for r in items],
        'entities': [{**r, 'inDemo': r['recordKey'] in local_entity_keys,
                      'classification': 'boss-linked-to-roster' if r in boss_entities else
                      'boss-flag-only-not-confirmed-roster' if r in boss_flags else
                      'nonboss-npc-candidate' if r in candidates else 'other-entity-record'} for r in entities],
        'bossRoster': [{**r, 'inDemo': int(r['id']) in local_boss_ids} for r in portraits],
        'pocketItems': baseline.get('pocketitems.xml', []),
        'itemPools': baseline.get('itempools.xml', []),
        'stages': baseline.get('stages.xml', []),
    }

    comparisons = {}
    # Remove audit-added recordKey before comparing original XML attributes.
    for filename in ('players.xml', 'items.xml', 'entities2.xml', 'itempools.xml', 'pocketitems.xml', 'stages.xml'):
        clean = lambda rows: [{k: v for k, v in row.items() if k != 'recordKey'} for row in rows]
        comparisons[filename] = compare_rows(clean(all_records['afterbirthp/resources'][filename]),
                                            clean(all_records['repentance/resources-dlc3'][filename]), filename)

    # The basic rooms pack contains ten name-unresolved .bin members as well as
    # three named STB files. All thirteen are original no-magic room format.
    room_paths = set(source.rglob('*.stb')) | {p for p in (source/'rooms').rglob('*') if p.is_file()}
    room_files = [stb_summary(path) for path in sorted(room_paths)]
    imported_room_source = (source/data['sources']['rooms']['path'].replace('\\', '/')).resolve()
    source_room_count = next(r['records'] for r in room_files if Path(r['path']) == imported_room_source)
    live_rooms = data['rooms'] + data.get('bombRoomTemplates', [])
    if any(not 0 <= room['index'] < source_room_count for room in live_rooms):
        raise ValueError('Imported room index outside original STB source')
    pools_root = ET.parse(source/selected/'itempools.xml').getroot()
    pools = [{'name': p.get('Name'), 'sourceEntries': len(p),
              'sourceCollectibleIds': sorted({int(r.get('Id')) for r in p if r.get('Id')}),
              'demoEntries': len(data['pools'].get(p.get('Name'), [])),
              'demoCollectibleIds': sorted({r['id'] for r in data['pools'].get(p.get('Name'), [])})}
             for p in pools_root]
    versions = [{ 'pack': pack, **{name: dict(Counter(r['tag'] for r in rows))
                  for name, rows in records.items() if name in ('items.xml', 'players.xml', 'entities2.xml')}}
                for pack, records in all_records.items()]
    locale_xml = [file_record(path) for path in sorted(source.glob('*_*/**/*.xml')) if path.name in FILES]
    item_counts = dict(Counter(r['tag'] for r in items))
    coverage = {'characters': local_players, 'items': local_items, 'enemies': local_enemies,
                'bossRosterIds': local_boss_ids, 'importedActors': len(data['actors']),
                'importedAssetFiles': len(manifests['files']), 'itemCatalogIds': runtime_ids,
                'importedItemIds': imported_ids, 'catalogWithoutIcon': sorted(set(runtime_ids)-set(imported_ids)),
                'iconWithoutCatalog': sorted(set(imported_ids)-set(runtime_ids)),
                'catalogWithoutEffectBranch': sorted(set(runtime_ids)-set(effect_ids)),
                'roomTemplates': {'source': str(imported_room_source), 'sourceRecords': source_room_count,
                                  'demoIndices': [r['index'] for r in live_rooms],
                                  'status': 'rock-layout-only; native spawns, hazards and doors not fully reproduced'},
                'pools': pools}
    modules = [
        {'module': 'Native runtime and 1:1 feel', 'status': 'unported', 'gap': 'No buildable original engine; input/physics/collision/weapon timing require native evidence and frame-by-frame differential tests.'},
        {'module': 'Characters', 'status': 'partial-adaptation', 'gap': 'Remaining character records, alternate forms, soul/black/bone/coin health, pocket actives, birthright and character-specific rules.'},
        {'module': 'Collectibles and synergies', 'status': 'partial-adaptation', 'gap': 'Only listed runtime definitions are wired; XML names/icons/cache flags do not contain full effect logic. All item-pair interactions and transformations remain unaudited.'},
        {'module': 'Active items', 'status': 'unported', 'gap': 'No general active-item slot, charge storage/rooms/batteries/use lifecycle or complete individual effects.'},
        {'module': 'Trinkets and pocket items', 'status': 'unported', 'gap': 'No trinket slot/gulp/smelt, card/rune/pill lifecycle or complete individual effects.'},
        {'module': 'Enemies and bosses', 'status': 'partial-adaptation', 'gap': 'Only listed AI definitions; remaining state machines, variants, champion effects, boss phases and spawn interactions need explicit implementation and tests.'},
        {'module': 'Rooms, stages and obstacles', 'status': 'partial-adaptation', 'gap': f'{len(data["rooms"])} original rock-layout templates are adapted; native room generation, hazards, pits, consumable locks, secrets, challenge rooms and stage rules are not a full port.'},
        {'module': 'Progression and persistence', 'status': 'intentional-mode-redesign-and-unported-native-systems', 'gap': 'Survivor XP/full-heal and timed difficulty are intentional changes; original unlocks/achievements/save schema/challenges/endings are not migrated.'},
        {'module': 'Presentation', 'status': 'partial-adaptation', 'gap': 'Selected ANM2/PNG/WAV used; full costume layering, transformations, UI, all audio, effects and controller/accessibility behavior not exhaustively ported.'},
    ]
    report = {'schema': 1, 'projectVersion': version,
              'scope': 'Offline static content inventory and source-wiring evidence. Not execution or 1:1 parity certification.',
              'sourceRoot': str(source), 'selectedMetadataBaseline': selected,
              'selectionReason': 'Matches assets/data.json sources.items.path; explicit demo baseline, NOT proven original-engine mount priority.',
              'unknowns': ['Original runtime resource mount precedence remains unverified.',
                           'Pack names and XML version attributes are not game-version ordering proof.',
                           '41 player rows include alternate/internal forms; not all are independent menu choices.',
                           'Non-boss NPC candidate range includes props/helpers; exact normal-monster count is not established.',
                           'boss=1 also occurs on effects and helpers; only bossID linked to bossportraits is roster evidence.',
                           'Static runtime catalog/animation matches prove definitions are wired, not correct full behavior.',
                           'Localized resource copies are not additional gameplay content.',
                           'Rooms across packages overlap; summed records are not unique runtime layouts.'],
              'selectedCounts': {'playerRecords': len(players), 'itemTags': item_counts,
                                 'collectibleRecords': sum(item_counts.get(t, 0) for t in ('passive', 'familiar', 'active')),
                                 'entityRecords': len(entities), 'bossFlagRecords': len(boss_flags),
                                 'bossRosterRecords': len(portraits), 'rosterLinkedBossEntityRecords': len(boss_entities),
                                 'nonbossNpcCandidateRecords': len(candidates)},
              'runtimeSources': [file_record(p) for p in (content_path, game_path, html_path, data_path, PROJECT/'assets/SOURCE-MANIFEST.json')],
              'recordedSourceChecks': recorded_source_checks, 'metadataFiles': metadata_files,
              'excludedLocaleMetadata': locale_xml, 'xmlParseFailures': parse_failures,
              'versions': versions, 'afterbirthpVersusRepentance': comparisons,
              'coverage': coverage, 'catalog': catalog,
              'roomFileInventory': room_files, 'roomInventorySummary': {'files': len(room_files),
                   'recordsAcrossPackagesNotDeduplicated': sum(r['records'] for r in room_files),
                   'spawnCandidatesAcrossPackages': sum(r['spawnCandidates'] for r in room_files)},
              'assetExtensionCountsAcrossPackages': dict(Counter(p.suffix.lower() for p in source.rglob('*') if p.is_file())),
              'remainingModules': modules,
              'nextBatches': ['First finish proximity item explanations and the live stat panel, using actual demo effects rather than native flavor text.',
                              'Pin one source baseline and add deterministic catalog/asset/effect tests before expanding simple passive stats and basic characters.',
                              'Add active/trinket/pocket slot lifecycle before importing their full icons; no placeholder item may enter a loot pool.',
                              'Port one enemy/boss state machine at a time with native evidence, attack/death timeline tests, and original assets.',
                              'Validate core motion/fire/tick behavior against original frame traces before describing any subsystem as 1:1.']}
    args.json.parent.mkdir(parents=True, exist_ok=True)
    args.json.write_text(json.dumps(report, ensure_ascii=False, indent=2) + '\n', encoding='utf-8')

    local_type_counts = Counter(r['sourceType'] for r in local_items if r['runtimeCatalog'] and r['importedIcon'])
    md = ['# 全量移植覆盖清单（自动生成）', '', f'当前 Demo 版本：`{version}`。', '',
          '**本清单是原始资源元数据与当前运行代码接线审计，不是全量移植完成证明，更不是原版引擎或 1:1 手感验收。**', '',
          '## 重新生成', '', '```powershell',
          f'python "{Path(__file__).resolve()}"', '```', '',
          '只用 Python 标准库；只读提取资源，不联网、不启动原作、不修改 Steam/原始资源。报告不含时间戳，相同输入应生成相同字节。', '',
          '## 基准与版本边界', '', f'- 元数据基准：`{source/selected}`。',
          '- 选择依据是 Demo 已导入 `assets/data.json` 的明确来源；不宣称这是原作最终挂载顺序。',
          '- 本机安装来源含基础版、DLC 和语言包重复资源；afterbirthp 包也包含 Repentance 内容，不能按目录名称判定最新。',
          '- XML 的 `version="1"` / `version="5"` 是原始字段，仅保留，不当作游戏版本号。',
          '- 语言包单列，跨包房间统计不去重、不累加成可玩内容数量。', '',
          '## 当前接入与原始基准', '', '| 类别 | 选定原始 XML 记录 | 当前接入证据 |', '|---|---:|---|',
          f'| 角色 | {len(players)} 个 player 记录，含形态 | {len(local_players)} 个菜单角色 + 对应原始皮肤；数值/机制为改编 |',
          *[f'| {label} | {item_counts.get(tag, 0)} | {local_type_counts.get(tag, 0)} 个目录定义 + 图标；不代表原版机制 |'
            for tag, label in [('passive', '被动道具'), ('familiar', '跟班道具'), ('active', '主动道具'), ('trinket', '饰品')]],
          f'| 内部 null | {item_counts.get("null", 0)} | 不计作可获得道具 |',
          f'| 全部实体 | {len(entities)} | {len(local_enemies)} 个 AI 定义 + ANM2 对应；其余包含玩家/弹体/特效等 |',
          f'| Boss 名册 | {len(portraits)} 个 bossportraits 记录 | 名册 ID：{", ".join(map(str, local_boss_ids)) or "无"} |',
          f'| Boss 实体记录 | {len(boss_entities)} 个 bossID 与名册相交记录 | 不把同 Boss 分身/阶段算作新首领 |',
          f'| 普通怪 | **未给出伪精确总数**；{len(candidates)} 个非 Boss NPC 范围候选 | 混有商店人偶/部件/障碍，需逐类语义验证 |',
          f'| 房间 | {len(room_files)} 份 STB，跨包 {report["roomInventorySummary"]["recordsAcrossPackagesNotDeduplicated"]} 条记录 | {len(data["rooms"])} 个原始岩石布局模板；没有照搬全部生成/敌群规则 |',
          f'| 道具池 | {len(pools)} 个池 | {sum(bool(p["demoEntries"]) for p in pools)} 个有 Demo 子集条目的池 |', '',
          '全量 collectible 记录 = passive + familiar + active；跟班单列，避免被动类别口径混淆。没有生成“移植百分比”。', '',
          '### 已接入 ID', '',
          '- 道具：' + ', '.join(map(str, runtime_ids)) + '。',
          '- 角色：' + '；'.join(f'{r["runtimeKey"]} → {r["nativeIds"]}' for r in local_players) + '。',
          '- 实体：' + '；'.join(f'{r["runtimeKey"]} → ' + ', '.join(m['entityKey'] for m in r['matches']) for r in local_enemies) + '。',
          '- 实体键格式：`type:variant:subtype`。接入仅计动画文件名前缀和 XML 路径同时匹配的基础实体；共用动画的特效/其他实体另列为别名，不计为已移植。',
          '- 图标/目录不一致：' + json.dumps({k: coverage[k] for k in ('catalogWithoutIcon', 'iconWithoutCatalog', 'catalogWithoutEffectBranch')}) + '。',
          '- `effectBranchInGameSource` 只是实现分支的静态线索，新增实现形式变化后须更新审计扫描器，不是运行正确性证明。', '',
          '## afterbirthp 与 repentance 差异', '', '| 文件 | 同键 | 仅 afterbirthp | 仅 repentance | 属性不同 |', '|---|---:|---:|---:|---:|']
    for name, comparison in comparisons.items():
        md.append(f'| {name} | {comparison["sharedKeys"]} | {len(comparison["leftOnly"])} | {len(comparison["rightOnly"])} | {len(comparison["differentRecords"])} |')
    md += ['', f'`boss=1` 共 {len(boss_flags)} 条，其中部分是 ID 1000 的特效；因此不直接称为 {len(boss_flags)} 个 Boss。',
           'afterbirthp 的实体重复键保留在 JSON，不自行猜测 first/last wins；比较明细、变更字段和每条元数据均在 JSON。', '',
           '## 原件路径与 SHA-256', '', '| 来源 | SHA-256 |', '|---|---|']
    for record in metadata_files:
        if record['pack'] == selected:
            md.append(f'| `{record["path"]}` | `{record["sha256"]}` |')
    md += ['', f'所有比较文件、语言包、STB 的绝对路径和 SHA-256 均在 `{args.json.resolve()}`。',
           f'原导入源 hash 校验：{len(recorded_source_checks)} 项通过。关键 XML 严格解析失败：{len(parse_failures)}（失败项保留，不修补原字节）。', '',
           '## 未移植/未验证模块', '']
    md += [f'- **{r["module"]}** — `{r["status"]}`：{r["gap"]}' for r in modules]
    md += ['', '## 后续顺序', '',
           '1. 维护已完成的道具实际效果说明与左侧实时属性；后续每个新道具都须接入真实变化预览和回归测试。',
           '2. 固定元数据基准，先扩展可确定数值的被动与基础角色；每条必须有实际效果、资源和回归测试，空壳不入池。',
           '3. 先做主动/饰品/口袋道具生命周期，再迁移对应道具，避免“有图标但无机制”。',
           '4. 逐个迁移怪物与 Boss 状态机，连同原始动画、攻击时序、死亡、碰撞和阶段切换验证。',
           '5. 取得原作逐帧轨迹并对照移动/武器/伤害 tick，才可把对应子系统称为 1:1。', '']
    args.markdown.parent.mkdir(parents=True, exist_ok=True)
    args.markdown.write_text('\n'.join(md), encoding='utf-8')
    print(json.dumps({'version': version, 'baseline': selected, 'selectedCounts': report['selectedCounts'],
                      'demoItems': len(runtime_ids), 'demoCharacters': len(local_players), 'demoEnemies': len(local_enemies),
                      'roomFiles': len(room_files), 'xmlParseFailures': len(parse_failures),
                      'json': str(args.json.resolve()), 'markdown': str(args.markdown.resolve())}, ensure_ascii=False))


if __name__ == '__main__':
    main()

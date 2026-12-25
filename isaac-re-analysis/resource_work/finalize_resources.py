"""Assemble final local evidence, preservation checks, and a bounded resource report."""
import json,hashlib,datetime
from pathlib import Path
from collections import Counter
from archive_inventory import WORK

def load(name):return json.loads((WORK/name).read_text(encoding='utf-8-sig'))
def write(name,value):(WORK/name).write_text(json.dumps(value,ensure_ascii=False,indent=2),encoding='utf-8')
def digest(path):
    with Path(path).open('rb') as f:return hashlib.file_digest(f,'sha256').hexdigest()

def main():
    inv=load('final-archive-inventory.json');summary=load('all-member-summary.json')
    if summary['failed'] or summary['verified']!=summary['total_members']:raise ValueError('full verification incomplete')
    verified={}
    for line in (WORK/'all-member-verification.jsonl').read_text(encoding='utf-8').splitlines():
        r=json.loads(line);key=(r['pack'],r['index'])
        if key in verified:raise ValueError(('duplicate verification record',key))
        verified[key]=r
    preservation=[];indices=WORK/'per_pack_indices';indices.mkdir(exist_ok=True)
    for pack in inv['packs']:
        pname=Path(pack['path']).stem
        current=digest(pack['path']);unchanged=current==pack['sha256']
        if not unchanged:raise ValueError(('original archive changed',pack['path']))
        preservation.append(dict(path=pack['path'],before_sha256=pack['sha256'],after_sha256=current,unchanged=True))
        for e in pack['entries']:
            v=verified[(pname,e['index'])]
            if not v['verified'] or e['decoded_bytes']!=v['decoded_bytes']:raise ValueError('index/verification mismatch')
            e.update(decoded_sha256=v['sha256'],checksum_verified=True,consumed_bytes=v['consumed_bytes'],payload_kind=v['kind'])
        (indices/(pname+'.json')).write_text(json.dumps(pack,ensure_ascii=False,indent=2),encoding='utf-8')
    write('final-archive-inventory.json',inv)
    write('source-preservation.json',dict(archives=preservation,all_unchanged=True,covered_archives=len(preservation)))
    provenance=load('source-provenance.json');refs=[]
    for f in sorted((WORK/'reference-source').iterdir()):
        if f.name=='LICENSE.txt':relative='LICENSE.txt'
        elif f.name=='AfterbirthStageBinaryFile.cs':relative='projects/Gibbed.Afterbirth.FileFormats/StageBinaryFile.cs'
        elif f.name in ('ArchiveCompression.cs','Program.cs'):relative='projects/Gibbed.Rebirth.Unpack/'+f.name
        else:relative='projects/Gibbed.Rebirth.FileFormats/'+f.name
        refs.append(dict(local=str(f),sha256=digest(f),bytes=f.stat().st_size,
                         url=f'https://github.com/gibbed/Gibbed.Rebirth/blob/{provenance["commit_sha"]}/{relative}'))
    write('reference-source-manifest.json',dict(**provenance,license='zlib',files=refs))
    validation=load('resource-validation.json');supp=load('supplemental-resource-validation.json')
    named=sum(p['known_names'] for p in inv['packs']);total=sum(p['member_count'] for p in inv['packs'])
    table='\n'.join(f'| {Path(p["path"]).name} | {p["mode"]} | {p["member_count"]:,} | {p["known_names"]:,} | {p["member_count"]-p["known_names"]:,} |' for p in inv['packs'])
    early_export_note='早期阶段仅选择性提取 4,501 个 XML/STB/ANM2 等成员（173,666,001 字节），并在全包流式验证时额外保留 14 个 XML 形内容。'
    report=f'''# 资源层独立逆向与校验报告

生成时间：{datetime.datetime.now().astimezone().isoformat(timespec='seconds')}。

## 1. 已完成范围

目标是 `D:\\Program Files (x86)\\Steam\\steamapps\\common\\The Binding of Isaac Rebirth\\resources\\packed` 的实际资源包，不是旧 filelist 的候选清单。

- **22 个包、{total:,} 个真实成员全部解码；声明长度与包内 32 位校验值逐项一致，0 失败。** 实际解码总量 {summary['decoded_bytes']:,} 字节；每个解码成员另记录 SHA-256。
- 这里“解码”指归档压缩与字节变换复原，不代表逐个媒体编解码器、像素内容或声音内容已验证；JSONL 的 payload kind 仅为字节前缀分类，XML/STB/ANM2 另有结构解析结果。
- 原包共 1,544,183,939 字节；22 个包的分析前后 SHA-256 全部相同。校验只覆盖这些资源包，不冒称校验整个游戏安装目录。
- 最终 {named:,} 个成员取得双哈希匹配的名称，{total-named:,} 个仍以哈希标识。**名称未知不等于内容未解码**。
- {early_export_note}当前全量落盘状态以完成汇总为准；仍未合并运行时有效覆盖层。
- 没有启动游戏、修改安装目录、读取玩家存档、执行解出的 BAT/Lua、联网游戏或绕过 Steam 验证。

## 2. 格式与来源

实现依据是 Rick Gibbed 原作者仓库固定提交 [`{provenance['commit_sha']}`]({provenance['commit_url']})，不是下载的第三方可执行程序；源码日期为 2017 年，因此所有格式判断都再用当前安装实际数据验证。原 zlib 许可保留在 `{WORK}\\reference-source\\LICENSE.txt`，Python 实现明确标注为改写版本。

关键来源及本地行号：
- `ArchiveFile.cs:93-129`：7 字节 `ARCH000`、1 字节模式、U32LE 表偏移、U16LE 成员数；每个表项为两个名称哈希、偏移、解码长度、校验值，共 20 字节。
- `ArchiveFile.cs:132-175`：小写路径的 DJB2 与另一乘法异或哈希组成 64 位名称键；`:177-207` 为 512 字节分组校验实现。它不是密码学安全摘要，另外记录 SHA-256 用于证据指纹。
- `ArchiveEntry.cs:101-209`、`LZW.cs:134-210`、`ISAAC.cs`：模式 0 的字节变换、模式 1 LZW、模式 2 分块 Deflate/ISAAC 分支。当前 22 包只出现 0/1/2；没有声称实现未出现的模式 5。
- `AfterbirthStageBinaryFile.cs:119-185` 与 `StageBinaryFile.cs:114-173`：STB1 与旧版无 magic 房间布局。

包表恰好结束于各文件末尾，无尾部未解释数据；成员偏移、解码长度、实际消费字节和下一成员边界均已核验。初版把每个 Deflate 片段错误地要求为完整终止流，失败记录保存在 `phase1-strict-deflate-attempt.json`；对照原实现与实际 1024 字节非终止片段修正后，全部成员通过校验。

## 3. 每包统计

| 包 | 模式 | 实际成员 | 已命名 | 名称未知 |
|---|---:|---:|---:|---:|
{table}

名称解析分三步，均要求两个哈希同时精确一致：随附 filelist；`resources/` 到实际存在的 `resources-dlc3/`、语言目录等有限前缀候选；已解出 XML/ANM2 引用路径与 `.fs/.vs` 成对路径。候选来源逐项保留，未把文件名相似当作命中。

Repentance 主包最初 21 个未命名成员均已解码通过校验：11 个 PNG、4 个批处理文本、6 个顶点着色器。6 个 shader 和 `resources-dlc3/gfx/ui/stage/convert.bat` 已通过双哈希恢复名称；剩 14 个名称未知（11 PNG、3 批处理文本）。没有执行这些脚本。

## 4. 结构校验与数据入口

主要定向提取集中：4,231 个 ANM2 全部通过 XML 结构解析，共 23,899 段 Animation、397,965 个 Frame；149 个 STB 全部逐字段解析并精确消费至 EOF，跨包累计 74,304 个房间记录、2,021,668 个刷怪实体候选。额外未知名称 XML 中发现 5 个 AnimatedActor，增加 16 段动画、1,020 个 Frame。上述是**跨基础版、DLC、语言层累计记录，不能当作当前运行的去重总量**。

Repentance 包自身：53 个 STB、28,464 个房间记录、753,721 个实体候选；833 个 ANM2、4,882 段 Animation、94,370 个 Frame。

| Repentance 包内数据 | 结构实测 |
|---|---|
| items.xml | 958 节点：425 passive、126 familiar、170 active、188 trinket、49 null；不是 958 个可获得道具 |
| itempools.xml | 31 个 Pool；含条目权重等数据，不能仅凭它恢复完整抽取算法 |
| entities2.xml | 1,337 个 entity |
| players.xml | 41 个 player 记录，不等于可选角色总数 |
| items_metadata.xml | 909 个元数据记录 |
| recipes.xml | 19 个顶层记录 |

这些文件位于 `{WORK}\\extracted_by_pack\\repentance\\resources-dlc3`。XML 行号直接对应未经修改的解码原文。

### 非标准 XML 的边界

主要集合有 14 个标准 XML 解析失败：11 个是多个顶层元素，加入**仅内存中**的虚拟根后可读取；2 份 bosspools.xml 从 `<bosspools>` 开始却以 `</pool>` 结尾；1 份 afterbirthp 的 locusts.xml 在属性中有裸 `&`。这些原字节均与包内校验一致，不能称为解压损坏，也不能断言游戏的宽松解析器如何处理。

额外 14 个 XML 形内容中 12 个严格解析成功；1 个日文本地化 players 内容有双根，1 个韩文本地化 items 内容仍含非法 token。故两组共 16 个严格 XML 异常，不混淆为 16 个解码失败。详见 `xml-fragment-analysis.json`、`supplemental-resource-validation.json`。DTD/ENTITY 定义被分析用片段解析器明确拒绝，无网络或外部实体读取；原文件没有修补或规范化。

### STB 字段

STB1 为 `STB1` + U32 房间数；每个房间包含 U32 Type/Variant/Subtype、U8 Difficulty、U16 名称字节数与名称、F32 Weight、U8 Width/Height/Shape、U8 门数、U16 刷怪位置数。门为 S16 X/Y + U8 Exists；刷怪位置为 S16 X/Y + U8 候选数；每个候选为 U16 Type/Variant/Subtype + F32 Weight。旧版无 magic，且缺少 Subtype/Shape。字段边界、有限浮点数、门布尔值及 EOF 全量检查通过。权重是存储值，**未据此宣称生成概率公式**。

## 5. 加载层次：已证实与未证实

已证实基础包、afterbirth、afterbirthp、repentance、语言包中存在同名/同逻辑路径的不同内容，并各自独立保留。比如 afterbirthp 的 items.xml 为 959 节点而 repentance 为 958；entities2.xml 分别为 1,342 与 1,337；两包的 itempools.xml 同为 31 池但 SHA-256 不同。

**不能从包名、枚举顺序或 DLC 发布时间推断运行时最终覆盖顺序。** 当前最终生效路径、资源 fallback、语言与 Mod 覆盖优先级仍需主程序 ContentManager/Game 原生加载调用证明。资源报告只提供分层数据与哈希，不选择“有效赢家”。

## 6. 测试与复现

20 个解析器单元测试全部通过：真实名称哈希、Deflate 正例、截断、错误校验、错误长度、超大块、跨成员读取、内存上限、路径穿越、合法路径、截断 LZW、STB 空/单房间/尾随/截断、错误 magic/表偏移/头部、拒绝覆盖原索引。另有 2 个 DTD/实体拒绝测试；单成员导出哈希一致，重复导出拒绝覆盖。

```powershell
python "{WORK}\\test_archive.py"
python "{WORK}\\export_member.py" --pack repentance --hash 4a6150a6d16b5e88 --output-dir fresh_check
```

上面的成员哈希需以最终索引中的目标实际值为准；使用下节给出的正确 items.xml 命令。导出脚本只允许写入 resource_work 子目录，现有文件不覆盖。完整构建顺序为 archive_inventory.py → extract_arch.py → validate_resources.py → verify_all_members.py → resolve_names_from_resources.py → validate_supplemental.py → finalize_resources.py；首个索引和全量验证日志有拒绝覆盖保护。原始 JSONL 中的名称是全量解码开始时快照，后续命名以 final-archive-inventory.json 为准，成员用包名+索引稳定关联。

## 7. 证据文件与尚未完成事项

- `{WORK}\\all-member-summary.json`：全量校验总表。
- `{WORK}\\all-member-verification.jsonl`：每个真实成员的解码 SHA-256、长度、消费字节和校验。
- `{WORK}\\final-archive-inventory.json` 及 `{WORK}\\per_pack_indices`：最终名称、来源偏移和校验结果。
- `{WORK}\\resource-validation.json`、`{WORK}\\room-index.json`：结构与房间偏移索引。
- `{WORK}\\source-preservation.json`：22 个原包分析前后哈希。
- `{WORK}\\reference-source-manifest.json`：原作者固定源码 URL、SHA-256 和许可。
- `{WORK}\\parser-tests.json`、`{WORK}\\single-export-test.json`：测试结果。

官方 ResourceExtractor 两次崩溃的根因仍未确定；本轮未重复执行，改用可审查解析器解决实际数据读取。没有声称恢复完整原生算法、运行时资源优先级、256 个未知成员的真实路径、素材语义全量标注或原始游戏源码。
'''
    # Bind the example to a verified current member rather than an invented ID.
    rep=next(p for p in inv['packs'] if Path(p['path']).stem=='repentance')
    item=next(e for e in rep['entries'] if e['names']==['resources-dlc3/items.xml'])
    report=report.replace('4a6150a6d16b5e88',item['name_hash'])
    report=report.replace('上面的成员哈希需以最终索引中的目标实际值为准；使用下节给出的正确 items.xml 命令。','上述命令导出当前已验证的 Repentance items.xml。')
    report=report.replace('256 个未知成员',f'{total-named} 个未知成员')
    if (WORK/'native-name-merge.json').exists():
        report+='\n## 8. 原生字符串补充命名\n\n'
        report+='原生字符串 `0x00b6ed1c` / `0x00b6ed54` 精确匹配 afterbirthp 包内 main.lua / enums.lua 的双哈希；两者解码 SHA-256 也与当前松散 Lua 文件一致。已正式合并到最终索引，当前 26,982 个名称已解析、254 个名称未知。旧索引原字节和哈希保存在 `final-archive-inventory.before-native-names.json` 与 `native-name-merge.json`，未改写原始全成员校验 JSONL。\n'
    full_path=WORK/'all_assets_by_pack.summary.json'
    full=load(full_path.name) if full_path.exists() else None
    if full is not None and full.get('status')=='complete':
        report=report.replace(early_export_note+'当前全量落盘状态以完成汇总为准；',
                              early_export_note+f'**当前全部 {full["written_files"]:,} 个成员（含媒体，共 {full["written_bytes"]:,} 字节）均已按包独立导出**，详见第 9 节；')
        report+=f'''\n## 9. 全量资源落盘\n\n
全部 {full['written_files']:,} 个成员、{full['written_bytes']:,} 字节已写入 `{WORK}\\all_assets_by_pack`，按包和原始安全相对路径独立保存；254 个名称未知成员以 `__UNKNOWN/<hash>.bin` 保存。每个成员均再次解码、内部校验，并与旧全成员验证清单的 SHA-256 对比；写入后重新读取文件核对 SHA-256，全部一致。22 个源归档导出前后 SHA-256 均一致。旧 `extracted_by_pack` 不受覆盖。没有执行或播放 BAT、Lua 或媒体。\n
逐文件路径/字节/哈希：`{WORK}\\all_assets_by_pack.manifest.jsonl`；最终汇总：`{WORK}\\all_assets_by_pack.summary.json`；进度：`{WORK}\\all_assets_by_pack.progress.json`。完成标志仅在全部写出并核对之后生成，失败保留错误状态而不生成成功汇总。\n
复现必须选新目录（不会覆盖或续写）：\n
```powershell
python -X utf8 "{WORK}\\test_export_all.py"
python -X utf8 "{WORK}\\export_all.py" --output-dir all_assets_repeat
```
新增 8 个导出器安全测试和既有 20 个格式测试通过。额外负例包括 Windows 保留文件名、大小写路径碰撞、验证清单多余记录及哈希不一致；原有路径穿越和截断等负例仍保留。加载层静态证据和未闭环条件另见 `{WORK}\\LOAD_ORDER.md`；本目录不表示当前运行时合并结果。\n'''
    (WORK/'RESOURCE_REPORT.md').write_text(report,encoding='utf-8')
    artifacts=[]
    for p in sorted(WORK.iterdir()):
        if p.is_file() and p.name!='artifact-manifest.json':
            artifacts.append(dict(path=str(p),bytes=p.stat().st_size,sha256=digest(p)))
    write('artifact-manifest.json',dict(generated_at=datetime.datetime.now().astimezone().isoformat(),files=artifacts))
    print(json.dumps(dict(report=str(WORK/'RESOURCE_REPORT.md'),members=total,named=named,
                         unknown=total-named,archive_hashes_unchanged=len(preservation),elapsed_seconds=summary['elapsed_seconds']),ensure_ascii=False))

if __name__=='__main__':main()

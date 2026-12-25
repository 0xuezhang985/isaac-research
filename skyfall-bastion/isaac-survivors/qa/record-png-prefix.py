"""Record partial evidence and a precise next step, never a finished PNG unit."""
from pathlib import Path
import datetime, hashlib, json

R=Path(__file__).resolve().parents[1];O=R/'qa/native-animation-png'
now=datetime.datetime.now(datetime.timezone.utc).isoformat()
def read(p): return json.loads(p.read_text('utf8'))
def write(p,j): p.write_text(json.dumps(j,ensure_ascii=False,indent=2)+'\n',encoding='utf8',newline='')
v=read(O/'probe-6/prefix-verification.json')
assert len(v['checks'])==49 and len(v['rejectedMutations'])==10 and not v['completePngDecode']
backup=O/'before-prefix-record';backup.mkdir(exist_ok=False)
for name in ['migration-progress.json','migration/status.json','migration/catalog.json','migration/rooms.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md']:
    (backup/name.replace('/','__')).write_bytes((R/name).read_bytes())
m=read(R/'migration-progress.json');assert m['acceptedMilestones']==0 and m['playableVersion']=='0.15.2'
count=len(m['workUnits'])
m['nextWork']='ANM元数据单元已收尾；PNG前缀probe-6全新重放49项独立检查通过，30次原fread/2741字节到IDAT载荷前，原尺寸192x192→256x256、待申请262144字节，未产生像素/ready。当前存活探针停0xa230b0；先恢复真实堆管理器静态构造0x406740、主堆构造注册0xa710a0前段/0xa23230及选择器0xa23260，再解码IDAT与完整Init。iCCP是原通用处理器读取跳过，不是待实现ICC解压；详见docs/NATIVE-PNG-PREFIX.md及qa/native-animation-png/CHECKPOINT.md。Game0.15.2、accepted0保持。'
write(R/'migration-progress.json',m)
s=read(R/'migration/status.json');entry=s['entries']['plan:resource-loading'];assert entry['state']=='partial'
entry.update(reviewedAt=now,note=[
    'Conditional ANM metadata/cache attachment and PNG header/row preparation verified. Actual IDAT decode, pixel allocation, texture binding and full startup remain incomplete.',
    '条件ANM元数据/缓存接线和PNG图像头/行准备已验证；IDAT解码、像素分配、纹理绑定和完整启动仍未完成。'])
entry['evidence'].extend(['docs/NATIVE-PNG-PREFIX.md','qa/native-animation-png/probe-6/prefix-verification.json'])
write(R/'migration/status.json',s)
with (R/'progress.md').open('a',encoding='utf8',newline='') as f:
    f.write('\n## 2026-10-16 / PNG原生头部与图像准备前缀（WIP）\n\n- 全新probe-6在真实ANM/绑定栈到0xa230b0主动停下，原33代码段/21常量段逐hash核对；49独立检查和10校验器反事实拒绝通过。30次fread/2741原字节到IDAT载荷前，192x192图像→256x256存储，待申请262144字节；未产生像素、未ready、未完成Init，不新增PNG完成单元或accepted。\n- 原通用处理器读取跳过iCCP，而非待实现ICC解压；真实隐藏WGL查询能力后清理，原运行设备状态仍未知。337只读源文件hash核对。probe-3继续到未初始化堆时调用0、probe-5栈偏移导出失败均保留，probe-6已修正导出并验证。\n- 下一步恢复堆管理静态构造/主堆注册，再真实解压与绑定；现场见qa/native-animation-png/CHECKPOINT.md、范围见docs/NATIVE-PNG-PREFIX.md。可玩0.15.2及离线包未改。\n')
with (R/'docs/NATIVE-MECHANICS-NEXT.md').open('a',encoding='utf8',newline='') as f:
    f.write('\n## 2026-10-16 PNG前缀最新断点（取代上面的cHRM停点）\n\nprobe-6已真实执行cHRM/pHYs/图像尺寸与行准备，主动停在0xa230b0申请262144字节像素堆之前；49独立检查通过但没有解码像素。iCCP已由原通用附加块处理器读取跳过，后续无需捏造ICC解压。必须先恢复堆管理器：0x406740静态构造，0xa710a0前段主堆构造、0xa23230注册、0xa23260选择器，再续接IDAT/绑定。详见docs/NATIVE-PNG-PREFIX.md与qa/native-animation-png/CHECKPOINT.md；Game0.15.2/accepted0不变。\n')
assert len(read(R/'migration-progress.json')['workUnits'])==count
print(json.dumps(dict(workUnits=count,pngWorkUnitAdded=False,accepted=0)))

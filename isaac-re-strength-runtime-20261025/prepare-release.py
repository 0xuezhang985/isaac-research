from pathlib import Path
R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors');Q=R/'qa/strength-runtime-10344';old=R/'qa/player-size-10343'
for n in ['content.js','index.html','package.json']:
 p=R/n;b=p.read_bytes();assert b'1.03.43' in b;p.write_bytes(b.replace(b'1.03.43',b'1.03.44'))
p=R/'game.js';b=p.read_bytes();b=b.replace(b'tickTemporaryEffects,clearTemporaryEffects}',b'tickTemporaryEffects}');p.write_bytes(b)
for n in ['all-items-browser.mjs','size-browser.mjs','babylon-browser.mjs','number-one-browser.mjs','lil-monstro-browser.mjs','mascara-browser.mjs','browser.mjs','normal-clock-final.mjs','natural-reviewed-run.mjs','audit-item-effects.mjs','audit-item-reachability.mjs','audit-literal-assets.mjs','audit-migration-frontier.mjs','audit-pool-gaps.mjs','build-migration-status.mjs','standard-actions.json']:
 b=(old/n).read_bytes().replace(b'player-size-10343',b'strength-runtime-10344').replace(b'1.03.43',b'1.03.44');p=Q/n;assert not p.exists();p.write_bytes(b)
for n in ['item-runtime-audit.test.mjs','item-coverage-235.test.mjs','literal-asset-audit-177.test.mjs','migration-frontier-255.test.mjs']:
 p=R/'test'/n;b=p.read_bytes();assert b'player-size-10343' in b;p.write_bytes(b.replace(b'player-size-10343',b'strength-runtime-10344'))
p=R/'CHANGELOG.md';b=p.read_bytes();p.write_bytes(('## 1.03.44 — 2026-10-25\n\n- 道具优先：力量卡 12 接入临时魔法蘑菇属性、体型、容器信用和换房/换层清理。\n- 拾取、恶魔交易、Abaddon 和永恒心共用容量变更；已消耗的临时容器不再重复回收，满容器仍回复一颗红心。\n- 可玩卡牌 24→25；原生普通域有界验证，不代表全原版引擎/特殊生命/完整表现已恢复。\n\n').encode('utf-8')+b)
print('Prepared version, copied fresh QA scripts, retained old reports')

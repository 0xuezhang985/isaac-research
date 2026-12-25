import test from 'node:test';
import assert from 'node:assert/strict';
import {execFileSync} from 'node:child_process';
import {ENEMIES} from '../content.js';
test('migration scanner recognizes hp-first, boss-first and floor-first records independently of field order',()=>{
 const code="import importlib.util,json; from pathlib import Path; s=importlib.util.spec_from_file_location('audit','scripts/audit-migration.py'); m=importlib.util.module_from_spec(s); s.loader.exec_module(m); print(json.dumps([m.runtime_enemy_names(\"export const ENEMIES={a:{hp:1},b:{boss:true,hp:2},c:{unlockFloor:3,hp:4},\\n};\"),m.runtime_enemy_names(Path('content.js').read_text(encoding='utf-8'))]))";
 const [fixture,live]=JSON.parse(execFileSync('python',['-c',code],{cwd:new URL('../',import.meta.url),encoding:'utf8'}));
 assert.deepEqual(fixture,['a','b','c']);assert.deepEqual(live,Object.keys(ENEMIES));
});

import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {nativeHorfDecision,nativeHorfVelocity} from '../native-horf.js';
const evidence=JSON.parse(fs.readFileSync(new URL('../qa/native-horf-evidence.json',import.meta.url),'utf8'));
for(const [i,row] of evidence.cases.entries())test(`raw Horf decision ${i}`,()=>assert.deepEqual(nativeHorfDecision(row.input),row.expected));
for(const [i,row] of evidence.velocities.entries())test(`raw Horf velocity ${i}`,()=>assert.deepEqual(nativeHorfVelocity(row.input.dx,row.input.dy,row.input.mode),row.expected));

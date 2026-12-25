import fs from 'node:fs';import assert from 'node:assert/strict';import {nativePlayerSizeCache} from './size-cache-model.mjs';
const native=JSON.parse(fs.readFileSync(new URL('./native-size-cache.json',import.meta.url),'utf8'));let count=0;
for(const q of native.cases){const actual=nativePlayerSizeCache(q.items,q.effects);assert.deepEqual(actual,q.output,JSON.stringify({items:q.items,effects:q.effects,character:q.character}));count++;}
const out={cases:count,differences:0,actualHostCrtInstructions:true,originalLoaderBindingVerified:false,runtimeIntegrated:false};fs.writeFileSync(new URL('./size-cache-model-verification.json',import.meta.url),JSON.stringify(out,null,2),{flag:'wx'});console.log(JSON.stringify(out));

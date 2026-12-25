import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import vm from 'node:vm';
const inline=fs.readFileSync(new URL('../index.html',import.meta.url),'utf8').match(/<script>([\s\S]*?)<\/script>/)[1];
const harness=()=>{const handlers={},window={addEventListener:(type,fn)=>handlers[type]=fn};vm.runInNewContext(inline,{window});return {handlers,window};};
for(const protocol of ['chrome','moz','safari-web'])test(protocol+' extension source does not become a game fault',()=>{
 const {handlers,window}=harness();handlers.error({filename:protocol+'-extension://test/inject.js',error:new Error('Cannot redefine property: ethereum')});
 assert.equal(window.__ignoredExtensionErrors,1);assert.equal(window.__pendingRuntimeError,undefined);
});
test('rejected promise with exclusively extension URL frames is isolated',()=>{
 const {handlers,window}=harness();handlers.unhandledrejection({reason:{stack:'TypeError: collision\n    at Object.defineProperty (<anonymous>)\n    at inject (chrome-extension://test/inject.js:2:1)'}});
 assert.equal(window.__ignoredExtensionErrors,1);assert.equal(window.__pendingRuntimeError,undefined);
});
for(const filename of ['http://127.0.0.1:8162/game.js','file:///F:/demo.html',''])test('real or unknown source still faults: '+filename,()=>{
 const {handlers,window}=harness();const error=new Error('game update failed');handlers.error({filename,error});assert.equal(window.__pendingRuntimeError,error);
});
test('mixed game/extension stacks are not hidden; same ethereum message is not a filter',()=>{
 const {handlers,window}=harness(),reports=[];window.__reportRuntimeError=(error,type)=>reports.push({error,type});
 for(const error of [new Error('Cannot redefine property: ethereum'),{stack:'Error\n at update (http://127.0.0.1:8162/game.js:2:1)\n at proxy (chrome-extension://test/a.js:2:1)'}])handlers.unhandledrejection({reason:error});
 assert.equal(reports.length,2);assert.equal(window.__ignoredExtensionErrors,undefined);
});

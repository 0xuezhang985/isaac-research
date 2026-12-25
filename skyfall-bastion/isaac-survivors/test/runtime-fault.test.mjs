import test from 'node:test';
import assert from 'node:assert/strict';
import {makeRuntimeIncident} from '../runtime-fault.js';
test('diagnostics are bounded, copied and omit unrelated data',()=>{
 const inputs=Array.from({length:90},(_,time)=>({time,x:1,y:0,secret:'not recorded'}));
 const report=makeRuntimeIncident('x'.repeat(9000),{version:'test',inputTail:inputs,assets:{private:true},storage:'private'});
 assert.equal(report.error.length,8000);assert.equal(report.inputTail.length,60);assert.equal(report.inputTail[0].time,30);
 inputs[30].x=99;assert.equal(report.inputTail[0].x,1);assert.equal(JSON.stringify(report).includes('private'),false);assert.equal(JSON.stringify(report).includes('secret'),false);
 assert.equal(report.buildId,null);
});

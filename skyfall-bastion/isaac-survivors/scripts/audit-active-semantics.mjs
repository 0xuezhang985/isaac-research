import fs from 'node:fs';
import path from 'node:path';
import {ACTIVE_COOLDOWNS,makeActiveSlot,advanceActiveCooldown,activeReady} from '../active-items.js';
import {VERSION} from '../content.js';
// Current Survivor semantics. Do not overwrite evidence from the obsolete room-refill prototype.
const file=process.argv[2]||'qa/item-fix-1035/charge-semantics.json';
const samples=Object.entries(ACTIVE_COOLDOWNS).map(([id,seconds])=>{
 const slot=makeActiveSlot(+id,seconds);advanceActiveCooldown(slot,seconds/2);const half=slot.remaining;
 advanceActiveCooldown(slot,seconds/2);return {id:+id,seconds,half,readyAtEnd:activeReady(slot)};
});
const report={version:VERSION,nativeRule:'Native charge configuration is source metadata, not the Survivor readiness gate.',
 demoMapping:{readiness:'elapsed unpaused game seconds only',refillPoints:[],roomTransition:'does not reset cooldown',floorTransition:'does not reset cooldown',battery:'explicit resource pickup can reduce remaining cooldown'},samples};
if(samples.some(s=>s.half!==s.seconds/2||!s.readyAtEnd))throw new Error('Cooldown contract failed');
fs.mkdirSync(path.dirname(file),{recursive:true});fs.writeFileSync(file,JSON.stringify(report,null,2)+'\n');console.log(JSON.stringify({version:VERSION,actives:samples.length,readyAtEnd:samples.every(s=>s.readyAtEnd),file}));

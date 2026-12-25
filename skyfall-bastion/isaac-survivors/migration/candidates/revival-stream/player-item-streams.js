// Entry is the player-initialization seed, not a claim about the original menu's run-seed derivation.
function playerStreamStep(seed,a,b,c){let v=seed>>>0;v^=v>>>a;v^=v<<b;return (v^v>>>c)>>>0;}
export function createPlayerItemStreams(seed,counts){
  if(!Number.isInteger(seed)||seed<=0||seed>0xffffffff)throw RangeError('Expected nonzero uint32 player seed');
  if(!Array.isArray(counts)||counts.length!==2||!counts.every(n=>Number.isInteger(n)&&n>=0&&n<=65536))throw RangeError('Invalid player stream dimensions');
  const row=(n,parent,b,c)=>{const out=new Uint32Array(n);for(let i=0;i<n;i++)out[i]=parent=playerStreamStep(parent,1,b,c);return out;};
  const first=playerStreamStep(seed,1,11,16),second=playerStreamStep(first,1,11,16);
  return {collectibles:row(counts[0],first,19,3),trinkets:row(counts[1],second,21,20)};
}
export function advancePlayerItemStream(slots,id){
  if(!Number.isInteger(id)||id<0||id>=slots.length||!slots[id])throw RangeError('Missing native player stream');
  return slots[id]=playerStreamStep(slots[id],5,9,7);
}
export function commitPersonalRevivalStreams(bank){
  advancePlayerItemStream(bank.collectibles,212);advancePlayerItemStream(bank.trinkets,28);
}

// Bounded 1000:88 initialization and post-Entity.Update variant branch only.
// Independent migration reference, NOT imported by the playable game yet.
// See capture-c/evidence.json for exact original PCs and explicit boundaries.
const f=Math.fround;
export function selectDarkSmoke(draws){
  if(draws.length!==2||draws.some(x=>!Number.isInteger(x)||x<0||x>0xffffffff))throw new RangeError('Two unsigned native GlobalRandom outputs required');
  return {animationIndex:draws[0]%4,flipX:draws[1]%2===0,depthOffset:-1000};
}
export function stepDarkSmoke({color,q,subtype,animationPresent,playing}){
  if(color.length!==11||color.some(x=>!Number.isFinite(x))||!Number.isFinite(q)||q<0)throw new RangeError('Outside finite nonnegative-q proof domain');
  color=color.map(f);
  if(subtype===2){
    const step=f(f(.02)*f(q));
    color=color.map((v,i)=>{
      if(i===3)return v; // Entity alpha is not faded by this branch; ANM2 fades separately.
      const target=i<3?1:0;
      return step>=Math.abs(f(v-target))?target:target>v?f(v+step):f(v-step);
    });
  }
  return {color,phase:!animationPresent||!playing?'remove-entry':'common-tail-entry'};
}

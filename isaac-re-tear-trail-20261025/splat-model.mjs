// Evidence-only model of Effect.Update 0x5ef096..0x5ef7d4 for state=0, alpha<=1.
// Not imported by the game. Factory/Init, floor rendering and cleanup are NOT recovered.
const f=Math.fround;
export function firstSplatUpdate(input,frameCounts,next){
  if(input.effectState!==0||input.entityColor[3]>1)throw new RangeError('Unverified splat lifecycle');
  const s=structuredClone(input),scale=f(s.scale[0]);
  const thresholds=[.4,.6,.8,1.2,2].map(f);
  let animation=thresholds.findIndex(t=>scale<t);if(animation<0)animation=5;
  s.animation=animation;s.frame=next()%frameCounts[animation];s.playing=false;
  s.scale=[f(s.scaleRequest),f(s.scaleRequest)];
  s.flipX=next()%2===0;s.flipY=next()%2===0;
  if(s.color[3]>=1)s.color[3]=f(f((next()%6)*f(.1))+f(.5));
  s.entityFlags[0]=(s.entityFlags[0]|8)>>>0;
  // These prepared cases use q=1, zero velocity and the normal shared Entity.Update.
  if(s.q!==1||s.velocity.some(x=>x!==0))throw new RangeError('Unverified prepared motion');
  s.previous=f(s.current);s.current=f(s.current+1);
  return s;
}

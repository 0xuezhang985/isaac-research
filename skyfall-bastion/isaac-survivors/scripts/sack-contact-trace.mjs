// Keep scalar observations only; no texture, audio, PE bytes or decompiler text.
export function numericBoneContacts(raw){
 const fields=['maxRed','red','soul','blackMask','bone','boneMask'],health=h=>fields.map(k=>h[k]);
 const snap=r=>{const s=r.detail.playback;return [s.name,s.frameBits,s.playing,r.pickup.entityCollision,r.pickup.gridCollision,r.removed,r.renderable,r.sounds.map(o=>[o.id,o.volumeBits,o.delay,o.loop,o.pitchBits,o.panBits])];};
 return raw.cases.map(c=>{
  const init=c.initial.native.pickup,world=c.steps.at(-1).detail.world;
  return {seed:init.initSeed,type:[init.type,init.variant,init.subtype],dropRng:init.dropRng,pos:[init.positionBits.x,init.positionBits.y],velocity:[init.velocityBits.x,init.velocityBits.y],role:c.input.playerType,before:health(c.healthBefore),after:health(c.contact.health),accepted:c.contact.result,contact:snap(c.contact),steps:c.steps.map(snap),lastWorld:[world.ordinary,world.updates,world.sorted],anm:c.boundAnm,anmSha:c.boundAnmSha256,animations:c.contact.detail.animations.map(a=>[a.name,a.frames,a.loop,a.triggers.map(e=>[e.event,e.frame])])};
 });
}

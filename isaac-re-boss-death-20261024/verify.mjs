// Independent projection of the selected native windows. For evidence only;
// NOT imported by the game and NOT a replacement for complete NPC.Update.
import assert from 'node:assert/strict';
import {readFileSync,writeFileSync,existsSync} from 'node:fs';
import {createHash} from 'node:crypto';
import {nativeAnimationState,nativePlayAnimation,nativeUpdateAnimation} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-animation-playback.js';
const dir=new URL('./',import.meta.url);
const input=process.argv[2]||'verified-a.json',repeat=process.argv[3]||'verified-b.json',output=process.argv[4]||'differential.json';
const raw=readFileSync(new URL(input,dir)),other=readFileSync(new URL(repeat,dir));
assert.deepEqual(raw,other,'independent native captures must be byte-identical');
const data=JSON.parse(raw),f=Math.fround,buf=new DataView(new ArrayBuffer(4));
const bits=n=>{buf.setFloat32(0,n,true);return buf.getUint32(0,true);};
let checks=0,frames=0;
const eq=(actual,expected,label)=>{assert.deepEqual(actual,expected,label);checks++;};
const interesting=new Set(['death-effects','finalize','remove','npc-sound','spawn-request','initial-death-effects','death-side-effects','collectible-death-effect']);
const flushTypes=new Set([217,220,223,261,402,870,871,914,872]);
function compare(c){
  const q=c.input,a=nativeAnimationState(),animations=Object.fromEntries(Object.entries(q.animations).map(([k,v])=>[k,{...v,layerEnds:(v.layers||[]).map(t=>t.ends),nullEnds:(v.nulls||[]).map(t=>t.ends)}]));
  let state=q.state??18,counter=q.counter??0,shadow=bits(q.shadow??34),stopped=false;
  const expectedVelocity=[bits(2.5),bits(-1.5)];
  if(c.mode==='transition'){
    const events=[];
    if((q.dead??true)&&(q.alive??true)){
      events.push('initial-death-effects','death-side-effects','collectible-death-effect');
      if((q.boss??true)||q.type===28){state=18;counter=0;}else events.push('finalize');
    }
    const s=c.steps[0];eq(s.state,state,c.label+' transition state');eq(s.counter,counter,c.label+' transition counter');
    eq(s.events.filter(e=>interesting.has(e.kind)).map(e=>e.kind),events,c.label+' transition endpoint order');
    eq(s.velocityBits,expectedVelocity,c.label+' transition no invented velocity');frames++;return;
  }
  for(let i=0;i<c.steps.length;i++){
    const s=c.steps[i],events=[];let friction=bits(q.friction??1),terminal=false;
    if(state===17||state===18){
      friction=bits(f(f(q.friction??1)*f(.01)));
      if(counter===0){
        if(state===17&&(flushTypes.has(q.type)||(q.type===237&&q.variant===2))){
          if(animations.Flush)nativePlayAnimation(a,animations,'Flush');else state=18;
        }
        if(state===18){
          if(animations.Death)nativePlayAnimation(a,animations,'Death');
          else if(q.type===28){
            const name=['DeathHead','DeathBody01','DeathBody02'][q.role??0];
            if(name)nativePlayAnimation(a,animations,name);
            if(Math.trunc(a.frame)===3)events.push('npc-sound');
          }else if(q.type===19||q.type===918)nativePlayAnimation(a,animations,q.parent?'DeathBody01':'DeathHead');
          else if(q.type===62){
            if(!q.parent)nativePlayAnimation(a,animations,'DeathHead');
            else if(!q.child){events.push('remove');terminal=true;}
            else nativePlayAnimation(a,animations,'DeathBody01');
          }else if(![74,75,76].includes(q.type)){events.push('death-effects','finalize');terminal=true;}
        }
      }
      if(!terminal){
        counter++;
        if(q.type===102&&q.variant!==2&&counter===17)events.push('npc-sound');
        const an=q.animations[a.animation];
        const nullId=Object.entries(q.nullNames||{}).find(([k,v])=>v==='BloodGuide')?.[0];
        const trackIndex=an?.nulls?.findIndex(t=>String(t.id)===nullId)??-1;
        const guide=trackIndex>=0&&an.nulls[trackIndex].ends.length>0&&a.nullIndices[trackIndex]>=0&&a.nullIndices[trackIndex]<an.nulls[trackIndex].ends.length;
        const explosionId=Object.entries(q.eventNames||{}).find(([k,v])=>v==='Explosion')?.[0];
        if(guide&&explosionId!==undefined&&(a.triggered&(1<<(Number(explosionId)&31)))){
          if(!((q.flagsLo||0)&0x10000))events.push('spawn-request');
          shadow=bits(0);events.push('death-effects');
        }
        if(!a.playing&&(q.alive??true)){events.push('finalize');terminal=true;}
      }
    }
    for(const key of ['animation','frame','playing','triggered','occurred'])eq(s[key],a[key],`${c.label} step${i} ${key}`);
    eq(s.state,state,`${c.label} step${i} state`);eq(s.counter,counter,`${c.label} step${i} counter`);
    eq(s.frictionBits,friction,`${c.label} step${i} friction bits`);eq(s.shadowBits,shadow,`${c.label} step${i} shadow bits`);
    eq(s.velocityBits,expectedVelocity,`${c.label} step${i} velocity bits`);
    eq(s.events.filter(e=>interesting.has(e.kind)).map(e=>e.kind),events,`${c.label} step${i} ordered requests`);
    for(const e of s.events){
      if(e.kind==='spawn-request'){
        let subtype=(q.radius??35)<13?1:2;
        if((q.radius??35)>=18||(q.shadow??34)>30)subtype=3;
        if((q.radius??35)>=40||(q.shadow??34)>50)subtype=4;
        eq([e.type,e.variant,e.subtype],[1000,2,subtype],`${c.label} original explosion request`);
      }
      if(e.kind==='npc-sound')eq(e,{kind:'npc-sound',id:q.type===102?266:116,volume:q.type===102?2:1,delay:2,loop:0,pitch:1},`${c.label} original sound request`);
    }
    frames++;
    if(terminal){eq(i,c.steps.length-1,c.label+' stopped at first finalizer/remove');stopped=true;break;}
    if(i+1<c.steps.length)nativeUpdateAnimation(a,animations,q.speed??1);
  }
  if(!stopped)eq(c.steps.length,q.ticks??200,c.label+' bounded unfinished timeline');
}
for(const c of data.cases)compare(c);
const rows=data.cases.filter(c=>c.label.startsWith('asset ')&&c.input.speed===1&&!c.input.flagsLo).map(c=>({actor:c.input.actor,role:c.input.role,animation:c.steps[0].animation,preparedDeathWindowCalls:c.steps.length,deathEffectsAt:c.steps.flatMap((s,i)=>s.events.some(e=>e.kind==='death-effects')?[{call:i,frame:s.frame}]:[]),finalizeAt:c.steps.flatMap((s,i)=>s.events.some(e=>e.kind==='finalize')?[{call:i,frame:s.frame}]:[])}));
const out={status:'verified-bounded-source-only',cases:data.caseCount,frames,fieldAssertions:checks,mismatches:0,nativeCapturesByteIdentical:true,nativeInstructionsPerCapture:data.nativeInstructions,nativeEvidenceSha256:createHash('sha256').update(raw).digest('hex'),probeSha256:data.probeSha256,verifierSha256:createHash('sha256').update(readFileSync(new URL('verify.mjs',dir))).digest('hex'),runtimeImported:false,acceptedMilestonesAdded:0,ordinarySpeedOneTimelines:rows,limitations:data.limits};
assert(!existsSync(new URL(output,dir)),'Refusing to overwrite verification');
writeFileSync(new URL(output,dir),JSON.stringify(out,null,2)+'\n','utf8');
console.log(JSON.stringify({cases:out.cases,frames,fieldAssertions:checks,mismatches:0,nativeCapturesByteIdentical:true}));

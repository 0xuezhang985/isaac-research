import fs from 'node:fs';
import {gunzipSync} from 'node:zlib';
import {createHash} from 'node:crypto';
import {pathToFileURL} from 'node:url';
import path from 'node:path';
import assert from 'node:assert/strict';
import {nuggetCapacity,emitNuggetSpell,changeNuggetMana,touchNuggetBranch,refillNuggetQueue,useNuggetInputBranch} from '../native-nugget-resource.js';
import {nativeFamiliarReward,REWARD_FAMILIARS} from '../native-familiar-rewards.js';
import {resolveResourcePickup} from '../native-resource-pickup-selector.js';
const SHA='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b';
const unpack=(f,sha)=>{const raw=gunzipSync(fs.readFileSync(new URL('../qa/nugget-resource-10360/'+f+'.json.gz',import.meta.url)));assert.equal(createHash('sha256').update(raw).digest('hex'),sha);return JSON.parse(raw)};
const state=(mana=0,hud=0,queue=[],reserve=[],seed=37,shifts=[4,3,17])=>({mana,hud,hudParam:73,queue:[...queue],reserve:[...reserve],seed,shifts,actionFlags:0});
const wallet=s=>[s.mana,s.hud,s.hudParam],queue=s=>[s.queue,s.reserve,s.seed];
const flags={sticky:true,lucky:true,goldCoin:true,goldBomb:true,blackSack:true};
const controls={role:25,enabled:true,lock:0,flag800:false,pressed:true};
const dispatch=(s,spell)=>{const events=[['spell',spell]];
 emitNuggetSpell(s,spell,{},(name,...a)=>{
  if(name==='entity'){assert.deepEqual([a[2],a[4],a[5]],[0,0,0]);events.push(['create',a[0],a[1],a[3]]);}
  else if(name==='sound'){assert.equal(a[1],1);events.push(['sound-request',a[0]]);}
  else events.push([({init:'virtual12',attach:'attach-call'})[name]]);
 });return events;
};
export function verifyNuggets(){
 const f=unpack('economy','1b316ffe1d66bb67cb95bc0f7b1ceb64f47e3b95224f178bea5a0a2284b075e6'),j=unpack('joins','88fa9c0d103662332364609e0b1fea042dbc3b6f73b1a16027c91ae84048ea5a');
 assert.equal(f.sha256,SHA);assert.equal(j.sha256,SHA);
 for(const [[roster,mana,delta,hud],expected,events] of f.credits){const s=state(mana,hud);changeNuggetMana(s,delta,roster);assert.deepEqual(wallet(s),expected);assert.deepEqual(events.at(-1),['refresh',128]);}
 for(const [[v,sub,mana,roster],expected,accepted] of f.contacts){const s=state(mana);assert.equal(+touchNuggetBranch(s,v,sub,roster),accepted);assert.deepEqual(wallet(s),expected);}
 for(const [[q,bag,seed,shifts],result] of f.fills){const s=state(0,0,q,bag,seed,shifts);refillNuggetQueue(s);assert.deepEqual(queue(s),result);}
 for(const [[role,enabled,lock,flag800,pressed,mana,bag],stop,expected,result,events,action] of f.uses){
  const s=state(mana,0,[11,7,1,2,3,4],bag),calls=[];
  const status=useNuggetInputBranch(s,{role,enabled,lock,flag800,pressed},[[0,role,0]],(_,spell)=>calls.push(['spell',spell]));
  assert.equal(status,({'0x781044':'used','0x78104a':'other-role','0x781b84':'blocked'})[stop]);
  assert.deepEqual([wallet(s),queue(s),s.actionFlags,calls],[expected,result,action,events.filter(e=>e[0]==='spell')]);
 }
 const runCast=(s,role=25)=>{let events;const status=useNuggetInputBranch(s,controls,[[0,role,0]],(s,id)=>events=dispatch(s,id));assert.equal(status,'used');return [...events,['query619',0],['refresh',128]];};
 for(const [[q,bag,seed],result,expected,events] of j.casts){const s=state(3,0,q,bag,seed);assert.deepEqual(runCast(s),events);assert.deepEqual([queue(s),wallet(s)],[result,expected]);}
 let spent=0;const byItem={};let ordinaryControls=0;
 for(const [q,producer,[ov,os,rng],children] of j.joins){
  const [variant,count,seed,bff,role,invalid,trinket22,global,shifts]=q,events=[];
  const f=nativeFamiliarReward({variant,count,seed,shifts},{valid:!invalid,bff,playerType:role,trinket22,globalNext(){events.push(['global']);return global}});
  assert.ok(f.spawn);const p=f.spawn;events.push(['spawn',p.type,p.variant,p.subtype,p.seed]);if(f.spawnAnimation)events.push(['animation']);
  assert.deepEqual([f.count,f.seed,events,+f.spawnAnimation],producer);
  assert.deepEqual(resolveResourcePickup({variant:p.variant,subtype:p.subtype,seed:p.seed,items:[],mode:0,ownerType:role,unlocks:flags}),{variant:ov,subtype:os,seed:rng});
  if(!children.length){assert.notEqual(ov,42);ordinaryControls++;continue}
  assert.equal(role,25);assert.equal(ov,42);const id=REWARD_FAMILIARS.find(r=>r.variant===variant).id;byItem[id]=(byItem[id]??0)+1;
  for(const [stock,credited,spell,expected,result,ev] of children){
   const s=state(stock,0,[spell,7,2,3,4,5],[]);
   assert.equal(touchNuggetBranch(s,ov,os,[[0,role,0]]),true);assert.equal(s.mana,credited);
   assert.deepEqual(runCast(s),ev);assert.deepEqual([wallet(s),queue(s)],[expected,result]);spent++;
  }
 }
 const extra=unpack('special','a47efe5bbfbf89487fe980b2e9d1e0a058ec078fc0ff8aef9e880b3632229436');assert.equal(extra.sha256,SHA);
 for(const [[roster,stock],[observed,cap]] of extra.getters)assert.deepEqual([stock,nuggetCapacity(roster)],[observed,cap]);
 for(const [[id,global,vx,bag,ref],result,expected,ev,fields] of extra.special){
  const s=state(3,0,[id,7,2,3,4,5],bag),events=[];let childFields=[0,0,0,[0,0,0,0],0];
  const status=useNuggetInputBranch(s,controls,[[0,25,0]],(s,id)=>{
   events.push(['spell',id]);const flags=[17,0,2048,0x20000000];
   emitNuggetSpell(s,id,{globalNext(){events.push(['global']);return global},bombFlags(){events.push(['bomb-flags']);return flags},velocity:[vx,vx*.5],firstEntry:ref?1234:0},(op,...a)=>{
    if(op==='sound')events.push(['sfx',...a]);
    else if(op==='entity')events.push(['create',...a]);
    else if(op==='effectFields'){childFields[0]=a[0]>>>0;childFields[1]=a[1]>>>0;childFields[4]=childFields[1]>>>24;}
    else if(op==='bombFields'){childFields[3]=a[0];childFields[4]=a[1];childFields[1]=(a[1]<<24)>>>0;}
    else if(op==='ownerRef'){childFields[2]=1;events.push(['ref']);}
    else if(op==='init')events.push(['v12']);
    else if(op==='attach')events.push([op]);
    else if(op==='apply930220')events.push(['930220',a.slice(0,4),...a.slice(4)]);
    else events.push([({area703be0:'703be0',area704360:'704360',clear930550:'930550',notify7abd90:'7abd90',notify7a6300:'7a6300'})[op],...a]);
   });
  });
  assert.deepEqual([status,queue(s),wallet(s),[...events,['query619',0],['refresh',128]],childFields],['used',result,expected,ev,fields]);
 }
 const ground=unpack('ground','fafa24d009d87ed55c8c9e7af5e634211ad8fdd3863846a55ff0099ce00f1a81');
 for(const row of ground){
  const [role,sub,mana]=row.input,s=state(mana);
  assert.ok(touchNuggetBranch(s,42,sub,[[0,role,0]]));assert.equal(s.mana,row.endMana);
  assert.deepEqual([row.stop,row.removed,row.visible,row.collision,row.detail.name,row.detail.playing,row.sfx.map(e=>e.id)],['returned',true,true,0,'Collect',true,[458]]);
  assert.equal(row.actor,sub?'005.042_big poop nugget.anm2':'005.042_poop nugget.anm2');
  assert.equal(row.ticks.length,13);assert.deepEqual(row.ticks.slice(0,12),Array.from({length:12},()=>['returned',true]));assert.deepEqual(row.ticks[12],['returned',false]);
 }
 return {warmGroundContacts:ground.length,specialSpellPaths:extra.special.length,getterCases:extra.getters.length,spellIds:11,originalPE:SHA,credit:f.credits.length,contact:f.contacts.length,refill:f.fills.length,input:f.uses.length,spawnAndSpend:j.casts.length,
   exactFactoryJoins:j.joins.length,specialOwnerByItem:byItem,otherOutputControls:ordinaryControls,joinedTouchAndSpend:spent,playableAdded:0,acceptedMilestonesAdded:0,
   limits:'Original prepared branches; downstream execution of spells 8–11, actual child AI, broadphase contact scheduling, graphics and audio playback not verified. Warm original contact returns and Collect cleanup are verified. No new playable character or familiar.'};
}
if(process.argv[1]&&pathToFileURL(path.resolve(process.argv[1])).href===import.meta.url)console.log(JSON.stringify(verifyNuggets(),null,2));


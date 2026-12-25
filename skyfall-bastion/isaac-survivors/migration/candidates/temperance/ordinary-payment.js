// Ordinary solo Skyfall floors map to native stage numbers. Not an assertion about challenge/Greed.
export function normalHitUnits(units,stage,wafer=false,noModifiers=false){
 if(noModifiers)return units;
 const n=Math.max(stage>=7?2:0,units);
 return wafer&&n>1?Math.max(1,Math.trunc(n*.5+.5)):n;
}
function voice(g,id,delay){g.event('nativePickupSound',g.player.x,g.player.y,{request:{id,volume:1,delay,loop:0,pitch:1,pan:0,frame:Math.floor(g.time*60+1e-7)}});}
export function queueCardVoice(g,cfg){
 if(g.pendingCardVoice?.remaining>0)voice(g,g.pendingCardVoice.id,g.pendingCardVoice.spacing);
 if(!cfg.delay){voice(g,cfg.announcer,2);g.pendingCardVoice=null;return;}
 g.pendingCardVoice={id:cfg.announcer,remaining:cfg.delay,spacing:900};
}
export function tickCardVoice(g){
 const p=g.pendingCardVoice;if(p&&--p.remaining===0){voice(g,p.id,2);g.pendingCardVoice=null;}
}

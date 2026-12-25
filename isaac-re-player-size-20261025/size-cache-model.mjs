// Original prepared SIZE cache 0x76f820..76fba6. Native float32 operation order.
// Current ordinary heroes, no pill-size counters, null41, seed effects, challenge or Lua overrides.
const f=Math.fround;
const n=(items,id)=>items[id]||0;
const effect=(effects,id)=>effects.find(e=>[1,3,4].includes(e.kind)&&e.id===id)?.count||0;
const curve=x=>x>=2?f(f(f(x-2)*f(2.772589921951294))+4):f(Math.pow(2,x));
export function nativePlayerSizeCache(items={},effects=[]){
 const count=id=>n(items,id),eff=id=>effect(effects,id);
 let x=f(f(count(12)+eff(12)-count(71)-eff(71)-count(438))*f(.322));
 x=f(f(f(count(302))*f(.263))+x);
 x=f(x-f(f(count(340))*f(.152)));
 x=f(x-f(count(598)+eff(688)));
 const body=f(f(count(121)-count(120)-eff(120)+eff(121))*f(.152));
 return {overallX:curve(x),overallY:curve(x),headX:1,headY:1,bodyX:curve(body),bodyY:curve(body)};
}

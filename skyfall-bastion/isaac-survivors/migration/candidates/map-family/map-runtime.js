import {mapPrograms,mapPasses} from './map-family-generated.js';
const icons={2:'IconShop',4:'IconTreasureRoom',5:'IconBoss',7:'IconSecretRoom',8:'IconSuperSecretRoom',12:'IconLibrary',14:'IconDevilRoom',15:'IconAngelRoom',20:'IconChestRoom',24:'IconPlanetarium',29:'IconUltraSecretRoom'};
export function nativeRoomType(r,g){
 if(r.nativeRoomType!=null)return r.nativeRoomType;
 if(r.kind==='relic')return g?.floor===1?14:15;
 if(r.kind==='deal')return ({devil:14,angel:15})[r.dealKind]??1;
 return ({shop:2,treasure:4,boss:5,secret:7,superSecret:8,library:12,vault:20,planetarium:24,ultraSecret:29})[r.kind]??1;
}
function writeRoom(g,r,rule){r.displayFlags=((r.displayFlags??0)|(rule.types[nativeRoomType(r,g)]??0))>>>0;}
function apply(g,ops){
 for(const op of ops){const rule=mapPasses[op];for(const r of g.rooms)writeRoom(g,r,rule);
  g.floorFeatures.mapFlags=((g.floorFeatures.mapFlags??0)|rule.stage)>>>0;}
 return ops;
}
export function applyMapPickup(g,id){return apply(g,mapPrograms[id]??[]);}
export function cainRoll(mult,luck,word){
 const threshold=Math.imul(Math.trunc(Math.fround(Math.fround(mult)+Math.fround(luck)))>>>0,25)>>>0;
 return (word>>>0)%100<threshold;
}
export function applyMapFloor(g){
 const flags=new Set();for(const id of Object.keys(mapPrograms))if(g.items[id]>0)for(const op of mapPrograms[id])flags.add(op);
 const mult=g.trinkets?.[59]??0;
 if(mult>0&&cainRoll(mult,g.stats.nativeLuck,g.tearRng.next()))flags.add('icons');
 return apply(g,['outline','secrets','icons'].filter(k=>flags.has(k)));
}
export function restoreKnownMap(g,r){
 const f=g.floorFeatures.mapFlags??0;for(const rule of Object.values(mapPasses))if(f&rule.stage)writeRoom(g,r,rule);
 if((f&1024)&&![8,29].includes(nativeRoomType(r,g)))r.displayFlags=((r.displayFlags??0)|5)>>>0;
}
export function mapGlyph(g,r,current,linked){
 const t=nativeRoomType(r,g),secret=t===7||t===8||t===29,known=current||r.visited,adjacent=linked&&!secret;
 const bits=r.displayFlags??0;
 return {body:current?'RoomCurrent':r.visited?'RoomVisited':adjacent||(!secret&&(bits&1))?'RoomUnvisited':null,
  icon:(known||adjacent||(bits&4))?(icons[t]??null):null};
}
export const mapBadges=g=>g.items?.[333]>0?[5]:[[21,0],[246,1],[54,2]].filter(([id])=>g.items?.[id]>0).map(([,f])=>f);
export const mapTrinketPool=(g,base)=>g.unlockedRoomRewards?.has(75)?[...base,59]:base;
export function startingTrinket(g,base){const pool=mapTrinketPool(g,base);return pool[g.seed%pool.length];}

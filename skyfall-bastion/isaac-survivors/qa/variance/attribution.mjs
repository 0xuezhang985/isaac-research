// Attribution experiment for the 0.31.0 difficulty drop (documented in docs/NATURAL-RUN-VARIANCE.md as a suspicion,
// not a cause). It replays the same 75-run matrix with pieces switched off at runtime, so shipped behaviour is
// untouched: the harness wraps Game.spawn and filters the item pools on each freshly constructed game.
//
// Variants:
//   baseline      - as shipped
//   noNewEnemies  - the eleven enemies added in 0.29.0/0.30.0/0.31.0 never spawn
//   noNewItems    - the nine items added in 0.24.0-0.28.0 are removed from every pool (pool dilution test)
//   noNewEnemiesNoNewItems - both of the above
import fs from 'node:fs';
import {Game} from '../../game.js';
const data=JSON.parse(fs.readFileSync(new URL('../../assets/data.json',import.meta.url)));
const seeds=[1,3,5,7,11],routes=['balanced','explore','rush'],heroes=['isaac','cain','magdalene','judas','samson'];
const NEW_ENEMIES=new Set(['attackFly','frowningGaper','clot','leaper','superPooter','flamingHopper','grilledClotty','spider']);
const NEW_ITEMS=new Set([33,36,37,38,40,42,44,47,305]);
const NEW_ACTIVES=new Set([33,36,37,38,40,42,44,47]);
const variants={
  baseline:{enemies:false,items:false},
  noNewEnemies:{enemies:true,items:false},
  noNewActives:{enemies:false,actives:true},
  noNewItems:{enemies:false,items:true},
  noNewEnemiesNoNewItems:{enemies:true,items:true}
};
const out={};
for(const [name,cfg] of Object.entries(variants)){
  const rows=[];
  for(const route of routes)for(const hero of heroes)for(const seed of seeds){
    const game=new Game(data,seed,hero,null,{auto:true,route,roomSize:'large'});
    if(cfg.enemies){const real=game.spawn.bind(game);game.spawn=(kind,...rest)=>NEW_ENEMIES.has(kind)?null:real(kind,...rest);}
    if(cfg.items)for(const key of Object.keys(game.pools))game.pools[key]=game.pools[key].filter(row=>!NEW_ITEMS.has(row.id));
    if(cfg.actives)for(const key of Object.keys(game.pools))game.pools[key]=game.pools[key].filter(row=>!NEW_ACTIVES.has(row.id));
    let guard=0;
    while(game.mode==='playing'&&guard++<60*60*10)game.step(1/60);
    rows.push({route,hero,seed,mode:game.mode,time:+game.time.toFixed(1),floor:game.floor,items:Object.keys(game.items).length});
  }
  const wins=rows.filter(r=>r.mode==='won').length;
  const by=k=>Object.fromEntries([...new Set(rows.map(r=>r[k]))].map(v=>{const s=rows.filter(r=>r[k]===v);const w=s.filter(x=>x.mode==='won').length;return [v,{runs:s.length,wins:w,winRate:+(100*w/s.length).toFixed(1)}];}));
  out[name]={runs:rows.length,wins,deaths:rows.filter(r=>r.mode==='dead').length,timeouts:rows.filter(r=>!['won','dead'].includes(r.mode)).length,winRate:+(100*wins/rows.length).toFixed(1),bySeed:by('seed'),byRoute:by('route'),byHero:by('hero'),rows};
  console.log(name,JSON.stringify({wins:out[name].wins,runs:out[name].runs,winRate:out[name].winRate,bySeed:out[name].bySeed,byRoute:out[name].byRoute}));
}
fs.writeFileSync(new URL('./attribution-results.json',import.meta.url),JSON.stringify({method:'same 75-run matrix as qa/variance/autoplay-variance.mjs; variants wrap Game.spawn and filter pools after construction; shipped code unchanged',variants:out},null,1));

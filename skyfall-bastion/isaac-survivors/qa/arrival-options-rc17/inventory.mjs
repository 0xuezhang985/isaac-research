import assert from 'node:assert/strict';import fs from 'node:fs';import path from 'node:path';import {pathToFileURL} from 'node:url';
const st=path.resolve(process.argv[2]),{Game}=await import(pathToFileURL(path.join(st,'game.js'))),data=JSON.parse(fs.readFileSync(path.join(st,'assets/data.json')));const seen=[];
for(const [copies,remove,cloth] of [[1,1,false],[2,1,false],[2,0,true],[2,2,false]]){
 const g=new Game(data,420,'isaac',null,{roomSize:'large'});g.mode='playing';for(let i=0;i<copies;i++)g.addItem(414);
 for(let i=0;i<remove;i++){g.pocketCard={id:73};assert.ok(g.useCard());assert.equal(g.player.sacrificeIcon,414);}
 const r=g.rooms.find(r=>r.kind==='treasure');if(cloth){g.addItem(451);g.pocketCard={id:18};assert.ok(g.useCard());}else{g.player.x=r.cx;g.player.y=r.cy;g.updateRoom();}
 assert.equal(g.room,r);const opts=r.pickups.filter(x=>x.optionsPickupIndex===1);assert.equal(g.items[414]??0,copies-remove);assert.equal(opts.length,(copies-remove||cloth)?2:0);seen.push([copies,remove,cloth,opts.length]);
}console.log(JSON.stringify(seen));

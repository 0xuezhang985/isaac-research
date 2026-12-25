const fs=require('fs');
const sets=new Set();
for(const f of fs.readdirSync('.')){
  if(!f.endsWith('.c'))continue;
  const t=fs.readFileSync(f,'utf8');
  const m=t.match(/DAT_00c34[0-9a-f]{3}/g)||[];
  for(const x of m)sets.add(x);
}
console.log('distinct 0xc34xxx symbols',sets.size);
// which files test each set against +0x428
const rows=[];
for(const f of fs.readdirSync('.')){
  if(!f.endsWith('.c'))continue;
  const t=fs.readFileSync(f,'utf8').split(/\r?\n/);
  t.forEach((l,i)=>{if(l.includes('0x428')&&/(DAT_00c34[0-9a-f]{3})/.test(l))rows.push([f,i+1,l.trim().slice(0,140)]);});
}
console.log('lines testing a 0xc34 set with +0x428:',rows.length);
for(const [f,n,l] of rows.slice(0,40))console.log(f+':'+n+'  '+l);

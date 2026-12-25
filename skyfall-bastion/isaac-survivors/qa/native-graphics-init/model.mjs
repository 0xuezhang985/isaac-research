// Independent bounded projections for QA only; not wired to the playable engine.
export function graphicsManager(allocations){
 if(allocations.length!==7)throw new RangeError('Expected seven constructor allocations');
 const bytes=new Uint8Array(0xf8),v=new DataView(bytes.buffer),set=(o,n)=>v.setUint32(o,n,true);
 for(const [offset,value] of [[0,0xb82600],[4,0x212],[8,0x3f800000],[12,0x3f800000],[16,0x3f800000],[20,0x3f800000],[28,0xbf800000],[36,6],[40,7],[44,1],[48,7],[152,1],[156,0x44f00000],[160,0x44870000],[180,0xffffffff],[184,0xffffffff]])set(offset,value);
 for(const [i,o] of [0x34,0x6c,0x8c,0xd8,0xe0,0xe8,0xf0].entries())set(o,Number(allocations[i].address)+4);
 return bytes;
}
export function layerBlend(flags){
 if(!Number.isInteger(flags)||flags<0||flags>0xffffffff)throw new RangeError('Expected uint32 graphics flags');
 return [0,flags&4?1:6,1,1,1];
}
export function alphaLookup(pixels,table){
 if(!(pixels instanceof Uint8Array)||pixels.length%4||!(table instanceof Uint8Array)||table.length!==65536)throw new RangeError('Expected RGBA bytes and a complete original lookup table');
 const result=new Uint8Array(pixels);
 for(let i=0;i<result.length;i+=4){const a=result[i+3];for(let c=0;c<3;c++)result[i+c]=table[a*256+result[i+c]];}
 return result;
}

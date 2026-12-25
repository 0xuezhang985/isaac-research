"""Local, bounded ARCH000 decoder adapted from Gibbed.Rebirth source.

Original format/algorithm author: Rick Gibbed; zlib license retained in
reference-source/LICENSE.txt. Reference commit 8454c449cc60d680d57e3edb27ea9e56009c024a.
This is an altered Python implementation, not the original software.
Only reads game archives and writes below this script's resource_work directory.
No archive loading priority is assumed: each pack is extracted separately.
"""
import hashlib
import io
import json
import struct
import zlib
from pathlib import Path, PurePosixPath
from collections import Counter,defaultdict
from archive_inventory import MASK, ROOT, WORK, namehash

def mix(v):
    a,b,c,d,e,f,g,h=v
    a^=(b<<11)&MASK;d=(d+a)&MASK;b=(b+c)&MASK
    b^=c>>2;e=(e+b)&MASK;c=(c+d)&MASK
    c^=(d<<8)&MASK;f=(f+c)&MASK;d=(d+e)&MASK
    d^=e>>16;g=(g+d)&MASK;e=(e+f)&MASK
    e^=(f<<10)&MASK;h=(h+e)&MASK;f=(f+g)&MASK
    f^=g>>4;a=(a+f)&MASK;g=(g+h)&MASK
    g^=(h<<8)&MASK;b=(b+g)&MASK;h=(h+a)&MASK
    h^=a>>9;c=(c+h)&MASK;a=(a+b)&MASK
    return [a,b,c,d,e,f,g,h]

class ISAAC:
    def __init__(self,hash_b):
        seed=(hash_b<<32)|((hash_b^((hash_b^(hash_b<<15))<<8)^(hash_b>>9))&MASK)
        initial=[]
        for _ in range(256):
            part=((seed>>27)^(seed>>45))&MASK;shift=seed>>59
            initial.append(((part>>shift)|(part<<((-shift)&31)))&MASK)
            seed=(seed*6364136223846793005+127)&0xffffffffffffffff
        self.state=[0]*256;self.results=[0]*256;self.a=self.b=self.c=self.index=0
        v=[0x9e3779b9]*8
        for _ in range(4):v=mix(v)
        for i in range(0,256,8):
            v=mix([(x+y)&MASK for x,y in zip(v,initial[i:i+8])]);self.state[i:i+8]=v
        for i in range(0,256,8):
            v=mix([(x+y)&MASK for x,y in zip(v,self.state[i:i+8])]);self.state[i:i+8]=v
        self.generate()
    def generate(self):
        self.c=(self.c+1)&MASK;self.b=(self.b+self.c)&MASK
        for i in range(256):
            x=self.state[i]
            if i%4==0:self.a^=(self.a<<13)&MASK
            elif i%4==1:self.a^=self.a>>6
            elif i%4==2:self.a^=(self.a<<2)&MASK
            else:self.a^=self.a>>16
            self.a=(self.a+self.state[(i+128)&255])&MASK
            y=(self.state[(x>>2)&255]+self.a+self.b)&MASK;self.state[i]=y
            self.b=(self.state[(y>>10)&255]+x)&MASK;self.results[i]=self.b
    def value(self):
        value=self.results[self.index];self.index+=1
        if self.index==256:self.generate();self.index=0
        return value

def bogocrypt1(f,e):
    size=(e['decoded_bytes']+3)&~3;buf=bytearray(f.read(size))
    if len(buf)!=size:raise ValueError('truncated mode0 payload')
    key=(e['hash_b']^0xf9524287)|1
    for i in range(0,size,4):
        value=struct.unpack_from('<I',buf,i)[0]^key
        b=list(struct.pack('<I',value));low=key&15
        if low==2:b=[b[3],b[2],b[1],b[0]]
        elif low==9:b=[b[1],b[0],b[3],b[2]]
        elif low==13:b=[b[2],b[3],b[0],b[1]]
        buf[i:i+4]=bytes(b)
        t=(key^(key<<8))&MASK
        key=(key^(t>>9)^(key<<8)^(((t>>9)^key^(key<<8))<<23))&MASK
    return bytes(buf[:e['decoded_bytes']])

class Bits:
    def __init__(self,b): self.b=b;self.pos=0;self.left=0;self.value=0
    def get(self,n):
        while self.left<n:
            if self.pos>=len(self.b): raise ValueError('truncated LZW bitstream')
            self.value=(self.value<<8)|self.b[self.pos];self.pos+=1;self.left+=8
        self.left-=n
        return (self.value>>self.left)&((1<<n)-1)

def lzw(f,length):
    d=[bytes([i]) for i in range(256)]; width=8; out=bytearray()
    while len(out)<length:
        size=struct.unpack('<I',f.read(4))[0]
        if not 0<size<=16*1024*1024: raise ValueError(('LZW block size',size))
        b=f.read(size)
        if len(b)!=size: raise ValueError('truncated LZW block')
        bits=Bits(b);prev=bits.get(width);line=d[prev];last=line[0];out.extend(line)
        while bits.pos<len(b):
            if len(d)+1>=4096:
                d=[bytes([i]) for i in range(256)];width=8
                prev=bits.get(width);line=d[prev];last=line[0];out.extend(line);continue
            while len(d)>=(1<<width): width+=1
            idx=bits.get(width)
            if idx==len(d):
                d.append(d[prev]+bytes([last]));line=d[idx];last=line[0];out.extend(line)
            elif idx<len(d):
                line=d[idx];last=line[0];out.extend(line);d.append(d[prev]+bytes([last]))
            else: raise ValueError(('bad LZW index',idx,len(d)))
            prev=idx
            if len(out)>length: raise ValueError('LZW output exceeds declared length')
    return bytes(out)

def checksum(b):
    h=0xababeb98;block=bytearray(512)
    for p in range(0,len(b),512):
        part=b[p:p+512];block[:len(part)]=part
        for i in range(0,len(part),4):
            v=struct.unpack_from('<I',block,i)[0]
            h=((h>>1)+v+(h<<31))&MASK
    return h

def decode(f,pack,e):
    f.seek(e['offset']);start=f.tell();n=e['decoded_bytes'];mode=pack['mode']
    if n>128*1024*1024: raise ValueError('per-member memory limit')
    if mode==0:
        out=bogocrypt1(f,e)
    elif mode==1:
        out=lzw(f,n)
    elif mode==2:
        out=bytearray();isaac=None;raw=False
        while True:
            flags=struct.unpack('<I',f.read(4))[0];size=flags&0x7fffffff;last=bool(flags>>31)
            if size>2048: raise ValueError(('deflate frame too large',size))
            b=f.read(size)
            if len(b)!=size: raise ValueError('truncated deflate frame')
            if raw or (not last and size==1024):
                raw=True
                if isaac is None:isaac=ISAAC(e['hash_b'])
                chunk=bytearray(b)
                for o in range(0,len(chunk),4):
                    key=isaac.value()
                    for k in range(min(4,len(chunk)-o)):chunk[o+k]^=(key>>(8*k))&255
                out.extend(chunk)
                if len(out)>n:raise ValueError('raw ISAAC output exceeds length')
                if last:break
                continue
            z=zlib.decompressobj(-15);chunk=z.decompress(b,1025)+z.flush()
            # ARCH000 MiniZ frames are independent deflate fragments. Non-final
            # frames need not set BFINAL, as observed and as Gibbed's bounded
            # Inflate.Read(1024) permits. Require frame consumption and lengths;
            # the archive checksum verifies the concatenated member separately.
            if z.unused_data or z.unconsumed_tail or len(chunk)>1024 or (not last and len(chunk)!=1024):
                raise ValueError('invalid bounded raw-deflate frame')
            out.extend(chunk)
            if len(out)>n: raise ValueError('deflate output exceeds declared length')
            if last: break
        out=bytes(out)
    else: raise NotImplementedError(('mode',mode))
    if len(out)!=n: raise ValueError(('decoded length mismatch',len(out),n))
    consumed=f.tell()-start
    if consumed>e['stored_span_bytes']: raise ValueError('read crosses next member')
    actual=checksum(out);expected=int(e['checksum'],16)
    if actual!=expected: raise ValueError(('checksum mismatch',f'{actual:08x}',e['checksum']))
    return out,consumed

def safe_path(root,name):
    posix=PurePosixPath(name)
    if posix.is_absolute() or '..' in posix.parts or ':' in name or '\\' in name:
        raise ValueError(('unsafe member path',name))
    target=(root/Path(*posix.parts)).resolve()
    if not target.is_relative_to(root.resolve()): raise ValueError('output escapes root')
    return target

def main():
    source=WORK/'actual-archive-inventory.json'
    inv=json.loads(source.read_text(encoding='utf-8'))
    names=defaultdict(set)
    for line in (ROOT/'tools/ResourceExtractor/filelist.txt').read_text(encoding='utf-8-sig').splitlines():
        if line:
            names[namehash(line)].add(line)
            if line.startswith('resources/'):
                dlc=line.replace('resources/','resources-dlc3/',1);names[namehash(dlc)].add(dlc)
    reports=[];errors=[];total=0;outroot=WORK/'extracted_by_pack'
    for p in inv['packs']:
        packname=Path(p['path']).stem;destroot=outroot/packname
        for e in p['entries']:
            candidates=sorted(names.get(int(e['name_hash'],16),()))
            e['names']=candidates
        p['known_names']=sum(bool(e['names']) for e in p['entries'])
        with Path(p['path']).open('rb') as f:
            for e in p['entries']:
                candidates=e['names'];name=candidates[0] if len(candidates)==1 else None
                extension=PurePosixPath(name).suffix.lower() if name else ''
                if not (p['mode']==1 or extension in ('.xml','.stb','.anm2')): continue
                ident=dict(pack=packname,index=e['index'],name_hash=e['name_hash'],name=name)
                try:
                    b,consumed=decode(f,p,e)
                    target=safe_path(destroot,name or f'__UNKNOWN/{e["name_hash"]}.bin')
                    total+=len(b)
                    if total>512*1024*1024: raise ValueError('total extraction budget exceeded')
                    target.parent.mkdir(parents=True,exist_ok=True)
                    if target.exists():
                        if target.read_bytes()!=b: raise FileExistsError(target)
                    else: target.write_bytes(b)
                    reports.append(dict(**ident,output=str(target),decoded_bytes=len(b),
                                        consumed_bytes=consumed,checksum=e['checksum'],
                                        checksum_verified=True,sha256=hashlib.sha256(b).hexdigest()))
                except Exception as exc:
                    errors.append(dict(**ident,error=str(exc)))
        print(packname,'selected_ok',sum(x['pack']==packname for x in reports),
              'errors',sum(x['pack']==packname for x in errors),flush=True)
    result=dict(reference_commit=inv['reference_commit'],records=reports,errors=errors,
                decoded_bytes=total,filename_rule='original names plus resources/ -> resources-dlc3/',
                limitations=['Per-pack output intentionally does not choose a runtime override winner.'])
    (WORK/'extraction-verification.json').write_text(json.dumps(result,ensure_ascii=False,indent=2),encoding='utf-8')
    (WORK/'resolved-archive-inventory.json').write_text(json.dumps(inv,ensure_ascii=False,indent=2),encoding='utf-8')
    print('TOTAL',len(reports),'ERRORS',len(errors),'BYTES',total)
    for error in errors[:20]: print(error)

if __name__=='__main__':main()

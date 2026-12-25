"""Validate extracted XML/ANM2 and Rebirth/STB1 room structures without game execution.
STB layouts adapted from Rick Gibbed's StageBinaryFile.cs (zlib license in reference-source).
"""
import json,struct,math,hashlib
from pathlib import Path
from collections import Counter,defaultdict
import xml.etree.ElementTree as ET
from archive_inventory import WORK

class Reader:
    def __init__(self,data):self.data=data;self.pos=0
    def read(self,n):
        if self.pos+n>len(self.data):raise ValueError(('truncated',self.pos,n))
        b=self.data[self.pos:self.pos+n];self.pos+=n;return b
    def unpack(self,fmt):return struct.unpack('<'+fmt,self.read(struct.calcsize('<'+fmt)))

def rooms(data):
    r=Reader(data);modern=data[:4]==b'STB1'
    if modern:r.read(4)
    count,=r.unpack('I')
    if not 0<=count<100000:raise ValueError(('room count out of bounds',count))
    result=[];tot_doors=tot_spawns=tot_entities=0
    for i in range(count):
        offset=r.pos
        typ,var=r.unpack('II');sub=r.unpack('I')[0] if modern else None
        difficulty,namelen=r.unpack('BH');namebytes=r.read(namelen)
        name=namebytes.decode('utf-8',errors='replace')
        weight,width,height=r.unpack('fBB');shape=r.unpack('B')[0] if modern else None
        nd,ns=r.unpack('BH');doors=[];spawn_entities=0
        if not math.isfinite(weight):raise ValueError('nonfinite room weight')
        for _ in range(nd):
            x,y,exists=r.unpack('hhB')
            if exists not in (0,1):raise ValueError(('invalid door bool',exists))
            doors.append([x,y,bool(exists)])
        for _ in range(ns):
            x,y,ne=r.unpack('hhB');spawn_entities+=ne
            for _ in range(ne):
                et,ev,es,ew=r.unpack('HHHf')
                if not math.isfinite(ew):raise ValueError('nonfinite entity weight')
        tot_doors+=nd;tot_spawns+=ns;tot_entities+=spawn_entities
        result.append(dict(index=i,offset=offset,end_offset=r.pos,type=typ,variant=var,subtype=sub,
                           difficulty=difficulty,name=name,weight=weight,width=width,height=height,
                           shape=shape,doors=nd,spawn_positions=ns,entities=spawn_entities))
    if r.pos!=len(data):raise ValueError(('unconsumed STB bytes',len(data)-r.pos))
    return dict(format='STB1' if modern else 'Rebirth-no-magic',rooms=count,doors=tot_doors,
                spawn_positions=tot_spawns,entities=tot_entities,room_index=result)

def main():
    extraction=json.loads((WORK/'extraction-verification.json').read_text(encoding='utf-8'))
    records=[];errors=[];room_indices=[];layers=defaultdict(list)
    for entry in extraction['records']:
        p=Path(entry['output']);data=p.read_bytes()
        if hashlib.sha256(data).hexdigest()!=entry['sha256']:raise ValueError(('hash drift',str(p)))
        suffix=p.suffix.lower();row=dict(pack=entry['pack'],name=entry['name'],output=str(p),sha256=entry['sha256'])
        try:
            if suffix in ('.xml','.anm2'):
                root=ET.fromstring(data)
                row.update(kind='xml',root=root.tag,root_attributes=root.attrib,
                           children=len(root),child_tags=dict(Counter(ch.tag for ch in root)))
                if suffix=='.anm2':
                    row.update(kind='anm2',animations=len(root.findall('.//Animation')),
                               frames=len(root.findall('.//Frame')),
                               spritesheets=len(root.findall('.//Spritesheet')))
                layers[entry['name']].append(dict(pack=entry['pack'],sha256=entry['sha256'],output=str(p),children=len(root)))
            elif suffix=='.stb' or entry['pack']=='rooms':
                parsed=rooms(data);idx=parsed.pop('room_index')
                row.update(kind='stb',**parsed)
                room_indices.append(dict(output=str(p),name=entry['name'],pack=entry['pack'],rooms=idx))
            else:
                row.update(kind='other',first16_hex=data[:16].hex())
            records.append(row)
        except Exception as exc:errors.append(dict(**row,error=str(exc)))
    summary=dict(extracted_members=len(extraction['records']),checked_sha256=len(extraction['records']),
                 parsed=len(records),errors=len(errors),kinds=dict(Counter(r['kind'] for r in records)),
                 rooms=sum(r.get('rooms',0) for r in records),
                 room_entity_candidates=sum(r.get('entities',0) for r in records),
                 anm2_animations=sum(r.get('animations',0) for r in records),
                 anm2_frames=sum(r.get('frames',0) for r in records))
    output=dict(summary=summary,records=records,errors=errors,
                duplicated_resource_paths={k:v for k,v in layers.items() if k and len(v)>1},
                limitations=['Duplicate files show layers exist; no runtime load priority was tested.',
                             'Room weights are stored data, not proven floor-generation probabilities.',
                             'XML parsing failures may be original game parser extensions; original bytes retained.'])
    (WORK/'resource-validation.json').write_text(json.dumps(output,ensure_ascii=False,indent=2),encoding='utf-8')
    (WORK/'room-index.json').write_text(json.dumps(room_indices,ensure_ascii=False,indent=2),encoding='utf-8')
    print(json.dumps(summary))
    for row in errors[:25]:print(row['pack'],row['name'],row['error'])
    for row in records:
        if row['pack']=='repentance' and row.get('name') and Path(row['name']).name in ('items.xml','itempools.xml','entities2.xml','players.xml','bosspools.xml'):
            print(json.dumps(row,ensure_ascii=False))

if __name__=='__main__':main()

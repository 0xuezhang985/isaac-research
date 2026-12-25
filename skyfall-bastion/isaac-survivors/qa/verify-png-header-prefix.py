"""Independent audit of a bounded original PNG-header execution, not a decoder."""
from pathlib import Path
import argparse, copy, datetime, hashlib, importlib.util, json, struct, sys, zlib

R=Path(__file__).resolve().parents[1]
A=Path('F:/xuhuohua/isaac-re-analysis')
SOURCE=A/'resource_work/all_assets_by_pack/afterbirthp/resources/gfx/effects/effect_bloodgush.png'
def sha(raw): return hashlib.sha256(raw).hexdigest()
def f32(x): return struct.unpack('<f',struct.pack('<f',x))[0]

def chunks(raw):
    assert raw[:8]==b'\x89PNG\r\n\x1a\n', 'signature'
    pos=8; result=[]
    while pos<len(raw):
        assert pos+12<=len(raw), 'chunk header bounds'
        size=struct.unpack('>I',raw[pos:pos+4])[0]; tag=raw[pos+4:pos+8]
        assert pos+size+12<=len(raw), 'chunk payload bounds'
        data=raw[pos+8:pos+8+size]
        assert zlib.crc32(tag+data)==struct.unpack('>I',raw[pos+8+size:pos+12+size])[0], 'CRC'
        result.append(dict(tag=tag.decode('ascii'),offset=pos,bytes=size,data=data))
        pos+=size+12
    assert pos==len(raw) and result[-1]['tag']=='IEND', 'complete source structure'
    return result

def verify(report,raw,capability):
    checks=[]
    def check(condition,label):
        assert condition,label
        checks.append(label)
    source=report['source']; image=report['preparedImage']; parsed=chunks(raw); by={x['tag']:x for x in parsed}
    check(source['sha256']==sha(raw) and source['bytes']==len(raw),'exact original PNG identity')
    check(report['boundary']=='0xa230b0' and report['phase']=='header-and-row-preparation-before-pixel-heap','explicit pre-allocation boundary')
    check(report['error'] is None and report['fault'] is None,'no execution fault in fresh prefix')
    check(not report['ready'] and not report['nativeDecodeCompleted'] and not report['fullPlayerInitCompleted'],'no invented ready, pixels or complete Init')
    check(not image['pixelsAllocated'] and not image['heapManagerInitialized'],'heap remains explicitly uninitialized')
    header=struct.unpack('>IIBBBBB',by['IHDR']['data']); w,h,depth,kind,compression,filtering,interlacing=header
    check([depth,kind,compression,filtering,interlacing]==[8,6,0,0,0],'bounded RGBA8 noninterlaced source case')
    check(image['header']==[w,h,depth,kind],'native IHDR agrees with independent bytes')
    check(image['gamma']==[f32(struct.unpack('>I',by['gAMA']['data'])[0]/100000),f32(2.2)],'gamma and target gamma values')
    check(image['chromaticity']==[f32(x/100000) for x in struct.unpack('>8I',by['cHRM']['data'])],'eight native float32 chromaticities')
    check(image['physicalDensity']==list(struct.unpack('>IIB',by['pHYs']['data'])),'native physical density')
    check(capability['query']=='glGetIntegerv(GL_MAX_TEXTURE_SIZE)' and capability['enum']=='0x0d33' and capability['value']>0 and capability['glError']==0,'actual host capability query')
    check(not capability['windowVisible'] and all(capability['cleanup'].values()) and not capability['gameExecutableLaunched'],'hidden owned GL context cleaned up')
    check(not capability['originalGameRunCapabilityKnown'],'host measurement is not original game runtime evidence')
    gl=[x for x in report['trace'] if x['api']=='glGetIntegerv']
    check(len(gl)==1 and gl[0]['value']==capability['value'] and gl[0]['returnAddress']=='0xa69b29','native size query uses measured API result')
    pw,ph=1<<(w-1).bit_length(),1<<(h-1).bit_length()
    check(max(pw,ph)<=capability['value'] and image['dimensions']==[w,h,pw,ph],'native logical dimensions and power-of-two storage')
    check(image['rowBytes']==w*4 and image['rowWorkspaceBytes']==w*4+5 and image['priorRowWorkspaceBytes']==w*4+1,'native RGBA row workspaces')
    check(image['requestedHeapId']==2 and image['requestedPixelBytes']==pw*ph*4 and image['requestedPixelBytesHigh']==0 and image['returnAddress']=='0xa64dd8','native pending pixel allocation arguments')
    position=0; reads=0
    for event in report['trace']:
        if event['api']=='fread':
            count=event['bytes']; part=raw[position:position+count]
            check(len(part)==count and sha(part)==event['sha256'] and event['result']==count and event['returnAddress']=='0xa52841',f'exact sequential native fread {reads+1}')
            position+=count; reads+=1
        assert event['api']!='fseek','unexpected seek needs separate verification'
    check(position==by['IDAT']['offset']+8 and image['filePosition']==[position] and image['currentChunk']=='IDAT','stops before reading or inflating IDAT payload')
    check([x['bytes'] for x in report['allocations']]==[11520,32768],'only observed large zlib workspaces allocated')
    return dict(checks=checks,sourceChunks=[{k:v for k,v in x.items() if k!='data'} for x in parsed],
                nativeReadCalls=reads,nativeReadBytes=position,nativePngPixelsProduced=0)

def main():
    parser=argparse.ArgumentParser();parser.add_argument('--probe',type=Path,required=True);args=parser.parse_args()
    out=args.probe.resolve();report=json.loads((out/'png-result.json').read_text('utf8'))
    cap=json.loads((out/'host-opengl.json').read_text('utf8'));raw=SOURCE.read_bytes()
    assert Path(report['source']['path']).resolve()==SOURCE.resolve()
    result=verify(report,raw,cap)
    mutations=[]
    for label,mutate in [
        ('invented ready',lambda r,c:r.update(ready=True)),
        ('invented decode',lambda r,c:r.update(nativeDecodeCompleted=True)),
        ('wrong image width',lambda r,c:r['preparedImage']['header'].__setitem__(0,193)),
        ('wrong chromaticity',lambda r,c:r['preparedImage']['chromaticity'].__setitem__(0,0)),
        ('wrong pixel allocation',lambda r,c:r['preparedImage'].update(requestedPixelBytes=147456)),
        ('wrong read bytes',lambda r,c:next(x for x in r['trace'] if x['api']=='fread').update(sha256='0'*64)),
        ('invented GPU origin',lambda r,c:c.update(originalGameRunCapabilityKnown=True)),
        ('unclean context',lambda r,c:c['cleanup'].update(contextDeleted=False)),
        ('unhandled fault',lambda r,c:r.update(error='synthetic test fault'))]:
        changed=copy.deepcopy(report);changed_cap=copy.deepcopy(cap);mutate(changed,changed_cap)
        try:verify(changed,raw,changed_cap)
        except AssertionError:mutations.append(label)
        else:raise AssertionError('not rejected: '+label)
    damaged=bytearray(raw);damaged[60]^=1
    try:chunks(bytes(damaged))
    except AssertionError:mutations.append('changed source CRC')
    else:raise AssertionError('bad CRC accepted')
    sys.path.insert(0,str(A/'python_deps'));import pefile
    baseline=json.loads((R/'qa/native-animation-metadata-evidence.json').read_text('utf8'))
    exe=Path(baseline['nativeExecutable']['path']);exe_raw=exe.read_bytes()
    assert sha(exe_raw)==baseline['nativeExecutable']['sha256']
    pe=pefile.PE(data=exe_raw,fast_load=True)
    for span in list(report['code'].values())+report['constants']:
        actual=pe.get_data(int(span['address'],16)-pe.OPTIONAL_HEADER.ImageBase,span['bytes'])
        assert len(actual)==span['bytes'] and sha(actual)==span['sha256'],span['address']
    for row in baseline['sourceFiles']: assert sha(Path(row['path']).read_bytes())==row['sha256'],row['path']
    dependencies=[]
    for p in sorted((out/'input-sources').glob('*.py')):
        assert p.read_bytes()==(R/'qa'/p.name).read_bytes(),p.name
        dependencies.append(dict(path=p.name,bytes=p.stat().st_size,sha256=sha(p.read_bytes())))
    result.update(verifiedAt=datetime.datetime.now(datetime.timezone.utc).isoformat(),
                  nativeInstructions=report['instructions'],codeSpans=len(report['code']),
                  constantSpans=len(report['constants']),readOnlySourceFiles=len(baseline['sourceFiles']),
                  rejectedMutations=mutations,probe=str(out.relative_to(R)),inputSources=dependencies,
                  currentHostCapability=cap,completePngDecode=False,completePlayerInit=False,acceptedMilestonesAdded=0)
    (out/'prefix-verification.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8')
    print(json.dumps({k:result[k] for k in ['nativeInstructions','nativeReadCalls','nativeReadBytes','nativePngPixelsProduced','codeSpans','constantSpans','readOnlySourceFiles','rejectedMutations']}))

if __name__=='__main__':main()

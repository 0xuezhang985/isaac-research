"""Run on a completed ExportIsaac directory. Never updates source or prior outputs."""
import collections, csv, gzip, hashlib, json, sqlite3, struct, sys
from pathlib import Path
from dispatch import A, GAME

def hfile(p):
    with p.open('rb') as s: return hashlib.file_digest(s,'sha256').hexdigest()
def read(p): return json.loads(p.read_text(encoding='utf-8'))
def lines(p):
    with p.open(encoding='utf-8') as s:
        for line in s: yield json.loads(line)
def dump(p,obj):
    with p.open('x',encoding='utf-8') as s: json.dump(obj,s,indent=2,ensure_ascii=False)

def run(export, dest, historical):
    dest.mkdir(exist_ok=False)
    pe=GAME/'isaac-ng.exe'; raw=pe.read_bytes()
    source=read(export/'summary.json'); assert source['sha256']==hashlib.sha256(raw).hexdigest()
    u16=lambda at: struct.unpack_from('<H',raw,at)[0]
    u32=lambda at: struct.unpack_from('<I',raw,at)[0]
    nt=u32(60); base=u32(nt+52); off=nt+24+u16(nt+20)
    sections=[]
    for k in range(u16(nt+6)):
        j=off+40*k; lo=base+u32(j+12); sections.append((lo,lo+u32(j+16),u32(j+20)))
    # Fast path for .text, exact fallback for all other raw sections.
    def bytes_at(va,n):
        for lo,hi,fo in sections:
            if lo<=va and va+n<=hi: return raw[fo+va-lo:fo+va-lo+n]
        return None
    fns={r['address']:r for r in lines(export/'functions.jsonl')}
    assert len(fns)==source['functions']
    proofs={a:export/r['pseudocode'] for a,r in fns.items() if r['decompile_complete']}
    assert len(proofs)==source['decompile_completed']
    if historical:
        for sub in ['native_retry','native_retry_round5','native_retry_round5_long']:
            rr=read(A/sub/'summary.json');assert rr['source_sha256']==source['sha256']
            for r in rr['results']:
                if r['complete']:
                    assert r['address'] in fns
                    proofs[r['address']]=A/sub/'pseudocode'/(r['address']+'.c')
    db=sqlite3.connect(dest/'functions.sqlite')
    db.executescript('CREATE TABLE fn(va TEXT PRIMARY KEY,name TEXT,body_bytes INTEGER,ins_checked INTEGER,pseudo_path TEXT,pseudo_sha256 TEXT,has_warning INTEGER,diagnostic TEXT); CREATE TABLE calls(owner TEXT,site TEXT,target TEXT,computed INTEGER);')
    count=collections.Counter(); asm_seen=set(); mismatches=[]; failures=[]
    with gzip.open(export/'instructions.jsonl.gz','rt',encoding='utf-8') as ins:
        for line in ins:
            row=json.loads(line); a=row['function']; assert a not in asm_seen; asm_seen.add(a)
            f=fns[a]; pc=proofs.get(a); diag=f['diagnostic']; n=len(row['instructions'])
            if pc:
                b=pc.read_bytes(); assert b.strip(); sha=hashlib.sha256(b).hexdigest();warn=b'WARNING:' in b
            else:
                sha=None;warn=False;failures.append(dict(address=a,diagnostic=diag))
            for inst in row['instructions']:
                va,hx,_=inst.split('  ',2); b=bytes.fromhex(hx)
                if bytes_at(int(va,16),len(b)) != b: mismatches.append((a,va))
                count['instructionByteObservations']+=len(b)
            count['instructions']+=n;count['functionsWithWarningMarker']+=warn
            db.execute('INSERT INTO fn VALUES (?,?,?,?,?,?,?,?)',(a,f['name'],f['body_bytes'],n,str(pc) if pc else None,sha,warn,diag))
    assert asm_seen==set(fns)
    for call in lines(export/'callgraph.jsonl'):
        site=call['instruction']; owner=call['function']; targets=call['targets']
        assert owner in fns
        count['callSites']+=1
        if call['computed']: count['computedCallSites']+=1
        if not targets: count['noListedTargetSites']+=1
        for target in targets or [None]: db.execute('INSERT INTO calls VALUES (?,?,?,?)',(owner,site,target,call['computed']))
        va=int(site,16); b=bytes_at(va,5)
        if b and b[0]==0xe8:
            dest_va=(va+5+int.from_bytes(b[1:],'little',signed=True)) & 0xffffffff
            if format(dest_va,'08x') in targets: count['rawRelativeCallTargetAgrees']+=1
            else: count['rawRelativeCallNotInExportTargets']+=1
    db.executescript('CREATE INDEX dest_va ON calls(target); CREATE INDEX src_va ON calls(owner);')
    db.commit();assert db.execute('PRAGMA integrity_check').fetchone()[0]=='ok';db.close()
    agreements=collections.Counter();old_union={}
    if not historical:
        ref=Path(__file__).resolve().parent/'historical/functions.sqlite'
        if ref.is_file():
            with sqlite3.connect(ref.as_uri()+'?mode=ro',uri=True) as prior:
                old_union=dict(prior.execute('SELECT va,pseudo_sha256 FROM fn'))
            # Retry exports use a different comment prefix. Byte equality is stricter than semantics.
            with sqlite3.connect((dest/'functions.sqlite').as_uri()+'?mode=ro',uri=True) as cur:
                fresh=dict(cur.execute('SELECT va,pseudo_sha256 FROM fn'))
            agreements.update(dict(onlyFreshAddresses=len(fresh.keys()-old_union.keys()),onlyHistoricalAddresses=len(old_union.keys()-fresh.keys()),
                bothHavePseudocode=sum(bool(v and old_union.get(k)) for k,v in fresh.items()),
                exactlyEqualPseudocodeFiles=sum(bool(v and v==old_union.get(k)) for k,v in fresh.items()),
                unionWithPseudocode=len({k for d in [fresh,old_union] for k,v in d.items() if v})))
    exec_segments=[dict(name=r['segment'],totalBytes=r['bytes'],decodedBytes=r['instruction_bytes'],notDecodedRanges=len(r['not_decoded_as_instructions'])) for r in lines(export/'executable-coverage.jsonl')]
    out=dict(scope='historical primary plus successful historical retries' if historical else 'fresh static decompilation, no retroactive replacement by historical pseudocode',exeSHA256=source['sha256'], functions=len(fns), availablePseudocode=len(proofs), failures=failures, counts=count, mismatchCount=len(mismatches), mismatchSample=mismatches[:20], sections=exec_segments, freshVsHistorical=agreements, functionDBSHA256=hfile(dest/'functions.sqlite'),sourceFingerprints={f:hfile(export/f) for f in ['summary.json','functions.jsonl','callgraph.jsonl','instructions.jsonl.gz','strings.jsonl','symbols.jsonl','executable-coverage.jsonl']})
    dump(dest/'summary.json',out)
    assert not mismatches, 'Instructions differ from installed PE; not verified'
    print(json.dumps({k:out[k] for k in ['functions','availablePseudocode','mismatchCount','counts','freshVsHistorical']}))

if __name__=='__main__': run(Path(sys.argv[1]).resolve(),Path(sys.argv[2]).resolve(),sys.argv[3]=='historical')

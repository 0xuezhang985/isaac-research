"""Static byte-bound evidence for Player.Update time scale and call ordering.

Not a live timing measurement, full CFG proof, or emulation of complete Update.
"""
from pathlib import Path
import argparse,gzip,hashlib,importlib.util,json,struct
ROOT=Path(__file__).resolve().parents[1]
spec=importlib.util.spec_from_file_location('v',Path(__file__).with_name('verify-native-movement.py'))
BASE=importlib.util.module_from_spec(spec);spec.loader.exec_module(BASE)


def main():
    ap=argparse.ArgumentParser(description=__doc__);ap.add_argument('--analysis-root',type=Path,default=Path(r'F:\xuhuohua\isaac-re-analysis'));ap.add_argument('--output',type=Path,default=ROOT/'qa/native-player-grid/player-timing.json');args=ap.parse_args()
    pe=BASE.PE(args.analysis_root/'native_target/isaac-ng.exe');root=args.analysis_root/'native_full';targets={'00757a10','007ea3e0','00782af0'};functions={}
    with gzip.open(root/'instructions.jsonl.gz','rt',encoding='utf-8') as stream:
        for line in stream:
            row=json.loads(line)
            if row['function'] in targets:functions[row['function']]=row['instructions']
    required={'007835d2':'CALL 0x00757a10','007835d9':'MOVSS dword ptr [EDI + 0x39c],XMM0','00783ec7':'CALL 0x006ae820','00785bc2':'CALL 0x00779b40'}
    selected={k:(v if k!='00782af0' else [line for line in v if line.split()[0] in required]) for k,v in functions.items()}
    for address,expected in required.items():
        if not any(line.startswith(address+' ') and expected in line for line in selected['00782af0']):raise ValueError(f'Missing call evidence {address}')
    for lines in selected.values():
        for line in lines:
            address,hexbytes,*_=line.split();data=bytes.fromhex(hexbytes)
            if pe.bytes_at(int(address,16),len(data))!=data:raise ValueError('Export does not match pinned PE')
    constants={hex(a):struct.unpack('<f',pe.bytes_at(a,4))[0] for a in [0xbaa454,0xbaa380,0xbaa120,0xbaa9b4,0xbaa508,0xbaa08c,0xbaa598,0xbaa760,0xbaa3a4]}
    pseudo={k:hashlib.sha256((root/'pseudocode'/f'{k}.c').read_bytes()).hexdigest() for k in targets}
    report=dict(schemaVersion=1,peSha256=pe.sha,instructions=selected,constants=constants,pseudocodeSha256=pseudo,
        findings=['0x7835d2 calls 0x757a10; 0x7835d9 writes its XMM0 float to player+0x39c',
                  '0x757a10 calls room 0x7ea3e0 with player in both arguments, then multiplies XMM0 by 0.75 if room+0x722c > 0',
                  'The normal static source path includes base Entity.Update at 0x783ec7 before the conditionally reached movement function call at 0x785bc2',
                  'Room scale includes player-count/seed helper 0x708250, room temporary-effect lookup 0x930980 for 0x2a5 and player inventory predicate 0x7706e0; no unconditional scale was substituted'],
        scope='Static call-site/return-register/constant evidence only; no fixed live FPS, complete path ordering, interpolation equivalence or end-to-end latency claim',generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest())
    args.output.parent.mkdir(parents=True,exist_ok=True);args.output.write_text(json.dumps(report,indent=2)+'\n',encoding='utf-8')
    print(json.dumps(dict(functions=len(selected),boundInstructions=sum(map(len,selected.values())),constants=constants)))


if __name__=='__main__':main()

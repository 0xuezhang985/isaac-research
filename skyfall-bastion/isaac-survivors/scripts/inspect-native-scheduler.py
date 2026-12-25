"""Read-only static scheduler evidence, not a measurement of live gameplay FPS."""
from pathlib import Path
import argparse
import hashlib
import importlib.util
import json
import struct
import sys

ROOT = Path(__file__).resolve().parents[1]
POINTS = [(0x931231,5),(0x93129F,8),(0x9312EC,5),(0x9312F1,5),
          (0x931351,16),(0x931438,27),(0xA266CF,25),(0xA266E6,34)]
SOURCES = ['00931050','00a266a0','00a6a420','009ab6d0','00954cd0',
           '006fd3f0','006ae820','00782af0','00779360']


def main():
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--analysis-root',type=Path,default=Path(r'F:\xuhuohua\isaac-re-analysis'))
    parser.add_argument('--output',type=Path,default=ROOT/'qa/native-motion/scheduler-evidence.json')
    args=parser.parse_args()
    sys.path.insert(0,str(args.analysis_root/'python_deps'))
    spec=importlib.util.spec_from_file_location('native_verifier',Path(__file__).with_name('verify-native-movement.py'))
    verifier=importlib.util.module_from_spec(spec);spec.loader.exec_module(verifier)
    from capstone import Cs,CS_ARCH_X86,CS_MODE_32
    pe=verifier.PE(args.analysis_root/'native_target/isaac-ng.exe')
    decoder=Cs(CS_ARCH_X86,CS_MODE_32)
    observations=[]
    for address,size in POINTS:
        raw=pe.bytes_at(address,size)
        observations.append(dict(address=hex(address),bytes=raw.hex(),instructions=[
            f'{i.address:08x}: {i.mnemonic} {i.op_str}' for i in decoder.disasm(raw,address)]))
    raw=pe.bytes_at(0xBAA498,8);target=struct.unpack('<d',raw)[0]
    if target!=1/60:raise ValueError('Unexpected outer-loop target constant')
    sources=[]
    for name in SOURCES:
        path=args.analysis_root/'native_full/pseudocode'/f'{name}.c'
        sources.append(dict(path=str(path),sha256=hashlib.sha256(path.read_bytes()).hexdigest()))
    output=dict(
        scope='Static Ghidra export and immutable PE inspection; not live FPS observation or full scheduler equivalence',
        peSha256=pe.sha,timerTarget=dict(address='0xbaa498',float64=target,bytes=raw.hex()),
        observations=observations,sources=sources,
        knownBranches=[
            '0x93135b can bypass the manual 1/60 wait; actual effective rate is not measured',
            '0x954cd0 game-state 2: even counter calls 0x6fadc0, odd counter may call 0x6fd3f0',
            '0x954cd0 has pause/menu/disabled-interpolation branches; not every outer call advances gameplay'],
        unresolved=['full game-mode and pause predicates','native input callbacks and preprocessing',
                    'post-integration grid/entity collision','native-world to demo-coordinate mapping',
                    'live reference input/position/weapon trajectory'],
        generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest())
    args.output.parent.mkdir(parents=True,exist_ok=True)
    args.output.write_text(json.dumps(output,indent=2)+'\n',encoding='utf-8')
    print(json.dumps(dict(peSha256=pe.sha,targetSeconds=target,instructionSites=len(observations),
                         sourceFiles=len(sources),liveExecution=False)))


if __name__=='__main__':main()

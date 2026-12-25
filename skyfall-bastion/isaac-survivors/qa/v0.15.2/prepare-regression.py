from pathlib import Path
R=Path(__file__).resolve().parents[2];O=R/'qa/v0.15.2'
for name in ['run-rules.py','run-regression.py','browser.mjs','runtime-offline.mjs','autoplay.mjs','homing-browser.mjs','homing-realtime.mjs']:
 p=R/'qa/v0.15.1'/name
 (O/name).write_bytes(p.read_bytes().replace(b'0.15.1',b'0.15.2').replace(b'v0151',b'v0152'))
for p in (R/'qa').glob('check-v0151-*.mjs'):
 (p.parent/p.name.replace('v0151','v0152')).write_bytes(p.read_bytes().replace(b'0.15.1',b'0.15.2').replace(b'v0151',b'v0152'))
p=O/'homing-realtime.mjs';b=p.read_bytes()
b=b.replace(b'curvedSamples:0,',b'curvedSamples:0,purpleSamples:0,')
b=b.replace(b'if(b.homing){',b"if(b.color==='purple')q.purpleSamples++;if(b.homing){")
b=b.replace(b'if(result.testAPI||',b'if(!result.measurements.purpleSamples||result.testAPI||')
p.write_bytes(b)
print('Prepared isolated 0.15.2 regression runners.')

// Keep the Node entrypoint, but share the existing attribute-order-independent XML parser.
import {execFileSync} from 'node:child_process';
import {fileURLToPath} from 'node:url';
execFileSync('python',[fileURLToPath(new URL('./item-kind-coverage.py',import.meta.url))],{stdio:'inherit',env:{...process.env,PYTHONIOENCODING:'utf-8',PYTHONDONTWRITEBYTECODE:'1'}});

"""Local file-queue client for one owned REA MCP stdio session."""
import argparse
import json
import os
import subprocess
import sys
import time
from pathlib import Path

BASE = Path(__file__).resolve().parent
QUEUE = BASE / 'native_session'
ALLOWED = {'binary_session', 'open_binary', 'close_binary', 'binary_overview',
           'list_procedures', 'list_names', 'list_strings', 'search_procedures',
           'search_strings', 'xrefs', 'analyze_function', 'procedure_pseudo_code',
           'batch_decompile', 'get_call_graph', 'read_function_instructions',
           'resolve_containing_procedure', 'find_xrefs_to_name', 'trace_feature',
           'inspect_native_api', 'inspect_native_instruction', 'read_bytes',
           'inspect_native_load_image', 'inspect_native_data_type',
           'trace_native_values', 'trace_call_path', 'inspect_analysis_view',
           'get_evidence_bundle', 'export_evidence_bundle', 'address_to_file_offset'}


def save(path, value):
    temp = path.with_suffix('.tmp')
    temp.write_text(json.dumps(value, ensure_ascii=False, indent=2), encoding='utf-8')
    temp.replace(path)


def serve():
    QUEUE.mkdir(exist_ok=True)
    config = json.loads((BASE / 'toolchain' / 'runtime.json').read_text(encoding='utf-8'))
    env = os.environ.copy()
    env.update(config['environment'])
    env['PATH'] = str(Path(env['JAVA_HOME']) / 'bin') + os.pathsep + env['PATH']
    with (QUEUE / 'server-stderr.log').open('a', encoding='utf-8') as stderr:
        process = subprocess.Popen(config['command'], stdin=subprocess.PIPE, stdout=subprocess.PIPE,
                                   stderr=stderr, text=True, encoding='utf-8', cwd=BASE,
                                   env=env, creationflags=subprocess.CREATE_NO_WINDOW)
        seq = 0

        def rpc(method, params, notify=False):
            nonlocal seq
            seq += 1
            request = {'jsonrpc': '2.0', 'method': method, 'params': params}
            if not notify:
                request['id'] = seq
            process.stdin.write(json.dumps(request) + '\n')
            process.stdin.flush()
            if notify:
                return None
            while line := process.stdout.readline():
                message = json.loads(line)
                if message.get('id') == seq:
                    return message
            raise RuntimeError(f'REA exited: {process.poll()}')

        try:
            init = rpc('initialize', {'protocolVersion': '2025-06-18', 'capabilities': {},
                                     'clientInfo': {'name': 'isaac-local-analysis', 'version': '1.0'}})
            if 'error' in init:
                raise RuntimeError(init['error'])
            save(QUEUE / 'initialize.json', init)
            rpc('notifications/initialized', {}, notify=True)
            save(QUEUE / 'tools.json', rpc('tools/list', {}))
            save(QUEUE / 'status.json', {'status': 'ready', 'pid': process.pid})
            print('REA worker ready', flush=True)
            while not (QUEUE / 'STOP').exists():
                for request_path in sorted(QUEUE.glob('*.request.json')):
                    response_path = request_path.with_name(request_path.name.replace('.request.', '.response.'))
                    if response_path.exists():
                        continue
                    request = json.loads(request_path.read_text(encoding='utf-8'))
                    if request['name'] not in ALLOWED:
                        save(response_path, {'error': 'Tool is outside this read-only investigation allowlist'})
                        continue
                    save(QUEUE / 'status.json', {'status': 'running', 'pid': process.pid,
                                                'request': request_path.name, 'started': time.time()})
                    result = rpc('tools/call', request)
                    save(response_path, result)
                    print(f'Completed {request_path.name}: {response_path.stat().st_size} bytes', flush=True)
                    save(QUEUE / 'status.json', {'status': 'ready', 'pid': process.pid,
                                                'last_completed': request_path.name})
                time.sleep(0.5)
            rpc('tools/call', {'name': 'close_binary', 'arguments': {}})
        finally:
            process.stdin.close()
            try:
                process.wait(timeout=30)
            except subprocess.TimeoutExpired:
                process.terminate()
                process.wait(timeout=15)
            save(QUEUE / 'status.json', {'status': 'stopped', 'returncode': process.returncode})


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('mode', choices=['serve', 'call', 'stop'])
    parser.add_argument('--name')
    parser.add_argument('--arguments', default='{}')
    parser.add_argument('--label')
    args = parser.parse_args()
    if args.mode == 'serve':
        serve()
    elif args.mode == 'stop':
        (QUEUE / 'STOP').touch()
    else:
        if args.name not in ALLOWED:
            parser.error('Tool not allowed')
        if not args.label or not all(c.isalnum() or c in '-_' for c in args.label):
            parser.error('Use a unique alphanumeric label')
        QUEUE.mkdir(exist_ok=True)
        request = QUEUE / (args.label + '.request.json')
        response = QUEUE / (args.label + '.response.json')
        if request.exists() or response.exists():
            parser.error('Label already used; read retained response instead')
        save(request, {'name': args.name, 'arguments': json.loads(args.arguments)})
        print(str(request), flush=True)
        while not response.exists():
            time.sleep(1)
        result = json.loads(response.read_text(encoding='utf-8'))
        inner = result.get('result', {})
        print(json.dumps({'path': str(response), 'bytes': response.stat().st_size,
                          'rpc_error': result.get('error'), 'is_error': inner.get('isError', False)}))

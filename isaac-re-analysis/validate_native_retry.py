"""Validate supplementary decompiles without hiding original failure records."""
import hashlib
import json
import os
from pathlib import Path
import subprocess
import sys
from datetime import datetime, timezone

BASE = Path(__file__).resolve().parent


def read(path):
    return json.loads(path.read_text(encoding='utf-8'))


def digest(path):
    with path.open('rb') as stream:
        return hashlib.file_digest(stream, 'sha256').hexdigest()


def main():
    if not __debug__:
        raise RuntimeError('Run without Python -O')
    full = read(BASE / 'native_full/summary.json')
    failed = read(BASE / 'native_full/initial-failures.json')
    retry = read(BASE / 'native_retry/summary.json')
    rows = retry['results']
    expected = (BASE / 'retry-addresses.txt').read_text(encoding='utf-8').split()
    assert len(rows) == len(expected) == len(set(expected))
    assert {r['address'] for r in rows} == set(expected)
    assert set(expected) == {r['address'] for r in failed if 'timeout' in r['diagnostic']}
    assert retry['source_sha256'].lower() == full['sha256'].lower()
    manifest = []
    for row in rows:
        assert row['timeout_seconds'] == 90
        path = BASE / 'native_retry/pseudocode' / (row['address'] + '.c')
        assert path.is_file() == row['complete']
        if row['complete']:
            text = path.read_text(encoding='utf-8')
            assert 'Supplementary 90-second decompile' in text
            assert row['name'] in text
            manifest.append({'address': row['address'], 'path': str(path),
                             'bytes': path.stat().st_size, 'sha256': digest(path),
                             'contains_warning': 'WARNING:' in text})
        else:
            assert row['diagnostic']
    assert len(list((BASE / 'native_retry/pseudocode').glob('*.c'))) == len(manifest)
    recovered = {row['address'] for row in manifest}
    unresolved = [row for row in failed if row['address'] not in recovered]
    env = dict(os.environ, PYTHONIOENCODING='utf-8')
    test = subprocess.run([sys.executable, '-B', str(BASE / 'test_query_analysis.py')],
        capture_output=True, text=True, encoding='utf-8', env=env, timeout=180)
    assert test.returncode == 0, test.stdout + test.stderr
    result = {
        'status': 'passed', 'time_utc': datetime.now(timezone.utc).isoformat(),
        'baseline_pseudocode': full['decompile_completed'],
        'baseline_failed': full['decompile_failed'],
        'recovered_by_retry': len(manifest),
        'combined_pseudocode': full['decompile_completed'] + len(manifest),
        'unresolved_count': len(unresolved), 'unresolved': unresolved,
        'retry_results': rows, 'retry_manifest': manifest,
        'query_tests': {'exit_code': test.returncode, 'stdout': test.stdout, 'stderr': test.stderr},
        'limitations': ['Successful decompilation is not proof of correct control flow or types.',
                       'Original failure records remain in native_full unchanged.']
    }
    (BASE / 'native-retry-validation.json').write_text(
        json.dumps(result, ensure_ascii=False, indent=2), encoding='utf-8')
    print(json.dumps({k: result[k] for k in ('status', 'combined_pseudocode', 'unresolved_count')}))


if __name__ == '__main__':
    main()

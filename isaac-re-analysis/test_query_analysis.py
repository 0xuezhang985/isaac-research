"""Smoke and input-boundary tests for the read-only exported-analysis CLI."""
import json
import os
from pathlib import Path
import subprocess
import sys
import unittest

BASE = Path(__file__).resolve().parent


class QueryTests(unittest.TestCase):
    def run_query(self, *args, code=0):
        result = subprocess.run(
            [sys.executable, '-B', str(BASE / 'query_analysis.py'), *args],
            capture_output=True, text=True, encoding='utf-8',
            env=dict(os.environ, PYTHONIOENCODING='utf-8'), timeout=45)
        self.assertEqual(result.returncode, code, result.stderr)
        return result.stdout, result.stderr

    def test_pseudocode(self):
        out, _ = self.run_query('pseudo', '0x683410')
        self.assertIn('FUN_00683410', out)

    def test_assembly(self):
        out, _ = self.run_query('asm', '00683410')
        self.assertIn('00683410  55  PUSH EBP', out)

    def test_callers(self):
        out, _ = self.run_query('callers', '0x683410')
        rows = [json.loads(line) for line in out.splitlines()]
        self.assertTrue(rows)
        self.assertTrue(all('00683410' in row['targets'] for row in rows))

    def test_callees(self):
        out, _ = self.run_query('callees', '0x733610')
        rows = [json.loads(line) for line in out.splitlines()]
        self.assertTrue(rows)
        self.assertTrue(all(row['function'] == '00733610' for row in rows))

    def test_string_limit(self):
        out, _ = self.run_query('strings', 'Map Generated', '--limit', '1')
        self.assertEqual(len(out.splitlines()), 1)
        self.assertIn('map generated', out.lower())

    def test_functions(self):
        out, _ = self.run_query('functions', 'FUN_00683410', '--limit', '1')
        self.assertEqual(json.loads(out)['address'], '00683410')

    def test_address_boundary(self):
        for value in ('../README', '100000000', '-1', '0x', '12/34'):
            with self.subTest(value=value):
                self.run_query('pseudo', value, code=2)

    def test_missing_and_invalid_limit(self):
        self.run_query('pseudo', '0', code=2)
        self.run_query('asm', '0', code=2)
        self.run_query('strings', 'Isaac', '--limit', '0', code=2)

    def test_retry_fallback(self):
        path = BASE / 'native_retry' / 'summary.json'
        self.assertTrue(path.is_file(), 'Final retry summary is required')
        rows = json.loads(path.read_text(encoding='utf-8'))['results']
        good = [row for row in rows if row['complete']]
        self.assertTrue(good)
        for row in good:
            with self.subTest(address=row['address']):
                out, _ = self.run_query('pseudo', row['address'])
                self.assertIn('Supplementary 90-second decompile', out)


if __name__ == '__main__':
    unittest.main(verbosity=2)

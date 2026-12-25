"""Local, no-decode tests of full-export preflight and Windows output guards."""
import copy
import unittest
from pathlib import Path
from archive_inventory import WORK
from export_all import export_plan, windows_safe_path


class ExportSafety(unittest.TestCase):
    def setUp(self):
        self.entry = dict(index=0, name_hash='1234567890abcdef', decoded_bytes=3,
                          decoded_sha256='abc', names=['resources/test.xml'])
        self.inv = {'packs': [dict(path='test.a', entries=[self.entry])]}
        self.verified = {('test', 0): dict(verified=True, name_hash='1234567890abcdef',
                                          decoded_bytes=3, sha256='abc')}
        self.root = WORK / 'test-only-no-output'

    def test_safe_plan(self):
        self.assertEqual(len(export_plan(self.inv, self.verified, self.root)), 1)

    def test_unsafe_names(self):
        for name in ['../escape', '/escape', 'C:/escape', 'a\\b', 'a:stream',
                     'NUL', 'CON.txt', 'a.', 'a ', 'bad?name', '', 'a\0b']:
            with self.subTest(name=name), self.assertRaises(ValueError):
                windows_safe_path(self.root, name)
            self.entry['names'] = [name]
            with self.subTest(member_name=name), self.assertRaises(ValueError):
                export_plan(self.inv, self.verified, self.root)

    def test_duplicate_member(self):
        self.inv['packs'][0]['entries'].append(copy.deepcopy(self.entry))
        with self.assertRaises(ValueError):
            export_plan(self.inv, self.verified, self.root)

    def test_case_insensitive_collision(self):
        second = dict(self.entry, index=1, names=['resources/TEST.xml'])
        self.inv['packs'][0]['entries'].append(second)
        self.verified[('test', 1)] = dict(self.verified[('test', 0)])
        with self.assertRaises(ValueError):
            export_plan(self.inv, self.verified, self.root)

    def test_hash_mismatch(self):
        self.entry['decoded_sha256'] = 'wrong'
        with self.assertRaises(ValueError):
            export_plan(self.inv, self.verified, self.root)

    def test_unverified(self):
        self.verified[('test', 0)]['verified'] = False
        with self.assertRaises(ValueError):
            export_plan(self.inv, self.verified, self.root)

    def test_unknown_stable_filename(self):
        self.entry['names'] = []
        row = export_plan(self.inv, self.verified, self.root)[0]
        self.assertEqual(row[3].name, '1234567890abcdef.bin')
        self.assertEqual(row[3].parent.name, '__UNKNOWN')

    def test_extra_verification_record(self):
        self.verified[('test', 1)] = dict(self.verified[('test', 0)])
        with self.assertRaises(ValueError):
            export_plan(self.inv, self.verified, self.root)


if __name__ == '__main__':
    unittest.main(verbosity=2)

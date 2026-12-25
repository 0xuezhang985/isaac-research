"""Bounded positive and adversarial regression tests for the local decoder."""
import io,json,struct,unittest,zlib
from pathlib import Path
from archive_inventory import WORK,namehash,inspect
from extract_arch import decode,checksum,safe_path,lzw
from validate_resources import rooms

def deflate_entry(payload):
    compressed=zlib.compress(payload,wbits=-15)
    data=b'\0'*14+struct.pack('<I',len(compressed)|0x80000000)+compressed
    entry=dict(offset=14,decoded_bytes=len(payload),stored_span_bytes=len(data)-14,
               hash_b=0,checksum=f'{checksum(payload):08x}')
    return data,dict(mode=2),entry

class ArchiveTests(unittest.TestCase):
    def test_known_filename_hash(self):
        self.assertEqual(namehash('resources/achievements.xml'),0xe92c9f03d848f42a)
        self.assertEqual(namehash('RESOURCES/ACHIEVEMENTS.XML'),0xe92c9f03d848f42a)
        self.assertEqual(namehash('resources-dlc3/achievements.xml'),0xb7ab20e2d7c8497d)
    def test_deflate_positive(self):
        b,p,e=deflate_entry(b'<items><item id="1"/></items>')
        result,n=decode(io.BytesIO(b),p,e)
        self.assertEqual(result,b'<items><item id="1"/></items>')
        self.assertEqual(n,len(b)-14)
    def test_truncated_deflate(self):
        b,p,e=deflate_entry(b'a'*200)
        with self.assertRaises((ValueError,struct.error,zlib.error)):decode(io.BytesIO(b[:-3]),p,e)
    def test_wrong_checksum(self):
        b,p,e=deflate_entry(b'hello');e['checksum']='12345678'
        with self.assertRaisesRegex(ValueError,'checksum mismatch'):decode(io.BytesIO(b),p,e)
    def test_wrong_length(self):
        b,p,e=deflate_entry(b'hello');e['decoded_bytes']=6
        with self.assertRaisesRegex(ValueError,'length mismatch'):decode(io.BytesIO(b),p,e)
    def test_frame_size_limit(self):
        b,p,e=deflate_entry(b'hello');b=b[:14]+struct.pack('<I',0x80001000)+b[18:]
        with self.assertRaisesRegex(ValueError,'frame too large'):decode(io.BytesIO(b),p,e)
    def test_cross_member_read_rejected(self):
        b,p,e=deflate_entry(b'hello');e['stored_span_bytes']=1
        with self.assertRaisesRegex(ValueError,'crosses next member'):decode(io.BytesIO(b),p,e)
    def test_memory_budget(self):
        b,p,e=deflate_entry(b'hello');e['decoded_bytes']=129*1024*1024
        with self.assertRaisesRegex(ValueError,'memory limit'):decode(io.BytesIO(b),p,e)
    def test_path_traversal_rejected(self):
        for bad in ('../escape','a/../../escape','/absolute','C:/windows/x','a\\..\\x'):
            with self.subTest(bad=bad),self.assertRaises(ValueError):safe_path(WORK/'test_sandbox',bad)
    def test_safe_path_stays_in_root(self):
        root=WORK/'test_sandbox';self.assertTrue(safe_path(root,'resources/items.xml').is_relative_to(root))
    def test_truncated_lzw(self):
        with self.assertRaises(ValueError):lzw(io.BytesIO(struct.pack('<I',100)+b'abc'),1024)
    def test_rebirth_empty_stb(self):self.assertEqual(rooms(struct.pack('<I',0))['rooms'],0)
    def test_stb1_empty(self):self.assertEqual(rooms(b'STB1'+struct.pack('<I',0))['format'],'STB1')
    def test_stb_trailing_rejected(self):
        with self.assertRaisesRegex(ValueError,'unconsumed'):rooms(b'STB1'+struct.pack('<I',0)+b'junk')
    def test_stb_truncated_rejected(self):
        with self.assertRaises(ValueError):rooms(b'STB1'+struct.pack('<I',1)+b'abc')
    def test_stb1_one_room_fields(self):
        b=b'STB1'+struct.pack('<I',1)+struct.pack('<IIIBH',1,22,3,4,4)+b'Test'
        b+=struct.pack('<fBBBBH',0.5,13,7,1,1,0)+struct.pack('<hhB',0,3,1)
        parsed=rooms(b);room=parsed['room_index'][0]
        self.assertEqual((room['type'],room['variant'],room['subtype'],room['difficulty']),(1,22,3,4))
        self.assertEqual((room['name'],room['weight'],room['width'],room['height'],room['shape']),('Test',0.5,13,7,1))
        self.assertEqual(parsed['doors'],1)
    def test_bad_archive_magic(self):
        p=WORK/'test_bad_magic.a';p.write_bytes(struct.pack('<7sBIH',b'BAD0000',1,14,0))
        with self.assertRaises(AssertionError):inspect(p,{})
    def test_archive_table_outside_file(self):
        p=WORK/'test_bad_table.a';p.write_bytes(struct.pack('<7sBIH',b'ARCH000',1,0xfffffff0,24))
        with self.assertRaises(AssertionError):inspect(p,{})
    def test_truncated_archive_header(self):
        p=WORK/'test_truncated.a';p.write_bytes(b'ARCH000')
        with self.assertRaises(struct.error):inspect(p,{})
    def test_output_inventory_refuses_overwrite(self):
        # The production CLI checks destination existence before writing its
        # inventory. Assert the frozen evidence remains byte-identical here.
        from archive_inventory import main
        p=WORK/'actual-archive-inventory.json';before=p.read_bytes()
        with self.assertRaises(FileExistsError):main()
        self.assertEqual(p.read_bytes(),before)

if __name__=='__main__':
    suite=unittest.defaultTestLoader.loadTestsFromTestCase(ArchiveTests)
    result=unittest.TextTestRunner(verbosity=2).run(suite)
    (WORK/'parser-tests.json').write_text(json.dumps(dict(tests=result.testsRun,
       failures=len(result.failures),errors=len(result.errors),successful=result.wasSuccessful()),indent=2),encoding='utf-8')
    raise SystemExit(0 if result.wasSuccessful() else 1)

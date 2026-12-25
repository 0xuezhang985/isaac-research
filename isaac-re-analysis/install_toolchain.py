"""Fetch two pinned official portable archives, verify SHA-256, extract locally."""
import hashlib
import json
import urllib.request
import zipfile
from pathlib import Path

BASE = Path(__file__).resolve().parent / 'toolchain'
PACKAGES = [
    ('ghidra_12.1.4_PUBLIC_20260921.zip',
     'https://github.com/NationalSecurityAgency/ghidra/releases/download/Ghidra_12.1.4_build/ghidra_12.1.4_PUBLIC_20260921.zip',
     'ddac49f903da9d5bac833e5cc79395098b9c33cfd3279be5f31bd00387d2d4db'),
    ('OpenJDK21U-jdk_x64_windows_hotspot_21.0.12.1_1.zip',
     'https://github.com/adoptium/temurin21-binaries/releases/download/jdk-21.0.12.1%2B1/OpenJDK21U-jdk_x64_windows_hotspot_21.0.12.1_1.zip',
     'f9d6e191ab098c0d416e7d588a24420a8621cd2f4720dab2459b8b7b2d2d8b4e'),
]

BASE.mkdir(exist_ok=True)
records = []
for name, url, expected in PACKAGES:
    archive = BASE / name
    if not archive.exists():
        partial = archive.with_suffix('.partial')
        print('Downloading ' + name, flush=True)
        with urllib.request.urlopen(url, timeout=90) as response, partial.open('wb') as out:
            total = 0
            while chunk := response.read(4 * 1024 * 1024):
                out.write(chunk)
                total += len(chunk)
                if total % (64 * 1024 * 1024) == 0:
                    print(f'{name}: {total // 1048576} MiB', flush=True)
        partial.rename(archive)
    with archive.open('rb') as stream:
        actual = hashlib.file_digest(stream, 'sha256').hexdigest()
    if actual != expected:
        raise RuntimeError(f'Checksum mismatch: {name}: {actual}')
    with zipfile.ZipFile(archive) as zipped:
        members = zipped.infolist()
        roots = sorted({x.filename.split('/')[0] for x in members})
        for member in members:
            destination = (BASE / member.filename).resolve()
            if not destination.is_relative_to(BASE.resolve()):
                raise RuntimeError('Unsafe archive member')
        if not any((BASE / root).exists() for root in roots):
            zipped.extractall(BASE)
        else:
            raise RuntimeError(f'Extraction root already exists: {roots}')
    records.append({'name': name, 'url': url, 'sha256': actual,
                    'bytes': archive.stat().st_size, 'roots': roots})
    print('Verified and extracted ' + name, flush=True)
(BASE / 'provenance.json').write_text(json.dumps(records, indent=2), encoding='utf-8')

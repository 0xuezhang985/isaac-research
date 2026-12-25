"""Read-only lookup of exported static analysis; no game execution or edits."""
import argparse
import gzip
import json
import re
from pathlib import Path

BASE = Path(__file__).resolve().parent


def rows(path):
    with path.open(encoding='utf-8') as stream:
        for line in stream:
            yield json.loads(line)


def address(value):
    if not re.fullmatch(r'(?:0x)?[0-9a-fA-F]{1,8}', value):
        raise argparse.ArgumentTypeError('Use a 32-bit hexadecimal preferred address')
    return f'{int(value, 16):08x}'


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    sub = parser.add_subparsers(dest='mode', required=True)
    for name in ('pseudo', 'asm', 'callers', 'callees'):
        sub.add_parser(name).add_argument('address', type=address)
    for name in ('strings', 'functions'):
        p = sub.add_parser(name)
        p.add_argument('text')
        p.add_argument('--limit', type=int, default=30)
    args = parser.parse_args()
    out = BASE / 'native_full'
    if not (out / 'summary.json').exists():
        parser.error('Full export is not complete; consult native_session evidence instead')
    if args.mode == 'pseudo':
        p = out / 'pseudocode' / (args.address + '.c')
        if not p.is_file() and (BASE / 'native_retry' / 'summary.json').exists():
            p = BASE / 'native_retry' / 'pseudocode' / (args.address + '.c')
        if not p.is_file():
            parser.error('No pseudocode for this exact entry; inspect functions.jsonl for failure status')
        print(p.read_text(encoding='utf-8'))
    elif args.mode == 'asm':
        with gzip.open(out / 'instructions.jsonl.gz', 'rt', encoding='utf-8') as stream:
            for line in stream:
                row = json.loads(line)
                if row['function'] == args.address:
                    print('\n'.join(row['instructions']))
                    return
        parser.error('Exact function entry not found')
    elif args.mode in ('callers', 'callees'):
        for row in rows(out / 'callgraph.jsonl'):
            if ((args.mode == 'callers' and args.address in row['targets']) or
                    (args.mode == 'callees' and args.address == row['function'])):
                print(json.dumps(row, ensure_ascii=False))
    else:
        if args.limit < 1:
            parser.error('--limit must be positive')
        matches = 0
        for row in rows(out / (args.mode + '.jsonl')):
            if args.text.casefold() in json.dumps(row, ensure_ascii=False).casefold():
                print(json.dumps(row, ensure_ascii=False))
                matches += 1
                if matches >= args.limit:
                    break


if __name__ == '__main__':
    main()

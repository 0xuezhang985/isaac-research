"""Read-only, bounded selection from the handoff's source-record snapshot."""
import argparse
import json
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--id', help='Exact stable catalog record ID')
    parser.add_argument('--category')
    parser.add_argument('--source-id', help='Original numeric ID, not a unique NPC identity')
    parser.add_argument('--limit', type=int, default=3)
    args = parser.parse_args()
    if not any([args.id, args.category, args.source_id]):
        parser.error('Supply --id, --category or --source-id; no full-context dump.')
    if not 1 <= args.limit <= 20:
        parser.error('--limit must be between 1 and 20')
    data = json.loads((ROOT / 'inventory/content-candidates.json').read_text(encoding='utf-8'))
    matched = [row for row in data['records']
               if (args.id is None or row['id'] == args.id)
               and (args.category is None or row['category'] == args.category)
               and (args.source_id is None or str(row.get('raw', {}).get('id')) == args.source_id)]
    print(json.dumps({'matchedSourceRecordsNotUniqueMechanics': len(matched),
                      'returned': min(len(matched), args.limit),
                      'records': matched[:args.limit]}, ensure_ascii=False, indent=2))


if __name__ == '__main__':
    main()

# Inspect the instruction dump format before querying it further.
import gzip, json
PATH = r'F:\xuhuohua\isaac-re-analysis\native_full\instructions.jsonl.gz'
with gzip.open(PATH, 'rt', encoding='utf-8', errors='replace') as f:
    for _ in range(3):
        print(f.readline()[:400])

import re, json
P = r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\repentance\resources-dlc3\items.xml'
s = open(P, encoding='utf8').read()
rows = re.findall(r'<active\b[^>]*>', s)
passive = [x for x in rows if 'passivecache="true"' in x]
ids = [int(re.search(r'id="(\d+)"', x).group(1)) for x in passive]
print('actives', len(rows), 'passivecache', len(passive))
print('ids', ids[:30])
blocker = json.load(open('qa/active-blocker.json', encoding='utf8'))
pending = [r['id'] for r in blocker['cacheActives']]
both = [i for i in ids if i in pending]
print('pending cache actives', len(pending), 'of them passivecache', len(both), both)
json.dump({'passivecacheIds': ids, 'pendingPassivecache': both}, open('qa/passivecache-actives.json', 'w', encoding='utf8'), indent=1)

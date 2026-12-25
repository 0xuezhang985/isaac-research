import re, sys
P = r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\repentance\resources-dlc3\items.xml'
s = open(P, encoding='utf8').read()
for tag in ('trinket', 'collectible', 'active'):
    rows = re.findall('<' + tag + r'\b[^>]*>', s)
    for want in (121, 439):
        hit = [x for x in rows if re.search(r' id="' + str(want) + '"', x)]
        if hit:
            print(tag, want, hit[0][:160])

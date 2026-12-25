from project import *
def pair(prefix):
 a=(N/(prefix+'-a.json')).read_bytes();b=(N/(prefix+'-b.json')).read_bytes();assert a==b,prefix;return a
dest=Path(sys.argv[1]);assert dest.is_dir()
def digest(n):return sha((N/n).read_bytes())
def dump(filename,obj,zip=False):
 b=(json.dumps(obj,ensure_ascii=False,separators=(',',':'))+'\n').encode()
 (dest/filename).write_bytes(gzip.compress(b,mtime=0) if zip else b)
a=pair('paired');data=project(a,a);r=pair('interact');cache=pair('cache')
dump('special-coins.json.gz',data,True)
dims=('sub','count','touch','wallet','luck','anim','frame','removed','coll','wait');strip=lambda s:[s[k] for k in dims]
add=[{k:(strip(v) if isinstance(v,dict) else v) for k,v in item.items()}for item in json.loads(r)]
dump('interaction.json',dict(pe=data['pe'],layout=dims,rows=add,cache=json.loads(cache),interactionSha256=sha(r),cacheSha256=sha(cache)))
g=json.loads((N/'rea-coin-helpers.json').read_bytes());assert g['subject']['digest']['sha256']==data['pe'];m=g['normalized_result'];assert m['succeeded']==3 and m['failed']==0
dump('native-sources.json',dict(pe=data['pe'],pairs={k:sha(pair(k)) for k in ('paired','interact','cache')},helperAddresses=[i['address'] for i in m['items']],reaEvidence=g['evidence_id'],captureScripts={k:digest(k) for k in ('special.py','capture.py','interaction.py','luck-cache.py','project.py','publish.py')},counts=dict(contact=len(data['rows']),timing=len(add),cache=len(json.loads(cache)),registeredSuccessors=sum(1 for v in data['rows'] if v['child']))))


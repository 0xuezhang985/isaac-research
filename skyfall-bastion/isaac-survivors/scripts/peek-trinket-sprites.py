# The older packs name trinket sprites differently; inventory every trinket-ish sprite directory first.
import glob, os, collections
BASE = r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack'
groups = collections.Counter()
samples = {}
for path in glob.glob(os.path.join(BASE, '**', '*trinket*'), recursive=True):
    if os.path.isdir(path):
        continue
    ext = os.path.splitext(path)[1].lower()
    key = (os.path.basename(os.path.dirname(path)), ext)
    groups[key] += 1
    samples.setdefault(key, os.path.basename(path))
for (folder, ext), n in groups.most_common(10):
    print(folder, ext, n, '| sample:', samples[(folder, ext)])

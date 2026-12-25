import fs from 'node:fs';
const qa = JSON.parse(fs.readFileSync(new URL('../qa/item-kind-coverage.json', import.meta.url)));
const ids = qa.byKind.trinket.ids.slice(0, 20);
const xml = fs.readFileSync('F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/repentance/resources-dlc3/items.xml', 'utf8');
for (const id of ids) {
  const m = xml.match(new RegExp('<(\\w+)[^>]*\\bid="' + id + '"[^>]*/>'));
  console.log(id, m ? m[0].slice(0, 90) : '(none)');
}

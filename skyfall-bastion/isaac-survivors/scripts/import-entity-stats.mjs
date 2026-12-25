import fs from 'node:fs';
// The same anm2 path is shared by helper rows (id 1000 variants) and the real enemy, so a filename-keyed dict kept whichever row came
// last. Key by (id, variant) parsed from the "NNN.VVV_" filename prefix and pick the exact row.
const path = 'scripts/import-assets.py';
let p = fs.readFileSync(path, 'utf8');
const start = p.indexOf("    # 1.05.26: attach the entities2 row");
const end = p.indexOf('    images={', start);
if (start < 0 || end < 0) throw new Error('entity block bounds missing');
const replacement = `    # 1.05.26: attach the entities2 row. The same anm2 can be shared by helper rows, so match the "NNN.VVV_" prefix first.
    by_path={}
    for node in ET.parse(resolve('entities2.xml')).getroot():
        rel=(node.get('anm2path') or '').replace('\\\\','/').split('/')[-1].lower()
        if not rel: continue
        by_path.setdefault(rel,[]).append({'id':node.get('id'),'variant':node.get('variant'),'name':node.get('name'),
            'baseHP':float(node.get('baseHP') or 0),'boss':float(node.get('boss') or 0),
            'collisionRadius':float(node.get('collisionRadius') or 0),
            'collisionDamage':float(node.get('collisionDamage') or 0),
            'collisionMass':float(node.get('collisionMass') or 0),
            'friction':float(node.get('friction') or 1),
            'shadowSize':float(node.get('shadowSize') or 0)})
    for key,record in actors.items():
        name=Path(record['source']).name.lower()
        rows=by_path.get(name)
        if not rows: continue
        head=name.split('_')[0].split('.')
        want_id=float(head[0]) if head and head[0].isdigit() else None
        want_var=int(head[1]) if len(head)>1 and head[1].isdigit() else 0
        exact=next((r for r in rows if want_id is not None and float(r['id'] or -1)==want_id and int(r['variant'] or 0)==want_var),None)
        same=next((r for r in rows if want_id is not None and float(r['id'] or -1)==want_id),None)
        record['entity']=exact or same or rows[0]
`;
p = p.slice(0, start) + replacement + p.slice(end);
fs.writeFileSync(path, p, 'utf8');
console.log('entity match rewritten:', fs.readFileSync(path, 'utf8').includes('want_id=float(head[0])'));

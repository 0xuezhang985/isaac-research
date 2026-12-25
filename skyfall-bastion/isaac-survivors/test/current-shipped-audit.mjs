import fs from 'node:fs';
const root=new URL('../',import.meta.url);const read=name=>JSON.parse(fs.readFileSync(new URL(name,root)));
const version=read('package.json').version;const dir=read('qa/v'+version+'/verification-summary.json').shippedAuditDir;
export const currentShippedAudit=name=>new URL(dir+name,root);

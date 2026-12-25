import fs from 'node:fs';
// Validate every preimage before writing. Roll back synchronous write failures; replaying the
// same immutable plan repairs a process interruption. This is not a filesystem-wide atomic commit.
export function commitBatchEdits(edits,write=fs.writeFileSync){
 for(const edit of edits)if(fs.readFileSync(edit.file,'utf8')!==edit.before)throw new Error('Concurrent batch edit: '+edit.file);
 const attempted=[];
 try{for(const edit of edits){if(edit.before===edit.after)continue;attempted.push(edit);write(edit.file,edit.after,'utf8');}}
 catch(error){const failures=[];for(const edit of attempted.reverse()){try{fs.writeFileSync(edit.file,edit.before,'utf8');}catch(e){failures.push(e);}}
  if(failures.length)throw new AggregateError([error,...failures],'Batch rollback incomplete; restore the recorded preimages');throw error;}
}

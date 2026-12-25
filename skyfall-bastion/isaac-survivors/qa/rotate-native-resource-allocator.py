"""Rotate only the existing host allocator's output closure, never its heap."""
from pathlib import Path
import hashlib,json

def run(h,runner,out):
 out=Path(out).resolve();assert out.is_relative_to(Path(__file__).resolve().parent)
 todo=[h.owned_alloc.__func__,runner.previous];seen=set();cells={};functions=[]
 while todo:
  fn=todo.pop()
  if not callable(fn) or id(fn) in seen or not hasattr(fn,'__code__'):continue
  seen.add(id(fn));bindings=dict(zip(fn.__code__.co_freevars,fn.__closure__ or []))
  if Path(fn.__code__.co_filename).name=='native-resource-allocator.py' and fn.__name__ in ['allocate','hook']:
   cell=bindings['out'];cells[id(cell)]=cell;functions.append(fn.__name__)
  todo.extend(c.cell_contents for c in bindings.values() if callable(c.cell_contents))
 assert sorted(functions)==['allocate','hook'] and len(cells)==1
 cell=next(iter(cells.values()));old=cell.cell_contents
 hashes={str(p):hashlib.sha256(p.read_bytes()).hexdigest() for p in Path(old).glob('*') if p.is_file()}
 out.mkdir(parents=True,exist_ok=False);cell.cell_contents=out
 result=dict(previousDirectory=str(old),newDirectory=str(out),previousEvidence=hashes,sameHostAllocator=True,heapNotRemapped=True)
 (out/'rotation.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8')
 return result

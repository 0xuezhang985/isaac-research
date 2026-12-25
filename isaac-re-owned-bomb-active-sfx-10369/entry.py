from pathlib import Path
import sys,runpy
sys.dont_write_bytecode=True
p=Path('F:\\xuhuohua\\isaac-re-tower-family-20261119-r1\\producers.py')
sys.path.insert(0,str(p.parent));runpy.run_path(str(p),run_name='__main__')

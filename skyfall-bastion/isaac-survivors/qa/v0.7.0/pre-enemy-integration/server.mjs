import http from 'node:http';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath} from 'node:url';
const root=path.dirname(fileURLToPath(import.meta.url));
const port=Number(process.env.PORT||8162);
const types={'.html':'text/html','.js':'text/javascript','.css':'text/css','.json':'application/json','.png':'image/png','.wav':'audio/wav','.ogg':'audio/ogg','.ico':'image/x-icon'};
http.createServer((req,res)=>{let route;try{route=decodeURIComponent(new URL(req.url,'http://localhost').pathname);}catch{res.writeHead(400).end();return;}
  if(req.method!=='GET'&&req.method!=='HEAD'){res.writeHead(405).end();return;}
  if(route==='/health'){res.writeHead(200,{'Content-Type':'application/json'}).end(JSON.stringify({ok:true,game:'isaac-skyfall-descent',version:'0.6.0'}));return;}
  const file=path.resolve(root,'.'+(route==='/'?'/index.html':route)),rel=path.relative(root,file);
  if(rel.startsWith('..')||path.isAbsolute(rel)||route.includes('\0')||!types[path.extname(file)]||rel.split(path.sep).some(p=>p.startsWith('.'))){res.writeHead(403).end();return;}
  fs.stat(file,(error,stat)=>{if(error||!stat.isFile()){res.writeHead(404).end('Not found');return;}res.writeHead(200,{'Content-Type':types[path.extname(file)],'Cache-Control':'no-cache','X-Content-Type-Options':'nosniff'});if(req.method==='HEAD')res.end();else fs.createReadStream(file).on('error',()=>res.destroy()).pipe(res);});
}).listen(port,'127.0.0.1',()=>console.log(`Skyfall Descent 0.6.0 http://127.0.0.1:${port}`));

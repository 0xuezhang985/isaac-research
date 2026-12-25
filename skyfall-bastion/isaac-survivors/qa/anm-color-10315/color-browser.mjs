import fs from 'node:fs';
import assert from 'node:assert/strict';
import {createHash} from 'node:crypto';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const out=new URL('./colors-online/',import.meta.url);fs.mkdirSync(out,{recursive:true});
const source='F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/afterbirthp/resources/shaders/';
const shaderNames=['basic_colored_textured.vs','coloroffset.fs'],shaders=shaderNames.map(n=>fs.readFileSync(source+n,'utf8'));
const browser=await chromium.launch(),errors=[];
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,r=>r.request().url().startsWith('http://127.0.0.1:8162/')?r.continue():r.abort());
 await page.goto('http://127.0.0.1:8162/?test&v=1.03.15');await page.waitForFunction(()=>window.__test);await page.click('#start');
 const shader=await page.evaluate(async ([vs,fs])=>{
  const {shadeAnmPixels}=await import('/native-animation-color.js');
  const canvas=document.createElement('canvas');canvas.width=canvas.height=1;
  const gl=canvas.getContext('webgl',{premultipliedAlpha:false,antialias:false,preserveDrawingBuffer:true});if(!gl)throw Error('WebGL unavailable');
  const compile=(type,text)=>{const s=gl.createShader(type);gl.shaderSource(s,text);gl.compileShader(s);if(!gl.getShaderParameter(s,gl.COMPILE_STATUS))throw Error(gl.getShaderInfoLog(s));return s;};
  const program=gl.createProgram();gl.attachShader(program,compile(gl.VERTEX_SHADER,vs));gl.attachShader(program,compile(gl.FRAGMENT_SHADER,fs));gl.linkProgram(program);if(!gl.getProgramParameter(program,gl.LINK_STATUS))throw Error(gl.getProgramInfoLog(program));gl.useProgram(program);
  const attr=n=>gl.getAttribLocation(program,n),uniform=n=>gl.getUniformLocation(program,n);
  const b=gl.createBuffer();gl.bindBuffer(gl.ARRAY_BUFFER,b);gl.bufferData(gl.ARRAY_BUFFER,new Float32Array([-1,-1,0,3,-1,0,-1,3,0]),gl.STATIC_DRAW);gl.enableVertexAttribArray(attr('Position'));gl.vertexAttribPointer(attr('Position'),3,gl.FLOAT,false,0,0);gl.vertexAttrib2f(attr('TexCoord'),.5,.5);
  gl.uniformMatrix4fv(uniform('Transform'),false,new Float32Array([1,0,0,0,0,1,0,0,0,0,1,0,0,0,0,1]));gl.uniform2f(uniform('TextureSize'),1,1);gl.uniform1f(uniform('PixelationAmount'),0);gl.uniform3f(uniform('ClipPlane'),0,0,-1);
  const tex=gl.createTexture();gl.bindTexture(gl.TEXTURE_2D,tex);gl.texParameteri(gl.TEXTURE_2D,gl.TEXTURE_MIN_FILTER,gl.NEAREST);gl.texParameteri(gl.TEXTURE_2D,gl.TEXTURE_MAG_FILTER,gl.NEAREST);gl.texParameteri(gl.TEXTURE_2D,gl.TEXTURE_WRAP_S,gl.CLAMP_TO_EDGE);gl.texParameteri(gl.TEXTURE_2D,gl.TEXTURE_WRAP_T,gl.CLAMP_TO_EDGE);gl.pixelStorei(gl.UNPACK_PREMULTIPLY_ALPHA_WEBGL,false);gl.disable(gl.BLEND);gl.disable(gl.DITHER);
  const rows=[],colors=[[1,1,1,1,0,0,0,0,0,0,0],[.5,1,.25,.5,.84,.4,.68,1,.1,0,0],[1,.4,.8,.7,.2,.8,.5,.5,.1,.1,.1],[1,1,1,.5,0,0,0,0,1,1,1]];
  let maxEquationError=0,maxBridgeError=0,bridgeCases=0,nonRepresentable=0;
  for(const pixel of [[200,80,20],[100,100,100],[0,0,0],[255,255,255],[0,240,100],[225,0,150]])for(const a of [0,32,128,255])for(const c of colors){
   const premul=pixel.map(v=>Math.round(v*a/255)).concat(a),alpha=a/255*c[3];gl.texImage2D(gl.TEXTURE_2D,0,gl.RGBA,1,1,0,gl.RGBA,gl.UNSIGNED_BYTE,new Uint8Array(premul));
   gl.vertexAttrib4f(attr('Color'),c[0]*c[3],c[1]*c[3],c[2]*c[3],c[3]);gl.uniform4fv(uniform('Colorize'),c.slice(4,8));gl.uniform3fv(uniform('ColorOffset'),c.slice(8));gl.clearColor(0,0,0,0);gl.clear(gl.COLOR_BUFFER_BIT);gl.drawArrays(gl.TRIANGLES,0,3);
   const actual=new Uint8Array(4);gl.readPixels(0,0,1,1,gl.RGBA,gl.UNSIGNED_BYTE,actual);
   const rgb=premul.slice(0,3).map((v,i)=>v/255*c[i]*c[3]),lum=rgb[0]*.212671+rgb[1]*.715160+rgb[2]*.072169;
   const raw=rgb.map((v,i)=>v*(1-c[7])+lum*c[4+i]*c[7]+c[8+i]*alpha).concat(alpha),byte=v=>Math.round(Math.min(1,Math.max(0,v))*255),expected=raw.map(byte);
   const error=Math.max(...actual.map((v,i)=>Math.abs(v-expected[i])));maxEquationError=Math.max(error,maxEquationError);
   const representable=raw.slice(0,3).every(v=>v>=0&&v<=alpha+1e-7);
   let bridgeError=null;
   if(representable){
    const straight=new Uint8ClampedArray(premul.slice(0,3).map(v=>a?v*255/a:0).concat(a));shadeAnmPixels(straight,c);
    const predicted=[...straight.slice(0,3)].map(v=>Math.round(v*straight[3]/255)).concat(straight[3]);bridgeError=Math.max(...actual.map((v,i)=>Math.abs(v-predicted[i])));maxBridgeError=Math.max(maxBridgeError,bridgeError);bridgeCases++;
   }else nonRepresentable++;
   rows.push({pixel:pixel.concat(a),color:c,premul,actual:[...actual],expected,error,representable,bridgeError});
  }
  if(gl.getError()!==gl.NO_ERROR)throw Error('WebGL error');
  return {shaderUnmodified:true,originalGPUProcess:false,pixelation:0,blendEnabled:false,rows,maxEquationError,maxBridgeError,bridgeCases,nonRepresentable};
 },shaders);
 assert.ok(shader.maxEquationError<=1);assert.ok(shader.maxBridgeError<=2);assert.ok(shader.nonRepresentable>0,'explicit non-representable HDR/Canvas boundary');
 const visuals=await page.evaluate(()=>{
  const r=window.__test.renderer,canvas=document.createElement('canvas');canvas.id='color-proof';canvas.width=1100;canvas.height=700;canvas.style.cssText='position:fixed;left:60px;top:100px;z-index:99999';document.body.append(canvas);const c=canvas.getContext('2d');c.imageSmoothingEnabled=false;c.fillStyle='#302933';c.fillRect(0,0,1100,700);
  const rows=[];
  for(const [kind,anim,frame,x,y] of [['ragmega','Walk',0,100,180],['purpleball','Idle',0,260,180],['ragmegaPillar','Rebirth Pillar',0,420,240],['ragmegaPillar','Rebirth Pillar',5,600,240],['ragmegaPillar','Rebirth Pillar',10,800,240],['ragmansRagling','Idle',0,960,180],['bobby','FloatDown',0,100,490]]){
   const a=r.data.actors[kind],name=a.animations[anim]?anim:Object.keys(a.animations)[0];
   r.actor(kind,name,0,x,y,2,{frame,ctx:c,layerColors:kind==='purpleball'?{'0':[.8,.2,.8,1,0,0,0,0,0,0,0]}:undefined});c.fillStyle='white';c.font='14px monospace';c.fillText(`${kind} f${frame}`,x-60,y+80);rows.push({kind,animation:name,frame});
  }
  const exclude=Object.values(r.data.actors.ragmegaPillar.layers).filter(l=>l.Name!=='Effect1').map(l=>l.Name);
  for(const [frame,x] of [[0,420],[3,650],[6,900]]){r.actor('ragmegaPillar','Rebirth Pillar',0,x,510,2,{ctx:c,frame,exclude});c.fillStyle='white';c.fillText(`isolated source flash f${frame}`,x-100,610);}
  const flash=c.getImageData(540,460,220,90).data;let whitePixels=0;for(let i=0;i<flash.length;i+=4)if(flash[i]>250&&flash[i+1]>250&&flash[i+2]>250)whitePixels++;
  // Composition/alpha is checked through the actual Renderer.tinted path.
  const image=document.createElement('canvas');image.width=image.height=1;const ic=image.getContext('2d');ic.fillStyle='rgba(100,80,60,1)';ic.fillRect(0,0,1,1);
  const tint=r.tinted(image,{AlphaTint:128,RedOffset:255},[1,1,1,.5,0,0,0,0,0,0,0],{AlphaTint:128},[1,.5,1,.5,0,0,0,0,0,0,0]);
  const px=[...tint.getContext('2d').getImageData(0,0,1,1).data];
  for(let i=0;i<100;i++)r.tinted(image,{RedOffset:i});
  return {rows,whitePixels,px,cache:r.tints.size,tintBytes:r.tintBytes,frameErrors:window.__frameErrors};
 });
 assert.ok(visuals.whitePixels>0);assert.ok(Math.abs(visuals.px[3]-16)<=1);assert.ok(visuals.px[0]>=250);assert.ok(visuals.cache<=64);assert.ok(visuals.tintBytes<=16*1024*1024);assert.equal(visuals.frameErrors,0);
 await page.screenshot({path:fileURLToPath(new URL('original-color-actors-v3.png',out))});
 await page.evaluate(()=>{document.querySelector('#color-proof').remove();window.__test.start(7);window.__test.draw();});await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(500));await page.keyboard.up('d');await page.screenshot({path:fileURLToPath(new URL('gameplay.png',out))});
 assert.deepEqual(errors,[]);
 fs.writeFileSync(new URL('report.json',out),JSON.stringify({version:'1.03.15',shaderFiles:shaderNames.map((n,i)=>({path:source+n,sha256:createHash('sha256').update(shaders[i]).digest('hex')})),shader,visuals,errors},null,2)+'\n');
 console.log(JSON.stringify({shaderCases:shader.rows.length,bridgeCases:shader.bridgeCases,nonRepresentable:shader.nonRepresentable,maxEquationError:shader.maxEquationError,maxBridgeError:shader.maxBridgeError,visuals,errors}));
}finally{await browser.close();}

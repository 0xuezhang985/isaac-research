// Local, read-only post-processing of an isolated copy of the analysed program.
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.*;
import ghidra.app.decompiler.*;
import java.nio.file.*;
import java.nio.charset.StandardCharsets;
import java.util.*;
public class OrbitDispatch extends GhidraScript {
 public void run() throws Exception {
  Path out=Path.of(getScriptArgs()[0]);Files.createDirectories(out);
  var mem=currentProgram.getMemory();var list=currentProgram.getListing();
  List<String> rows=new ArrayList<>();rows.add("variant,index,target");
  for(int v=1;v<=244;v++){int idx=Byte.toUnsignedInt(mem.getByte(toAddr(0x624984L+v-1)));long target=Integer.toUnsignedLong(mem.getInt(toAddr(0x6247ecL+idx*4)));rows.add(v+","+idx+",0x"+Long.toHexString(target));}
  Files.write(out.resolve("dispatch.csv"),rows,StandardCharsets.UTF_8,StandardOpenOption.CREATE_NEW);
  List<String> notes=new ArrayList<>();notes.add("program="+currentProgram.getName()+" sha256="+currentProgram.getExecutableSHA256()+" language="+currentProgram.getLanguageID());
  for(long[] window:new long[][]{{0x61ddc3,0x61ddf9},{0x61ec0c,0x61ec4e},{0x60e713,0x60e7d5}}){var it=list.getInstructions(toAddr(window[0]),true);while(it.hasNext()){Instruction i=it.next();if(i.getAddress().getOffset()>=window[1])break;notes.add(i.getAddress()+" "+i.toString());}}
  var dec=new DecompInterface();dec.openProgram(currentProgram);
  try{for(long addr:new long[]{0x612440,0x6139b0,0x60d6a0,0x60dc40}){Function f=getFunctionAt(toAddr(addr));if(f==null){notes.add("missing "+Long.toHexString(addr));continue;}var result=dec.decompileFunction(f,65,monitor);notes.add("decompiled "+f.getEntryPoint()+" "+result.decompileCompleted());if(result.decompileCompleted())Files.writeString(out.resolve(Long.toHexString(addr)+".c"),result.getDecompiledFunction().getC(),StandardCharsets.UTF_8,StandardOpenOption.CREATE_NEW);}}finally{dec.dispose();}
  Files.write(out.resolve("observations.txt"),notes,StandardCharsets.UTF_8,StandardOpenOption.CREATE_NEW);
  println("Recorded "+(rows.size()-1)+" original switch slots");
 }
}

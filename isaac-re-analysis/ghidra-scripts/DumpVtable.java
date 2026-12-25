// Dump a C++ vtable: read its function pointers and decompile the first N targets, so a class's methods can be read
// without a PDB (Ghidra's RTTI analysis already labels the vftable).
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.mem.Memory;
import java.io.File;
import java.io.PrintWriter;

public class DumpVtable extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] a = getScriptArgs();
        long tableAddr = Long.parseLong(a[0].replace("0x", ""), 16);
        int count = a.length > 1 ? Integer.parseInt(a[1]) : 40;
        int decompile = a.length > 2 ? Integer.parseInt(a[2]) : 12;
        String out = System.getenv("VT_OUT");
        if (out == null || out.isEmpty()) out = "vtable.txt";
        Memory mem = currentProgram.getMemory();
        DecompInterface ifc = new DecompInterface();
        ifc.openProgram(currentProgram);
        StringBuilder sb = new StringBuilder();
        int dumped = 0;
        for (int i = 0; i < count; i++) {
            Address slot = toAddr(tableAddr + (long) i * 4);
            int ptr;
            try {
                ptr = mem.getInt(slot);
            } catch (Exception e) {
                break;
            }
            if (ptr == 0) {
                sb.append(String.format("slot %02d 0x%08x  (null)%n", i, ptr));
                continue;
            }
            Address target = toAddr(ptr & 0xffffffffL);
            Function f = getFunctionAt(target);
            sb.append(String.format("slot %02d 0x%08x  %s%n", i, ptr, f == null ? "(no function)" : f.getName()));
            if (f == null || dumped >= decompile) continue;
            dumped++;
            sb.append("// ---- slot ").append(i).append(" ").append(f.getName()).append(" ----\n");
            DecompileResults r = ifc.decompileFunction(f, 90, monitor);
            sb.append(r != null && r.decompileCompleted() ? r.getDecompiledFunction().getC() : "// decompile failed\n");
            sb.append("\n");
        }
        try (PrintWriter w = new PrintWriter(new File(out), "UTF-8")) { w.print(sb.toString()); }
        println("vtable dump -> " + out + " (" + dumped + " functions)");
    }
}

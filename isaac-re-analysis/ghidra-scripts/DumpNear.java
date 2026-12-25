// Ghidra headless script: disassemble a window around an interior address, print the listing, and decompile the
// containing function if one exists afterwards. Fallback for addresses the auto-analysis never turned into code.
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import java.io.File;
import java.io.PrintWriter;

public class DumpNear extends GhidraScript {
    @Override
    public void run() throws Exception {
        String out = System.getenv("DUMP_OUT");
        if (out == null || out.isEmpty()) out = "dump-near.txt";
        StringBuilder sb = new StringBuilder();
        for (String raw : getScriptArgs()) {
            long v = Long.parseLong(raw.trim().replace("0x", ""), 16);
            Address a = toAddr(v);
            sb.append("\n// ==== near 0x").append(Long.toHexString(v)).append("\n");
            disassemble(a);
            Address cur = a.subtract(0x60);
            Instruction ins = getInstructionAt(cur);
            while (ins == null && cur.compareTo(a) < 0) { cur = cur.add(1); ins = getInstructionAt(cur); }
            int n = 0;
            while (ins != null && n < 120) {
                sb.append(ins.getAddress()).append("  ").append(ins.toString()).append("\n");
                ins = ins.getNext();
                n++;
            }
            Function f = getFunctionContaining(a);
            sb.append("// containing function: ").append(f == null ? "none" : f.getName() + " @ " + f.getEntryPoint()).append("\n");
            if (f != null) {
                DecompInterface ifc = new DecompInterface();
                ifc.openProgram(currentProgram);
                DecompileResults r = ifc.decompileFunction(f, 180, monitor);
                sb.append(r != null && r.decompileCompleted() ? r.getDecompiledFunction().getC() : "// decompile failed\n");
            }
        }
        try (PrintWriter w = new PrintWriter(new File(out), "UTF-8")) { w.print(sb.toString()); }
        println("wrote " + out);
    }
}

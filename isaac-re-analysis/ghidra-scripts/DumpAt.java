// Ghidra headless script: decompile the function containing each given address (falls back when the address is an
// interior call site rather than a function entry), so xref sites from REA can be read directly.
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import java.io.File;
import java.io.PrintWriter;
import java.util.LinkedHashSet;
import java.util.Set;

public class DumpAt extends GhidraScript {
    @Override
    public void run() throws Exception {
        String out = System.getenv("DUMP_OUT");
        if (out == null || out.isEmpty()) out = "dump-at.txt";
        DecompInterface ifc = new DecompInterface();
        ifc.openProgram(currentProgram);
        Set<Function> seen = new LinkedHashSet<>();
        StringBuilder sb = new StringBuilder();
        for (String raw : getScriptArgs()) {
            long v = Long.parseLong(raw.trim().replace("0x", ""), 16);
            Address a = toAddr(v);
            Function f = getFunctionAt(a);
            if (f == null) f = getFunctionContaining(a);
            sb.append("\n// ==== site 0x").append(Long.toHexString(v)).append(" -> ")
              .append(f == null ? "no function" : f.getName() + " @ " + f.getEntryPoint()).append("\n");
            if (f == null || !seen.add(f)) continue;
            DecompileResults r = ifc.decompileFunction(f, 120, monitor);
            sb.append("// ---- ").append(f.getName()).append(" body ").append(f.getBody().getNumAddresses()).append(" ----\n");
            sb.append(r != null && r.decompileCompleted() ? r.getDecompiledFunction().getC() : "// decompile failed\n");
        }
        try (PrintWriter w = new PrintWriter(new File(out), "UTF-8")) { w.print(sb.toString()); }
        println("wrote " + out + " (" + seen.size() + " functions)");
    }
}

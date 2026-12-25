// Ghidra headless script: decompile the given addresses and write them to the path in DUMP_OUT.
// Usage: analyzeHeadless <proj> <name> -import <binary> -postScript DumpFns.java 0x780560 ... -scriptPath <dir>
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import java.io.File;
import java.io.PrintWriter;

public class DumpFns extends GhidraScript {
    @Override
    public void run() throws Exception {
        String out = System.getenv("DUMP_OUT");
        if (out == null || out.isEmpty()) {
            out = "dump-fns.txt";
        }
        DecompInterface ifc = new DecompInterface();
        ifc.openProgram(currentProgram);
        StringBuilder sb = new StringBuilder();
        String[] args = getScriptArgs();
        sb.append("// program: ").append(currentProgram.getName()).append("\n");
        for (String raw : args) {
            String t = raw.trim();
            if (t.isEmpty()) continue;
            long value = Long.parseLong(t.startsWith("0x") || t.startsWith("0X") ? t.substring(2) : t, 16);
            Address a = toAddr(value);
            Function f = getFunctionAt(a);
            sb.append("\n// ==== 0x").append(Long.toHexString(value)).append("\n");
            if (f == null) {
                sb.append("// no function at this address\n");
                continue;
            }
            sb.append("// name: ").append(f.getName()).append("\n");
            sb.append("// body bytes: ").append(f.getBody().getNumAddresses()).append("\n");
            DecompileResults res = ifc.decompileFunction(f, 120, monitor);
            if (res == null || !res.decompileCompleted()) {
                sb.append("// decompile failed: ").append(res == null ? "null" : res.getErrorMessage()).append("\n");
                continue;
            }
            sb.append(res.getDecompiledFunction().getC()).append("\n");
        }
        try (PrintWriter w = new PrintWriter(new File(out), "UTF-8")) {
            w.print(sb.toString());
        }
        println("wrote " + out);
    }
}

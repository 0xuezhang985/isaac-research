// Retry only explicitly listed timeout failures; preserve baseline export.
// @category IsaacAnalysis
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.Function;
import com.google.gson.*;
import java.nio.file.*;
import java.nio.charset.StandardCharsets;
import java.util.*;

public class RetryIsaacLong extends GhidraScript {
    @Override public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length != 2) throw new IllegalArgumentException("Pass NEW output directory and address list");
        Path out = Paths.get(args[0]); Files.createDirectory(out);
        Files.createDirectory(out.resolve("pseudocode"));
        List<Map<String,Object>> rows = new ArrayList<>();
        DecompInterface d = new DecompInterface();
        d.toggleCCode(true); d.toggleSyntaxTree(false);
        if (!d.openProgram(currentProgram)) throw new IllegalStateException(d.getLastMessage());
        try {
            for (String line : Files.readAllLines(Paths.get(args[1]), StandardCharsets.UTF_8)) {
                String a = line.trim(); if (a.isEmpty()) continue;
                Function f = getFunctionAt(toAddr(a));
                if (f == null) throw new IllegalArgumentException("Not a function: " + a);
                long started = System.currentTimeMillis();
                DecompileResults r = d.decompileFunction(f, 900, monitor);
                boolean ok = r.decompileCompleted() && r.getDecompiledFunction() != null;
                Map<String,Object> item = new LinkedHashMap<>();
                item.put("address", a); item.put("name", f.getName(true)); item.put("complete", ok);
                item.put("timeout_seconds",900); item.put("diagnostic", r.getErrorMessage());
                item.put("elapsed_seconds",(System.currentTimeMillis()-started)/1000.0);
                if (ok) Files.writeString(out.resolve("pseudocode").resolve(a+".c"),
                    "/* Supplementary 90-second decompile; original bytes unchanged. */\n"+r.getDecompiledFunction().getC(),
                    StandardCharsets.UTF_8, StandardOpenOption.CREATE_NEW);
                rows.add(item);
                Files.writeString(out.resolve("progress.json"),new Gson().toJson(rows),StandardCharsets.UTF_8);
                println("ISAAC_RETRY " + a + " complete=" + ok);
            }
        } finally { d.dispose(); }
        Map<String,Object> summary = new LinkedHashMap<>();
        summary.put("source_sha256",currentProgram.getExecutableSHA256());
        summary.put("analysis_database","IsaacStatic; discovered no-return disabled; no further repairs");
        summary.put("results",rows);
        Files.writeString(out.resolve("summary.json"),new GsonBuilder().setPrettyPrinting().create().toJson(summary),StandardCharsets.UTF_8,StandardOpenOption.CREATE_NEW);
    }
}

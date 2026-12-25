// Static, local-only export. Pseudocode is not original compilable source.
// @category IsaacAnalysis
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.address.*;
import ghidra.program.model.symbol.*;
import ghidra.program.model.data.StringDataInstance;
import ghidra.program.model.mem.MemoryBlock;
import com.google.gson.*;
import java.io.*;
import java.nio.charset.StandardCharsets;
import java.nio.file.*;
import java.util.*;
import java.util.zip.GZIPOutputStream;

public class ExportIsaac extends GhidraScript {
    private final Gson gson = new Gson();
    private Path out;
    private BufferedWriter writer(String name) throws IOException {
        return Files.newBufferedWriter(out.resolve(name), StandardCharsets.UTF_8,
            StandardOpenOption.CREATE_NEW);
    }
    private void row(BufferedWriter w, Object o) throws IOException {
        w.write(gson.toJson(o)); w.newLine();
    }
    private String addr(Address a) { return a == null ? null : a.toString(); }
    private List<Map<String, String>> ranges(AddressSetView body) {
        List<Map<String, String>> list = new ArrayList<>();
        for (AddressRange r : body.getAddressRanges())
            list.add(Map.of("start", addr(r.getMinAddress()), "end", addr(r.getMaxAddress())));
        return list;
    }
    @Override public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length != 1) throw new IllegalArgumentException("Pass a NEW export directory");
        out = Paths.get(args[0]);
        Files.createDirectory(out);
        Files.createDirectory(out.resolve("pseudocode"));
        long started = System.currentTimeMillis();
        Function logger = getFunctionAt(toAddr(0xa112c0L));
        if (logger == null || logger.hasNoReturn())
            throw new IllegalStateException("Returning logger missing or still marked no-return");
        Map<String,Object> summary = new LinkedHashMap<>();
        summary.put("program", currentProgram.getName());
        summary.put("sha256", currentProgram.getExecutableSHA256());
        summary.put("image_base", addr(currentProgram.getImageBase()));
        summary.put("profile", "Ghidra 12.1.4; discovered no-return OFF; known no-return ON; no binary patches");
        boolean discovered = currentProgram.getOptions(Program.ANALYSIS_PROPERTIES)
            .getBoolean("Non-Returning Functions - Discovered", true);
        boolean known = currentProgram.getOptions(Program.ANALYSIS_PROPERTIES)
            .getBoolean("Non-Returning Functions - Known", false);
        summary.put("no_return_discovered_enabled", discovered);
        summary.put("no_return_known_enabled", known);
        if (discovered || !known) throw new IllegalStateException("Unexpected no-return analyzer options");
        summary.put("limitations", "Decompiled C is inferred pseudocode, not original source. Types, calling conventions and indirect calls can be wrong. No runtime validation.");
        summary.put("logger_has_no_return", logger.hasNoReturn());
        DecompInterface decomp = new DecompInterface();
        DecompileOptions options = new DecompileOptions();
        decomp.setOptions(options);
        decomp.toggleCCode(true);
        decomp.toggleSyntaxTree(false);
        if (!decomp.openProgram(currentProgram)) throw new IOException(decomp.getLastMessage());
        int total = 0, ok = 0, failed = 0;
        try (BufferedWriter functions = writer("functions.jsonl");
             BufferedWriter calls = writer("callgraph.jsonl");
             BufferedWriter assembly = new BufferedWriter(new OutputStreamWriter(
                 new GZIPOutputStream(Files.newOutputStream(out.resolve("instructions.jsonl.gz"), StandardOpenOption.CREATE_NEW)), StandardCharsets.UTF_8))) {
            Set<Long> priority = Set.of(0x683410L,0x683580L,0x732fa0L,0x733610L,
                0x733ca0L,0x737010L,0x740e10L,0x742ef0L,0x7729d0L,0x7e90f0L,
                0x82aa40L,0x926f10L,0x9282e0L,0x9299e0L,0x9aa040L,0xa167d0L);
            List<Function> ordered = new ArrayList<>();
            FunctionIterator iterator = currentProgram.getFunctionManager().getFunctions(true);
            while (iterator.hasNext()) ordered.add(iterator.next());
            ordered.sort(Comparator.comparingInt(f -> priority.contains(f.getEntryPoint().getOffset()) ? 0 : 1));
            for (Function f : ordered) {
                monitor.checkCancelled();
                String address = addr(f.getEntryPoint());
                Map<String,Object> r = new LinkedHashMap<>();
                r.put("address", address); r.put("name", f.getName(true));
                r.put("signature", f.getSignature().toString());
                r.put("body", ranges(f.getBody())); r.put("body_bytes", f.getBody().getNumAddresses());
                r.put("thunk", f.isThunk()); r.put("no_return", f.hasNoReturn());
                DecompileResults result = decomp.decompileFunction(f, 20, monitor);
                boolean complete = result.decompileCompleted() && result.getDecompiledFunction() != null;
                r.put("decompile_complete", complete); r.put("diagnostic", result.getErrorMessage());
                if (complete) {
                    String code = "/* Static decompiler output; not original source. Address 0x" + address + " */\n" + result.getDecompiledFunction().getC();
                    Files.writeString(out.resolve("pseudocode").resolve(address + ".c"), code, StandardCharsets.UTF_8, StandardOpenOption.CREATE_NEW);
                    r.put("pseudocode", "pseudocode/" + address + ".c"); ok++;
                } else failed++;
                row(functions, r);
                InstructionIterator instructions = currentProgram.getListing().getInstructions(f.getBody(), true);
                List<String> lines = new ArrayList<>();
                while (instructions.hasNext()) {
                    Instruction ins = instructions.next();
                    byte[] bytes = ins.getBytes();
                    lines.add(addr(ins.getAddress()) + "  " + HexFormat.of().formatHex(bytes) + "  " + ins.toString());
                    if (ins.getFlowType().isCall()) {
                        List<String> targets = new ArrayList<>();
                        for (Reference ref : ins.getReferencesFrom())
                            if (ref.getReferenceType().isCall()) targets.add(addr(ref.getToAddress()));
                        row(calls, Map.of("function", address, "instruction", addr(ins.getAddress()),
                            "targets", targets, "computed", ins.getFlowType().isComputed()));
                    }
                }
                row(assembly, Map.of("function", address, "instructions", lines));
                total++;
                if (total % 250 == 0) {
                    functions.flush(); calls.flush(); assembly.flush();
                    println("ISAAC_EXPORT " + total + " functions; " + ok + " complete; " + failed + " failures");
                }
            }
        } finally { decomp.dispose(); }
        int stringCount = 0, symbolCount = 0;
        try (BufferedWriter strings = writer("strings.jsonl")) {
            DataIterator data = currentProgram.getListing().getDefinedData(true);
            while (data.hasNext()) {
                Data d = data.next();
                if (!StringDataInstance.isString(d)) continue;
                String value = StringDataInstance.getStringDataInstance(d).getStringValue();
                if (value == null) continue;
                row(strings, Map.of("address", addr(d.getAddress()), "value", value, "bytes", d.getLength())); stringCount++;
            }
        }
        try (BufferedWriter symbols = writer("symbols.jsonl")) {
            SymbolIterator syms = currentProgram.getSymbolTable().getAllSymbols(true);
            while (syms.hasNext()) {
                Symbol s = syms.next();
                row(symbols, Map.of("address", addr(s.getAddress()), "name", s.getName(true),
                    "kind", s.getSymbolType().toString(), "source", s.getSource().toString())); symbolCount++;
            }
        }
        try (BufferedWriter coverage = writer("executable-coverage.jsonl")) {
            for (MemoryBlock block : currentProgram.getMemory().getBlocks()) {
                if (!block.isExecute()) continue;
                AddressSet decoded = new AddressSet();
                InstructionIterator ins = currentProgram.getListing().getInstructions(new AddressSet(block.getStart(), block.getEnd()), true);
                while (ins.hasNext()) { Instruction i = ins.next(); decoded.add(i.getMinAddress(),i.getMaxAddress()); }
                AddressSet all = new AddressSet(block.getStart(), block.getEnd());
                row(coverage, Map.of("segment", block.getName(), "bytes", block.getSize(),
                    "instruction_bytes", decoded.getNumAddresses(), "not_decoded_as_instructions", ranges(all.subtract(decoded))));
            }
        }
        summary.put("functions", total); summary.put("decompile_completed", ok); summary.put("decompile_failed", failed);
        summary.put("strings", stringCount); summary.put("symbols", symbolCount);
        summary.put("elapsed_seconds", (System.currentTimeMillis()-started)/1000.0);
        Files.writeString(out.resolve("summary.json"), new GsonBuilder().setPrettyPrinting().create().toJson(summary), StandardCharsets.UTF_8, StandardOpenOption.CREATE_NEW);
        println("ISAAC_EXPORT_DONE " + gson.toJson(summary));
    }
}

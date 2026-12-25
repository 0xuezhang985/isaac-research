// Ghidra headless script: list symbols (functions, labels, data) whose name contains a substring. RTTI analysis names
// vtables like "Entity_Familiar::vftable", which is how a class's methods can be located without a PDB.
import ghidra.app.script.GhidraScript;
import ghidra.program.model.symbol.Symbol;
import ghidra.program.model.symbol.SymbolIterator;
import java.io.File;
import java.io.PrintWriter;

public class ListNames extends GhidraScript {
    @Override
    public void run() throws Exception {
        String out = System.getenv("NAMES_OUT");
        if (out == null || out.isEmpty()) out = "names.txt";
        String needle = getScriptArgs().length > 0 ? getScriptArgs()[0] : "Familiar";
        StringBuilder sb = new StringBuilder();
        int hits = 0;
        SymbolIterator it = currentProgram.getSymbolTable().getAllSymbols(true);
        while (it.hasNext() && hits < 5000) {
            Symbol s = it.next();
            String n = s.getName(true);
            if (n == null || !n.contains(needle)) continue;
            hits++;
            sb.append(s.getAddress()).append("  ").append(s.getSymbolType()).append("  ").append(n).append("\n");
        }
        try (PrintWriter w = new PrintWriter(new File(out), "UTF-8")) { w.print(sb.toString()); }
        println("matches " + hits + " -> " + out);
    }
}

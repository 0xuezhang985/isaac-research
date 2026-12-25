// Ghidra headless script: find instructions that use a given immediate/decimal constant and report the containing
// function plus the following instructions, so a "who reads this flag bit" question can be answered mechanically.
// Args: hex constants. Output path comes from CONST_OUT.
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.scalar.Scalar;
import java.io.File;
import java.io.PrintWriter;

public class FindConst extends GhidraScript {
    @Override
    public void run() throws Exception {
        String out = System.getenv("CONST_OUT");
        if (out == null || out.isEmpty()) out = "find-const.txt";
        StringBuilder sb = new StringBuilder();
        String[] args = getScriptArgs();
        for (String raw : args) {
            String t = raw.trim();
            if (t.isEmpty()) continue;
            long want = Long.parseLong(t.startsWith("0x") || t.startsWith("0X") ? t.substring(2) : t, 16);
            sb.append("\n// ==== constant 0x").append(Long.toHexString(want)).append("\n");
            int hits = 0;
            for (Instruction ins = getFirstInstruction(); ins != null; ins = getInstructionAfter(ins)) {
                boolean match = false;
                for (int i = 0; i < ins.getNumOperands() && !match; i++) {
                    for (Object o : ins.getOpObjects(i)) {
                        if (o instanceof Scalar) {
                            Scalar s = (Scalar) o;
                            if ((s.getUnsignedValue() & 0xffffffffL) == want) match = true;
                        }
                    }
                }
                if (!match) continue;
                if (++hits > 400) break;
                Function f = getFunctionContaining(ins.getAddress());
                sb.append("// fn ").append(f == null ? "?" : f.getName()).append(" @ ").append(ins.getAddress()).append("\n");
                Instruction it = ins;
                for (int k = 0; k < 6 && it != null; k++) {
                    sb.append("    ").append(it.getAddress()).append("  ").append(it.toString()).append("\n");
                    it = it.getNext();
                }
            }
            sb.append("// hits: ").append(hits).append("\n");
            println("constant 0x" + Long.toHexString(want) + " hits " + hits);
        }
        try (PrintWriter w = new PrintWriter(new File(out), "UTF-8")) { w.print(sb.toString()); }
        println("wrote " + out);
    }
}

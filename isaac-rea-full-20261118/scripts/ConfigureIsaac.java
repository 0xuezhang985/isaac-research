// Applies only to the imported analysis database, never to executable bytes.
// @category IsaacAnalysis
import ghidra.app.script.GhidraScript;

public class ConfigureIsaac extends GhidraScript {
    @Override public void run() throws Exception {
        // The baseline REA analysis incorrectly classified returning logger
        // 0x00a112c0 as no-return and removed callers' fall-through code.
        // Retain the known-library no-return analyzer, disable discovery only.
        setAnalysisOption(currentProgram, "Non-Returning Functions - Discovered", "false");
        println("ISAAC_PROFILE: discovered no-return disabled; known no-return retained");
    }
}

// Create functions at seed addresses (Thumb), then let auto-analysis follow them.
//   args: <seedfile> [<seedfile> ...]   (hex addresses; Thumb bit ignored, code is Thumb-2)
import ghidra.app.script.GhidraScript;
import ghidra.app.cmd.disassemble.ArmDisassembleCommand;
import ghidra.app.cmd.function.CreateFunctionCmd;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import java.nio.file.*;
import java.util.*;

public class Seed extends GhidraScript {
  @Override
  public void run() throws Exception {
    TreeSet<Long> seeds = new TreeSet<>();
    for (String f : getScriptArgs())
      for (String s : Files.readAllLines(Paths.get(f))) { s = s.trim(); if (!s.isEmpty()) seeds.add(Long.decode(s) & ~1L); }
    int created = 0, split = 0, failed = 0;
    for (long v : seeds) {
      Address a = toAddr(v);
      if (getFunctionAt(a) != null) continue;
      Function cont = getFunctionContaining(a);
      if (cont != null) {          // seed inside an existing body: it is a separate function
        AddressSet body = new AddressSet(cont.getBody());
        body.delete(a, body.getMaxAddress());
        try { cont.setBody(body); split++; } catch (Exception e) { }
      }
      if (getInstructionAt(a) == null) {
        clearListing(a, a.add(1));
        new ArmDisassembleCommand(a, null, true).applyTo(currentProgram, monitor);
      }
      if (new CreateFunctionCmd(a).applyTo(currentProgram, monitor)) created++; else failed++;
    }
    analyzeChanges(currentProgram);
    println("seeds " + seeds.size() + " created " + created + " (split " + split + ") failed " + failed
            + " total functions " + currentProgram.getFunctionManager().getFunctionCount());
  }
}

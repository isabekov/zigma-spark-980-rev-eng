// Attribution export for demo_rplidar: per-function evidence used to map
// functions to original source files, plus recovered C++ classes / vtables.
// Run with -process -noanalysis on an analyzed project.
//   args: <outdir>
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.data.*;
import ghidra.program.model.symbol.*;
import ghidra.program.model.mem.*;
import java.io.*;
import java.util.*;

public class Attrib extends GhidraScript {
  String str(Address a) {
    Data d = getDataAt(a);
    if (d != null && d.hasStringValue()) { Object v = d.getValue(); return v == null ? null : v.toString(); }
    // undefined bytes: read a C string
    try {
      StringBuilder sb = new StringBuilder();
      for (int i = 0; i < 300; i++) { byte c = getByte(a.add(i)); if (c == 0) break; if (c < 0x20 || c > 0x7e) return null; sb.append((char)c); }
      return sb.length() >= 4 ? sb.toString() : null;
    } catch (Exception e) { return null; }
  }
  String esc(String s){ return s.replace("\t"," ").replace("\n","\\n").replace("\r",""); }

  @Override
  public void run() throws Exception {
    File out = new File(getScriptArgs()[0]); out.mkdirs();
    Listing listing = currentProgram.getListing();
    ReferenceManager rm = currentProgram.getReferenceManager();
    MemoryBlock ro = currentProgram.getMemory().getBlock(".rodata");
    PrintWriter fw = new PrintWriter(new File(out, "functions.tsv"));
    PrintWriter sw = new PrintWriter(new File(out, "func_strings.tsv"));
    PrintWriter cw = new PrintWriter(new File(out, "func_calls.tsv"));
    int n = 0;
    for (Function f : listing.getFunctions(true)) {
      if (f.isExternal()) continue;
      String ns = f.getParentNamespace().isGlobal() ? "" : f.getParentNamespace().getName(true);
      fw.println("0x" + Long.toHexString(f.getEntryPoint().getOffset()) + "\t" + f.getName() + "\t" + ns + "\t"
                 + f.getBody().getNumAddresses() + "\t" + (f.isThunk() ? "thunk" : "") );
      Set<String> seen = new HashSet<>();
      for (Instruction ins : listing.getInstructions(f.getBody(), true)) {
        for (Reference r : ins.getReferencesFrom()) {
          Address to = r.getToAddress();
          if (r.getReferenceType().isCall()) {
            Function cf = getFunctionAt(to);
            if (cf != null) cw.println("0x" + Long.toHexString(f.getEntryPoint().getOffset()) + "\t0x" + Long.toHexString(to.getOffset()) + "\t" + cf.getName(true));
            continue;
          }
          if (ro == null || !ro.contains(to)) continue;
          // literal pool word pointing to a string, or direct reference
          String s = str(to);
          if (s == null) {
            Data d = getDataAt(to);
            if (d != null && d.isPointer() && d.getValue() instanceof Address) s = str((Address) d.getValue());
          }
          if (s != null && seen.add(s))
            sw.println("0x" + Long.toHexString(f.getEntryPoint().getOffset()) + "\t" + esc(s));
        }
      }
      n++;
    }
    fw.close(); sw.close(); cw.close();
    // classes: vtables recovered by Ghidra's GCC RTTI analyzer
    PrintWriter vw = new PrintWriter(new File(out, "vtables.tsv"));
    SymbolIterator it = currentProgram.getSymbolTable().getAllSymbols(true);
    while (it.hasNext()) {
      Symbol s = it.next();
      if (!s.getName().equals("vtable") && !s.getName().startsWith("vtable")) continue;
      Address a = s.getAddress();
      StringBuilder sb = new StringBuilder();
      Data d = getDataAt(a);
      int len = d == null ? 0 : d.getLength();
      for (int off = 8; off < Math.max(len, 8) + 0 && off < 4096; off += 4) {
        long v = getInt(a.add(off)) & 0xffffffffL;
        Function vf = getFunctionAt(toAddr(v & ~1L));
        sb.append(vf == null ? String.format("0x%x", v) : vf.getName(true)).append(",");
      }
      vw.println(s.getParentNamespace().getName(true) + "\t0x" + Long.toHexString(a.getOffset()) + "\t" + len + "\t" + sb);
    }
    vw.close();
    PrintWriter tw = new PrintWriter(new File(out, "typeinfo.tsv"));
    it = currentProgram.getSymbolTable().getAllSymbols(true);
    while (it.hasNext()) {
      Symbol s = it.next();
      if (s.getName().startsWith("typeinfo")) tw.println(s.getParentNamespace().getName(true) + "\t" + s.getName() + "\t0x" + Long.toHexString(s.getAddress().getOffset()));
    }
    tw.close();
    println("attribution export: functions " + n);
  }
}

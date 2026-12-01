// Pass 2: types + prototypes + seeds, then decompile all and export globals/pointer data.
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.app.util.cparser.C.CParser;
import ghidra.app.util.cparser.C.CParserUtils;
import ghidra.app.cmd.disassemble.ArmDisassembleCommand;
import ghidra.app.cmd.function.CreateFunctionCmd;
import ghidra.app.cmd.function.ApplyFunctionSignatureCmd;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.data.*;
import ghidra.program.model.symbol.*;
import ghidra.program.model.mem.*;
import ghidra.program.model.pcode.*;
import java.io.*;
import java.nio.file.*;
import java.util.*;

public class Pass2 extends GhidraScript {
  String esc(String s){ return s.replace("\\","\\\\").replace("\"","\\\""); }

  // ------------------------------------------------------------------ cast-aware emitter
  static class Tok { String text; ClangToken t; String nl; Tok(String x, ClangToken c, String n){text=x;t=c;nl=n;} }
  boolean isFloatDT(DataType d){ while (d instanceof TypeDef) d=((TypeDef)d).getBaseDataType(); return d instanceof AbstractFloatDataType; }
  boolean blank(Tok k){ return k.nl==null && k.text.trim().isEmpty(); }
  int next(List<Tok> L, int i){ i++; while (i<L.size() && (blank(L.get(i)) || L.get(i).nl!=null)) i++; return i; }
  String tx(List<Tok> L, int i){ return i<L.size()? L.get(i).text : ""; }
  boolean isTypeTok(List<Tok> L,int i){ return i<L.size() && L.get(i).t instanceof ClangTypeToken; }
  // if L[i] is "(" starting a cast "(Type [*...])", return index of ")" else -1
  int castClose(List<Tok> L, int i){
    if (!tx(L,i).equals("(")) return -1;
    int j=next(L,i); if (!isTypeTok(L,j)) return -1;
    j=next(L,j); while (tx(L,j).equals("*")) j=next(L,j);
    return tx(L,j).equals(")") ? j : -1;
  }
  int matchParen(List<Tok> L, int i, String open, String close){
    int d=0; for (int j=i;j<L.size();j++){ String x=tx(L,j); if(x.equals(open))d++; else if(x.equals(close)){d--; if(d==0)return j;} } return L.size()-1;
  }
  // end index (inclusive) of a C unary-expression starting at i
  int unaryEnd(List<Tok> L, int i){
    String x=tx(L,i);
    int cc=castClose(L,i);
    if (cc>=0) return unaryEnd(L, next(L,cc));
    if (x.equals("*")||x.equals("&")||x.equals("-")||x.equals("~")||x.equals("!")) return unaryEnd(L,next(L,i));
    int e;
    if (x.equals("(")) e=matchParen(L,i,"(",")"); else e=i;
    while (true){
      int n=next(L,e); String y=tx(L,n);
      if (y.equals("[")) e=matchParen(L,n,"[","]");
      else if (y.equals("(") && castClose(L,n)<0) e=matchParen(L,n,"(",")");
      else if (y.equals("->")||y.equals(".")) e=next(L,n);
      else break;
    }
    return e;
  }
  DataType strip(DataType d){ while (d instanceof TypeDef) d=((TypeDef)d).getBaseDataType(); return d; }
  // Best-effort C type of the unary-expression starting at i: returns 'F' float, 'I' non-float, 'P<x>' pointer to x.
  String exprKind(List<Tok> L, int i){
    String x=tx(L,i);
    int cc=castClose(L,i);
    if (cc>=0){ String t=""; for(int k=i+1;k<cc;k++) t+=tx(L,k); t=t.replace(" ","");
      if (t.equals("float")||t.equals("double")) return "F";
      if (t.equals("float*")||t.equals("double*")) return "PF";
      if (t.endsWith("*")) return "PI"; return "I"; }
    if (x.equals("-")) return exprKind(L,next(L,i));
    if (x.equals("*")) { String k=exprKind(L,next(L,i)); return k.startsWith("P")? k.substring(1):"I"; }
    if (x.equals("&")) return "PI";
    if (x.equals("(")) { return exprKind(L,next(L,i)); }
    Tok k=L.get(i);
    if (k.t instanceof ClangVariableToken){
      HighVariable hv=((ClangVariableToken)k.t).getHighVariable();
      DataType d = hv==null?null:strip(hv.getDataType());
      if (d==null) { return x.matches("-?[0-9]+\\.[0-9]*(e-?[0-9]+)?")? "F":"I"; }
      int n=next(L,i); String y=tx(L,n);
      if (y.equals("[")) { if (d instanceof Pointer) { DataType e=strip(((Pointer)d).getDataType()); return isFloatDT(e)?"F":"I"; }
                           if (d instanceof Array) { return isFloatDT(strip(((Array)d).getDataType()))?"F":"I"; } return "I"; }
      if (y.equals("->")||y.equals(".")) {
        int fi=next(L,n); Tok ft=L.get(fi);
        if (ft.t instanceof ClangFieldToken) { DataType fd=((ClangFieldToken)ft.t).getDataType();
          if (fd instanceof Composite) { for (DataTypeComponent c: ((Composite)fd).getDefinedComponents()) if (ft.text.equals(c.getFieldName())) return isFloatDT(c.getDataType())?"F":"I"; } }
        return "I"; }
      if (d instanceof Pointer) return isFloatDT(strip(((Pointer)d).getDataType()))?"PF":"PI";
      return isFloatDT(d)?"F":"I";
    }
    return "I";
  }
  boolean exprIsFloat(List<Tok> L, int i){ return exprKind(L,i).equals("F"); }
  Set<PcodeOp> mismatchedCasts(HighFunction hf){
    Set<PcodeOp> s=new HashSet<>(); Iterator<PcodeOpAST> it=hf.getPcodeOps();
    while(it.hasNext()){ PcodeOpAST op=it.next(); if(!op.getMnemonic().equals("CAST"))continue;
      Varnode a=op.getInput(0), b=op.getOutput(); if(a.getHigh()==null||b.getHigh()==null)continue;
      if(isFloatDT(a.getHigh().getDataType())!=isFloatDT(b.getHigh().getDataType())) s.add(op); }
    return s;
  }
  int unresolvedCasts = 0;
  String emit(Function f, DecompileResults r){
    HighFunction hf=r.getHighFunction();
    Set<PcodeOp> mm = mismatchedCasts(hf);
    int nI2F=0, nF2I=0; for (PcodeOp op:mm){ if(isFloatDT(op.getOutput().getHigh().getDataType())) nI2F++; else nF2I++; }
    PrettyPrinter pp=new PrettyPrinter(f, r.getCCodeMarkup(), null);
    List<Tok> L=new ArrayList<>();
    for (ClangLine line: pp.getLines()){
      L.add(new Tok("", null, line.getIndentString()));
      for (ClangToken t: line.getAllTokens()) L.add(new Tok(t.getText(), t, null));
    }
    String[] pre=new String[L.size()], post=new String[L.size()];
    boolean[] drop=new boolean[L.size()];
    for (int i=0;i<L.size();i++){pre[i]="";post[i]="";}
    int doneI2F=0, doneF2I=0;
    for (int i=0;i<L.size();i++){
      Tok k=L.get(i);
      // rename VFP conversion intrinsics by width
      if (k.t instanceof ClangOpToken && k.t.getPcodeOp()!=null && k.t.getPcodeOp().getMnemonic().equals("CALLOTHER") && k.text.startsWith("Vector")){
        PcodeOp op=k.t.getPcodeOp(); int osz=op.getOutput()==null?4:op.getOutput().getSize();
        String sgn = k.text.contains("Unsigned")?"U32":"S32";
        if (k.text.equals("VectorSignedToFloat")||k.text.equals("VectorUnsignedToFloat")) k.text="VCVT_"+sgn+"_TO_F"+(osz*8);
        else k.text="VFP_"+k.text;
      }
      int cc=castClose(L,i); if (cc<0) continue;
      String T=""; for(int j=i+1;j<cc;j++) T+=tx(L,j); T=T.trim();
      int s0=next(L,cc); if (s0>=L.size()) continue;
      boolean toFloat = T.equals("float")||T.equals("double");
      boolean opFloat = exprIsFloat(L,s0);
      boolean reinterpret=false;
      Tok sk=L.get(s0);
      PcodeOp sop = sk.t==null?null:sk.t.getPcodeOp();
      if (toFloat && !opFloat) { reinterpret=true; doneI2F++; }
      else if (!toFloat && opFloat && T.indexOf('*')<0) {
        // float -> int: only a reinterpret if the operand token is tagged with a mismatched CAST
        if (sop!=null && mm.contains(sop)) { reinterpret=true; doneF2I++; }
      }
      if (!reinterpret) continue;
      int e=unaryEnd(L,s0);
      for (int j=i;j<=cc;j++) drop[j]=true;
      pre[s0]="BITCAST("+T+", "+pre[s0];
      post[e]=post[e]+")";
      i=cc;
    }
    StringBuilder sb=new StringBuilder();
    for (int i=0;i<L.size();i++){
      Tok k=L.get(i);
      if (k.nl!=null){ if (i>0) sb.append("\n"); sb.append(k.nl); continue; }
      sb.append(pre[i]); if(!drop[i]) sb.append(k.text); sb.append(post[i]);
    }
    String out=sb.toString()+"\n";
    if (doneI2F!=nI2F || doneF2I!=nF2I){
      unresolvedCasts++;
      out="/* REVIEW(float-cast): pcode has "+nI2F+" int->float and "+nF2I+" float->int reinterpret casts; rewrote "+doneI2F+" and "+doneF2I+" */\n"+out;
      println("cast accounting mismatch "+f.getName()+" I2F "+doneI2F+"/"+nI2F+" F2I "+doneF2I+"/"+nF2I);
    }
    return out;
  }


  // ------------------------------------------------------------------ variadic call-site overrides
  static final Map<String,Integer> VARIADIC = new HashMap<>();
  static { VARIADIC.put("sys_log",1); VARIADIC.put("sys_shell",0); VARIADIC.put("sys_shell_result_to_int",0);
           VARIADIC.put("printf",0); VARIADIC.put("sprintf",1); VARIADIC.put("snprintf",2);
           VARIADIC.put("__isoc99_sscanf",1); VARIADIC.put("sscanf",1); }
  Long constValue(Varnode v){
    for (int depth=0; v!=null && depth<6; depth++){
      if (v.isConstant()) return v.getOffset();
      PcodeOp d=v.getDef(); if (d==null) return null;
      String m=d.getMnemonic();
      if (m.equals("COPY")||m.equals("CAST")) { v=d.getInput(0); continue; }
      if (m.equals("PTRSUB")) { Long a=constValue(d.getInput(0)), b=constValue(d.getInput(1)); return (a==null||b==null)?null:a+b; }
      return null;
    }
    return null;
  }
  String cstring(long addr){
    try { StringBuilder sb=new StringBuilder(); Address a=toAddr(addr);
      for (int i=0;i<1024;i++){ byte c=getByte(a.add(i)); if(c==0) return sb.toString(); sb.append((char)(c&0xff)); }
    } catch (Exception e) {}
    return null;
  }
  // returns list of type codes: i int, p pointer, l long long, d double; null if unsupported
  List<Character> convs(String fmt, boolean scanf){
    List<Character> r=new ArrayList<>();
    java.util.regex.Matcher m=java.util.regex.Pattern.compile("%(%|([-+ #0]*)(\\*|\\d+)?(?:\\.(\\*|\\d+))?(hh|h|ll|l|L|z|j|t)?([diouxXeEfFgGaAcspn\\[]))").matcher(fmt);
    while (m.find()){
      if (m.group(1).equals("%")) continue;
      String conv=m.group(6), len=m.group(5)==null?"":m.group(5);
      if (scanf){ if ("*".equals(m.group(3))) continue; r.add('p'); continue; }
      if ("*".equals(m.group(3))) r.add('i');
      if ("*".equals(m.group(4))) r.add('i');
      if ("eEfFgGaA".contains(conv)) r.add('d');
      else if ("sp".contains(conv)) r.add('p');
      else if (len.equals("ll")||len.equals("j")) r.add('l');
      else r.add('i');
    }
    return r;
  }
  int writeVarargOverrides(DecompInterface di) throws Exception {
    int n=0, skipped=0;
    for (Function f : currentProgram.getListing().getFunctions(true)) {
      if (f.isExternal()||f.isThunk()) continue;
      DecompileResults r=di.decompileFunction(f,180,monitor);
      if (r==null||r.getHighFunction()==null) continue;
      Iterator<PcodeOpAST> it=r.getHighFunction().getPcodeOps();
      while (it.hasNext()){
        PcodeOpAST op=it.next(); if(!op.getMnemonic().equals("CALL")) continue;
        Function callee=getFunctionAt(op.getInput(0).getAddress());
        if (callee==null) continue;
        if (callee.isThunk()) callee=callee.getThunkedFunction(true);
        Integer fi=VARIADIC.get(callee.getName()); if (fi==null) continue;
        if (op.getNumInputs()<fi+2) continue;
        Long fa=constValue(op.getInput(fi+1)); if (fa==null) continue;
        String fmt=cstring(fa); if (fmt==null) continue;
        List<Character> cv=convs(fmt, callee.getName().contains("scanf"));
        if (cv.contains('d')) { skipped++; println("vararg: float conversions, left as-is at "+op.getSeqnum().getTarget()+" in "+f.getName()); continue; }
        FunctionDefinitionDataType fd=new FunctionDefinitionDataType(callee.getSignature());
        ParameterDefinition[] fixed=fd.getArguments();
        List<ParameterDefinition> ps=new ArrayList<>(Arrays.asList(fixed).subList(0, Math.min(fixed.length, fi+1)));
        // externals (e.g. __isoc99_sscanf) may carry no prototype: synthesize the fixed part
        String[] fixedNames = callee.getName().equals("snprintf") ? new String[]{"s","n","fmt"} : null;
        while (ps.size() < fi+1) {
          int idx = ps.size();
          DataType t = (fixedNames!=null && idx==1) ? (DataType)UnsignedIntegerDataType.dataType : new PointerDataType(CharDataType.dataType);
          ps.add(new ParameterDefinitionImpl(idx==fi ? "fmt" : "arg"+idx, t, null));
        }
        if (fd.getReturnType()==null || fd.getReturnType() instanceof Undefined || fd.getReturnType().getLength()<=0)
          fd.setReturnType(IntegerDataType.dataType);
        int k=0;
        for (char c: cv){ DataType t = c=='p'? new PointerDataType(VoidDataType.dataType) : c=='l'? LongLongDataType.dataType : IntegerDataType.dataType;
          ps.add(new ParameterDefinitionImpl("va"+(k++), t, null)); }
        fd.setArguments(ps.toArray(new ParameterDefinition[0]));
        fd.setVarArgs(false);
        HighFunctionDBUtil.writeOverride(f, op.getSeqnum().getTarget(), fd);
        n++;
      }
    }
    println("vararg call-site overrides " + n + " (skipped with floats: " + skipped + ")");
    return n;
  }

  @Override
  public void run() throws Exception {
    String[] a = getScriptArgs();
    List<String> starts = Files.readAllLines(Paths.get(a[0]));
    File out = new File(a[1]); out.mkdirs(); new File(out,"functions").mkdirs();
    String hdr = new String(Files.readAllBytes(Paths.get(a[2])));
    List<String> protos = Files.readAllLines(Paths.get(a[3]));
    DataTypeManager dtm = currentProgram.getDataTypeManager();
    CParser cp = new CParser(dtm, true, null);
    cp.parse(hdr);
    Listing listing = currentProgram.getListing();
    // seeds
    for (String s : starts) {
      s = s.trim(); if (s.isEmpty()) continue;
      Address ad = toAddr(Long.decode(s));
      if (getFunctionAt(ad) != null) continue;
      Function cont = getFunctionContaining(ad);
      if (cont != null) { AddressSet b = new AddressSet(cont.getBody()); b.delete(ad, b.getMaxAddress()); try { cont.setBody(b);} catch(Exception e){} }
      clearListing(ad, ad.add(1));
      new ArmDisassembleCommand(ad, null, true).applyTo(currentProgram, monitor);
      CreateFunctionCmd fc = new CreateFunctionCmd(ad);
      if (!fc.applyTo(currentProgram, monitor)) println("create failed " + ad);
    }
    analyzeChanges(currentProgram);
    // prototypes
    int ok=0;
    for (String line : protos) {
      if (line.startsWith("#") || line.trim().isEmpty()) continue;
      String[] p = line.split("\t",2);
      Function f;
      if (p[0].startsWith("0x")) f = getFunctionAt(toAddr(Long.decode(p[0])));
      else { List<Function> l = getGlobalFunctions(p[0]); f = l.isEmpty()?null:l.get(0); }
      if (f == null) { println("no function for " + p[0]); continue; }
      if (p[1].indexOf('(') < 0) {           // rename only, keep the inferred signature
        f.setName(p[1].trim(), SourceType.USER_DEFINED); ok++; continue;
      }
      try {
        FunctionDefinitionDataType fd = CParserUtils.parseSignature((ghidra.app.services.DataTypeManagerService)null, currentProgram, p[1], true);
        if (fd == null) { println("parse fail: " + p[1]); continue; }
        f.setName(fd.getName(), SourceType.USER_DEFINED);
        if (new ApplyFunctionSignatureCmd(f.getEntryPoint(), fd, SourceType.USER_DEFINED).applyTo(currentProgram, monitor)) ok++;
        else println("apply fail: " + p[1]);
      } catch (Exception e) { println("proto err " + p[1] + ": " + e); }
    }
    println("prototypes applied " + ok);
    analyzeChanges(currentProgram);

    DecompInterface di = new DecompInterface();
    di.setOptions(new DecompileOptions());
    di.toggleCCode(true); di.toggleSyntaxTree(true);
    di.setSimplificationStyle("decompile");
    di.openProgram(currentProgram);
    writeVarargOverrides(di);
    di.closeProgram(); di.dispose();
    di = new DecompInterface();
    di.setOptions(new DecompileOptions());
    di.toggleCCode(true); di.toggleSyntaxTree(true);
    di.setSimplificationStyle("decompile");
    di.openProgram(currentProgram);
    PrintWriter idx = new PrintWriter(new File(out, "index.tsv"));
    PrintWriter gl = new PrintWriter(new File(out, "func_globals.tsv"));
    int n=0, fail=0;
    for (Function f : listing.getFunctions(true)) {
      if (f.isExternal() || f.isThunk()) continue;
      String addr = "0x" + Long.toHexString(f.getEntryPoint().getOffset());
      DecompileResults r = di.decompileFunction(f, 180, monitor);
      if (r == null || !r.decompileCompleted()) { fail++; idx.println(addr+"\t"+f.getName()+"\tFAIL\t"); continue; }
      Files.write(new File(out, "functions/"+addr + ".c").toPath(), emit(f, r).getBytes("UTF-8"));
      idx.println(addr + "\t" + f.getName() + "\t" + f.getBody().getNumAddresses() + "\t" + r.getDecompiledFunction().getSignature());
      HighFunction hf = r.getHighFunction();
      if (hf != null) {
        Iterator<HighSymbol> it = hf.getGlobalSymbolMap().getSymbols();
        while (it.hasNext()) {
          HighSymbol hs = it.next();
          Address sa = null;
          try { sa = hs.getStorage().getMinAddress(); } catch (Exception e) {}
          DataType dt = hs.getDataType();
          gl.println(addr + "\t" + hs.getName() + "\t" + (sa==null?"":"0x"+Long.toHexString(sa.getOffset())) + "\t" + (dt==null?"":dt.getDisplayName()) + "\t" + (dt==null?0:dt.getLength()) + "\t" + (dt==null?"":dt.getClass().getSimpleName()));
        }
      }
      n++;
    }
    idx.close(); gl.close();
    // data references from initialized non-code memory
    PrintWriter pr = new PrintWriter(new File(out, "data_refs.tsv"));
    ReferenceManager rm = currentProgram.getReferenceManager();
    for (MemoryBlock b : currentProgram.getMemory().getBlocks()) {
      if (b.isExecute() || !b.isInitialized()) continue;
      AddressIterator ai = rm.getReferenceSourceIterator(new AddressSet(b.getStart(), b.getEnd()), true);
      while (ai.hasNext()) {
        Address from = ai.next();
        for (Reference ref : rm.getReferencesFrom(from)) {
          if (!ref.getToAddress().isMemoryAddress()) continue;
          Symbol ts = getSymbolAt(ref.getToAddress());
          pr.println(b.getName()+"\t0x"+Long.toHexString(from.getOffset())+"\t0x"+Long.toHexString(ref.getToAddress().getOffset())+"\t"+ref.getReferenceType()+"\t"+(ts==null?"":ts.getName()));
        }
      }
    }
    pr.close();
    PrintWriter g = new PrintWriter(new File(out, "globals.tsv"));
    for (Data d : listing.getDefinedData(true)) {
      Symbol ps = d.getPrimarySymbol();
      g.println("0x"+Long.toHexString(d.getAddress().getOffset())+"\t"+(ps==null?"":ps.getName())+"\t"+d.getDataType().getDisplayName()+"\t"+d.getLength());
    }
    g.close();
    println("decompiled " + n + " failed " + fail + " cast-review " + unresolvedCasts);
  }
}

// demo_rplidar export: seeds, types, names/prototypes, variadic call-site fixes, then
// decompile the functions in [lo, hi) with the cast-aware emitter.
//   args: <seeds> <outdir> <types.h> <prototypes/names> <lo> <hi>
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

public class Export extends GhidraScript {
  String esc(String s){ return s.replace("\\","\\\\").replace("\"","\\\""); }


  // ------------------------------------------------------------------ C++ naming / type emission
  static final Set<String> CXX_KEYWORDS = new HashSet<>(Arrays.asList(
    "alignas","alignof","and","and_eq","asm","auto","bitand","bitor","bool","break","case","catch","char",
    "char16_t","char32_t","class","compl","const","constexpr","const_cast","continue","decltype","default",
    "delete","do","double","dynamic_cast","else","enum","explicit","export","extern","false","float","for",
    "friend","goto","if","inline","int","long","mutable","namespace","new","noexcept","not","not_eq","nullptr",
    "operator","or","or_eq","private","protected","public","register","reinterpret_cast","return","short",
    "signed","sizeof","static","static_assert","static_cast","struct","switch","template","this","thread_local",
    "throw","true","try","typedef","typeid","typename","union","unsigned","using","virtual","void","volatile",
    "wchar_t","while","xor","xor_eq","code"));
  static final Set<String> BUILTIN_TYPES = new HashSet<>(Arrays.asList(
    "void","char","uchar","short","ushort","int","uint","long","ulong","longlong","ulonglong","float","double",
    "bool","byte","sbyte","word","dword","qword","undefined","undefined1","undefined2","undefined3","undefined4",
    "undefined5","undefined6","undefined7","undefined8","wchar_t","code","size_t","float10","longdouble"));
  Map<String,String> identMap = new TreeMap<>();          // sanitized -> original
  String ident(String orig){
    String s = orig.replace("::","__").replaceAll("[^A-Za-z0-9_]", "_").replaceAll("_+$","");
    if (s.isEmpty()) s = "anon";
    if (Character.isDigit(s.charAt(0))) s = "n" + s;
    if (CXX_KEYWORDS.contains(s)) s = s + "_";
    if (s.length() > 120) s = s.substring(0, 80) + "_" + Integer.toHexString(orig.hashCode());
    String prev = identMap.get(s);
    if (prev != null && !prev.equals(orig)) s = s + "_" + Integer.toHexString(orig.hashCode() & 0xffffff);
    identMap.put(s, orig);
    return s;
  }
  // ---- types
  Map<String,String> typeName = new HashMap<>();          // DataType path -> C++ name
  Map<String,DataType> typeByName = new LinkedHashMap<>();
  String tname(DataType dt){
    if (dt == null) return "undefined4";
    if (dt instanceof Pointer) { DataType b=((Pointer)dt).getDataType(); return (b==null? "void" : tname(b)) + " *"; }
    if (dt instanceof Array) return tname(((Array)dt).getDataType());   // declarator carries the dims
    String dn = dt.getDisplayName();
    if (dt instanceof BuiltInDataType || BUILTIN_TYPES.contains(dn)) {
      if (dn.equals("undefined") || dn.equals("undefined1")) return "undefined1";
      if (dn.matches("undefined[5-7]")) return "undefined8";
      return dn.equals("longdouble") ? "double" : dn;
    }
    String key = dt.getPathName();
    String n = typeName.get(key);
    if (n == null) {
      n = ident(dt.getName().replace("*","p"));
      if (typeByName.containsKey(n)) n = n + "_" + Integer.toHexString(key.hashCode() & 0xffffff);
      typeName.put(key, n); typeByName.put(n, dt);
      // pull in dependencies
      if (dt instanceof Composite) for (DataTypeComponent c : ((Composite)dt).getDefinedComponents()) tname(c.getDataType());
      if (dt instanceof TypeDef) tname(((TypeDef)dt).getDataType());
      if (dt instanceof FunctionDefinition) { FunctionDefinition fd=(FunctionDefinition)dt; tname(fd.getReturnType()); for (ParameterDefinition pd: fd.getArguments()) tname(pd.getDataType()); }
    }
    return n;
  }
  String declarator(DataType dt, String name){
    if (dt instanceof Array) { Array a=(Array)dt; return declarator(a.getDataType(), name + "[" + a.getNumElements() + "]"); }
    if (dt instanceof Pointer) {
      DataType b=((Pointer)dt).getDataType();
      if (b instanceof Array || b instanceof FunctionDefinition) return declarator(b, "(*" + name + ")");
      return declarator(b == null ? VoidDataType.dataType : b, "*" + name);
    }
    if (dt instanceof FunctionDefinition) {
      FunctionDefinition fd=(FunctionDefinition)dt; StringBuilder sb=new StringBuilder();
      for (ParameterDefinition pd: fd.getArguments()) { if (sb.length()>0) sb.append(", "); sb.append(declarator(pd.getDataType(), "")); }
      if (fd.hasVarArgs()) sb.append(sb.length()>0? ", ...":"...");
      return declarator(fd.getReturnType(), name + "(" + sb + ")");
    }
    return tname(dt) + (name.isEmpty()? "" : " " + name);
  }
  void writeTypes(File f) throws IOException {
    PrintWriter w = new PrintWriter(f);
    w.println("/* Generated by re/Export.java: data types referenced by the decompiled code,");
    w.println(" * laid out at Ghidra's offsets (packed, explicit padding). */");
    w.println("#pragma once\n#include \"ghidra_compat.h\"\n");
    List<String> names = new ArrayList<>(typeByName.keySet());
    for (String n : names) { DataType dt=typeByName.get(n);
      if (dt instanceof Structure) w.println("struct " + n + ";");
      else if (dt instanceof Union) w.println("union " + n + ";"); }
    w.println();
    // emit in dependency order (by-value members first)
    Set<String> done = new HashSet<>();
    for (String n : new ArrayList<>(typeByName.keySet())) emitType(w, n, done, new HashSet<>());
    w.close();
  }
  void emitType(PrintWriter w, String n, Set<String> done, Set<String> stack){
    if (done.contains(n) || stack.contains(n)) return;
    stack.add(n);
    DataType dt = typeByName.get(n);
    // by-value dependencies
    List<DataType> deps = new ArrayList<>();
    if (dt instanceof Composite) for (DataTypeComponent c: ((Composite)dt).getDefinedComponents()) deps.add(c.getDataType());
    if (dt instanceof TypeDef) deps.add(((TypeDef)dt).getDataType());
    for (DataType d : deps) { while (d instanceof Array) d=((Array)d).getDataType(); if (d==null || d instanceof Pointer) continue;
      String dn = typeName.get(d.getPathName()); if (dn != null) emitType(w, dn, done, stack); }
    done.add(n);
    String orig = dt.getPathName();
    if (dt instanceof Structure || dt instanceof Union) {
      boolean u = dt instanceof Union; Composite c=(Composite)dt;
      w.println("/* " + orig + " (" + dt.getLength() + " bytes) */");
      w.println((u? "union " : "struct ") + n + " {");
      int off = 0, pad = 0;
      Set<String> fieldNames = new HashSet<>();
      for (DataTypeComponent m : c.getDefinedComponents()) {
        if (m.isBitFieldComponent()) continue;          // covered by the padding below
        if (!u && m.getOffset() < off) continue;
        if (!u && m.getOffset() > off) { w.println("    unsigned char gh_pad" + (pad++) + "[" + (m.getOffset()-off) + "];"); off = m.getOffset(); }
        String fn = m.getFieldName()==null? m.getDefaultFieldName() : m.getFieldName();
        fn = ident(fn); while (!fieldNames.add(fn)) fn = fn + "_";
        int len = m.getLength();
        if (m.getDataType().getLength() <= 0) { w.println("    unsigned char " + fn + "[" + Math.max(len,1) + "];"); }
        else w.println("    " + declarator(m.getDataType(), fn) + ";");
        if (!u) off = m.getOffset() + len;
      }
      if (!u && dt.getLength() > off) w.println("    unsigned char gh_pad" + (pad++) + "[" + (dt.getLength()-off) + "];");
      if (u && c.getNumDefinedComponents()==0) w.println("    unsigned char gh_bytes[" + Math.max(dt.getLength(),1) + "];");
      w.println("} __attribute__((packed));");
      if (dt.getLength() > 0) w.println("static_assert(sizeof(" + (u?"union ":"struct ") + n + ") == " + dt.getLength() + ", \"" + n + " layout\");");
      w.println("typedef " + (u?"union ":"struct ") + n + " " + n + ";\n");
    } else if (dt instanceof TypeDef) {
      w.println("typedef " + declarator(((TypeDef)dt).getDataType(), n) + "; /* " + orig + " */");
    } else if (dt instanceof ghidra.program.model.data.Enum) {
      ghidra.program.model.data.Enum e=(ghidra.program.model.data.Enum)dt;
      String base = e.getLength()==1? "uint8_t" : e.getLength()==2? "uint16_t" : e.getLength()==8? "uint64_t" : "uint32_t";
      w.println("typedef " + base + " " + n + "; /* enum " + orig + " */");
      for (String en : e.getNames()) w.println("#define " + ident(en) + " ((" + n + ")" + e.getValue(en) + ")");
    } else if (dt instanceof FunctionDefinition) {
      w.println("typedef " + declarator(dt, n) + "; /* " + orig + " */");
    } else {
      w.println("typedef unsigned char " + n + "[" + Math.max(dt.getLength(),1) + "]; /* " + orig + " (" + dt.getClass().getSimpleName() + ") */");
    }
  }
  // ---- functions and globals referenced by the emitted code
  Map<String,String> protoByName = new TreeMap<>();       // ident -> prototype
  Map<String,String> protoOrig = new TreeMap<>();
  Map<Function,String> funcIdent = new HashMap<>();
  Map<String,Function> identFunc = new HashMap<>();
  String protoOf(Function f){
    String have = funcIdent.get(f);
    if (have != null) return have;
    String n = ident(f.getName(true).replace("<EXTERNAL>::",""));
    for (int k = 2; identFunc.containsKey(n) && identFunc.get(n) != f; k++) n = n.replaceAll("_ov\\d+$","") + "_ov" + k;
    funcIdent.put(f, n); identFunc.put(n, f);
    FunctionSignature sig = f.getSignature();
    StringBuilder sb = new StringBuilder(); int i=0;
    for (ParameterDefinition pd : sig.getArguments()) {
      if (sb.length()>0) sb.append(", ");
      String pn = pd.getName()==null || pd.getName().isEmpty() ? "p"+i : ident(pd.getName());
      sb.append(declarator(pd.getDataType(), pn)); i++;
    }
    if (sig.hasVarArgs()) sb.append(sb.length()>0? ", ..." : "...");
    else if (sb.length()==0) sb.append("void");
    if (f.isExternal()) {
      // imports: Ghidra's library signatures omit 'this' for methods and are often
      // empty; declare them variadic so every call compiles with its observed arguments
      DataType rt = sig.getReturnType();
      String r = (rt==null || rt instanceof Undefined || rt.getLength()<=0 || rt instanceof VoidDataType) ? "undefined4" : declarator(rt, "");
      if (rt instanceof VoidDataType) r = "void";
      protoByName.put(n, r + " " + n + "(...);");
    } else
    protoByName.put(n, declarator(sig.getReturnType(), n + "(" + sb + ")") + ";");
    protoOrig.put(n, f.getName(true).replace("<EXTERNAL>::","") + (f.isExternal()? " (import)" : " @ 0x" + Long.toHexString(f.getEntryPoint().getOffset())));
    return n;
  }
  Map<String,Function> qnames = null;
  Map<String,Function> funcByQName(){
    if (qnames == null) {
      qnames = new HashMap<>();
      for (Function f : currentProgram.getFunctionManager().getFunctions(true)) qnames.putIfAbsent(f.getName(true), f);
      for (Function f : currentProgram.getFunctionManager().getExternalFunctions()) qnames.putIfAbsent(f.getName(true).replace("<EXTERNAL>::",""), f);
    }
    return qnames;
  }
  Map<String,String> globalDecl = new TreeMap<>();
  String looseGlobal(String text){
    String n = ident(text);
    if (!globalDecl.containsKey(n)) { globalDecl.put(n, "extern undefined1 " + n + "; /* address label referenced as data */"); globalType.put(n, "?label"); }
    return n;
  }
  Map<String,String> globalType = new HashMap<>();
  String globalRef(HighSymbol hs, String text){ return globalRef(hs, text, null); }
  String globalRef(HighSymbol hs, String text, DataType use){
    String n = ident(hs.getName());
    DataType dt = use != null ? use : hs.getDataType();
    String key = dt==null? "?" : dt.getPathName();
    if (!globalType.containsKey(n)) {
      globalType.put(n, key);
      String addr = "";
      try { addr = " /* 0x" + Long.toHexString(hs.getStorage().getMinAddress().getOffset()) + (hs.getName().equals(n)?"":" " + hs.getName()) + " */"; } catch (Exception e) {}
      globalDecl.put(n, "extern " + declarator(dt==null? Undefined4DataType.dataType : dt, n) + ";" + addr);
      return n;
    }
    if (globalType.get(n).equals(key)) return n;
    // same storage used with another type in this function: reinterpret
    return "(*(" + declarator(dt, "*") + ")&" + n + ")";
  }
  String sanitizeToken(Tok k){
    ClangToken t = k.t;
    if (t == null) return k.text;
    if ((t instanceof ClangFuncNameToken || t instanceof ClangVariableToken) && k.qual != null) {
      Function q = funcByQName().get(k.qual + k.text);
      if (q != null) return protoOf(q);
      if (t instanceof ClangVariableToken) return looseGlobal(k.qual + k.text);
    }
    if (t instanceof ClangFuncNameToken) {
      PcodeOp op = t.getPcodeOp();
      Function callee = null;
      if (op != null && (op.getMnemonic().equals("CALL")) ) callee = getFunctionAt(op.getInput(0).getAddress());
      if (callee == null) { ClangFunction cf = t.getClangFunction(); if (cf != null && cf.getHighFunction()!=null && t.getText().equals(cf.getHighFunction().getFunction().getName())) callee = cf.getHighFunction().getFunction(); }
      if (callee == null) callee = funcByQName().get(k.text);
      if (callee != null) { if (callee.isThunk()) { Function th=callee.getThunkedFunction(true); if (th!=null) callee=th; } return protoOf(callee); }
      return ident(k.text);
    }
    if (t instanceof ClangTypeToken) {
      if (BUILTIN_TYPES.contains(k.text)) return k.text.equals("undefined") ? "undefined1" : k.text;
      DataType dt = ((ClangTypeToken)t).getDataType();
      if (dt != null) { String n = tname(dt instanceof Pointer ? ((Pointer)dt).getDataType() : dt); return n.endsWith(" *") && !(dt instanceof Pointer) ? n : n; }
      return BUILTIN_TYPES.contains(k.text) ? k.text : ident(k.text);
    }
    if (t instanceof ClangFieldToken) return ident(k.text);
    if (t instanceof ClangVariableToken) {
      HighVariable hv = ((ClangVariableToken)t).getHighVariable();
      if (hv instanceof HighGlobal && hv.getSymbol()!=null) return globalRef(hv.getSymbol(), k.text, hv.getDataType());
      if (hv != null && hv.getSymbol()!=null) {
        try { if (hv.getSymbol().getStorage().isMemoryStorage()) return globalRef(hv.getSymbol(), k.text, hv.getDataType()); } catch (Exception e) {}
      }
      Function byName = funcByQName().get(k.text);
      if (byName != null && (hv == null || hv instanceof HighConstant || hv.getSymbol()==null)) return protoOf(byName);
      if (k.text.matches("(DAT|PTR|LAB|UNK|SUB|switchD|caseD|s|u|off|BYTE|WORD|DWORD)_\\w+")) return looseGlobal(k.text);
      if (hv != null && hv.getSymbol()!=null && !k.text.matches("[A-Za-z_][A-Za-z0-9_]*") && k.text.matches("[A-Za-z_].*")) {
        try { if (hv.getSymbol().getStorage().isMemoryStorage()) return globalRef(hv.getSymbol(), k.text); } catch (Exception e) {}
      }
      if (k.text.equals("true") || k.text.equals("false")) return k.text;
      if (k.text.matches("[A-Za-z_].*[^A-Za-z0-9_].*") && !k.text.startsWith("\"")) return looseGlobal(k.text);
      if (k.text.matches("[A-Za-z_][A-Za-z0-9_]*")) return CXX_KEYWORDS.contains(k.text) ? k.text + "_" : k.text;
      return k.text;   // constants, string literals
    }
    if (t instanceof ClangLabelToken) return k.text;
    return k.text;
  }

  // ------------------------------------------------------------------ cast-aware emitter
  static class Tok { String text; ClangToken t; String nl; String qual; Tok(String x, ClangToken c, String n){text=x;t=c;nl=n;} }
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
  long RLO = 0, RHI = Long.MAX_VALUE;
  boolean inRange(Function f){ long a=f.getEntryPoint().getOffset(); return a>=RLO && a<RHI; }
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
    // namespace qualifiers ("std" "::" "thread" "::") in front of a name token are
    // folded into the sanitized identifier, so drop them from the output
    for (int i=0;i<L.size();i++){
      ClangToken t=L.get(i).t;
      if (!(t instanceof ClangFuncNameToken || t instanceof ClangTypeToken || t instanceof ClangVariableToken)) continue;
      int j=i-1; String prefix="";
      while (j>=0) {
        if (L.get(j).nl==null && L.get(j).text.isEmpty()) { j--; continue; }
        String x=L.get(j).text;
        if (x.equals("::")) { int q=j-1; while (q>=0 && L.get(q).nl==null && L.get(q).text.isEmpty()) q--;
          if (q<0) break; prefix=L.get(q).text+"::"+prefix; drop[j]=true; drop[q]=true; j=q-1; }
        else if (x.endsWith("::") && L.get(j).nl==null) { prefix=x+prefix; drop[j]=true; j--; }
        else break;
      }
      if (!prefix.isEmpty()) L.get(i).qual=prefix;
    }
    // calls: cast each argument whose callee parameter is a pointer, since C++ does
    // not convert between unrelated pointer types implicitly
    for (int i=0;i<L.size();i++){
      Tok k=L.get(i);
      if (!(k.t instanceof ClangFuncNameToken)) continue;
      PcodeOp op=k.t.getPcodeOp();
      if (op==null || !op.getMnemonic().equals("CALL")) continue;
      Function callee=getFunctionAt(op.getInput(0).getAddress());
      if (callee==null) continue;
      if (callee.isThunk()) { Function th=callee.getThunkedFunction(true); if (th!=null) callee=th; }
      int open=next(L,i); if (!tx(L,open).equals("(")) continue;
      int close=matchParen(L,open,"(",")");
      if (callee.isExternal()) continue;               // declared variadic: no casts
      ParameterDefinition[] params=callee.getSignature().getArguments();
      int argStart=next(L,open), argi=0, depth=0;
      for (int j=open+1;j<=close;j++){
        String x=tx(L,j);
        if (x.equals("(")||x.equals("[")) depth++;
        else if ((x.equals(")")||x.equals("]")) && j<close) depth--;
        if ((x.equals(",") && depth==0) || j==close){
          int argEnd=j-1; while (argEnd>argStart && (blank(L.get(argEnd))||L.get(argEnd).nl!=null)) argEnd--;
          if (argi<params.length && argEnd>=argStart && argStart<close){
            DataType pt=params[argi].getDataType();
            DataType ptb=pt; while (ptb instanceof TypeDef) ptb=((TypeDef)ptb).getBaseDataType();
            if (pt instanceof Pointer || (ptb instanceof AbstractIntegerDataType) || (ptb instanceof Undefined) || (ptb instanceof ghidra.program.model.data.Enum) || (ptb instanceof BooleanDataType)){
              pre[argStart]="("+declarator(pt,"")+")("+pre[argStart]; post[argEnd]=post[argEnd]+")"; }
          }
          argi++; argStart=next(L,j);
        }
      }
    }
    for (int i=0;i<L.size();i++){
      Tok k=L.get(i);
      DataType target=null;
      if (k.t instanceof ClangOpToken && k.text.equals("=") && k.t.getPcodeOp()!=null){
        PcodeOp op=k.t.getPcodeOp();
        if (op.getOutput()!=null && op.getOutput().getHigh()!=null) target=op.getOutput().getHigh().getDataType();
        else if (op.getMnemonic().equals("STORE") && op.getInput(1).getHigh()!=null){
          DataType pd=op.getInput(1).getHigh().getDataType(); if (pd instanceof Pointer) target=((Pointer)pd).getDataType(); }
      } else if (k.text.equals("return") && hf.getFunctionPrototype()!=null){
        target=hf.getFunctionPrototype().getReturnType();
      } else continue;
      if (!(target instanceof Pointer)) continue;
      int st=next(L,i); if (st>=L.size() || tx(L,st).equals(";")) continue;
      int depth=0, e=st;
      for (int j=st;j<L.size();j++){
        String x=tx(L,j);
        if (x.equals("(")||x.equals("[")) depth++;
        else if (x.equals(")")||x.equals("]")) { if (depth==0) break; depth--; }
        else if ((x.equals(";")||x.equals(",")) && depth==0) break;
        if (!(blank(L.get(j))||L.get(j).nl!=null)) e=j;
      }
      pre[st]="("+declarator(target,"")+")("+pre[st]; post[e]=post[e]+")";
    }
    int doneI2F=0, doneF2I=0;
    for (int i=0;i<L.size();i++){
      Tok k=L.get(i);
      // rename VFP conversion intrinsics by width
      if (k.t instanceof ClangOpToken && k.t.getPcodeOp()!=null && k.t.getPcodeOp().getMnemonic().equals("CALLOTHER") && k.text.startsWith("Vector")){
        PcodeOp op=k.t.getPcodeOp(); int osz=op.getOutput()==null?4:op.getOutput().getSize();
        String sgn = k.text.contains("Unsigned")?"U32":"S32";
        if (k.text.equals("VectorSignedToFloat")||k.text.equals("VectorUnsignedToFloat")) k.text="VCVT_"+sgn+"_TO_F"+(osz*8);
        else k.text="VFP_"+k.text+"_"+(osz*8);
      }
      int cc=castClose(L,i); if (cc<0) continue;
      String T=""; for(int j=i+1;j<cc;j++) T+=(L.get(j).t==null? tx(L,j) : sanitizeToken(L.get(j))); T=T.trim();
      int s0=next(L,cc); if (s0>=L.size()) continue;
      boolean toFloat = T.equals("float")||T.equals("double");
      boolean opFloat = exprIsFloat(L,s0);
      boolean reinterpret=false;
      Tok sk=L.get(s0);
      PcodeOp sop = sk.t==null?null:sk.t.getPcodeOp();
      if (toFloat && !opFloat) { reinterpret=true; doneI2F++; }
      else if (!toFloat && opFloat && T.indexOf('*')>=0) { reinterpret=true; doneF2I++; }   // float bits used as a pointer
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
      sb.append(pre[i]); if(!drop[i]) sb.append(sanitizeToken(k)); sb.append(post[i]);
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
  int committed = 0;
  int writeVarargOverrides(DecompInterface di) throws Exception {
    int n=0, skipped=0;
    // targets: functions in range, then their direct callees (so call sites and
    // prototypes agree); callees first so their committed signatures are in place
    LinkedHashSet<Function> targets = new LinkedHashSet<>();
    List<Function> inR = new ArrayList<>();
    for (Function f : currentProgram.getListing().getFunctions(true))
      if (!f.isExternal() && !f.isThunk() && inRange(f)) inR.add(f);
    for (Function f : inR)
      for (Function c : f.getCalledFunctions(monitor)) {
        if (c.isThunk()) { Function t = c.getThunkedFunction(true); if (t != null) c = t; }
        if (!c.isExternal() && !inRange(c)) targets.add(c);
      }
    targets.addAll(inR);
    for (Function f : targets) {
      DecompileResults r=di.decompileFunction(f,180,monitor);
      if (r==null||r.getHighFunction()==null) continue;
      if (f.getSignatureSource() == SourceType.DEFAULT) {
        try {
          HighFunctionDBUtil.commitParamsToDatabase(r.getHighFunction(), true, HighFunctionDBUtil.ReturnCommitOption.COMMIT, SourceType.ANALYSIS);
          committed++;
        } catch (Exception e) { println("commit failed " + f.getName() + ": " + e.getMessage()); }
      }
      if (!inRange(f)) continue;
      Iterator<PcodeOpAST> it=r.getHighFunction().getPcodeOps();
      while (it.hasNext()){
        PcodeOpAST op=it.next(); if(!op.getMnemonic().equals("CALL")) continue;
        Function callee=getFunctionAt(op.getInput(0).getAddress());
        if (callee==null) continue;
        if (callee.isThunk()) callee=callee.getThunkedFunction(true);
        Integer fi=VARIADIC.get(callee.getName());
        if (fi==null && callee.hasVarArgs() && callee.getParameterCount()>0) fi=callee.getParameterCount()-1;   // fmt = last fixed param
        if (fi==null) continue;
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
    println("committed signatures " + committed + "; vararg call-site overrides " + n + " (skipped with floats: " + skipped + ")");
    return n;
  }

  @Override
  public void run() throws Exception {
    String[] a = getScriptArgs();
    if (a.length >= 6) { RLO = Long.decode(a[4]); RHI = Long.decode(a[5]); }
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
      else {
        List<Function> l = getGlobalFunctions(p[0]); f = l.isEmpty()?null:l.get(0);
        if (f == null) for (Function e : currentProgram.getFunctionManager().getExternalFunctions()) if (e.getName().equals(p[0])) { f = e; break; }
      }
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
      if (f.isExternal() || f.isThunk() || !inRange(f)) continue;
      String addr = "0x" + Long.toHexString(f.getEntryPoint().getOffset());
      DecompileResults r = di.decompileFunction(f, 180, monitor);
      if (r == null || !r.decompileCompleted()) { println("retrying " + f.getName() + " with a longer timeout"); r = di.decompileFunction(f, 1200, monitor); }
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
    writeTypes(new File(out, "types.h"));
    PrintWriter pw = new PrintWriter(new File(out, "prototypes.h"));
    pw.println("/* Generated by re/Export.java: prototypes of every function the decompiled code defines or calls */");
    pw.println("#pragma once\n#include \"types.h\"\n");
    for (String k : protoByName.keySet()) pw.println(protoByName.get(k) + " /* " + protoOrig.get(k) + " */");
    pw.close();
    PrintWriter gw = new PrintWriter(new File(out, "globals.h"));
    gw.println("/* Generated by re/Export.java: globals referenced by the decompiled code */");
    gw.println("#pragma once\n#include \"types.h\"\n");
    for (String k : globalDecl.keySet()) gw.println(globalDecl.get(k));
    gw.close();
    PrintWriter iw = new PrintWriter(new File(out, "identifiers.tsv"));
    for (Map.Entry<String,String> e : identMap.entrySet()) if (!e.getKey().equals(e.getValue())) iw.println(e.getKey() + "\t" + e.getValue());
    iw.close();
    println("decompiled " + n + " failed " + fail + " cast-review " + unresolvedCasts + " types " + typeByName.size() + " prototypes " + protoByName.size() + " globals " + globalDecl.size());
  }
}

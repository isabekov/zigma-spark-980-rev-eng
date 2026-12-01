// rea decompile_all
// name: FUN_00212924
// address: 0x212924
// body: available
// range: 0x212924-0x212955 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00212924(int *param_1)

{
  ostream *poVar1;
  undefined1 auStack_10 [8];
  
  if ((*param_1 != 0) && (*param_1 != 1)) {
    FUN_002524a8(auStack_10,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/pose_graph.cc"
                 ,0x23);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_10);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"Unsupported tag.",0x10);
    FUN_002524ee(auStack_10);
  }
  return;
}


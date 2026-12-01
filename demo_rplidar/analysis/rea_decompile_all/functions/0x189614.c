// rea decompile_all
// name: FUN_00189614
// address: 0x189614
// body: available
// range: 0x189614-0x189659 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00189614(int param_1,undefined4 param_2)

{
  ostream *poVar1;
  undefined1 auStack_18 [8];
  
  if ((uint)(*(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x6c)) >> 4 == 0) {
    FUN_0024f8a8(auStack_18,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/voronoi_graph.cpp",
                 0x25f);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_18);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar1,"\n\t\tNo Branch found. Roaming.\n",0x1d);
    FUN_0024ff84(auStack_18);
  }
  FUN_0017f418(param_2,param_1 + 0x6c);
  return;
}


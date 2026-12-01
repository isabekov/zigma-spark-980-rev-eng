// rea decompile_all
// name: FUN_0023a2f0
// address: 0x23a2f0
// body: available
// range: 0x23a2f0-0x23a329 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023a2f0(int param_1)

{
  ostream *poVar1;
  undefined1 auStack_18 [12];
  
  if (*(int *)(param_1 + 0x20) == 0) {
    FUN_0024f8a8(auStack_18,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/real_time_correlative_scan_matcher_2d.cc"
                 ,0x45a);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_18);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"realtime scan match preload",0x1b);
    FUN_0024ff84(auStack_18);
    *(undefined4 *)(param_1 + 0x20) = 1;
    return;
  }
  return;
}


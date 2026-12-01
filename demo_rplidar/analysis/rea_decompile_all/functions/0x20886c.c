// rea decompile_all
// name: FUN_0020886c
// address: 0x20886c
// body: available
// range: 0x20886c-0x2088d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020886c(int param_1,undefined4 param_2,int *param_3)

{
  ostream *poVar1;
  undefined1 auStack_10 [8];
  
  if (*(int *)(param_1 + 0x58) == 0) {
    FUN_002524a8(auStack_10,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/submap_2d.cc"
                 ,0x82);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_10);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"Check failed: grid_ ",0x14);
    goto LAB_002088ac;
  }
  if (*(char *)(param_1 + 0x54) == '\0') {
    (**(code **)(*param_3 + 8))();
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
    return;
  }
  do {
    FUN_002524a8(auStack_10,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/submap_2d.cc"
                 ,0x83);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_10);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"Check failed: !finished() ",0x1a);
LAB_002088ac:
    FUN_002524ee(auStack_10);
  } while( true );
}


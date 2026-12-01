// rea decompile_all
// name: FUN_00214570
// address: 0x214570
// body: available
// range: 0x214570-0x2145cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00214570(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int local_24;
  int local_20 [2];
  undefined1 auStack_18 [8];
  
  param_1[1] = param_2;
  param_1[2] = param_3;
  *param_1 = &PTR_LAB_0020ecfc_1_00464b10;
  *(undefined1 *)(param_1 + 3) = 0;
  local_20[1] = 3;
  if (param_3 < 3) {
    local_20[0] = param_3;
    local_24 = FUN_001fd244(local_20,local_20 + 1,"num_submaps_to_keep >= 3");
    if (local_24 != 0) {
      FUN_002524ca(auStack_18,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/pose_graph_trimmer.cc"
                   ,0x1b,&local_24);
      FUN_0024ffcc(auStack_18);
      do {
        FUN_002524ee(auStack_18);
      } while( true );
    }
  }
  return param_1;
}


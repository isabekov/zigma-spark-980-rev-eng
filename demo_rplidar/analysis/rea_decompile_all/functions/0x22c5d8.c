// rea decompile_all
// name: FUN_0022c5d8
// address: 0x22c5d8
// body: available
// range: 0x22c5d8-0x22c643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022c5d8(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined1 local_30 [12];
  int local_24 [4];
  
  local_24[1] = 1;
  if (param_2[0x18] != 1) {
    piVar1 = local_24 + 1;
    local_24[0] = FUN_0022c594(param_2 + 0x18,piVar1,"constraint.tag == Constraint::INTER_SUBMAP");
    if (local_24[0] != 0) {
      FUN_002524ca(piVar1,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/pose_graph_2d.cc"
                   ,0x162,local_24);
      FUN_0024ffcc(piVar1);
      do {
        FUN_002524ee(piVar1);
      } while( true );
    }
  }
  FUN_0022c3b0(local_30,param_1,param_2 + 2,param_2);
  FUN_0024856c(param_1 + 0x170,param_2[2],*param_2);
  return;
}


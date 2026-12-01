// rea decompile_all
// name: FUN_00264d70
// address: 0x264d70
// body: available
// range: 0x264d70-0x264d75 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00264d70(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (param_3 == 0) {
    return 0;
  }
  iVar1 = FUN_0025a4b0(param_1,0xffffffff);
  if (iVar1 == 5) {
    FUN_0025a824(param_1);
    while (iVar1 = FUN_0025b1ac(param_1,0xfffffffe), iVar1 != 0) {
      iVar1 = FUN_0025a4b0(param_1,0xfffffffe);
      if (iVar1 == 4) {
        iVar1 = FUN_0025a55c(param_1,param_2,0xffffffff);
        if (iVar1 != 0) {
          FUN_0025a3d0(param_1,0xfffffffe);
          return 1;
        }
        iVar1 = FUN_00264d70(param_1,param_2,param_3 + -1);
        if (iVar1 != 0) {
          FUN_0025a408(param_1,0xfffffffe,0xffffffff);
          FUN_0025a3d0(param_1,0xfffffffe);
          FUN_0025a8a4(param_1,".");
          FUN_0025a408(param_1,0xfffffffe,1);
          FUN_0025b1d0(param_1,3);
          return 1;
        }
      }
      FUN_0025a3d0(param_1,0xfffffffe);
    }
  }
  return 0;
}


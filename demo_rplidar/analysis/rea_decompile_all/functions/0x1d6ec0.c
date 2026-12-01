// rea decompile_all
// name: FUN_001d6ec0
// address: 0x1d6ec0
// body: available
// range: 0x1d6ec0-0x1d6f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d6ec0(undefined4 *param_1)

{
  int iVar1;
  short local_14;
  short local_12;
  
  FUN_001cf826(&local_14);
  iVar1 = FUN_001f588c();
  if (((iVar1 == 0) && (local_14 == 0)) && (local_12 == 0)) {
    FUN_001d6d70("spot turn\r\n");
    FUN_001d55c8(0x40490fdb,param_1,0,0,0,0,&LAB_001d6f68_1);
    DAT_004d26ec = 1;
    FUN_001d6d70("spot bump end\r\n");
  }
  else {
    *param_1 = FUN_001d6ec0 + 1;
    FUN_001d4718(0,0,600);
  }
  return 0;
}


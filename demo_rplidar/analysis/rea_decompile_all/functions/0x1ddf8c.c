// rea decompile_all
// name: FUN_001ddf8c
// address: 0x1ddf8c
// body: available
// range: 0x1ddf8c-0x1ddffd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001ddf8c(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_001f588c();
  if ((((iVar1 == 0) && (iVar1 = FUN_001dd070(), iVar1 == 0)) &&
      (iVar1 = FUN_001dd04c(), iVar1 == 0)) && (iVar1 = FUN_001d4634(), iVar1 == 0)) {
    FUN_001f5974(6,0);
    FUN_001f5974(5,0);
    FUN_001f5974(1,0);
    FUN_001f5974(7,0);
    *param_1 = &LAB_001de00c_1;
  }
  else {
    *param_1 = FUN_001ddf8c + 1;
  }
  return 0;
}


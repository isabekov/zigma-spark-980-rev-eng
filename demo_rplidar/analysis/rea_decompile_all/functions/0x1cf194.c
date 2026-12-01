// rea decompile_all
// name: FUN_001cf194
// address: 0x1cf194
// body: available
// range: 0x1cf194-0x1cf1fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001cf194(undefined1 param_1)

{
  int iVar1;
  
  iVar1 = FUN_001c8370();
  if ((iVar1 == 8) && (DAT_00470dba != 0)) {
    iVar1 = FUN_001ca11c();
    FUN_001eb01e(0x25,0);
    if (iVar1 != 1) {
      FUN_001e8974(2);
      FUN_001cf58c(0x10,0);
      FUN_001d7504();
    }
  }
  else {
    iVar1 = 0;
    if (DAT_004d166c != (code *)0x0) {
      iVar1 = (*DAT_004d166c)(param_1);
    }
  }
  return iVar1;
}


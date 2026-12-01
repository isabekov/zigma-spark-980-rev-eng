// rea decompile_all
// name: FUN_001d0800
// address: 0x1d0800
// body: available
// range: 0x1d0800-0x1d0861 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d0800(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14 [2];
  int local_c;
  
  local_14[0] = param_1;
  FUN_000f38a0(&DAT_004d1a74);
  FUN_001ea1ba(0x33,local_14,4);
  local_c = FUN_001e9c92();
  do {
    iVar1 = FUN_001d0870();
    if (iVar1 == 0) {
LAB_001d0850:
      FUN_000f38d8(&DAT_004d1a74);
      return;
    }
    iVar1 = FUN_001e9c92();
    if (100 < (uint)(iVar1 - local_c)) {
      FUN_001d0710("wf stop err\r\n");
      goto LAB_001d0850;
    }
    FUN_000f3958(1);
  } while( true );
}


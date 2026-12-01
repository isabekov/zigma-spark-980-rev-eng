// rea decompile_all
// name: FUN_001e73b0
// address: 0x1e73b0
// body: available
// range: 0x1e73b0-0x1e7403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e73b0(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined1 auStack_1c [16];
  
  FUN_001f18d4(auStack_1c);
  uVar1 = FUN_001e727c(param_2,param_1,auStack_1c);
  DAT_004d4ca4 = (undefined4)((ulonglong)uVar1 >> 0x20);
  DAT_004d4ca0 = (undefined4)uVar1;
  DAT_004d4ca8 = FUN_001e9c92();
  return;
}


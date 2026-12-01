// rea decompile_all
// name: FUN_001d4d18
// address: 0x1d4d18
// body: available
// range: 0x1d4d18-0x1d4d79 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d4d18(undefined4 *param_1)

{
  undefined4 uVar1;
  short local_c;
  short local_a;
  
  FUN_001d4ac4("in stop_after_tip\r\n");
  FUN_001cf826(&local_c);
  if ((local_a == 0) && (local_c == 0)) {
    if (param_1[1] == 0) {
      uVar1 = 1;
    }
    else {
      *param_1 = param_1[1];
      uVar1 = (*(code *)param_1[1])(param_1);
    }
  }
  else {
    FUN_001d4718(0,0,41000);
    uVar1 = 0;
  }
  return uVar1;
}


// rea decompile_all
// name: FUN_00255d24
// address: 0x255d24
// body: available
// range: 0x255d24-0x255db3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00255d24(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 auStack_98 [32];
  int local_18;
  int local_14;
  
  local_18 = FUN_00256284(auStack_98,0x20,param_1 + 1);
  for (local_14 = 0; local_14 < local_18; local_14 = local_14 + 1) {
    if (DAT_004e6848 == '\0') {
      FUN_00255ce4(param_2,param_3,auStack_98[local_14],&DAT_003ec85c);
    }
    else {
      FUN_00255c56(param_2,param_3,auStack_98[local_14],&DAT_003ec85c);
    }
  }
  return;
}


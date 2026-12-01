// rea decompile_all
// name: FUN_00256284
// address: 0x256284
// body: available
// range: 0x256284-0x256337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00256284(int param_1,int param_2,int param_3)

{
  undefined4 auStack_114 [64];
  int local_14;
  int local_10;
  int local_c;
  
  local_14 = backtrace(auStack_114,0x40);
  local_c = local_14 - (param_3 + 1);
  if (local_c < 0) {
    local_c = 0;
  }
  if (param_2 < local_c) {
    local_c = param_2;
  }
  for (local_10 = 0; local_10 < local_c; local_10 = local_10 + 1) {
    *(undefined4 *)(local_10 * 4 + param_1) = auStack_114[local_10 + param_3 + 1];
  }
  return local_c;
}


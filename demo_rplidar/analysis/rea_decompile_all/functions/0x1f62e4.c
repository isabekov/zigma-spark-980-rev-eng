// rea decompile_all
// name: FUN_001f62e4
// address: 0x1f62e4
// body: available
// range: 0x1f62e4-0x1f6379 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_001f62e4(int param_1,int param_2,int *param_3,undefined4 param_4,undefined4 *param_5,
                  int *param_6)

{
  undefined4 local_1c;
  undefined4 uStack_18;
  float local_14;
  int local_10;
  float local_c;
  
  local_c = -1.0;
  for (local_10 = *param_3; local_10 + 1 < param_2; local_10 = local_10 + 1) {
    local_14 = (float)FUN_001f61ac(param_1 + local_10 * 8,param_1 + (local_10 + 1) * 8,param_4,
                                   &local_1c);
    if ((*param_3 == local_10) || (local_14 < local_c)) {
      *param_5 = local_1c;
      param_5[1] = uStack_18;
      *param_6 = local_10;
      local_c = local_14;
    }
  }
  return local_c;
}


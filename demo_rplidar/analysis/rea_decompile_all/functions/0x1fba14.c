// rea decompile_all
// name: FUN_001fba14
// address: 0x1fba14
// body: available
// range: 0x1fba14-0x1fbad1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fba14(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float local_28;
  float local_24;
  
  fVar2 = param_1[2];
  sincosf(fVar2,&local_24,&local_28);
  fVar1 = param_2[1];
  *param_3 = (local_28 * *param_2 - local_24 * fVar1) + *param_1;
  param_3[1] = local_28 * fVar1 + local_24 * *param_2 + param_1[1];
  fVar1 = fVar2 + param_2[2] + 3.1415927;
  if (6.2831855 < fVar1) {
    fVar2 = floorf(fVar1 / 6.2831855);
    fVar1 = fVar1 - fVar2 * 6.2831855;
  }
  else if (fVar1 < 0.0) {
    fVar2 = floorf(-fVar1 / 6.2831855);
    fVar1 = fVar1 + (fVar2 + 1.0) * 6.2831855;
  }
  param_3[2] = fVar1 - 3.1415927;
  return;
}


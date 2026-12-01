// rea decompile_all
// name: FUN_000278d0
// address: 0x278d0
// body: available
// range: 0x278d0-0x279b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double * FUN_000278d0(double *param_1,double *param_2)

{
  double dVar1;
  double __x;
  double local_28;
  double local_20;
  
  dVar1 = atan2(param_2[7],param_2[8]);
  *param_1 = dVar1;
  __x = param_2[3] * param_2[3] + *param_2 * *param_2;
  if (__x < 0.0) {
    sqrt(__x);
    dVar1 = *param_1;
  }
  if (dVar1 <= 0.0) {
    dVar1 = atan2(-param_2[6],SQRT(__x));
    param_1[1] = dVar1;
  }
  else {
    *param_1 = dVar1 - 3.141592653589793;
    dVar1 = atan2(-param_2[6],-SQRT(__x));
    param_1[1] = dVar1;
  }
  sincos(*param_1,&local_20,&local_28);
  dVar1 = atan2(local_20 * param_2[2] - local_28 * param_2[1],
                local_28 * param_2[4] - local_20 * param_2[5]);
  param_1[2] = -dVar1;
  *param_1 = -*param_1;
  param_1[1] = -param_1[1];
  return param_1;
}


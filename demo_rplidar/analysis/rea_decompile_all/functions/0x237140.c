// rea decompile_all
// name: FUN_00237140
// address: 0x237140
// body: available
// range: 0x237140-0x2371c9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00237140(double *param_1,double *param_2,double *param_3,double *param_4,double *param_5,
                 double *param_6)

{
  double in_d0;
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar4 = *param_1;
  dVar2 = *param_2;
  dVar1 = *param_3;
  dVar5 = (dVar1 - dVar4) * 0.5;
  dVar3 = (((dVar2 * 3.0 - dVar4) - dVar1 * 3.0) + *param_4) * 0.5;
  dVar1 = ((((dVar4 + dVar4) - dVar2 * 5.0) + dVar1 * 4.0) - *param_4) * 0.5;
  if (param_5 != (double *)0x0) {
    *param_5 = dVar2 + (dVar5 + (dVar1 + in_d0 * dVar3) * in_d0) * in_d0;
  }
  if (param_6 != (double *)0x0) {
    *param_6 = dVar5 + (dVar1 + dVar1 + dVar3 * 3.0 * in_d0) * in_d0;
  }
  return;
}


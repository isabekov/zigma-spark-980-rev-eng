// rea decompile_all
// name: FUN_00248870
// address: 0x248870
// body: available
// range: 0x248870-0x24896b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double * FUN_00248870(double *param_1,double *param_2,double *param_3,double *param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar2 = *param_2;
  dVar3 = *param_4;
  dVar4 = param_2[3] * param_4[3] + param_2[2] * param_4[2] +
          dVar2 * dVar3 + param_2[1] * param_4[1];
  dVar1 = ABS(dVar4);
  if (dVar1 < 0.9999999999999998) {
    dVar1 = acos(dVar1);
    dVar3 = sin(dVar1);
    dVar2 = *param_3;
    dVar5 = sin((1.0 - dVar2) * dVar1);
    dVar5 = dVar5 / dVar3;
    dVar1 = sin(dVar1 * dVar2);
    dVar2 = *param_2;
    dVar1 = dVar1 / dVar3;
    dVar3 = *param_4;
  }
  else {
    dVar1 = *param_3;
    dVar5 = 1.0 - dVar1;
  }
  if (dVar4 < 0.0) {
    dVar1 = -dVar1;
  }
  *param_1 = dVar3 * dVar1 + dVar2 * dVar5;
  param_1[1] = dVar1 * param_4[1] + dVar5 * param_2[1];
  param_1[2] = dVar1 * param_4[2] + dVar5 * param_2[2];
  param_1[3] = dVar1 * param_4[3] + dVar5 * param_2[3];
  return param_1;
}


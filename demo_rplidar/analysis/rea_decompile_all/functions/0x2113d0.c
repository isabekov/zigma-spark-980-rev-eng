// rea decompile_all
// name: FUN_002113d0
// address: 0x2113d0
// body: available
// range: 0x2113d0-0x2114f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double * FUN_002113d0(double *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar3 = param_2[1];
  dVar5 = param_2[3];
  dVar2 = *param_2;
  dVar4 = param_2[2];
  dVar1 = dVar3 * dVar3 + dVar2 * dVar2 + dVar5 * dVar5 + dVar4 * dVar4;
  if (0.0 < dVar1) {
    dVar6 = SQRT(dVar1);
    if (dVar1 < 0.0) {
      sqrt(dVar1);
      dVar2 = *param_2;
      dVar3 = param_2[1];
      dVar4 = param_2[2];
      dVar5 = param_2[3];
    }
    dVar2 = dVar2 / dVar6;
    dVar3 = dVar3 / dVar6;
    dVar4 = dVar4 / dVar6;
    dVar5 = dVar5 / dVar6;
  }
  else {
    dVar2 = *param_2;
    dVar3 = param_2[1];
    dVar4 = param_2[2];
    dVar5 = param_2[3];
  }
  if (dVar5 < 0.0) {
    dVar4 = -dVar4;
    dVar3 = -dVar3;
  }
  if (dVar5 < 0.0) {
    dVar2 = -dVar2;
    dVar5 = -dVar5;
  }
  dVar1 = dVar4 * dVar4 + dVar3 * dVar3 + dVar2 * dVar2;
  if (dVar1 < 0.0) {
    sqrt(dVar1);
  }
  dVar5 = atan2(SQRT(dVar1),dVar5);
  dVar5 = dVar5 + dVar5;
  if (dVar5 < 1e-07) {
    dVar5 = 2.0;
  }
  else {
    dVar1 = sin(dVar5 * 0.5);
    dVar5 = dVar5 / dVar1;
  }
  *param_1 = dVar5 * dVar2;
  param_1[1] = dVar5 * dVar3;
  param_1[2] = dVar5 * dVar4;
  return param_1;
}


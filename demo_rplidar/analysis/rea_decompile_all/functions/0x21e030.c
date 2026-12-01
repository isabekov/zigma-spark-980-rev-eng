// rea decompile_all
// name: FUN_0021e030
// address: 0x21e030
// body: available
// range: 0x21e030-0x21e215 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021e030(int param_1,int param_2,int param_3,double *param_4,double *param_5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  dVar6 = *(double *)(param_1 + (param_2 + param_3 * 2) * 8);
  dVar7 = *(double *)(param_1 + (param_3 + param_2 * 2) * 8);
  dVar4 = *(double *)(param_1 + param_2 * 0x18);
  dVar2 = dVar7 - dVar6;
  dVar5 = *(double *)(param_1 + param_3 * 0x18);
  dVar1 = dVar6;
  if (2.2250738585072014e-308 <= ABS(dVar2)) {
    dVar2 = (dVar4 + dVar5) / dVar2;
    dVar3 = dVar2 * dVar2 + 1.0;
    if (dVar3 < 0.0) {
      sqrt(dVar3);
    }
    dVar2 = dVar2 / SQRT(dVar3);
    dVar3 = 1.0 / SQRT(dVar3);
    if (dVar3 != 0.0 || dVar2 != 1.0) {
      dVar4 = dVar2 * dVar4 + dVar3 * dVar7;
      dVar1 = dVar3 * dVar5 + dVar2 * dVar6;
      dVar5 = dVar2 * dVar5 + dVar6 * -dVar3;
    }
  }
  else {
    dVar3 = 0.0;
    dVar2 = 1.0;
  }
  dVar6 = ABS(dVar1);
  if (2.2250738585072014e-308 <= dVar6 + dVar6) {
    dVar5 = (dVar4 - dVar5) / (dVar6 + dVar6);
    dVar4 = dVar5 * dVar5 + 1.0;
    if (dVar4 < 0.0) {
      sqrt(dVar4);
    }
    if (0.0 < dVar5) {
      dVar5 = dVar5 + SQRT(dVar4);
    }
    else {
      dVar5 = dVar5 - SQRT(dVar4);
    }
    dVar5 = 1.0 / dVar5;
    dVar7 = -1.0;
    dVar4 = dVar5 * dVar5 + 1.0;
    if (dVar5 <= 0.0) {
      dVar7 = 1.0;
    }
    if (dVar4 < 0.0) {
      sqrt(dVar4);
    }
    dVar4 = 1.0 / SQRT(dVar4);
    *param_5 = dVar4;
    dVar5 = (dVar1 / dVar6) * dVar7 * ABS(dVar5) * dVar4;
    dVar1 = -dVar5;
    param_5[1] = dVar5;
  }
  else {
    dVar1 = -0.0;
    dVar4 = 1.0;
    *(undefined4 *)(param_5 + 1) = 0;
    *(undefined4 *)((int)param_5 + 0xc) = 0;
    *param_5 = 1.0;
  }
  *param_4 = dVar4 * dVar2 - dVar1 * dVar3;
  param_4[1] = dVar4 * dVar3 + dVar1 * dVar2;
  return;
}


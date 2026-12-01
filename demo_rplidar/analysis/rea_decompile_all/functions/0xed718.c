// rea decompile_all
// name: FUN_000ed718
// address: 0xed718
// body: available
// range: 0xed718-0xed943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double * FUN_000ed718(double *param_1,undefined4 param_2,double *param_3,float *param_4)

{
  float fVar1;
  float __x;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  double dVar11;
  float local_30;
  float local_2c [2];
  
  dVar11 = *param_3;
  dVar10 = param_3[1];
  fVar9 = ((float)param_3[2] - 1.5707964) + 3.1415927;
  if (6.2831855 < fVar9) {
    fVar7 = floorf(fVar9 / 6.2831855);
    fVar9 = fVar9 - fVar7 * 6.2831855;
  }
  else if (fVar9 < 0.0) {
    fVar7 = floorf(-fVar9 / 6.2831855);
    fVar9 = fVar9 + (fVar7 + 1.0) * 6.2831855;
  }
  fVar9 = fVar9 - 3.1415927;
  if (fVar9 < 0.0) {
    fVar7 = -fVar9;
  }
  else {
    fVar7 = fVar9;
  }
  if (fVar7 < 1e-08) {
    local_30 = 1.0;
    local_2c[0] = fVar9;
  }
  else {
    sincosf(fVar9,local_2c,&local_30);
  }
  fVar3 = -local_2c[0];
  fVar7 = param_4[2];
  fVar2 = param_4[4];
  fVar9 = param_4[3];
  fVar5 = -(local_30 * (float)dVar10 + 0.0 + local_2c[0] * (float)-dVar11);
  fVar6 = -(fVar3 * (float)dVar10 + 0.0 + local_30 * (float)-dVar11);
  fVar4 = param_4[5];
  __x = local_30 * fVar7 + 0.0 + fVar3 * fVar9;
  fVar1 = local_2c[0] * fVar7 + 0.0 + local_30 * fVar9;
  fVar8 = fVar5 * fVar7 + 0.0 + fVar6 * fVar9 + *param_4;
  fVar9 = fVar8 * __x;
  fVar7 = fVar8 * fVar1;
  fVar5 = fVar5 * fVar2 + 0.0 + fVar6 * fVar4 + param_4[1];
  if (fVar1 < 0.0) {
    fVar8 = -fVar1;
  }
  if (fVar1 >= 0.0) {
    fVar8 = fVar1;
  }
  if (1e-06 <= fVar8) {
    fVar1 = atan2f(fVar1,__x);
  }
  else if (__x < 0.0) {
    fVar1 = 3.1415927 - fVar1;
  }
  fVar8 = fVar1 + 1.5707964 + 3.1415927;
  if (6.2831855 < fVar8) {
    fVar1 = floorf(fVar8 / 6.2831855);
    fVar8 = fVar8 - fVar1 * 6.2831855;
  }
  else if (fVar8 < 0.0) {
    fVar1 = floorf(-fVar8 / 6.2831855);
    fVar8 = fVar8 + (fVar1 + 1.0) * 6.2831855;
  }
  *param_1 = (double)(fVar7 + 0.0 + (local_2c[0] * fVar2 + 0.0 + local_30 * fVar4) * fVar5);
  param_1[1] = (double)-(fVar9 + 0.0 + (local_30 * fVar2 + 0.0 + fVar3 * fVar4) * fVar5);
  param_1[2] = (double)(fVar8 - 3.1415927);
  return param_1;
}


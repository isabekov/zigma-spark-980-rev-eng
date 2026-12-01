// rea decompile_all
// name: FUN_00178b14
// address: 0x178b14
// body: available
// range: 0x178b14-0x178c17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float * FUN_00178b14(float param_1,float *param_2,float *param_3,float *param_4)

{
  bool bVar1;
  double dVar2;
  double dVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  dVar2 = pow((double)(*param_4 - *param_3) * (double)(*param_4 - *param_3) +
              (double)(param_4[1] - param_3[1]) * (double)(param_4[1] - param_3[1]),0.5);
  if (param_1 < (float)dVar2) {
    fVar5 = param_3[1];
    fVar4 = *param_4;
    fVar6 = *param_3;
    dVar2 = -1.0;
    fVar7 = (param_4[1] - fVar5) / (fVar4 - fVar6);
    if (0.0 <= fVar4 - fVar6) {
      dVar2 = 1.0;
    }
    dVar3 = (double)fVar7;
    dVar3 = ((double)param_1 * (double)param_1) / (dVar3 * dVar3 + 1.0);
    if (dVar3 < 0.0) {
      sqrt(dVar3);
      fVar6 = *param_3;
      fVar5 = param_3[1];
      fVar4 = *param_4;
    }
    bVar1 = fVar6 == fVar4;
    if (bVar1) {
      param_1 = param_1 + fVar5;
    }
    fVar4 = (float)((double)fVar6 + SQRT(dVar3) * dVar2);
    *param_2 = fVar4;
    if (bVar1) {
      *param_2 = fVar6;
    }
    param_2[1] = fVar5 + (fVar4 - fVar6) * fVar7;
    if (bVar1) {
      param_2[1] = param_1;
    }
    return param_2;
  }
  fVar4 = param_4[1];
  *param_2 = *param_4;
  param_2[1] = fVar4;
  return param_2;
}


// rea decompile_all
// name: FUN_002199e8
// address: 0x2199e8
// body: available
// range: 0x2199e8-0x219aa1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float * FUN_002199e8(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar3 = param_3[4];
  fVar5 = param_2[2];
  fVar2 = param_3[6];
  fVar10 = param_3[5];
  fVar4 = *param_2;
  fVar6 = param_2[1];
  fVar1 = param_3[7];
  fVar9 = fVar2 * fVar4 - fVar5 * fVar3;
  fVar8 = fVar6 * fVar3 - fVar10 * fVar4;
  fVar7 = fVar10 * fVar5 - fVar2 * fVar6;
  fVar9 = fVar9 + fVar9;
  fVar8 = fVar8 + fVar8;
  fVar7 = fVar7 + fVar7;
  *param_1 = (fVar10 * fVar8 - fVar2 * fVar9) + fVar4 + fVar7 * fVar1 + *param_3;
  param_1[1] = (fVar2 * fVar7 - fVar3 * fVar8) + fVar6 + fVar9 * fVar1 + param_3[1];
  param_1[2] = (fVar3 * fVar9 - fVar10 * fVar7) + fVar5 + fVar8 * fVar1 + param_3[2];
  FUN_002196b0(param_1 + 3,param_2 + 3);
  FUN_002196b0(param_1 + 6,param_2 + 6,param_3);
  return param_1;
}


// rea decompile_all
// name: FUN_0019e81c
// address: 0x19e81c
// body: available
// range: 0x19e81c-0x19eb0d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019e81c(float *param_1,float *param_2)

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
  float fVar11;
  
  fVar10 = param_2[4];
  fVar6 = param_1[2];
  fVar8 = param_2[2];
  fVar4 = param_1[3];
  fVar2 = param_2[3];
  fVar1 = param_1[8];
  fVar5 = *param_1;
  fVar3 = param_2[5];
  param_1[2] = fVar8 * fVar6 + 0.0 + fVar2 * param_1[4];
  param_1[3] = fVar4 * fVar8 + 0.0 + fVar2 * param_1[5];
  param_1[4] = fVar6 * fVar10 + 0.0 + param_1[4] * fVar3;
  param_1[5] = fVar4 * fVar10 + 0.0 + param_1[5] * fVar3;
  fVar4 = param_2[4];
  fVar2 = param_2[1];
  fVar3 = param_2[5];
  *param_1 = fVar5 * param_2[2] + 0.0 + param_1[1] * param_2[3] + *param_2;
  param_1[1] = fVar5 * fVar4 + 0.0 + param_1[1] * fVar3 + fVar2;
  fVar7 = param_1[6] * param_2[2] + 0.0 + param_1[7] * param_2[3] + fVar1 * param_2[1];
  fVar3 = (param_1[6] * param_2[4] + 0.0 + param_1[7] * param_2[5]) - fVar1 * *param_2;
  param_1[6] = fVar7;
  param_1[7] = fVar3;
  fVar10 = param_1[9];
  fVar6 = param_2[4];
  fVar2 = param_1[0xb];
  fVar8 = param_2[5];
  fVar5 = param_1[0xe];
  fVar9 = fVar10 * param_2[2] + 0.0 + param_1[10] * param_2[3] + fVar2 * param_2[1];
  fVar4 = *param_2;
  param_1[9] = fVar9;
  fVar10 = (fVar10 * fVar6 + 0.0 + param_1[10] * fVar8) - fVar2 * fVar4;
  param_1[10] = fVar10;
  fVar4 = param_1[0xc] * param_2[2] + 0.0 + param_1[0xd] * param_2[3] + fVar5 * param_2[1];
  fVar11 = (param_1[0xc] * param_2[4] + 0.0 + param_1[0xd] * param_2[5]) - fVar5 * *param_2;
  param_1[0xc] = fVar4;
  param_1[0xd] = fVar11;
  fVar6 = fVar7 * param_2[2] + 0.0 + fVar9 * param_2[3] + fVar4 * param_2[1];
  fVar7 = (fVar7 * param_2[4] + 0.0 + fVar9 * param_2[5]) - fVar4 * *param_2;
  param_1[6] = fVar6;
  param_1[9] = fVar7;
  fVar8 = fVar3 * param_2[2] + 0.0 + fVar10 * param_2[3] + fVar11 * param_2[1];
  fVar3 = (fVar3 * param_2[4] + 0.0 + fVar10 * param_2[5]) - fVar11 * *param_2;
  param_1[7] = fVar8;
  param_1[10] = fVar3;
  fVar10 = (fVar1 * param_2[4] + 0.0 + fVar2 * param_2[5]) - fVar5 * *param_2;
  fVar2 = fVar1 * param_2[2] + 0.0 + fVar2 * param_2[3] + fVar5 * param_2[1];
  param_1[0xb] = fVar10;
  param_1[8] = fVar2;
  param_1[6] = fVar6 + param_2[6];
  param_1[7] = fVar8 + param_2[7];
  param_1[8] = fVar2 + param_2[8];
  param_1[9] = fVar7 + param_2[9];
  param_1[10] = fVar3 + param_2[10];
  param_1[0xb] = fVar10 + param_2[0xb];
  param_1[0xc] = fVar4 + param_2[0xc];
  param_1[0xd] = fVar11 + param_2[0xd];
  param_1[0xe] = fVar5 + param_2[0xe];
  return;
}


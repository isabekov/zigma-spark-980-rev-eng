// rea decompile_all
// name: FUN_0019d9dc
// address: 0x19d9dc
// body: available
// range: 0x19d9dc-0x19dc05 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019d9dc(float *param_1,float *param_2)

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
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  fVar10 = param_1[2];
  fVar11 = param_1[4];
  fVar12 = param_1[3];
  fVar13 = param_1[5];
  fVar1 = param_2[8];
  fVar7 = param_1[1];
  fVar6 = *param_1;
  fVar2 = param_2[6] * fVar10 + 0.0 + param_2[7] * fVar12 + fVar1 * fVar7;
  fVar3 = (param_2[6] * fVar11 + 0.0 + param_2[7] * fVar13) - fVar1 * fVar6;
  fVar15 = param_2[0xb];
  fVar5 = (param_2[9] * fVar11 + 0.0 + fVar13 * param_2[10]) - fVar15 * fVar6;
  fVar4 = param_2[9] * fVar10 + 0.0 + param_2[10] * fVar12 + fVar15 * fVar7;
  fVar14 = param_2[0xe];
  fVar8 = param_2[0xc] * fVar10 + 0.0 + param_2[0xd] * fVar12 + fVar14 * fVar7;
  fVar9 = (param_2[0xc] * fVar11 + 0.0 + fVar13 * param_2[0xd]) - fVar14 * fVar6;
  param_1[8] = param_1[8] + fVar1 * fVar10 + 0.0 + fVar15 * fVar12 + fVar14 * fVar7;
  param_1[7] = param_1[7] + fVar3 * fVar10 + 0.0 + fVar5 * fVar12 + fVar9 * fVar7;
  param_1[10] = param_1[10] + ((fVar3 * fVar11 + 0.0 + fVar13 * fVar5) - fVar9 * fVar6);
  param_1[9] = param_1[9] + ((fVar2 * fVar11 + 0.0 + fVar13 * fVar4) - fVar8 * fVar6);
  param_1[0xb] = param_1[0xb] + ((fVar1 * fVar11 + 0.0 + fVar13 * fVar15) - fVar14 * fVar6);
  param_1[0xc] = param_1[0xc] + fVar8;
  param_1[6] = param_1[6] + fVar2 * fVar10 + 0.0 + fVar4 * fVar12 + fVar8 * fVar7;
  param_1[0xd] = param_1[0xd] + fVar9;
  param_1[0xe] = param_1[0xe] + fVar14;
  fVar5 = *param_2;
  fVar3 = param_2[2];
  fVar1 = param_2[3];
  fVar2 = param_2[1];
  fVar8 = param_2[5];
  fVar4 = param_2[4];
  param_1[1] = fVar5 * fVar11 + 0.0 + fVar13 * fVar2 + fVar7;
  param_1[5] = fVar11 * fVar1 + 0.0 + fVar13 * fVar8;
  *param_1 = fVar5 * fVar10 + 0.0 + fVar12 * fVar2 + fVar6;
  param_1[3] = fVar1 * fVar10 + 0.0 + fVar12 * fVar8;
  param_1[2] = fVar3 * fVar10 + 0.0 + fVar12 * fVar4;
  param_1[4] = fVar3 * fVar11 + 0.0 + fVar13 * fVar4;
  return;
}


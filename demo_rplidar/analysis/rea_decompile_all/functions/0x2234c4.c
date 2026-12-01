// rea decompile_all
// name: FUN_002234c4
// address: 0x2234c4
// body: available
// range: 0x2234c4-0x223645 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float * FUN_002234c4(float *param_1,float *param_2,float *param_3)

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
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  fVar10 = param_2[5];
  fVar13 = param_3[7];
  fVar8 = param_2[4];
  fVar6 = param_3[4];
  fVar7 = param_2[7];
  fVar2 = param_3[5];
  fVar9 = param_2[6];
  fVar1 = param_3[6];
  fVar5 = param_3[1];
  fVar3 = param_3[2];
  fVar4 = *param_3;
  fVar17 = (fVar13 * fVar10 + fVar2 * fVar7 + fVar6 * fVar9) - fVar1 * fVar8;
  fVar12 = fVar10 * fVar3 - fVar9 * fVar5;
  fVar14 = fVar9 * fVar4 - fVar3 * fVar8;
  fVar11 = fVar5 * fVar8 - fVar10 * fVar4;
  fVar16 = ((fVar13 * fVar7 - fVar6 * fVar8) - fVar2 * fVar10) - fVar1 * fVar9;
  fVar18 = (fVar13 * fVar8 + fVar6 * fVar7 + fVar1 * fVar10) - fVar2 * fVar9;
  fVar13 = (fVar13 * fVar9 + fVar1 * fVar7 + fVar2 * fVar8) - fVar6 * fVar10;
  fVar12 = fVar12 + fVar12;
  fVar14 = fVar14 + fVar14;
  fVar11 = fVar11 + fVar11;
  fVar1 = fVar17 * fVar17 + fVar18 * fVar18 + fVar16 * fVar16 + fVar13 * fVar13;
  fVar2 = *param_2;
  fVar6 = param_2[1];
  fVar15 = param_2[2];
  if (0.0 < fVar1) {
    fVar19 = SQRT(fVar1);
    if (fVar1 < 0.0) {
      sqrtf(fVar1);
    }
    fVar18 = fVar18 / fVar19;
    fVar17 = fVar17 / fVar19;
    fVar13 = fVar13 / fVar19;
    fVar16 = fVar16 / fVar19;
  }
  *param_1 = (fVar10 * fVar11 - fVar9 * fVar14) + fVar4 + fVar12 * fVar7 + fVar2;
  param_1[1] = (fVar9 * fVar12 - fVar8 * fVar11) + fVar5 + fVar14 * fVar7 + fVar6;
  param_1[2] = (fVar8 * fVar14 - fVar10 * fVar12) + fVar3 + fVar11 * fVar7 + fVar15;
  param_1[4] = fVar18;
  param_1[5] = fVar17;
  param_1[6] = fVar13;
  param_1[7] = fVar16;
  return param_1;
}


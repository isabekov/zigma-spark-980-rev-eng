// rea decompile_all
// name: FUN_0019d470
// address: 0x19d470
// body: available
// range: 0x19d470-0x19d717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019d470(float param_1,float param_2,float param_3,float param_4,float *param_5,
                 float *param_6)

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
  float local_70;
  float local_6c [12];
  
  fVar12 = param_5[2];
  param_1 = param_1 + param_3;
  param_3 = param_3 + param_2;
  fVar13 = fVar12 * fVar12;
  if (fVar13 < 0.00034526698) {
    fVar1 = 1.0 - fVar13 * 0.16666667;
    fVar2 = (1.0 - fVar13 * 0.083333336) * 0.5;
    fVar11 = (1.0 - fVar13 * 0.05) * 0.16666667 * fVar12;
    fVar17 = fVar12 * fVar2;
  }
  else {
    fVar1 = sinf(fVar12);
    fVar2 = cosf(fVar12);
    fVar11 = 1.0 / fVar12;
    fVar1 = fVar1 * fVar11;
    fVar17 = (1.0 - fVar2) * fVar11;
    fVar2 = fVar11 * fVar17;
    fVar11 = (1.0 - fVar1) * fVar11;
  }
  fVar15 = *param_5;
  fVar14 = param_5[1];
  fVar18 = -fVar17;
  fVar16 = fVar11 * fVar14 - fVar15 * fVar2;
  fVar2 = fVar14 * fVar2 + fVar15 * fVar11;
  if (1.1920929e-07 <= fVar13) {
    if (0.00034526698 <= fVar13) {
      sincosf(fVar12,local_6c,&local_70);
      fVar11 = (1.0 / fVar12) * local_6c[0];
      fVar13 = (1.0 - local_70) * (1.0 / fVar12);
    }
    else {
      local_70 = 1.0 - fVar13 * 0.5;
      fVar11 = 1.0 - fVar13 * 0.16666667;
      local_6c[0] = fVar11 * fVar12;
      fVar13 = (1.0 - fVar13 * 0.16666667 * 0.5) * fVar12 * 0.5;
    }
  }
  else {
    fVar11 = 1.0;
    fVar13 = fVar12 * 0.5;
    local_70 = 1.0;
    local_6c[0] = fVar12;
  }
  param_6[4] = local_6c[0];
  param_6[2] = local_70;
  fVar5 = fVar17 * 0.0 + 0.0;
  fVar4 = fVar1 * 0.0;
  fVar7 = fVar2 * 0.0 + fVar18 * 0.0 + param_1 * fVar1 + 0.0;
  fVar6 = fVar16 * 0.0 + param_1 * fVar17 + 0.0 + fVar4;
  fVar12 = fVar5 + param_3 * fVar1 + fVar16 * 0.0;
  fVar9 = fVar4 + 0.0 + param_3 * fVar18 + fVar2 * 0.0;
  fVar3 = fVar4 + 0.0 + fVar18 * 0.0 + param_4 * fVar2;
  fVar4 = fVar5 + fVar4 + param_4 * fVar16;
  fVar8 = fVar17 * fVar7 + 0.0 + fVar1 * fVar9 + fVar16 * fVar3;
  fVar10 = fVar7 * 0.0 + 0.0 + fVar9 * 0.0 + fVar3;
  fVar5 = fVar4 + fVar6 * 0.0 + 0.0 + fVar12 * 0.0;
  param_6[3] = -local_6c[0];
  param_6[5] = local_70;
  param_6[6] = fVar1 * fVar7 + 0.0 + fVar18 * fVar9 + fVar2 * fVar3;
  param_6[0xe] = param_4 + 0.0 +
                 (param_1 * 0.0 + 0.0 + 0.0 + 0.0) * 0.0 + 0.0 + (param_3 * 0.0 + 0.0 + 0.0) * 0.0;
  param_6[7] = fVar8;
  param_6[9] = fVar8;
  param_6[8] = fVar10;
  param_6[0xc] = fVar10;
  param_6[10] = fVar6 * fVar17 + 0.0 + fVar12 * fVar1 + fVar4 * fVar16;
  param_6[0xb] = fVar5;
  param_6[0xd] = fVar5;
  *param_6 = fVar11 * fVar15 - fVar13 * fVar14;
  param_6[1] = fVar13 * fVar15 + fVar11 * fVar14;
  return;
}


// rea decompile_all
// name: FUN_00033ea0
// address: 0x33ea0
// body: available
// range: 0x33ea0-0x34185 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_00033ea0(float *param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  float fVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float unaff_r7;
  float fVar9;
  float fVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  bool bVar16;
  bool bVar17;
  uint in_fpscr;
  float in_s6;
  float in_s12;
  float in_s13;
  float fVar18;
  
  sVar1 = *param_2;
  fVar6 = (float)(int)sVar1;
  sVar2 = param_2[1];
  fVar7 = (float)(int)sVar2;
  fVar3 = *param_1;
  fVar8 = param_1[1];
  fVar13 = (float)(int)(short)(sVar1 + 1);
  fVar10 = (float)(int)(short)(sVar1 + -1);
  bVar17 = fVar13 == 0.0;
  if ((int)fVar13 >= 0) {
    bVar17 = fVar3 == fVar13;
  }
  fVar14 = (float)(int)(short)(sVar1 + 2);
  fVar5 = (float)(int)(short)(sVar1 + -2);
  fVar12 = (float)(int)(short)(sVar2 + 1);
  fVar9 = (float)(int)(short)(sVar2 + -1);
  fVar15 = (float)(int)(short)(sVar2 + 2);
  uVar4 = (uint)(short)(sVar2 + -2);
  if (bVar17 || ((int)fVar13 < 0 || (int)fVar3 < (int)fVar13)) {
LAB_00033f04:
    fVar13 = 800.0;
  }
  else {
    bVar17 = fVar7 == 0.0;
    if (-1 < (int)fVar7) {
      bVar17 = fVar8 == fVar7;
    }
    if (bVar17 || (-1 >= (int)fVar7 || (int)fVar8 < (int)fVar7)) goto LAB_00033f04;
    unaff_r7 = (float)(uint)*(byte *)((int)fVar7 * (int)fVar3 + (int)param_1[2] + (int)fVar13);
    fVar13 = (float)VectorSignedToFloat(unaff_r7,(byte)(in_fpscr >> 0x16) & 3);
    fVar13 = fVar13 + 0.1;
  }
  bVar17 = fVar10 == 0.0;
  if ((int)fVar10 >= 0) {
    bVar17 = fVar3 == fVar10;
  }
  if (bVar17 || ((int)fVar10 < 0 || (int)fVar3 < (int)fVar10)) {
LAB_00033f24:
    fVar10 = 800.0;
  }
  else {
    bVar17 = fVar7 == 0.0;
    if (-1 < (int)fVar7) {
      bVar17 = fVar8 == fVar7;
    }
    if (bVar17 || (-1 >= (int)fVar7 || (int)fVar8 < (int)fVar7)) goto LAB_00033f24;
    unaff_r7 = (float)(uint)*(byte *)((int)fVar7 * (int)fVar3 + (int)param_1[2] + (int)fVar10);
    fVar10 = (float)VectorSignedToFloat(unaff_r7,(byte)(in_fpscr >> 0x16) & 3);
    fVar10 = fVar10 + 0.1;
  }
  bVar17 = fVar6 == 0.0;
  if ((int)fVar6 >= 0) {
    bVar17 = fVar3 == fVar6;
  }
  fVar18 = fVar13 + 0.0 + fVar10;
  uVar11 = ~(uint)fVar6 >> 0x1f;
  if (bVar17 || ((int)fVar6 < 0 || (int)fVar3 < (int)fVar6)) {
    in_s6 = 800.0;
    if ((int)fVar3 <= (int)fVar6) {
      uVar11 = 0;
    }
    fVar18 = fVar18 + 800.0;
    fVar12 = in_s6;
    in_s13 = in_s6;
    if (uVar11 != 0) goto LAB_00033f5c;
    bVar17 = fVar14 == 0.0;
    if (-1 < (int)fVar14) {
      bVar17 = fVar3 == fVar14;
    }
    fVar18 = fVar18 + 800.0;
    if (!bVar17 && (-1 < (int)fVar14 && (int)fVar14 <= (int)fVar3)) goto LAB_00034048;
LAB_00033f92:
    fVar9 = 800.0;
  }
  else {
    bVar17 = fVar12 == 0.0;
    if (-1 < (int)fVar12) {
      bVar17 = fVar8 == fVar12;
    }
    if (!bVar17 && (-1 < (int)fVar12 && (int)fVar12 <= (int)fVar8)) {
      unaff_r7 = (float)(uint)*(byte *)((int)fVar12 * (int)fVar3 + (int)param_1[2] + (int)fVar6);
      in_s13 = (float)VectorSignedToFloat(unaff_r7,(byte)(in_fpscr >> 0x16) & 3);
      fVar12 = in_s13 + 0.1;
    }
    else {
      fVar12 = 800.0;
    }
    fVar18 = fVar18 + fVar12;
    if ((int)fVar6 < (int)fVar3) {
      uVar11 = 1;
    }
    else {
      uVar11 = 0;
    }
LAB_00033f5c:
    bVar16 = (int)fVar9 < 0;
    bVar17 = fVar9 == 0.0;
    if (!bVar16) {
      bVar17 = fVar8 == fVar9;
    }
    if (!bVar17 && (!bVar16 && (int)fVar9 <= (int)fVar8)) {
      unaff_r7 = param_1[2];
    }
    if (!bVar17 && (!bVar16 && (int)fVar9 <= (int)fVar8)) {
      in_s6 = 0.1;
    }
    if (bVar17 || (bVar16 || (int)fVar8 < (int)fVar9)) {
      in_s6 = 800.0;
    }
    if (!bVar17 && (!bVar16 && (int)fVar9 <= (int)fVar8)) {
      unaff_r7 = (float)((int)fVar9 * (int)fVar3 + (int)unaff_r7);
    }
    if (!bVar17 && (!bVar16 && (int)fVar9 <= (int)fVar8)) {
      unaff_r7 = (float)(uint)*(byte *)((int)unaff_r7 + (int)fVar6);
    }
    if (!bVar17 && (!bVar16 && (int)fVar9 <= (int)fVar8)) {
      in_s12 = unaff_r7;
    }
    if (!bVar17 && (!bVar16 && (int)fVar9 <= (int)fVar8)) {
      in_s12 = (float)VectorSignedToFloat(in_s12,(byte)(in_fpscr >> 0x16) & 3);
    }
    if (!bVar17 && (!bVar16 && (int)fVar9 <= (int)fVar8)) {
      in_s6 = in_s12 + in_s6;
    }
    bVar17 = fVar14 == 0.0;
    if (-1 < (int)fVar14) {
      bVar17 = fVar3 == fVar14;
    }
    fVar18 = fVar18 + in_s6;
    if (bVar17 || (-1 >= (int)fVar14 || (int)fVar3 < (int)fVar14)) goto LAB_00033f92;
LAB_00034048:
    bVar17 = fVar7 == 0.0;
    if ((int)fVar7 >= 0) {
      bVar17 = fVar8 == fVar7;
    }
    if (bVar17 || ((int)fVar7 < 0 || (int)fVar8 < (int)fVar7)) goto LAB_00033f92;
    in_s13 = (float)VectorSignedToFloat((uint)*(byte *)((int)fVar7 * (int)fVar3 + (int)param_1[2] +
                                                       (int)fVar14),(byte)(in_fpscr >> 0x16) & 3);
    fVar9 = in_s13 + 0.1;
  }
  bVar17 = fVar5 == 0.0;
  if (-1 < (int)fVar5) {
    bVar17 = fVar3 == fVar5;
  }
  if (!bVar17 && (-1 < (int)fVar5 && (int)fVar5 <= (int)fVar3)) {
    bVar17 = fVar7 == 0.0;
    if (-1 < (int)fVar7) {
      bVar17 = fVar8 == fVar7;
    }
    if (!bVar17 && (-1 < (int)fVar7 && (int)fVar7 <= (int)fVar8)) {
      in_s13 = 0.1;
      fVar5 = (float)(uint)*(byte *)((int)fVar7 * (int)fVar3 + (int)param_1[2] + (int)fVar5);
      in_s12 = (float)VectorSignedToFloat(fVar5,(byte)(in_fpscr >> 0x16) & 3);
      fVar7 = in_s12 + 0.1;
      goto LAB_00033fb0;
    }
  }
  fVar7 = 800.0;
LAB_00033fb0:
  fVar14 = fVar18 + fVar9 + fVar7;
  if (uVar11 == 0) {
    fVar3 = 800.0;
    fVar14 = fVar14 + 800.0;
    in_s13 = fVar3;
  }
  else {
    bVar16 = (int)fVar15 < 0;
    bVar17 = fVar15 == 0.0;
    if (!bVar16) {
      bVar17 = fVar8 == fVar15;
    }
    if (!bVar17 && (!bVar16 && (int)fVar15 <= (int)fVar8)) {
      fVar5 = param_1[2];
    }
    if (!bVar17 && (!bVar16 && (int)fVar15 <= (int)fVar8)) {
      in_s13 = 0.1;
    }
    if (bVar17 || (bVar16 || (int)fVar8 < (int)fVar15)) {
      in_s13 = 800.0;
    }
    if (!bVar17 && (!bVar16 && (int)fVar15 <= (int)fVar8)) {
      fVar5 = (float)((int)fVar15 * (int)fVar3 + (int)fVar5);
    }
    if (!bVar17 && (!bVar16 && (int)fVar15 <= (int)fVar8)) {
      fVar5 = (float)(uint)*(byte *)((int)fVar5 + (int)fVar6);
    }
    if (!bVar17 && (!bVar16 && (int)fVar15 <= (int)fVar8)) {
      in_s12 = fVar5;
    }
    if (!bVar17 && (!bVar16 && (int)fVar15 <= (int)fVar8)) {
      in_s12 = (float)VectorSignedToFloat(in_s12,(byte)(in_fpscr >> 0x16) & 3);
    }
    uVar11 = ~uVar4 >> 0x1f;
    if (!bVar17 && (!bVar16 && (int)fVar15 <= (int)fVar8)) {
      in_s13 = in_s12 + in_s13;
    }
    if ((int)fVar8 <= (int)uVar4) {
      uVar11 = 0;
    }
    fVar14 = fVar14 + in_s13;
    if (uVar11 == 0) {
      fVar3 = 800.0;
    }
    else {
      fVar3 = (float)VectorSignedToFloat((uint)*(byte *)((int)fVar3 * uVar4 + (int)param_1[2] +
                                                        (int)fVar6),(byte)(in_fpscr >> 0x16) & 3);
      fVar3 = fVar3 + 0.1;
    }
  }
  fVar8 = (fVar13 + fVar9) * 0.5;
  fVar6 = (in_s13 + fVar12) * 0.5;
  if ((((fVar8 <= 3.0) || (fVar7 = (fVar10 + fVar7) * 0.5, fVar7 <= 3.0)) ||
      (40.0 <= ABS(fVar8 - fVar7))) &&
     (((fVar6 <= 3.0 || (fVar7 = (fVar3 + in_s6) * 0.5, fVar7 <= 3.0)) ||
      (40.0 <= ABS(fVar6 - fVar7))))) {
    return (fVar3 + fVar14) * 0.125;
  }
  return 0.1;
}


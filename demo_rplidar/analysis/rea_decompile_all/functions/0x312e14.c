// rea decompile_all
// name: FUN_00312e14
// address: 0x312e14
// body: available
// range: 0x312e14-0x31315b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00312e14(int param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  int *piVar18;
  uint in_fpscr;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  int iVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  
  iVar9 = *(int *)(param_1 + 4);
  iVar12 = *(int *)(param_1 + 8);
  iVar16 = *param_2;
  iVar6 = param_2[1];
  pfVar17 = (float *)(**(int **)(iVar12 + 0x2c) * iVar16 + *(int *)(iVar12 + 0x10));
  if (iVar16 < iVar6) {
    piVar18 = *(int **)(param_1 + 0xc);
    iVar15 = *piVar18;
    iVar4 = *(int *)(iVar9 + 0xc) * 3;
    iVar13 = *(int *)(iVar12 + 0x30);
    iVar12 = *(int *)(iVar9 + 0x30);
    puVar5 = &DAT_004f1260;
    if ((char)piVar18[10] == '\0') {
      puVar5 = (undefined4 *)0x0;
    }
    if (0 < iVar4) {
      iVar9 = *(int *)(iVar9 + 0x10) + **(int **)(iVar9 + 0x2c) * iVar16 + 0x20;
      do {
        fVar32 = (float)piVar18[1];
        fVar31 = (float)piVar18[2];
        fVar20 = (float)piVar18[3];
        iVar14 = 0;
        fVar21 = (float)piVar18[4];
        fVar22 = (float)piVar18[5];
        fVar23 = (float)piVar18[6];
        fVar24 = (float)piVar18[7];
        fVar25 = (float)piVar18[8];
        fVar26 = (float)piVar18[9];
        fVar33 = 1023.0;
        iVar7 = iVar9;
        pfVar8 = pfVar17;
        do {
          fVar28 = *(float *)(iVar7 + -0x20);
          HintPreloadData(iVar7);
          bVar1 = 7.999625 <= fVar28;
          uVar19 = in_fpscr & 0xfffffff;
          if (bVar1) {
            fVar28 = fVar28 + 16.0;
          }
          else {
            fVar28 = fVar28 / 903.3;
          }
          fVar35 = *(float *)(iVar7 + -0x1c) / 500.0;
          fVar29 = 0.13793103;
          if (bVar1) {
            fVar29 = fVar28 / 116.0;
          }
          if (bVar1) {
            fVar28 = fVar29 * fVar29 * fVar29;
          }
          else {
            fVar29 = fVar29 + fVar28 * 7.787;
          }
          fVar34 = fVar35 + fVar29;
          fVar29 = fVar29 - *(float *)(iVar7 + -0x18) / 200.0;
          bVar1 = fVar34 < 0.20689271;
          if (bVar1) {
            fVar34 = fVar34 - 0.13793103;
          }
          else {
            fVar35 = fVar34 * fVar34;
          }
          bVar2 = 0.20689271 <= fVar29;
          if (bVar1) {
            fVar34 = fVar34 / 7.787;
          }
          else {
            fVar34 = fVar35 * fVar34;
          }
          if (!bVar2) {
            fVar29 = fVar29 - 0.13793103;
          }
          if (bVar2) {
            fVar29 = fVar29 * fVar29 * fVar29;
          }
          else {
            fVar29 = fVar29 / 7.787;
          }
          fVar35 = fVar31 * fVar28 + fVar32 * fVar34 + fVar20 * fVar29;
          if (fVar35 < 0.0) {
            fVar35 = 0.0;
          }
          else {
            uVar19 = uVar19 | (uint)(fVar35 < 1.0) << 0x1f | (uint)(fVar35 == 1.0) << 0x1e;
            bVar3 = (byte)(uVar19 >> 0x18);
            if (!(bool)(bVar3 >> 6 & 1) && (bool)(bVar3 >> 7) == NAN(fVar35)) {
              fVar35 = 1.0;
            }
          }
          fVar27 = fVar22 * fVar28 + fVar21 * fVar34 + fVar23 * fVar29;
          uVar19 = uVar19 & 0xfffffff;
          if (fVar27 < 0.0) {
            fVar27 = 0.0;
          }
          else {
            uVar19 = uVar19 | (uint)(fVar27 < 1.0) << 0x1f | (uint)(fVar27 == 1.0) << 0x1e;
            bVar3 = (byte)(uVar19 >> 0x18);
            if (!(bool)(bVar3 >> 6 & 1) && (bool)(bVar3 >> 7) == NAN(fVar27)) {
              fVar27 = 1.0;
            }
          }
          fVar28 = fVar25 * fVar28 + fVar24 * fVar34 + fVar26 * fVar29;
          in_fpscr = uVar19 & 0xfffffff;
          if (fVar28 < 0.0) {
            fVar28 = 0.0;
          }
          else {
            uVar19 = in_fpscr | (uint)(fVar28 < 1.0) << 0x1f | (uint)(fVar28 == 1.0) << 0x1e;
            in_fpscr = uVar19 | (uint)NAN(fVar28) << 0x1c;
            bVar3 = (byte)(uVar19 >> 0x18);
            if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
              fVar28 = 1.0;
            }
          }
          if (puVar5 != (undefined4 *)0x0) {
            iVar30 = (int)(fVar35 * 1024.0);
            if (iVar30 < 0) {
              iVar30 = 0;
LAB_00313000:
              iVar10 = iVar30 << 4;
              fVar29 = (float)VectorSignedToFloat(iVar30,(byte)(in_fpscr >> 0x16) & 3);
            }
            else {
              if (iVar30 < 0x400) goto LAB_00313000;
              iVar10 = 0x3ff0;
              fVar29 = fVar33;
            }
            pfVar11 = (float *)(iVar10 + (int)puVar5);
            fVar29 = fVar35 * 1024.0 - fVar29;
            iVar30 = (int)(fVar27 * 1024.0);
            fVar35 = *pfVar11 + (pfVar11[1] + (pfVar11[2] + fVar29 * pfVar11[3]) * fVar29) * fVar29;
            if (iVar30 < 0) {
              iVar30 = 0;
LAB_00313058:
              iVar10 = iVar30 << 4;
              fVar29 = (float)VectorSignedToFloat(iVar30,(byte)(in_fpscr >> 0x16) & 3);
            }
            else {
              if (iVar30 < 0x400) goto LAB_00313058;
              iVar10 = 0x3ff0;
              fVar29 = fVar33;
            }
            pfVar11 = (float *)(iVar10 + (int)puVar5);
            fVar29 = fVar27 * 1024.0 - fVar29;
            iVar30 = (int)(fVar28 * 1024.0);
            fVar27 = *pfVar11 + (pfVar11[1] + (pfVar11[2] + fVar29 * pfVar11[3]) * fVar29) * fVar29;
            if (iVar30 < 0) {
              iVar30 = 0;
LAB_003130ae:
              iVar10 = iVar30 << 4;
              fVar29 = (float)VectorSignedToFloat(iVar30,(byte)(in_fpscr >> 0x16) & 3);
            }
            else {
              if (iVar30 < 0x400) goto LAB_003130ae;
              iVar10 = 0x3ff0;
              fVar29 = fVar33;
            }
            pfVar11 = (float *)(iVar10 + (int)puVar5);
            fVar29 = fVar28 * 1024.0 - fVar29;
            fVar28 = *pfVar11 + (pfVar11[1] + (pfVar11[2] + fVar29 * pfVar11[3]) * fVar29) * fVar29;
          }
          iVar14 = iVar14 + 3;
          HintPreloadData(pfVar8 + iVar15 * 2);
          iVar7 = iVar7 + 0xc;
          if (iVar15 == 4) {
            pfVar8[3] = 1.0;
          }
          *pfVar8 = fVar35;
          pfVar8[1] = fVar27;
          pfVar8[2] = fVar28;
          pfVar8 = pfVar8 + iVar15;
        } while (iVar14 < iVar4);
        iVar16 = iVar16 + 1;
        pfVar17 = (float *)((int)pfVar17 + iVar13);
        iVar9 = iVar9 + iVar12;
      } while (iVar16 != iVar6);
    }
  }
  return;
}


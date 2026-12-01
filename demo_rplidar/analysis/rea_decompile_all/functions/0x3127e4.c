// rea decompile_all
// name: FUN_003127e4
// address: 0x3127e4
// body: available
// range: 0x3127e4-0x312aaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003127e4(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  uint in_fpscr;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  int iVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  
  iVar6 = *(int *)(param_1 + 4);
  iVar9 = *(int *)(param_1 + 8);
  iVar14 = *param_2;
  iVar3 = param_2[1];
  pfVar15 = (float *)(**(int **)(iVar9 + 0x2c) * iVar14 + *(int *)(iVar9 + 0x10));
  if (iVar14 < iVar3) {
    piVar12 = *(int **)(param_1 + 0xc);
    iVar13 = *piVar12;
    iVar1 = *(int *)(iVar6 + 0xc) * 3;
    iVar10 = *(int *)(iVar9 + 0x30);
    iVar9 = *(int *)(iVar6 + 0x30);
    puVar2 = &DAT_004f1260;
    if ((char)piVar12[0xc] == '\0') {
      puVar2 = (undefined4 *)0x0;
    }
    if (0 < iVar1) {
      iVar6 = *(int *)(iVar6 + 0x10) + **(int **)(iVar6 + 0x2c) * iVar14 + 0x20;
      fVar31 = 1023.0;
      do {
        fVar30 = (float)piVar12[1];
        fVar29 = (float)piVar12[2];
        fVar28 = (float)piVar12[3];
        iVar11 = 0;
        fVar27 = (float)piVar12[4];
        fVar26 = (float)piVar12[5];
        fVar25 = (float)piVar12[6];
        fVar24 = (float)piVar12[7];
        fVar16 = (float)piVar12[8];
        fVar17 = (float)piVar12[9];
        fVar18 = (float)piVar12[10];
        fVar19 = (float)piVar12[0xb];
        iVar4 = iVar6;
        pfVar5 = pfVar15;
        do {
          fVar20 = 0.07692308 / *(float *)(iVar4 + -0x20);
          HintPreloadData(iVar4);
          fVar23 = (*(float *)(iVar4 + -0x20) + 16.0) * 0.00862069;
          fVar23 = fVar23 * fVar23 * fVar23;
          fVar32 = fVar18 + fVar20 * *(float *)(iVar4 + -0x1c);
          fVar20 = fVar19 + fVar20 * *(float *)(iVar4 + -0x18);
          fVar21 = 1.0 / fVar20;
          fVar33 = fVar32 * 2.25 * fVar23 * fVar21;
          fVar21 = ((12.0 - fVar32 * 3.0) - fVar20 * 20.0) * fVar23 * 0.25 * fVar21;
          fVar32 = fVar16 * fVar23 + fVar24 * fVar33 + fVar17 * fVar21;
          fVar20 = fVar29 * fVar23 + fVar30 * fVar33 + fVar28 * fVar21;
          fVar21 = fVar26 * fVar23 + fVar27 * fVar33 + fVar25 * fVar21;
          if (puVar2 != (undefined4 *)0x0) {
            iVar22 = (int)(fVar20 * 1024.0);
            if (iVar22 < 0) {
              iVar22 = 0;
LAB_003128a6:
              iVar8 = iVar22 << 4;
              fVar23 = (float)VectorSignedToFloat(iVar22,(byte)(in_fpscr >> 0x16) & 3);
            }
            else {
              if (iVar22 < 0x400) goto LAB_003128a6;
              iVar8 = 0x3ff0;
              fVar23 = fVar31;
            }
            pfVar7 = (float *)(iVar8 + (int)puVar2);
            fVar23 = fVar20 * 1024.0 - fVar23;
            iVar22 = (int)(fVar21 * 1024.0);
            fVar20 = *pfVar7 + (pfVar7[1] + (pfVar7[2] + fVar23 * pfVar7[3]) * fVar23) * fVar23;
            if (iVar22 < 0) {
              iVar22 = 0;
LAB_00312900:
              iVar8 = iVar22 << 4;
              fVar23 = (float)VectorSignedToFloat(iVar22,(byte)(in_fpscr >> 0x16) & 3);
            }
            else {
              if (iVar22 < 0x400) goto LAB_00312900;
              iVar8 = 0x3ff0;
              fVar23 = fVar31;
            }
            pfVar7 = (float *)(iVar8 + (int)puVar2);
            fVar23 = fVar21 * 1024.0 - fVar23;
            iVar22 = (int)(fVar32 * 1024.0);
            fVar21 = *pfVar7 + (pfVar7[1] + (pfVar7[2] + fVar23 * pfVar7[3]) * fVar23) * fVar23;
            if (iVar22 < 0) {
              iVar22 = 0;
LAB_0031295a:
              iVar8 = iVar22 << 4;
              fVar23 = (float)VectorSignedToFloat(iVar22,(byte)(in_fpscr >> 0x16) & 3);
            }
            else {
              if (iVar22 < 0x400) goto LAB_0031295a;
              iVar8 = 0x3ff0;
              fVar23 = fVar31;
            }
            pfVar7 = (float *)(iVar8 + (int)puVar2);
            fVar23 = fVar32 * 1024.0 - fVar23;
            fVar32 = *pfVar7 + (pfVar7[1] + (pfVar7[2] + fVar23 * pfVar7[3]) * fVar23) * fVar23;
          }
          iVar11 = iVar11 + 3;
          HintPreloadData(pfVar5 + iVar13 * 2);
          iVar4 = iVar4 + 0xc;
          if (iVar13 == 4) {
            pfVar5[3] = 1.0;
          }
          *pfVar5 = fVar20;
          pfVar5[1] = fVar21;
          pfVar5[2] = fVar32;
          pfVar5 = pfVar5 + iVar13;
        } while (iVar11 < iVar1);
        iVar14 = iVar14 + 1;
        pfVar15 = (float *)((int)pfVar15 + iVar10);
        iVar6 = iVar6 + iVar9;
      } while (iVar14 != iVar3);
    }
  }
  return;
}


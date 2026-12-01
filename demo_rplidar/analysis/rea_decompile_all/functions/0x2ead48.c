// rea decompile_all
// name: FUN_002ead48
// address: 0x2ead48
// body: available
// range: 0x2ead48-0x2eb135 inclusive
// range: 0x2eb140-0x2eb283 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002ead48(int param_1,int param_2,int param_3)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  int iVar7;
  double *pdVar8;
  double *pdVar9;
  double *pdVar10;
  double *pdVar11;
  double *pdVar12;
  int iVar13;
  int iVar14;
  double *pdVar15;
  double *pdVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  double *pdVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  uint unaff_r11;
  bool bVar29;
  bool bVar30;
  double in_d0;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double *local_10b8;
  int local_10b4;
  double *local_1098;
  int local_1090;
  double *local_108c;
  undefined4 local_1078;
  undefined4 uStack_1074;
  undefined4 local_1070;
  undefined4 uStack_106c;
  undefined4 local_1068;
  undefined4 uStack_1064;
  undefined4 local_1060;
  undefined4 uStack_105c;
  double *local_1058;
  uint local_1054;
  double local_1050 [515];
  
  uVar17 = *(uint *)(param_3 + 8);
  if ((int)uVar17 < 2) {
    unaff_r11 = 0;
    uVar19 = uVar17;
  }
  else {
    uVar19 = *(uint *)(param_3 + 0x30);
  }
  pdVar25 = *(double **)(param_3 + 0x10);
  iVar13 = *(int *)(param_3 + 0xc);
  uVar24 = *(uint *)(param_1 + 0x30) >> 3;
  if (1 < (int)uVar17) {
    unaff_r11 = uVar19 >> 3;
  }
  local_1098 = *(double **)(param_1 + 0x10);
  local_10b8 = *(double **)(param_2 + 0x10);
  iVar18 = **(int **)(param_1 + 0x28);
  iVar27 = (*(int **)(param_1 + 0x28))[1];
  uVar17 = *(uint *)(param_2 + 0x30);
  if (pdVar25 == (double *)0x0) {
    if (iVar18 < 1) {
      return;
    }
    iVar13 = iVar27 + -3;
    local_10b4 = 0;
    do {
      pdVar25 = local_10b8;
      pdVar8 = local_1098;
      iVar28 = local_10b4;
      do {
        dVar32 = 0.0;
        if (iVar13 < 1) {
          iVar14 = 0;
        }
        else {
          iVar14 = 0;
          pdVar12 = pdVar8;
          pdVar16 = local_1098;
          do {
            pdVar15 = pdVar16 + 1;
            iVar14 = iVar14 + 4;
            dVar33 = *pdVar16;
            pdVar9 = pdVar16 + 2;
            pdVar11 = pdVar16 + 3;
            HintPreloadData(pdVar16 + 0x17);
            pdVar16 = pdVar16 + 4;
            dVar32 = dVar32 + *pdVar15 * pdVar12[1] + dVar33 * *pdVar12 + *pdVar9 * pdVar12[2] +
                              *pdVar11 * pdVar12[3];
            pdVar12 = pdVar12 + 4;
          } while (iVar14 < iVar13);
          iVar14 = (iVar27 - 4U & 0xfffffffc) + 4;
        }
        if (iVar14 < iVar27) {
          iVar26 = iVar14 + 1;
          bVar30 = SBORROW4(iVar27,-0x7ffffffd);
          iVar20 = iVar27 + 0x7ffffffd;
          bVar29 = iVar27 == -0x7ffffffd;
          if (-0x7ffffffe < iVar27) {
            bVar30 = SBORROW4(iVar13,iVar26);
            iVar20 = iVar13 - iVar26;
            bVar29 = iVar13 == iVar26;
          }
          if (!bVar29 && iVar20 < 0 == bVar30) {
            pdVar16 = local_1098 + iVar14;
            pdVar12 = pdVar8 + iVar14;
            do {
              iVar26 = iVar14;
              dVar33 = *pdVar16;
              pdVar15 = pdVar16 + 1;
              iVar14 = iVar26 + 4;
              pdVar9 = pdVar16 + 2;
              pdVar11 = pdVar16 + 3;
              HintPreloadData(pdVar16 + 0x11);
              pdVar16 = pdVar16 + 4;
              dVar32 = dVar32 + dVar33 * *pdVar12 + pdVar12[1] * *pdVar15 + pdVar12[2] * *pdVar9 +
                       pdVar12[3] * *pdVar11;
              pdVar12 = pdVar12 + 4;
            } while (iVar26 + 5 < iVar13);
            iVar26 = iVar26 + 5;
          }
          pdVar12 = local_1098 + iVar14;
          pdVar16 = pdVar8 + iVar14;
          do {
            dVar31 = *pdVar12;
            pdVar12 = pdVar12 + 1;
            dVar33 = *pdVar16;
            pdVar16 = pdVar16 + 1;
            dVar32 = dVar32 + dVar33 * dVar31;
            bVar29 = iVar26 < iVar27;
            iVar26 = iVar26 + 1;
          } while (bVar29);
        }
        iVar28 = iVar28 + 1;
        HintPreloadData(pdVar25 + 2);
        pdVar8 = pdVar8 + uVar24;
        *pdVar25 = in_d0 * dVar32;
        pdVar25 = pdVar25 + 1;
      } while (iVar28 < iVar18);
      local_1098 = local_1098 + uVar24;
      local_10b4 = local_10b4 + 1;
      local_10b8 = (double *)((int)local_10b8 + (uVar17 & 0xfffffff8) + 8);
    } while (local_10b4 != iVar18);
    return;
  }
  uVar19 = iVar27 * 8;
  local_1058 = local_1050;
  local_1054 = 0x1008;
  if (iVar13 == iVar27) {
    iVar28 = 0x20;
  }
  else {
    iVar28 = 0;
  }
  if (uVar19 < 0x1009) {
    if (iVar18 < 1) {
      return;
    }
  }
  else {
    local_1054 = uVar19;
    local_1058 = operator_new__(uVar19);
    if (iVar18 < 1) goto LAB_002eb064;
  }
  iVar20 = (iVar27 - 4U >> 2) + 1;
  iVar26 = iVar27 + -3;
  iVar14 = (iVar27 - 5U & 0xfffffffc) + 4;
  local_1090 = 0;
  local_108c = local_10b8;
  do {
    if (iVar13 < iVar27) {
      if (0 < iVar27) {
        if (iVar27 < 5) {
          iVar21 = 0;
        }
        else {
          iVar21 = 0;
          pdVar8 = local_1058;
          pdVar12 = local_1098 + 0x10;
          do {
            iVar21 = iVar21 + 4;
            HintPreloadData(pdVar12);
            *pdVar8 = pdVar12[-0x10] - *pdVar25;
            pdVar8[1] = pdVar12[-0xf] - *pdVar25;
            pdVar8[2] = pdVar12[-0xe] - *pdVar25;
            pdVar8[3] = pdVar12[-0xd] - *pdVar25;
            pdVar8 = pdVar8 + 4;
            pdVar12 = pdVar12 + 4;
          } while (iVar21 != iVar14);
        }
        pdVar8 = local_1098 + iVar21;
        pdVar12 = local_1058 + iVar21;
        do {
          dVar32 = *pdVar8;
          pdVar8 = pdVar8 + 1;
          iVar21 = iVar21 + 1;
          *pdVar12 = dVar32 - *pdVar25;
          pdVar12 = pdVar12 + 1;
        } while (iVar21 < iVar27);
      }
    }
    else if (0 < iVar27) {
      if (iVar27 < 5) {
        iVar21 = 0;
      }
      else {
        iVar21 = 0;
        pdVar8 = local_1058;
        pdVar12 = pdVar25;
        pdVar16 = local_1098 + 0xf;
        do {
          iVar21 = iVar21 + 4;
          HintPreloadData(pdVar16);
          *pdVar8 = pdVar16[-0xf] - *pdVar12;
          pdVar8[1] = pdVar16[-0xe] - pdVar12[1];
          pdVar8[2] = pdVar16[-0xd] - pdVar12[2];
          pdVar8[3] = pdVar16[-0xc] - pdVar12[3];
          pdVar8 = pdVar8 + 4;
          pdVar12 = pdVar12 + 4;
          pdVar16 = pdVar16 + 4;
        } while (iVar21 != iVar14);
      }
      pdVar8 = local_1098 + iVar21;
      pdVar12 = pdVar25 + iVar21;
      pdVar16 = local_1058 + iVar21;
      do {
        dVar32 = *pdVar8;
        pdVar8 = pdVar8 + 1;
        iVar21 = iVar21 + 1;
        dVar33 = *pdVar12;
        pdVar12 = pdVar12 + 1;
        *pdVar16 = dVar32 - dVar33;
        pdVar16 = pdVar16 + 1;
      } while (iVar21 < iVar27);
    }
    iVar21 = local_1090;
    pdVar8 = local_108c;
    pdVar12 = local_1098;
    pdVar16 = pdVar25;
    do {
      pdVar15 = pdVar16;
      if (iVar13 < iVar27) {
        local_1060 = *(undefined4 *)pdVar16;
        uStack_105c = *(undefined4 *)((int)pdVar16 + 4);
        local_1068 = local_1060;
        uStack_1064 = uStack_105c;
        local_1070 = local_1060;
        uStack_106c = uStack_105c;
        local_1078 = local_1060;
        uStack_1074 = uStack_105c;
        pdVar15 = (double *)&local_1078;
      }
      dVar32 = 0.0;
      if (iVar26 < 1) {
        iVar22 = 0;
      }
      else {
        iVar22 = 0;
        pdVar9 = pdVar15;
        pdVar11 = local_1058;
        pdVar10 = pdVar12;
        do {
          iVar22 = iVar22 + 4;
          pdVar1 = pdVar9 + 1;
          pdVar2 = pdVar11 + 1;
          dVar31 = *pdVar9;
          dVar33 = *pdVar11;
          pdVar3 = pdVar9 + 2;
          pdVar4 = pdVar11 + 2;
          pdVar5 = pdVar9 + 3;
          pdVar9 = (double *)((int)pdVar9 + iVar28);
          pdVar6 = pdVar11 + 3;
          HintPreloadData(pdVar11 + 0x13);
          pdVar11 = pdVar11 + 4;
          dVar32 = dVar32 + (pdVar10[1] - *pdVar1) * *pdVar2 + (*pdVar10 - dVar31) * dVar33 +
                            (pdVar10[2] - *pdVar3) * *pdVar4 + (pdVar10[3] - *pdVar5) * *pdVar6;
          pdVar10 = pdVar10 + 4;
        } while (iVar22 < iVar26);
        pdVar15 = (double *)((int)pdVar15 + iVar20 * iVar28);
        iVar22 = iVar20 * 4;
      }
      if (iVar22 < iVar27) {
        iVar23 = iVar22 + 1;
        bVar30 = SBORROW4(iVar27,-0x7ffffffd);
        iVar7 = iVar27 + 0x7ffffffd;
        bVar29 = iVar27 == -0x7ffffffd;
        if (-0x7ffffffe < iVar27) {
          bVar30 = SBORROW4(iVar26,iVar23);
          iVar7 = iVar26 - iVar23;
          bVar29 = iVar26 == iVar23;
        }
        if (!bVar29 && iVar7 < 0 == bVar30) {
          pdVar10 = local_1058 + iVar22 + 0xd;
          pdVar11 = pdVar12 + iVar22;
          pdVar9 = pdVar15;
          do {
            iVar23 = iVar22;
            pdVar15 = pdVar9 + 4;
            pdVar1 = pdVar10 + -0xd;
            iVar22 = iVar23 + 4;
            pdVar2 = pdVar10 + -0xc;
            pdVar3 = pdVar10 + -0xb;
            pdVar4 = pdVar10 + -10;
            HintPreloadData(pdVar10);
            pdVar10 = pdVar10 + 4;
            dVar32 = dVar32 + (*pdVar11 - *pdVar9) * *pdVar1 + (pdVar11[1] - pdVar9[1]) * *pdVar2 +
                     (pdVar11[2] - pdVar9[2]) * *pdVar3 + (pdVar11[3] - pdVar9[3]) * *pdVar4;
            pdVar11 = pdVar11 + 4;
            pdVar9 = pdVar15;
          } while (iVar23 + 5 < iVar26);
          iVar23 = iVar23 + 5;
        }
        pdVar9 = local_1058 + iVar22;
        pdVar11 = pdVar12 + iVar22;
        do {
          dVar31 = *pdVar11;
          pdVar11 = pdVar11 + 1;
          dVar34 = *pdVar15;
          pdVar15 = pdVar15 + 1;
          dVar33 = *pdVar9;
          pdVar9 = pdVar9 + 1;
          dVar32 = dVar32 + (dVar31 - dVar34) * dVar33;
          bVar29 = iVar23 < iVar27;
          iVar23 = iVar23 + 1;
        } while (bVar29);
      }
      iVar21 = iVar21 + 1;
      HintPreloadData(pdVar8 + 1);
      pdVar16 = pdVar16 + unaff_r11;
      *pdVar8 = in_d0 * dVar32;
      pdVar12 = pdVar12 + uVar24;
      pdVar8 = pdVar8 + 1;
    } while (iVar21 < iVar18);
    local_108c = (double *)((int)local_108c + (uVar17 & 0xfffffff8) + 8);
    local_1090 = local_1090 + 1;
    pdVar25 = pdVar25 + unaff_r11;
    local_1098 = local_1098 + uVar24;
  } while (local_1090 < iVar18);
LAB_002eb064:
  if (local_1058 != local_1050 && local_1058 != (double *)0x0) {
    operator_delete__(local_1058);
  }
  return;
}


// rea decompile_all
// name: FUN_002ea400
// address: 0x2ea400
// body: available
// range: 0x2ea400-0x2ea949 inclusive
// range: 0x2ea958-0x2ead43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002ea400(int param_1,int param_2,int param_3)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  double *pdVar13;
  double *pdVar14;
  double *pdVar15;
  int iVar16;
  int iVar17;
  double *pdVar18;
  float *pfVar19;
  int iVar20;
  double *pdVar21;
  float *pfVar22;
  double *pdVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  double *pdVar29;
  int iVar30;
  float *pfVar31;
  int iVar32;
  int iVar33;
  double *pdVar34;
  uint unaff_r8;
  uint uVar35;
  int iVar36;
  double *pdVar37;
  bool bVar38;
  bool bVar39;
  double in_d0;
  float fVar40;
  double dVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  double dVar47;
  float fVar48;
  double dVar49;
  int local_10cc;
  double *local_10c8;
  float *local_10a8;
  int local_10a0;
  double *local_109c;
  undefined4 local_1088;
  undefined4 uStack_1084;
  undefined4 local_1080;
  undefined4 uStack_107c;
  undefined4 local_1078;
  undefined4 uStack_1074;
  undefined4 local_1070;
  undefined4 uStack_106c;
  double *local_1068;
  uint local_1064;
  double local_1060 [515];
  
  uVar26 = *(uint *)(param_3 + 8);
  local_10a8 = *(float **)(param_1 + 0x10);
  if ((int)uVar26 < 2) {
    unaff_r8 = 0;
    uVar35 = uVar26;
  }
  else {
    uVar35 = *(uint *)(param_3 + 0x30);
  }
  pdVar34 = *(double **)(param_3 + 0x10);
  if (1 < (int)uVar26) {
    unaff_r8 = uVar35 >> 3;
  }
  iVar24 = *(int *)(param_3 + 0xc);
  uVar26 = *(uint *)(param_1 + 0x30) >> 2;
  iVar27 = **(int **)(param_1 + 0x28);
  iVar33 = (*(int **)(param_1 + 0x28))[1];
  local_10c8 = *(double **)(param_2 + 0x10);
  uVar35 = *(uint *)(param_2 + 0x30);
  if (pdVar34 == (double *)0x0) {
    if (iVar27 < 1) {
      return;
    }
    local_10cc = 0;
    do {
      pfVar22 = local_10a8;
      iVar24 = local_10cc;
      pdVar34 = local_10c8;
      do {
        dVar49 = 0.0;
        if (iVar33 + -3 < 1) {
          iVar32 = 0;
        }
        else {
          if (iVar33 < 0xc) {
            iVar32 = 0;
          }
          else {
            pfVar31 = local_10a8 + 0x1b;
            iVar32 = 0;
            pfVar19 = pfVar22;
            do {
              pfVar5 = pfVar31 + -0x1a;
              iVar32 = iVar32 + 8;
              pfVar6 = pfVar31 + -0x17;
              pfVar7 = pfVar31 + -0x1b;
              pfVar8 = pfVar31 + -0x16;
              pfVar9 = pfVar31 + -0x19;
              pfVar10 = pfVar31 + -0x15;
              pfVar11 = pfVar31 + -0x18;
              pfVar12 = pfVar31 + -0x14;
              HintPreloadData(pfVar31);
              pfVar31 = pfVar31 + 8;
              dVar49 = (double)pfVar19[4] * (double)*pfVar6 + (double)pfVar19[5] * (double)*pfVar8 +
                       (double)pfVar19[6] * (double)*pfVar10 + (double)pfVar19[7] * (double)*pfVar12
                       + (double)*pfVar5 * (double)pfVar19[1] + (double)*pfVar7 * (double)*pfVar19 +
                         (double)*pfVar9 * (double)pfVar19[2] +
                         (double)*pfVar11 * (double)pfVar19[3] + dVar49;
              pfVar19 = pfVar19 + 8;
            } while (iVar32 != (iVar33 - 0xcU & 0xfffffff8) + 8);
          }
          pfVar19 = local_10a8 + iVar32;
          pfVar31 = pfVar22 + iVar32;
          do {
            iVar32 = iVar32 + 4;
            dVar49 = dVar49 + (double)*pfVar31 * (double)*pfVar19 +
                              (double)pfVar31[1] * (double)pfVar19[1] +
                              (double)pfVar31[2] * (double)pfVar19[2] +
                              (double)pfVar31[3] * (double)pfVar19[3];
            pfVar19 = pfVar19 + 4;
            pfVar31 = pfVar31 + 4;
          } while (iVar32 < iVar33 + -3);
          iVar32 = (iVar33 - 4U & 0xfffffffc) + 4;
        }
        if (iVar32 < iVar33) {
          iVar20 = iVar32 + 1;
          if (-0x7ffffffa < iVar33 && iVar20 < iVar33 + -7) {
            pfVar31 = local_10a8 + iVar32 + 0x14;
            pfVar19 = pfVar22 + iVar32;
            do {
              iVar20 = iVar32;
              pfVar5 = pfVar31 + -0x14;
              pfVar6 = pfVar31 + -0x13;
              iVar32 = iVar20 + 8;
              pfVar7 = pfVar31 + -0x12;
              pfVar8 = pfVar31 + -0x11;
              pfVar9 = pfVar31 + -0x10;
              pfVar10 = pfVar31 + -0xf;
              pfVar11 = pfVar31 + -0xe;
              pfVar12 = pfVar31 + -0xd;
              HintPreloadData(pfVar31);
              pfVar31 = pfVar31 + 8;
              dVar49 = dVar49 + (double)*pfVar5 * (double)*pfVar19 +
                       (double)pfVar19[1] * (double)*pfVar6 + (double)pfVar19[2] * (double)*pfVar7 +
                       (double)pfVar19[3] * (double)*pfVar8 + (double)pfVar19[4] * (double)*pfVar9 +
                       (double)pfVar19[5] * (double)*pfVar10 + (double)pfVar19[6] * (double)*pfVar11
                       + (double)pfVar19[7] * (double)*pfVar12;
              pfVar19 = pfVar19 + 8;
            } while (iVar20 + 9 < iVar33 + -7);
            iVar20 = iVar20 + 9;
          }
          pfVar19 = local_10a8 + iVar32;
          pfVar31 = pfVar22 + iVar32;
          do {
            fVar42 = *pfVar19;
            pfVar19 = pfVar19 + 1;
            fVar40 = *pfVar31;
            pfVar31 = pfVar31 + 1;
            dVar49 = dVar49 + (double)fVar40 * (double)fVar42;
            bVar38 = iVar20 < iVar33;
            iVar20 = iVar20 + 1;
          } while (bVar38);
        }
        HintPreloadData(pdVar34 + 1);
        iVar24 = iVar24 + 1;
        pfVar22 = pfVar22 + uVar26;
        *pdVar34 = in_d0 * dVar49;
        pdVar34 = pdVar34 + 1;
      } while (iVar24 < iVar27);
      local_10a8 = local_10a8 + uVar26;
      local_10c8 = (double *)((int)local_10c8 + (uVar35 & 0xfffffff8) + 8);
      local_10cc = local_10cc + 1;
    } while (local_10cc != iVar27);
    return;
  }
  uVar28 = iVar33 * 8;
  local_1068 = local_1060;
  local_1064 = 0x1008;
  if (iVar24 == iVar33) {
    iVar32 = 0x20;
  }
  else {
    iVar32 = 0;
  }
  if (uVar28 < 0x1009) {
    if (iVar27 < 1) {
      return;
    }
  }
  else {
    local_1064 = uVar28;
    local_1068 = operator_new__(uVar28);
    if (iVar27 < 1) goto LAB_002ea91a;
  }
  iVar20 = (iVar33 - 4U >> 2) + 1;
  iVar25 = (iVar33 - 9U & 0xfffffff8) + 8;
  local_10a0 = 0;
  local_109c = local_10c8;
  do {
    if (iVar24 < iVar33) {
      if (0 < iVar33) {
        if (iVar33 < 9) {
          iVar17 = 0;
        }
        else {
          iVar17 = 0;
          pfVar22 = local_10a8;
          pdVar21 = local_1068 + 0x10;
          do {
            iVar17 = iVar17 + 8;
            fVar48 = pfVar22[1];
            fVar40 = pfVar22[2];
            fVar43 = pfVar22[3];
            fVar42 = pfVar22[4];
            fVar44 = pfVar22[5];
            pdVar21[-0x10] = (double)*pfVar22 - *pdVar34;
            fVar45 = pfVar22[6];
            fVar46 = pfVar22[7];
            HintPreloadData(pdVar21);
            pdVar21[-0xf] = (double)fVar48 - *pdVar34;
            HintPreloadData(pdVar21 + 4);
            pdVar21[-0xe] = (double)fVar40 - *pdVar34;
            pdVar21[-0xd] = (double)fVar43 - *pdVar34;
            pdVar21[-0xc] = (double)fVar42 - *pdVar34;
            pdVar21[-0xb] = (double)fVar44 - *pdVar34;
            pdVar21[-10] = (double)fVar45 - *pdVar34;
            pdVar21[-9] = (double)fVar46 - *pdVar34;
            pfVar22 = pfVar22 + 8;
            pdVar21 = pdVar21 + 8;
          } while (iVar17 != iVar25);
        }
        pfVar22 = local_10a8 + iVar17;
        pdVar21 = local_1068 + iVar17;
        do {
          fVar40 = *pfVar22;
          pfVar22 = pfVar22 + 1;
          iVar17 = iVar17 + 1;
          *pdVar21 = (double)fVar40 - *pdVar34;
          pdVar21 = pdVar21 + 1;
        } while (iVar17 < iVar33);
      }
    }
    else if (0 < iVar33) {
      if (iVar33 < 9) {
        iVar17 = 0;
      }
      else {
        iVar17 = 0;
        pdVar21 = local_1068;
        pfVar22 = local_10a8;
        pdVar23 = pdVar34 + 0xf;
        do {
          iVar17 = iVar17 + 8;
          fVar43 = pfVar22[1];
          fVar42 = pfVar22[2];
          fVar40 = pfVar22[4];
          HintPreloadData(pdVar23);
          HintPreloadData(pdVar23 + 4);
          fVar44 = pfVar22[3];
          fVar45 = pfVar22[5];
          *pdVar21 = (double)*pfVar22 - pdVar23[-0xf];
          fVar46 = pfVar22[6];
          fVar48 = pfVar22[7];
          pdVar21[1] = (double)fVar43 - pdVar23[-0xe];
          pdVar21[2] = (double)fVar42 - pdVar23[-0xd];
          pdVar21[3] = (double)fVar44 - pdVar23[-0xc];
          pdVar21[4] = (double)fVar40 - pdVar23[-0xb];
          pdVar21[5] = (double)fVar45 - pdVar23[-10];
          pdVar21[6] = (double)fVar46 - pdVar23[-9];
          pdVar21[7] = (double)fVar48 - pdVar23[-8];
          pdVar21 = pdVar21 + 8;
          pfVar22 = pfVar22 + 8;
          pdVar23 = pdVar23 + 8;
        } while (iVar17 != iVar25);
      }
      pfVar22 = local_10a8 + iVar17;
      pdVar21 = pdVar34 + iVar17;
      pdVar23 = local_1068 + iVar17;
      do {
        fVar40 = *pfVar22;
        pfVar22 = pfVar22 + 1;
        iVar17 = iVar17 + 1;
        dVar49 = *pdVar21;
        pdVar21 = pdVar21 + 1;
        *pdVar23 = (double)fVar40 - dVar49;
        pdVar23 = pdVar23 + 1;
      } while (iVar17 < iVar33);
    }
    iVar17 = iVar33 + -7;
    local_10c8 = local_109c;
    local_10cc = local_10a0;
    pfVar22 = local_10a8;
    pdVar21 = pdVar34;
    do {
      pdVar23 = pdVar21;
      if (iVar24 < iVar33) {
        local_1070 = *(undefined4 *)pdVar21;
        uStack_106c = *(undefined4 *)((int)pdVar21 + 4);
        local_1078 = local_1070;
        uStack_1074 = uStack_106c;
        local_1080 = local_1070;
        uStack_107c = uStack_106c;
        local_1088 = local_1070;
        uStack_1084 = uStack_106c;
        pdVar23 = (double *)&local_1088;
      }
      dVar49 = 0.0;
      if (iVar33 + -3 < 1) {
        iVar36 = 0;
      }
      else {
        if (iVar33 < 0xc) {
          iVar36 = 0;
          pdVar29 = pdVar23;
        }
        else {
          iVar36 = 0;
          pfVar19 = pfVar22;
          pdVar18 = local_1068;
          pdVar29 = pdVar23;
          do {
            pdVar37 = (double *)((int)pdVar29 + iVar32);
            pdVar13 = pdVar29 + 1;
            iVar36 = iVar36 + 8;
            dVar41 = *pdVar29;
            pdVar14 = pdVar29 + 2;
            HintPreloadData(pdVar18 + 0x13);
            pdVar15 = pdVar29 + 3;
            pdVar29 = (double *)((int)pdVar37 + iVar32);
            HintPreloadData(pdVar18 + 0x17);
            dVar49 = ((double)pfVar19[4] - *pdVar37) * pdVar18[4] +
                     ((double)pfVar19[5] - pdVar37[1]) * pdVar18[5] +
                     ((double)pfVar19[6] - pdVar37[2]) * pdVar18[6] +
                     ((double)pfVar19[7] - pdVar37[3]) * pdVar18[7] +
                     ((double)pfVar19[1] - *pdVar13) * pdVar18[1] +
                     ((double)*pfVar19 - dVar41) * *pdVar18 +
                     ((double)pfVar19[2] - *pdVar14) * pdVar18[2] +
                     ((double)pfVar19[3] - *pdVar15) * pdVar18[3] + dVar49;
            pfVar19 = pfVar19 + 8;
            pdVar18 = pdVar18 + 8;
          } while (iVar36 != (iVar33 - 0xcU & 0xfffffff8) + 8);
        }
        pdVar18 = local_1068 + iVar36;
        pfVar19 = pfVar22 + iVar36;
        do {
          dVar41 = *pdVar29;
          iVar36 = iVar36 + 4;
          pdVar13 = pdVar29 + 1;
          pdVar14 = pdVar29 + 2;
          pdVar15 = pdVar29 + 3;
          pdVar29 = (double *)((int)pdVar29 + iVar32);
          dVar49 = dVar49 + ((double)*pfVar19 - dVar41) * *pdVar18 +
                            ((double)pfVar19[1] - *pdVar13) * pdVar18[1] +
                            ((double)pfVar19[2] - *pdVar14) * pdVar18[2] +
                            ((double)pfVar19[3] - *pdVar15) * pdVar18[3];
          pdVar18 = pdVar18 + 4;
          pfVar19 = pfVar19 + 4;
        } while (iVar36 < iVar33 + -3);
        pdVar23 = (double *)((int)pdVar23 + iVar20 * iVar32);
        iVar36 = iVar20 * 4;
      }
      if (iVar36 < iVar33) {
        iVar30 = iVar36 + 1;
        bVar39 = SBORROW4(iVar33,-0x7ffffff9);
        iVar16 = iVar33 + 0x7ffffff9;
        bVar38 = iVar33 == -0x7ffffff9;
        if (-0x7ffffffa < iVar33) {
          bVar39 = SBORROW4(iVar17,iVar30);
          iVar16 = iVar17 - iVar30;
          bVar38 = iVar17 == iVar30;
        }
        if (!bVar38 && iVar16 < 0 == bVar39) {
          pdVar18 = local_1068 + iVar36 + 0xd;
          pfVar19 = pfVar22 + iVar36;
          pdVar29 = pdVar23;
          do {
            iVar30 = iVar36;
            pdVar23 = pdVar29 + 8;
            pdVar13 = pdVar18 + -0xd;
            iVar36 = iVar30 + 8;
            pdVar14 = pdVar18 + -0xc;
            pdVar15 = pdVar18 + -0xb;
            pdVar37 = pdVar18 + -10;
            pdVar1 = pdVar18 + -9;
            pdVar2 = pdVar18 + -8;
            pdVar3 = pdVar18 + -7;
            pdVar4 = pdVar18 + -6;
            HintPreloadData(pdVar18);
            HintPreloadData(pdVar18 + 4);
            pdVar18 = pdVar18 + 8;
            dVar49 = dVar49 + ((double)*pfVar19 - *pdVar29) * *pdVar13 +
                     ((double)pfVar19[1] - pdVar29[1]) * *pdVar14 +
                     ((double)pfVar19[2] - pdVar29[2]) * *pdVar15 +
                     ((double)pfVar19[3] - pdVar29[3]) * *pdVar37 +
                     ((double)pfVar19[4] - pdVar29[4]) * *pdVar1 +
                     ((double)pfVar19[5] - pdVar29[5]) * *pdVar2 +
                     ((double)pfVar19[6] - pdVar29[6]) * *pdVar3 +
                     ((double)pfVar19[7] - pdVar29[7]) * *pdVar4;
            pfVar19 = pfVar19 + 8;
            pdVar29 = pdVar23;
          } while (iVar30 + 9 < iVar17);
          iVar30 = iVar30 + 9;
        }
        pdVar29 = local_1068 + iVar36;
        pfVar19 = pfVar22 + iVar36;
        do {
          fVar40 = *pfVar19;
          pfVar19 = pfVar19 + 1;
          dVar47 = *pdVar23;
          pdVar23 = pdVar23 + 1;
          dVar41 = *pdVar29;
          pdVar29 = pdVar29 + 1;
          dVar49 = dVar49 + ((double)fVar40 - dVar47) * dVar41;
          bVar38 = iVar30 < iVar33;
          iVar30 = iVar30 + 1;
        } while (bVar38);
      }
      local_10cc = local_10cc + 1;
      pdVar21 = pdVar21 + unaff_r8;
      HintPreloadData(local_10c8 + 1);
      pfVar22 = pfVar22 + uVar26;
      *local_10c8 = in_d0 * dVar49;
      local_10c8 = local_10c8 + 1;
    } while (local_10cc < iVar27);
    local_109c = (double *)((int)local_109c + (uVar35 & 0xfffffff8) + 8);
    local_10a0 = local_10a0 + 1;
    pdVar34 = pdVar34 + unaff_r8;
    local_10a8 = local_10a8 + uVar26;
  } while (local_10a0 < iVar27);
LAB_002ea91a:
  if (local_1068 != local_1060 && local_1068 != (double *)0x0) {
    operator_delete__(local_1068);
  }
  return;
}


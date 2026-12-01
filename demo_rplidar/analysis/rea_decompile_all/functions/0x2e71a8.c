// rea decompile_all
// name: FUN_002e71a8
// address: 0x2e71a8
// body: available
// range: 0x2e71a8-0x2e76d5 inclusive
// range: 0x2e76e0-0x2e79ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002e71a8(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  int iVar17;
  int iVar18;
  float *pfVar19;
  float *pfVar20;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  int iVar24;
  int iVar25;
  float *pfVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  float *pfVar36;
  uint unaff_r10;
  int iVar37;
  bool bVar38;
  bool bVar39;
  double in_d0;
  double dVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float *local_10bc;
  int local_10b4;
  float *local_10b0;
  float *local_1098;
  int local_1090;
  float *local_108c;
  float local_1078;
  float local_1074;
  float local_1070;
  float local_106c;
  float *local_1068;
  uint local_1064;
  float local_1060 [1031];
  
  uVar27 = *(uint *)(param_3 + 8);
  if ((int)uVar27 < 2) {
    unaff_r10 = 0;
    uVar29 = uVar27;
  }
  else {
    uVar29 = *(uint *)(param_3 + 0x30);
  }
  local_10b0 = *(float **)(param_2 + 0x10);
  pfVar36 = *(float **)(param_3 + 0x10);
  uVar34 = *(uint *)(param_1 + 0x30) >> 2;
  iVar24 = *(int *)(param_3 + 0xc);
  if (1 < (int)uVar27) {
    unaff_r10 = uVar29 >> 2;
  }
  local_1098 = *(float **)(param_1 + 0x10);
  iVar28 = **(int **)(param_1 + 0x28);
  iVar33 = (*(int **)(param_1 + 0x28))[1];
  uVar27 = *(uint *)(param_2 + 0x30);
  if (pfVar36 == (float *)0x0) {
    if (iVar28 < 1) {
      return;
    }
    local_10b4 = 0;
    do {
      iVar24 = local_10b4;
      pfVar36 = local_10b0;
      pfVar21 = local_1098;
      do {
        dVar40 = 0.0;
        if (iVar33 + -3 < 1) {
          iVar35 = 0;
        }
        else {
          if (iVar33 < 0xc) {
            iVar35 = 0;
          }
          else {
            pfVar26 = local_1098 + 0x1b;
            iVar35 = 0;
            pfVar20 = pfVar21;
            do {
              pfVar19 = pfVar26 + -0x1a;
              iVar35 = iVar35 + 8;
              pfVar22 = pfVar26 + -0x17;
              pfVar23 = pfVar26 + -0x1b;
              pfVar14 = pfVar26 + -0x16;
              pfVar15 = pfVar26 + -0x19;
              pfVar16 = pfVar26 + -0x15;
              pfVar1 = pfVar26 + -0x18;
              pfVar2 = pfVar26 + -0x14;
              HintPreloadData(pfVar26);
              pfVar26 = pfVar26 + 8;
              dVar40 = (double)pfVar20[4] * (double)*pfVar22 + (double)pfVar20[5] * (double)*pfVar14
                       + (double)pfVar20[6] * (double)*pfVar16 +
                       (double)pfVar20[7] * (double)*pfVar2 +
                       (double)*pfVar19 * (double)pfVar20[1] + (double)*pfVar23 * (double)*pfVar20 +
                       (double)*pfVar15 * (double)pfVar20[2] + (double)*pfVar1 * (double)pfVar20[3]
                       + dVar40;
              pfVar20 = pfVar20 + 8;
            } while (iVar35 != (iVar33 - 0xcU & 0xfffffff8) + 8);
          }
          pfVar20 = local_1098 + iVar35;
          pfVar26 = pfVar21 + iVar35;
          do {
            iVar35 = iVar35 + 4;
            dVar40 = dVar40 + (double)*pfVar26 * (double)*pfVar20 +
                              (double)pfVar26[1] * (double)pfVar20[1] +
                              (double)pfVar26[2] * (double)pfVar20[2] +
                              (double)pfVar26[3] * (double)pfVar20[3];
            pfVar20 = pfVar20 + 4;
            pfVar26 = pfVar26 + 4;
          } while (iVar35 < iVar33 + -3);
          iVar35 = (iVar33 - 4U & 0xfffffffc) + 4;
        }
        if (iVar35 < iVar33) {
          iVar25 = iVar35 + 1;
          if (-0x7ffffffa < iVar33 && iVar25 < iVar33 + -7) {
            pfVar26 = local_1098 + iVar35 + 0x14;
            pfVar20 = pfVar21 + iVar35;
            do {
              iVar25 = iVar35;
              pfVar19 = pfVar26 + -0x14;
              pfVar22 = pfVar26 + -0x13;
              iVar35 = iVar25 + 8;
              pfVar23 = pfVar26 + -0x12;
              pfVar14 = pfVar26 + -0x11;
              pfVar15 = pfVar26 + -0x10;
              pfVar16 = pfVar26 + -0xf;
              pfVar1 = pfVar26 + -0xe;
              pfVar2 = pfVar26 + -0xd;
              HintPreloadData(pfVar26);
              pfVar26 = pfVar26 + 8;
              dVar40 = dVar40 + (double)*pfVar19 * (double)*pfVar20 +
                       (double)pfVar20[1] * (double)*pfVar22 + (double)pfVar20[2] * (double)*pfVar23
                       + (double)pfVar20[3] * (double)*pfVar14 +
                       (double)pfVar20[4] * (double)*pfVar15 + (double)pfVar20[5] * (double)*pfVar16
                       + (double)pfVar20[6] * (double)*pfVar1 + (double)pfVar20[7] * (double)*pfVar2
              ;
              pfVar20 = pfVar20 + 8;
            } while (iVar25 + 9 < iVar33 + -7);
            iVar25 = iVar25 + 9;
          }
          pfVar20 = local_1098 + iVar35;
          pfVar26 = pfVar21 + iVar35;
          do {
            fVar42 = *pfVar20;
            pfVar20 = pfVar20 + 1;
            fVar41 = *pfVar26;
            pfVar26 = pfVar26 + 1;
            dVar40 = dVar40 + (double)fVar41 * (double)fVar42;
            bVar38 = iVar25 < iVar33;
            iVar25 = iVar25 + 1;
          } while (bVar38);
        }
        iVar24 = iVar24 + 1;
        pfVar21 = pfVar21 + uVar34;
        *pfVar36 = (float)(in_d0 * dVar40);
        pfVar36 = pfVar36 + 1;
      } while (iVar24 < iVar28);
      local_1098 = local_1098 + uVar34;
      local_10b0 = (float *)((int)local_10b0 + (uVar27 & 0xfffffffc) + 4);
      local_10b4 = local_10b4 + 1;
    } while (local_10b4 != iVar28);
    return;
  }
  uVar29 = iVar33 * 4;
  local_1068 = local_1060;
  local_1064 = 0x1008;
  if (iVar24 == iVar33) {
    iVar35 = 0x10;
  }
  else {
    iVar35 = 0;
  }
  if (uVar29 < 0x1009) {
    if (iVar28 < 1) {
      return;
    }
  }
  else {
    local_1064 = uVar29;
    local_1068 = operator_new__(uVar29);
    if (iVar28 < 1) goto LAB_002e75c6;
  }
  iVar30 = (iVar33 - 4U >> 2) + 1;
  local_1090 = 0;
  iVar37 = iVar33 + -7;
  iVar25 = (iVar33 - 9U & 0xfffffff8) + 8;
  local_108c = local_10b0;
  do {
    if (iVar24 < iVar33) {
      if (0 < iVar33) {
        if (iVar33 < 9) {
          iVar18 = 0;
        }
        else {
          iVar18 = 0;
          pfVar21 = local_1068;
          pfVar20 = local_1098 + 0x14;
          do {
            iVar18 = iVar18 + 8;
            HintPreloadData(pfVar20);
            *pfVar21 = pfVar20[-0x14] - *pfVar36;
            pfVar21[1] = pfVar20[-0x13] - *pfVar36;
            pfVar21[2] = pfVar20[-0x12] - *pfVar36;
            pfVar21[3] = pfVar20[-0x11] - *pfVar36;
            pfVar21[4] = pfVar20[-0x10] - *pfVar36;
            pfVar21[5] = pfVar20[-0xf] - *pfVar36;
            pfVar21[6] = pfVar20[-0xe] - *pfVar36;
            pfVar21[7] = pfVar20[-0xd] - *pfVar36;
            pfVar21 = pfVar21 + 8;
            pfVar20 = pfVar20 + 8;
          } while (iVar18 != iVar25);
        }
        pfVar21 = local_1098 + iVar18;
        pfVar20 = local_1068 + iVar18;
        do {
          fVar41 = *pfVar21;
          pfVar21 = pfVar21 + 1;
          iVar18 = iVar18 + 1;
          *pfVar20 = fVar41 - *pfVar36;
          pfVar20 = pfVar20 + 1;
        } while (iVar18 < iVar33);
      }
    }
    else if (0 < iVar33) {
      if (iVar33 < 9) {
        iVar18 = 0;
      }
      else {
        iVar18 = 0;
        pfVar21 = local_1068;
        pfVar20 = local_1098 + 0x13;
        pfVar26 = pfVar36 + 0x13;
        do {
          iVar18 = iVar18 + 8;
          HintPreloadData(pfVar20);
          HintPreloadData(pfVar26);
          *pfVar21 = pfVar20[-0x13] - pfVar26[-0x13];
          pfVar21[1] = pfVar20[-0x12] - pfVar26[-0x12];
          pfVar21[2] = pfVar20[-0x11] - pfVar26[-0x11];
          pfVar21[3] = pfVar20[-0x10] - pfVar26[-0x10];
          pfVar21[4] = pfVar20[-0xf] - pfVar26[-0xf];
          pfVar21[5] = pfVar20[-0xe] - pfVar26[-0xe];
          pfVar21[6] = pfVar20[-0xd] - pfVar26[-0xd];
          pfVar21[7] = pfVar20[-0xc] - pfVar26[-0xc];
          pfVar21 = pfVar21 + 8;
          pfVar20 = pfVar20 + 8;
          pfVar26 = pfVar26 + 8;
        } while (iVar18 != iVar25);
      }
      pfVar21 = local_1098 + iVar18;
      pfVar20 = pfVar36 + iVar18;
      pfVar26 = local_1068 + iVar18;
      do {
        fVar41 = *pfVar21;
        pfVar21 = pfVar21 + 1;
        iVar18 = iVar18 + 1;
        fVar42 = *pfVar20;
        pfVar20 = pfVar20 + 1;
        *pfVar26 = fVar41 - fVar42;
        pfVar26 = pfVar26 + 1;
      } while (iVar18 < iVar33);
    }
    local_10bc = local_108c;
    pfVar21 = pfVar36;
    iVar18 = local_1090;
    pfVar20 = local_1098;
    do {
      pfVar26 = pfVar21;
      if (iVar24 < iVar33) {
        local_106c = *pfVar21;
        local_1070 = local_106c;
        local_1074 = local_106c;
        local_1078 = local_106c;
        pfVar26 = &local_1078;
      }
      dVar40 = 0.0;
      if (iVar33 + -3 < 1) {
        iVar31 = 0;
      }
      else {
        iVar31 = 0;
        pfVar19 = pfVar20;
        pfVar22 = pfVar26;
        pfVar23 = local_1068;
        do {
          pfVar14 = pfVar22 + 1;
          iVar31 = iVar31 + 4;
          fVar41 = *pfVar22;
          pfVar15 = pfVar22 + 2;
          pfVar16 = pfVar22 + 3;
          pfVar22 = (float *)((int)pfVar22 + iVar35);
          dVar40 = dVar40 + (double)(pfVar19[1] - *pfVar14) * (double)pfVar23[1] +
                            (double)(*pfVar19 - fVar41) * (double)*pfVar23 +
                            (double)(pfVar19[2] - *pfVar15) * (double)pfVar23[2] +
                            (double)(pfVar19[3] - *pfVar16) * (double)pfVar23[3];
          pfVar19 = pfVar19 + 4;
          pfVar23 = pfVar23 + 4;
        } while (iVar31 < iVar33 + -3);
        pfVar26 = (float *)((int)pfVar26 + iVar30 * iVar35);
        iVar31 = iVar30 * 4;
      }
      if (iVar31 < iVar33) {
        iVar32 = iVar31 + 1;
        bVar39 = SBORROW4(iVar33,-0x7ffffff9);
        iVar17 = iVar33 + 0x7ffffff9;
        bVar38 = iVar33 == -0x7ffffff9;
        if (-0x7ffffffa < iVar33) {
          bVar39 = SBORROW4(iVar37,iVar32);
          iVar17 = iVar37 - iVar32;
          bVar38 = iVar37 == iVar32;
        }
        if (!bVar38 && iVar17 < 0 == bVar39) {
          pfVar22 = local_1068 + iVar31 + 0x10;
          pfVar23 = pfVar20 + iVar31 + 0x10;
          pfVar19 = pfVar26;
          do {
            iVar32 = iVar31;
            pfVar26 = pfVar19 + 8;
            pfVar14 = pfVar23 + -0x10;
            pfVar15 = pfVar22 + -0x10;
            pfVar16 = pfVar23 + -0xf;
            iVar31 = iVar32 + 8;
            pfVar1 = pfVar22 + -0xf;
            pfVar2 = pfVar23 + -0xe;
            pfVar3 = pfVar23 + -0xd;
            pfVar4 = pfVar22 + -0xe;
            pfVar5 = pfVar22 + -0xd;
            pfVar6 = pfVar23 + -0xc;
            pfVar7 = pfVar22 + -0xc;
            pfVar8 = pfVar23 + -0xb;
            pfVar9 = pfVar22 + -0xb;
            pfVar10 = pfVar23 + -10;
            pfVar11 = pfVar22 + -10;
            pfVar12 = pfVar23 + -9;
            pfVar13 = pfVar22 + -9;
            HintPreloadData(pfVar22);
            pfVar22 = pfVar22 + 8;
            HintPreloadData(pfVar23);
            pfVar23 = pfVar23 + 8;
            dVar40 = dVar40 + (double)(*pfVar14 - *pfVar19) * (double)*pfVar15 +
                     (double)(*pfVar16 - pfVar19[1]) * (double)*pfVar1 +
                     (double)(*pfVar2 - pfVar19[2]) * (double)*pfVar4 +
                     (double)(*pfVar3 - pfVar19[3]) * (double)*pfVar5 +
                     (double)(*pfVar6 - pfVar19[4]) * (double)*pfVar7 +
                     (double)(*pfVar8 - pfVar19[5]) * (double)*pfVar9 +
                     (double)(*pfVar10 - pfVar19[6]) * (double)*pfVar11 +
                     (double)(*pfVar12 - pfVar19[7]) * (double)*pfVar13;
            pfVar19 = pfVar26;
          } while (iVar32 + 9 < iVar37);
          iVar32 = iVar32 + 9;
        }
        pfVar19 = local_1068 + iVar31;
        pfVar22 = pfVar20 + iVar31;
        do {
          fVar43 = *pfVar26;
          pfVar26 = pfVar26 + 1;
          fVar42 = *pfVar22;
          pfVar22 = pfVar22 + 1;
          fVar41 = *pfVar19;
          pfVar19 = pfVar19 + 1;
          dVar40 = dVar40 + (double)(fVar42 - fVar43) * (double)fVar41;
          bVar38 = iVar32 < iVar33;
          iVar32 = iVar32 + 1;
        } while (bVar38);
      }
      iVar18 = iVar18 + 1;
      pfVar21 = pfVar21 + unaff_r10;
      pfVar20 = pfVar20 + uVar34;
      *local_10bc = (float)(in_d0 * dVar40);
      local_10bc = local_10bc + 1;
    } while (iVar18 < iVar28);
    local_108c = (float *)((int)local_108c + (uVar27 & 0xfffffffc) + 4);
    local_1090 = local_1090 + 1;
    pfVar36 = pfVar36 + unaff_r10;
    local_1098 = local_1098 + uVar34;
  } while (local_1090 < iVar28);
LAB_002e75c6:
  if (local_1068 != local_1060 && local_1068 != (float *)0x0) {
    operator_delete__(local_1068);
  }
  return;
}


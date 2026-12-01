// rea decompile_all
// name: FUN_002ed228
// address: 0x2ed228
// body: available
// range: 0x2ed228-0x2ed5d7 inclusive
// range: 0x2ed5e0-0x2ed975 inclusive
// range: 0x2ed98a-0x2ed98d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ed228(int param_1,int param_2,int param_3)

{
  bool bVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte bVar8;
  float *pfVar9;
  byte *pbVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  float *pfVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  int iVar22;
  int iVar23;
  uint unaff_r6;
  uint uVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  float *pfVar28;
  float fVar29;
  bool bVar30;
  uint in_fpscr;
  double in_d0;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  float fVar36;
  float fVar37;
  float fVar39;
  double dVar38;
  float fVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  int local_1098;
  int local_1094;
  int local_1090;
  int local_1088;
  byte *local_1084;
  float *local_1080;
  float local_1058 [1031];
  
  iVar16 = *(int *)(param_3 + 8);
  pbVar21 = *(byte **)(param_1 + 0x10);
  if (iVar16 < 2) {
    unaff_r6 = 0;
  }
  uVar25 = *(uint *)(param_2 + 0x30);
  iVar23 = **(int **)(param_1 + 0x28);
  iVar17 = (*(int **)(param_1 + 0x28))[1];
  local_1090 = *(int *)(param_2 + 0x10);
  pfVar11 = *(float **)(param_3 + 0x10);
  uVar24 = iVar23 * 4;
  if (1 < iVar16) {
    unaff_r6 = *(uint *)(param_3 + 0x30);
  }
  iVar22 = *(int *)(param_1 + 0x30);
  if (1 < iVar16) {
    unaff_r6 = unaff_r6 >> 2;
  }
  iVar16 = 0;
  if (pfVar11 != (float *)0x0) {
    iVar16 = *(int *)(param_3 + 0xc) - iVar17;
  }
  bVar1 = iVar16 < 0 != (pfVar11 != (float *)0x0 && SBORROW4(*(int *)(param_3 + 0xc),iVar17));
  if (bVar1) {
    uVar24 = iVar23 * 0x14;
  }
  if (uVar24 < 0x1009) {
    bVar30 = false;
    pfVar9 = local_1058;
  }
  else {
    pfVar9 = operator_new__(uVar24);
    bVar30 = pfVar9 != local_1058;
  }
  if (pfVar11 == (float *)0x0) {
LAB_002ed5fe:
    if (0 < iVar17) {
      iVar16 = iVar22 * 3;
      uVar25 = uVar25 & 0xfffffffc;
      uVar24 = iVar23 - 9U & 0xfffffff8;
      local_1094 = local_1090 + 0x50;
      local_1098 = 0;
      do {
        if (0 < iVar23) {
          if (iVar23 < 9) {
            iVar14 = 0;
          }
          else {
            pbVar19 = pbVar21 + local_1098;
            iVar14 = 0;
            pfVar11 = pfVar9 + 0x13;
            do {
              iVar14 = iVar14 + 8;
              HintPreloadData(pfVar11);
              fVar29 = (float)VectorUnsignedToFloat((uint)*pbVar19,(byte)(in_fpscr >> 0x16) & 3);
              pfVar11[-0x13] = fVar29;
              fVar29 = (float)VectorUnsignedToFloat
                                        ((uint)pbVar19[iVar22],(byte)(in_fpscr >> 0x16) & 3);
              pfVar11[-0x12] = fVar29;
              fVar29 = (float)VectorUnsignedToFloat
                                        ((uint)pbVar19[iVar22 * 2],(byte)(in_fpscr >> 0x16) & 3);
              pfVar11[-0x11] = fVar29;
              fVar29 = (float)VectorUnsignedToFloat
                                        ((uint)pbVar19[iVar16],(byte)(in_fpscr >> 0x16) & 3);
              pfVar11[-0x10] = fVar29;
              fVar29 = (float)VectorUnsignedToFloat
                                        ((uint)pbVar19[iVar22 * 4],(byte)(in_fpscr >> 0x16) & 3);
              pfVar11[-0xf] = fVar29;
              fVar29 = (float)VectorUnsignedToFloat
                                        ((uint)pbVar19[iVar22 * 5],(byte)(in_fpscr >> 0x16) & 3);
              pfVar11[-0xe] = fVar29;
              fVar29 = (float)VectorUnsignedToFloat
                                        ((uint)pbVar19[iVar22 * 6],(byte)(in_fpscr >> 0x16) & 3);
              pfVar11[-0xd] = fVar29;
              pbVar20 = pbVar19 + iVar22 * 7;
              pbVar19 = pbVar19 + iVar22 * 8;
              fVar29 = (float)VectorUnsignedToFloat((uint)*pbVar20,(byte)(in_fpscr >> 0x16) & 3);
              pfVar11[-0xc] = fVar29;
              pfVar11 = pfVar11 + 8;
            } while (uVar24 + 8 != iVar14);
          }
          pfVar11 = pfVar9 + iVar14;
          pbVar19 = pbVar21 + iVar14 * iVar22 + local_1098;
          do {
            bVar8 = *pbVar19;
            iVar14 = iVar14 + 1;
            pbVar19 = pbVar19 + iVar22;
            fVar29 = (float)VectorUnsignedToFloat((uint)bVar8,(byte)(in_fpscr >> 0x16) & 3);
            *pfVar11 = fVar29;
            pfVar11 = pfVar11 + 1;
          } while (iVar14 < iVar23);
        }
        if (local_1098 < iVar17 + -3) {
          iVar14 = local_1098;
          iVar26 = local_1094;
          do {
            pbVar19 = pbVar21 + iVar14;
            dVar31 = 0.0;
            dVar32 = dVar31;
            dVar33 = dVar31;
            dVar34 = dVar31;
            if (0 < iVar23) {
              pfVar11 = pfVar9;
              do {
                fVar29 = *pfVar11;
                pfVar11 = pfVar11 + 1;
                dVar38 = (double)fVar29;
                dVar41 = (double)VectorSignedToFloat((uint)*pbVar19,(byte)(in_fpscr >> 0x16) & 3);
                pbVar20 = pbVar19 + 2;
                dVar35 = (double)VectorSignedToFloat((uint)pbVar19[1],(byte)(in_fpscr >> 0x16) & 3);
                dVar34 = dVar34 + dVar41 * dVar38;
                pbVar10 = pbVar19 + 3;
                pbVar19 = pbVar19 + iVar22;
                dVar41 = (double)VectorSignedToFloat((uint)*pbVar20,(byte)(in_fpscr >> 0x16) & 3);
                dVar31 = dVar31 + dVar35 * dVar38;
                dVar32 = dVar32 + dVar41 * dVar38;
                dVar41 = (double)VectorSignedToFloat((uint)*pbVar10,(byte)(in_fpscr >> 0x16) & 3);
                dVar33 = dVar33 + dVar41 * dVar38;
              } while (pfVar9 + iVar23 != pfVar11);
            }
            iVar14 = iVar14 + 4;
            HintPreloadData(iVar26);
            *(float *)(iVar26 + -0x50) = (float)(in_d0 * dVar34);
            *(float *)(iVar26 + -0x4c) = (float)(in_d0 * dVar31);
            *(float *)(iVar26 + -0x48) = (float)(in_d0 * dVar32);
            *(float *)(iVar26 + -0x44) = (float)(in_d0 * dVar33);
            iVar26 = iVar26 + 0x10;
          } while (iVar14 < iVar17 + -3);
          iVar14 = local_1098 + 4 + ((iVar17 + -4) - local_1098 & 0xfffffffcU);
        }
        else {
          iVar14 = local_1098;
        }
        if (iVar14 < iVar17) {
          pfVar11 = (float *)(local_1090 + iVar14 * 4);
          pbVar19 = pbVar21 + iVar14;
          do {
            dVar32 = 0.0;
            if (0 < iVar23) {
              pbVar20 = pbVar19;
              if (iVar23 < 9) {
                iVar14 = 0;
              }
              else {
                pfVar15 = pfVar9 + 0x13;
                pbVar10 = pbVar19 + iVar16;
                iVar14 = 0;
                do {
                  iVar14 = iVar14 + 8;
                  pfVar18 = pfVar15 + -0x13;
                  pfVar28 = pfVar15 + -0x12;
                  pfVar13 = pfVar15 + -0x11;
                  dVar31 = (double)VectorSignedToFloat((uint)*pbVar20,(byte)(in_fpscr >> 0x16) & 3);
                  dVar34 = (double)VectorSignedToFloat((uint)pbVar20[iVar22],
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  pfVar12 = pfVar15 + -0x10;
                  pbVar7 = pbVar20 + iVar16;
                  dVar41 = (double)VectorSignedToFloat((uint)pbVar20[iVar22 * 2],
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  pbVar6 = pbVar20 + iVar22 * 4;
                  pbVar20 = pbVar20 + iVar22 * 8;
                  dVar43 = (double)VectorSignedToFloat((uint)*pbVar7,(byte)(in_fpscr >> 0x16) & 3);
                  pfVar4 = pfVar15 + -0xf;
                  dVar42 = (double)VectorSignedToFloat((uint)*pbVar6,(byte)(in_fpscr >> 0x16) & 3);
                  pfVar5 = pfVar15 + -0xe;
                  dVar33 = (double)VectorSignedToFloat((uint)pbVar10[iVar22 * 2],
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  pbVar7 = pbVar10 + iVar16;
                  pfVar2 = pfVar15 + -0xd;
                  pfVar3 = pfVar15 + -0xc;
                  pbVar6 = pbVar10 + iVar22 * 4;
                  pbVar10 = pbVar10 + iVar22 * 8;
                  dVar35 = (double)VectorSignedToFloat((uint)*pbVar7,(byte)(in_fpscr >> 0x16) & 3);
                  dVar38 = (double)VectorSignedToFloat((uint)*pbVar6,(byte)(in_fpscr >> 0x16) & 3);
                  HintPreloadData(pfVar15);
                  pfVar15 = pfVar15 + 8;
                  dVar32 = dVar32 + dVar31 * (double)*pfVar18 + dVar34 * (double)*pfVar28 +
                           dVar41 * (double)*pfVar13 + dVar43 * (double)*pfVar12 +
                           dVar42 * (double)*pfVar4 + dVar33 * (double)*pfVar5 +
                           dVar35 * (double)*pfVar2 + dVar38 * (double)*pfVar3;
                } while (uVar24 + 8 != iVar14);
              }
              pfVar15 = pfVar9 + iVar14;
              do {
                bVar8 = *pbVar20;
                iVar14 = iVar14 + 1;
                fVar29 = *pfVar15;
                pfVar15 = pfVar15 + 1;
                pbVar20 = pbVar20 + iVar22;
                dVar33 = (double)VectorSignedToFloat((uint)bVar8,(byte)(in_fpscr >> 0x16) & 3);
                dVar32 = dVar32 + dVar33 * (double)fVar29;
              } while (iVar14 < iVar23);
            }
            pbVar19 = pbVar19 + 1;
            *pfVar11 = (float)(in_d0 * dVar32);
            pfVar11 = pfVar11 + 1;
          } while (pbVar21 + iVar17 != pbVar19);
        }
        local_1090 = local_1090 + uVar25;
        local_1098 = local_1098 + 1;
        local_1094 = local_1094 + uVar25 + 4;
      } while (local_1098 != iVar17);
    }
  }
  else {
    if (bVar1) {
      pfVar15 = pfVar9 + iVar23;
      if (0 < iVar23) {
        if (iVar23 < 3) {
          iVar16 = 0;
        }
        else {
          iVar16 = 0;
          pfVar18 = pfVar15;
          pfVar28 = pfVar11;
          do {
            fVar29 = *pfVar28;
            pfVar13 = pfVar28 + unaff_r6;
            iVar16 = iVar16 + 2;
            HintPreloadData(pfVar18 + 0x33);
            pfVar28 = pfVar13 + unaff_r6;
            pfVar18[3] = fVar29;
            pfVar18[2] = fVar29;
            pfVar18[1] = fVar29;
            *pfVar18 = fVar29;
            fVar29 = *pfVar13;
            pfVar18[7] = fVar29;
            pfVar18[6] = fVar29;
            pfVar18[5] = fVar29;
            pfVar18[4] = fVar29;
            pfVar18 = pfVar18 + 8;
          } while (iVar16 != (iVar23 - 3U & 0xfffffffe) + 2);
        }
        pfVar11 = (float *)(unaff_r6 * 4 * iVar16 + (int)pfVar11);
        pfVar18 = pfVar15 + iVar16 * 4;
        do {
          fVar29 = *pfVar11;
          iVar16 = iVar16 + 1;
          pfVar11 = pfVar11 + unaff_r6;
          pfVar18[3] = fVar29;
          pfVar18[2] = fVar29;
          pfVar18[1] = fVar29;
          *pfVar18 = fVar29;
          pfVar18 = pfVar18 + 4;
        } while (iVar16 < iVar23);
      }
      if (unaff_r6 != 0) {
        unaff_r6 = 4;
      }
      pfVar11 = pfVar15;
      if (pfVar15 == (float *)0x0) goto LAB_002ed5fe;
    }
    else {
      pfVar15 = pfVar11;
      pfVar11 = (float *)0x0;
    }
    if (0 < iVar17) {
      uVar25 = uVar25 & 0xfffffffc;
      pfVar18 = pfVar9 + iVar23;
      iVar16 = iVar17 + -3;
      local_1088 = local_1090 + 0x40;
      local_1098 = 0;
      local_1084 = pbVar21;
      local_1080 = pfVar15;
      if (pfVar11 == (float *)0x0) goto LAB_002ed57e;
LAB_002ed3a8:
      if (0 < iVar23) {
        pfVar28 = pfVar11;
        pfVar13 = pfVar9;
        pbVar19 = local_1084;
        do {
          bVar8 = *pbVar19;
          pbVar19 = pbVar19 + iVar22;
          fVar29 = *pfVar28;
          pfVar28 = pfVar28 + unaff_r6;
          fVar39 = (float)VectorSignedToFloat((uint)bVar8,(byte)(in_fpscr >> 0x16) & 3);
          *pfVar13 = fVar39 - fVar29;
          pfVar13 = pfVar13 + 1;
        } while (pfVar13 != pfVar18);
      }
LAB_002ed3d2:
      if (iVar16 <= local_1098) goto LAB_002ed5b2;
      do {
        iVar27 = local_1098 << 2;
        iVar14 = local_1088;
        iVar26 = local_1098;
        do {
          pbVar19 = pbVar21 + iVar26;
          if (pfVar11 == (float *)0x0) {
            pfVar28 = (float *)((int)pfVar15 + iVar27);
            if (0 < iVar23) goto LAB_002ed3fa;
LAB_002ed5ca:
            dVar31 = 0.0;
            dVar32 = dVar31;
            dVar33 = dVar31;
            dVar34 = dVar31;
          }
          else {
            pfVar28 = pfVar11;
            if (iVar23 < 1) goto LAB_002ed5ca;
LAB_002ed3fa:
            dVar31 = 0.0;
            pfVar13 = pfVar9;
            dVar32 = dVar31;
            dVar33 = dVar31;
            dVar34 = dVar31;
            do {
              fVar39 = *pfVar28;
              pfVar12 = pfVar28 + 1;
              pfVar4 = pfVar28 + 2;
              pfVar5 = pfVar28 + 3;
              pfVar28 = pfVar28 + unaff_r6;
              fVar29 = (float)VectorSignedToFloat((uint)*pbVar19,(byte)(in_fpscr >> 0x16) & 3);
              fVar40 = *pfVar13;
              pfVar13 = pfVar13 + 1;
              pbVar20 = pbVar19 + 2;
              fVar36 = (float)VectorSignedToFloat((uint)pbVar19[1],(byte)(in_fpscr >> 0x16) & 3);
              dVar41 = (double)fVar40;
              pbVar10 = pbVar19 + 3;
              pbVar19 = pbVar19 + iVar22;
              fVar40 = (float)VectorSignedToFloat((uint)*pbVar20,(byte)(in_fpscr >> 0x16) & 3);
              fVar37 = (float)VectorSignedToFloat((uint)*pbVar10,(byte)(in_fpscr >> 0x16) & 3);
              dVar31 = dVar31 + (double)(fVar29 - fVar39) * dVar41;
              dVar32 = dVar32 + (double)(fVar36 - *pfVar12) * dVar41;
              dVar33 = dVar33 + (double)(fVar40 - *pfVar4) * dVar41;
              dVar34 = dVar34 + (double)(fVar37 - *pfVar5) * dVar41;
            } while (pfVar13 != pfVar18);
          }
          iVar26 = iVar26 + 4;
          HintPreloadData(iVar14);
          iVar27 = iVar27 + 0x10;
          *(float *)(iVar14 + -0x40) = (float)(in_d0 * dVar31);
          *(float *)(iVar14 + -0x3c) = (float)(in_d0 * dVar32);
          *(float *)(iVar14 + -0x38) = (float)(in_d0 * dVar33);
          *(float *)(iVar14 + -0x34) = (float)(in_d0 * dVar34);
          iVar14 = iVar14 + 0x10;
        } while (iVar26 < iVar16);
        iVar14 = local_1098 + 4 + ((iVar17 + -4) - local_1098 & 0xfffffffcU);
        while( true ) {
          if (iVar14 < iVar17) {
            iVar26 = iVar14 * 4;
            pbVar19 = pbVar21 + iVar14;
            pfVar28 = (float *)(local_1090 + iVar26);
            do {
              pfVar13 = pfVar11;
              if (pfVar11 == (float *)0x0) {
                pfVar13 = (float *)((int)pfVar15 + iVar26);
              }
              dVar32 = 0.0;
              if (0 < iVar23) {
                pfVar12 = pfVar9;
                pbVar20 = pbVar19;
                do {
                  bVar8 = *pbVar20;
                  pbVar20 = pbVar20 + iVar22;
                  fVar36 = *pfVar13;
                  pfVar13 = pfVar13 + unaff_r6;
                  fVar29 = *pfVar12;
                  pfVar12 = pfVar12 + 1;
                  fVar39 = (float)VectorSignedToFloat((uint)bVar8,(byte)(in_fpscr >> 0x16) & 3);
                  dVar32 = dVar32 + (double)(fVar39 - fVar36) * (double)fVar29;
                } while (pfVar12 != pfVar18);
              }
              pbVar19 = pbVar19 + 1;
              iVar26 = iVar26 + 4;
              *pfVar28 = (float)(in_d0 * dVar32);
              pfVar28 = pfVar28 + 1;
            } while (pbVar21 + iVar17 != pbVar19);
          }
          local_1090 = local_1090 + uVar25;
          local_1098 = local_1098 + 1;
          local_1084 = local_1084 + 1;
          local_1080 = local_1080 + 1;
          local_1088 = local_1088 + uVar25 + 4;
          if (local_1098 == iVar17) goto LAB_002ed34c;
          if (pfVar11 != (float *)0x0) goto LAB_002ed3a8;
LAB_002ed57e:
          if (iVar23 < 1) goto LAB_002ed3d2;
          pfVar28 = pfVar9;
          pfVar13 = local_1080;
          pbVar19 = local_1084;
          do {
            bVar8 = *pbVar19;
            pbVar19 = pbVar19 + iVar22;
            fVar29 = *pfVar13;
            pfVar13 = pfVar13 + unaff_r6;
            fVar39 = (float)VectorSignedToFloat((uint)bVar8,(byte)(in_fpscr >> 0x16) & 3);
            *pfVar28 = fVar39 - fVar29;
            pfVar28 = pfVar28 + 1;
          } while (pfVar28 != pfVar18);
          if (local_1098 < iVar16) break;
LAB_002ed5b2:
          iVar14 = local_1098;
        }
      } while( true );
    }
  }
LAB_002ed34c:
  if (bVar30) {
    operator_delete__(pfVar9);
  }
  return;
}


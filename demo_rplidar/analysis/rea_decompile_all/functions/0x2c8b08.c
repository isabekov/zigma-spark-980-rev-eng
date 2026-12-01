// rea decompile_all
// name: FUN_002c8b08
// address: 0x2c8b08
// body: available
// range: 0x2c8b08-0x2c8c7d inclusive
// range: 0x2c8c90-0x2c959f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c8b08(int param_1,int param_2,float *param_3,int param_4,float *param_5,int param_6,
                 char param_7,float *param_8,int param_9,float *param_10,int param_11,int param_12,
                 float *param_13,int param_14,double *param_15)

{
  double *pdVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  double *pdVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  int iVar19;
  float *pfVar20;
  int iVar21;
  float *pfVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  double dVar34;
  float fVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  float *local_cc;
  int local_c8;
  int local_9c;
  
  if (param_7 == '\0') {
    local_9c = param_6;
    param_6 = 1;
  }
  else {
    local_9c = 1;
  }
  if (param_10 == (float *)0x0) {
    param_12 = param_1;
  }
  iVar10 = param_1;
  if (param_2 <= param_1) {
    iVar10 = param_2;
  }
  if ((0 < param_2) && (0 < param_12)) {
    iVar12 = 0;
    pfVar8 = param_13;
    do {
      iVar12 = iVar12 + 1;
      memset(pfVar8,0,param_12 << 2);
      pfVar8 = pfVar8 + param_14;
    } while (iVar12 != param_2);
  }
  if (0 < iVar10) {
    dVar34 = 0.0;
    iVar12 = 0;
    pfVar8 = param_3;
    do {
      fVar31 = *pfVar8;
      iVar12 = iVar12 + 1;
      pfVar8 = pfVar8 + param_4;
      dVar34 = dVar34 + (double)fVar31;
    } while (iVar12 != iVar10);
    iVar14 = param_12 + -7;
    pfVar8 = param_13 + param_14;
    pfVar9 = pfVar8 + param_14;
    iVar13 = param_12 + -3;
    bVar25 = SBORROW4(iVar13,-0x7ffffffc);
    iVar10 = param_12 + 0x7ffffff9;
    bVar23 = iVar13 == -0x7ffffffc;
    if (-0x7ffffffd < iVar13) {
      bVar25 = SBORROW4(iVar14,4);
      iVar10 = param_12 + -0xb;
      bVar23 = iVar14 == 4;
    }
    iVar6 = (param_12 - 4U & 0xfffffffc) + 4;
    bVar25 = iVar10 < 0 != bVar25;
    iVar10 = (param_12 - 5U & 0xfffffffc) + 4;
    local_c8 = 0;
    local_cc = param_3;
    do {
      if (dVar34 * 4.440892098500626e-16 < ABS((double)*local_cc)) {
        dVar36 = 1.0 / (double)*local_cc;
        if (param_12 == 1) {
          if (param_10 == (float *)0x0) {
            dVar37 = (double)*param_5;
          }
          else if (param_1 < 1) {
            dVar37 = 0.0;
          }
          else {
            dVar37 = 0.0;
            iVar2 = 0;
            pfVar3 = param_5;
            pfVar4 = param_10;
            do {
              fVar27 = *pfVar4;
              iVar2 = iVar2 + 1;
              fVar31 = *pfVar3;
              pfVar3 = pfVar3 + local_9c;
              pfVar4 = pfVar4 + param_11;
              dVar37 = dVar37 + (double)(fVar31 * fVar27);
            } while (param_1 != iVar2);
          }
          dVar36 = dVar36 * dVar37;
          if (0 < param_2) {
            if (param_2 < 9) {
              iVar2 = 0;
            }
            else {
              iVar2 = 0;
              pfVar3 = pfVar9 + param_14 * 2;
              pfVar4 = pfVar8;
              pfVar7 = param_8 + 0x10;
              pfVar16 = pfVar9 + param_14 * 2 + param_14;
              pfVar20 = pfVar9;
              pfVar22 = param_13;
              do {
                pfVar18 = pfVar4 + param_14 * 2;
                pfVar17 = pfVar3 + param_14 * 2;
                HintPreloadData(pfVar7);
                pfVar15 = pfVar16 + param_14 * 2;
                iVar2 = iVar2 + 8;
                *pfVar22 = (float)((double)*pfVar22 + (double)pfVar7[-0x10] * dVar36);
                pfVar22 = pfVar22 + param_14 * 8;
                *pfVar4 = (float)((double)*pfVar4 + (double)pfVar7[-0xf] * dVar36);
                pfVar4 = pfVar4 + param_14 * 8;
                *pfVar20 = (float)((double)*pfVar20 + (double)pfVar7[-0xe] * dVar36);
                pfVar20 = pfVar20 + param_14 * 8;
                *pfVar18 = (float)((double)*pfVar18 + (double)pfVar7[-0xd] * dVar36);
                *pfVar3 = (float)((double)*pfVar3 + (double)pfVar7[-0xc] * dVar36);
                pfVar3 = pfVar3 + param_14 * 8;
                *pfVar16 = (float)((double)*pfVar16 + (double)pfVar7[-0xb] * dVar36);
                pfVar16 = pfVar16 + param_14 * 8;
                *pfVar17 = (float)((double)*pfVar17 + (double)pfVar7[-10] * dVar36);
                *pfVar15 = (float)((double)*pfVar15 + (double)pfVar7[-9] * dVar36);
                pfVar7 = pfVar7 + 8;
              } while (iVar2 != (param_2 - 9U & 0xfffffff8) + 8);
            }
            pfVar3 = param_8 + iVar2;
            pfVar4 = param_13 + iVar2 * param_14;
            do {
              iVar2 = iVar2 + 1;
              fVar31 = *pfVar3;
              pfVar3 = pfVar3 + 1;
              *pfVar4 = (float)((double)*pfVar4 + (double)fVar31 * dVar36);
              pfVar4 = pfVar4 + param_14;
            } while (iVar2 < param_2);
          }
        }
        else {
          if (param_10 == (float *)0x0) {
            if (0 < param_12) {
              iVar2 = 0;
              if (4 < param_12) {
                pfVar4 = param_5 + local_9c;
                iVar2 = 0;
                pfVar3 = param_5;
                pdVar5 = param_15 + 0x11;
                do {
                  fVar27 = *pfVar3;
                  iVar2 = iVar2 + 4;
                  fVar29 = *pfVar4;
                  fVar31 = pfVar3[local_9c * 2];
                  pfVar3 = pfVar3 + local_9c * 4;
                  fVar28 = pfVar4[local_9c * 2];
                  pfVar4 = pfVar4 + local_9c * 4;
                  HintPreloadData(pdVar5);
                  pdVar5[-0x11] = (double)fVar27 * dVar36;
                  pdVar5[-0xf] = (double)fVar31 * dVar36;
                  pdVar5[-0xe] = (double)fVar28 * dVar36;
                  pdVar5[-0x10] = (double)fVar29 * dVar36;
                  pdVar5 = pdVar5 + 4;
                } while (iVar2 != iVar10);
              }
              pdVar5 = param_15 + iVar2;
              pfVar3 = param_5 + iVar2 * local_9c;
              do {
                fVar31 = *pfVar3;
                iVar2 = iVar2 + 1;
                pfVar3 = pfVar3 + local_9c;
                *pdVar5 = (double)fVar31 * dVar36;
                pdVar5 = pdVar5 + 1;
              } while (iVar2 < param_12);
            }
          }
          else if (param_12 < 1) {
            if (0 < param_1) goto LAB_002c8c90;
          }
          else {
            memset(param_15,0,param_12 << 3);
            if (0 < param_1) {
LAB_002c8c90:
              iVar2 = 0;
              pfVar3 = param_10;
              pfVar4 = param_5;
              do {
                fVar31 = *pfVar4;
                if (iVar13 < 1) {
                  iVar21 = 0;
                }
                else {
                  if (bVar23 || bVar25) {
                    iVar21 = 0;
                  }
                  else {
                    iVar21 = 0;
                    pfVar7 = pfVar3;
                    pdVar5 = param_15;
                    do {
                      fVar35 = *pfVar7;
                      iVar19 = iVar21 + 0xc;
                      fVar28 = pfVar7[6];
                      iVar21 = iVar21 + 8;
                      fVar29 = pfVar7[3];
                      fVar33 = pfVar7[2];
                      fVar30 = pfVar7[5];
                      fVar27 = pfVar7[4];
                      fVar32 = pfVar7[7];
                      HintPreloadData(pdVar5 + 0x13);
                      HintPreloadData(pdVar5 + 0x17);
                      pdVar5[1] = (double)(fVar31 * pfVar7[1]) + pdVar5[1];
                      *pdVar5 = *pdVar5 + (double)(fVar31 * fVar35);
                      pdVar5[3] = (double)(fVar31 * fVar29) + pdVar5[3];
                      pdVar5[2] = pdVar5[2] + (double)(fVar31 * fVar33);
                      pdVar5[5] = (double)(fVar31 * fVar30) + pdVar5[5];
                      pdVar5[4] = pdVar5[4] + (double)(fVar31 * fVar27);
                      pdVar5[7] = (double)(fVar31 * fVar32) + pdVar5[7];
                      pdVar5[6] = pdVar5[6] + (double)(fVar31 * fVar28);
                      pfVar7 = pfVar7 + 8;
                      pdVar5 = pdVar5 + 8;
                    } while (iVar19 < iVar14);
                  }
                  pfVar7 = pfVar3 + iVar21;
                  pdVar5 = param_15 + iVar21;
                  do {
                    pfVar16 = pfVar7 + 1;
                    fVar29 = *pfVar7;
                    iVar21 = iVar21 + 4;
                    fVar27 = pfVar7[3];
                    fVar28 = pfVar7[2];
                    pfVar7 = pfVar7 + 4;
                    pdVar5[1] = (double)(fVar31 * *pfVar16) + pdVar5[1];
                    *pdVar5 = *pdVar5 + (double)(fVar31 * fVar29);
                    pdVar5[3] = (double)(fVar31 * fVar27) + pdVar5[3];
                    pdVar5[2] = pdVar5[2] + (double)(fVar31 * fVar28);
                    pdVar5 = pdVar5 + 4;
                  } while (iVar21 < iVar13);
                  iVar21 = iVar6;
                }
                if (iVar21 < param_12) {
                  iVar19 = iVar21 + 1;
                  if (-0x7ffffffa < param_12 && iVar19 < iVar14) {
                    pfVar7 = pfVar3 + iVar21;
                    pdVar5 = param_15 + iVar21 + 0xf;
                    do {
                      iVar19 = iVar21;
                      fVar35 = pfVar7[1];
                      fVar29 = pfVar7[7];
                      iVar21 = iVar19 + 8;
                      fVar30 = pfVar7[2];
                      fVar33 = pfVar7[3];
                      fVar27 = pfVar7[4];
                      fVar28 = pfVar7[5];
                      fVar32 = pfVar7[6];
                      HintPreloadData(pdVar5);
                      HintPreloadData(pdVar5 + 4);
                      pdVar5[-0xf] = pdVar5[-0xf] + (double)(fVar31 * *pfVar7);
                      pdVar5[-0xe] = pdVar5[-0xe] + (double)(fVar31 * fVar35);
                      pdVar5[-0xd] = pdVar5[-0xd] + (double)(fVar31 * fVar30);
                      pdVar5[-0xc] = pdVar5[-0xc] + (double)(fVar31 * fVar33);
                      pdVar5[-0xb] = pdVar5[-0xb] + (double)(fVar31 * fVar27);
                      pdVar5[-10] = pdVar5[-10] + (double)(fVar31 * fVar28);
                      pdVar5[-9] = pdVar5[-9] + (double)(fVar31 * fVar32);
                      pdVar5[-8] = pdVar5[-8] + (double)(fVar31 * fVar29);
                      pfVar7 = pfVar7 + 8;
                      pdVar5 = pdVar5 + 8;
                    } while (iVar19 + 9 < iVar14);
                    iVar19 = iVar19 + 9;
                  }
                  pdVar5 = param_15 + iVar21;
                  pfVar7 = pfVar3 + iVar21;
                  do {
                    fVar27 = *pfVar7;
                    pfVar7 = pfVar7 + 1;
                    *pdVar5 = *pdVar5 + (double)(fVar31 * fVar27);
                    pdVar5 = pdVar5 + 1;
                    bVar24 = iVar19 < param_12;
                    iVar19 = iVar19 + 1;
                  } while (bVar24);
                }
                iVar2 = iVar2 + 1;
                pfVar3 = pfVar3 + param_11;
                pfVar4 = pfVar4 + local_9c;
              } while (iVar2 < param_1);
              if (param_12 < 1) goto LAB_002c8fdc;
            }
            if (param_12 < 5) {
              iVar2 = 0;
            }
            else {
              iVar2 = 0;
              pdVar5 = param_15;
              do {
                iVar2 = iVar2 + 4;
                HintPreloadData(pdVar5 + 0x14);
                *pdVar5 = *pdVar5 * dVar36;
                pdVar5[1] = pdVar5[1] * dVar36;
                pdVar5[2] = pdVar5[2] * dVar36;
                pdVar5[3] = pdVar5[3] * dVar36;
                pdVar5 = pdVar5 + 4;
              } while (iVar2 != iVar10);
            }
            pdVar5 = param_15 + iVar2;
            do {
              iVar2 = iVar2 + 1;
              *pdVar5 = *pdVar5 * dVar36;
              pdVar5 = pdVar5 + 1;
            } while (iVar2 < param_12);
          }
LAB_002c8fdc:
          if (0 < param_2) {
            iVar2 = 0;
            pfVar3 = param_13;
            pfVar4 = param_8;
            do {
              fVar31 = *pfVar4;
              pfVar4 = pfVar4 + 1;
              if (iVar13 < 1) {
                iVar21 = 0;
              }
              else {
                dVar36 = (double)fVar31;
                if (bVar23 || bVar25) {
                  iVar21 = 0;
                }
                else {
                  iVar21 = 0;
                  pdVar5 = param_15;
                  pfVar7 = pfVar3;
                  do {
                    iVar19 = iVar21 + 0xc;
                    dVar42 = *pdVar5;
                    iVar21 = iVar21 + 8;
                    dVar37 = pdVar5[3];
                    dVar39 = pdVar5[2];
                    dVar40 = pdVar5[5];
                    dVar41 = pdVar5[4];
                    pdVar1 = pdVar5 + 1;
                    dVar43 = pdVar5[6];
                    dVar38 = pdVar5[7];
                    HintPreloadData(pdVar5 + 0x17);
                    HintPreloadData(pdVar5 + 0x1b);
                    pdVar5 = pdVar5 + 8;
                    pfVar7[1] = (float)((double)pfVar7[1] + dVar36 * *pdVar1);
                    *pfVar7 = (float)((double)*pfVar7 + dVar36 * dVar42);
                    pfVar7[3] = (float)((double)pfVar7[3] + dVar36 * dVar37);
                    pfVar7[2] = (float)((double)pfVar7[2] + dVar36 * dVar39);
                    pfVar7[5] = (float)((double)pfVar7[5] + dVar36 * dVar40);
                    pfVar7[4] = (float)((double)pfVar7[4] + dVar36 * dVar41);
                    pfVar7[7] = (float)((double)pfVar7[7] + dVar36 * dVar38);
                    pfVar7[6] = (float)((double)pfVar7[6] + dVar36 * dVar43);
                    pfVar7 = pfVar7 + 8;
                  } while (iVar19 < iVar14);
                }
                pdVar5 = param_15 + iVar21;
                pfVar7 = pfVar3 + iVar21;
                do {
                  iVar21 = iVar21 + 4;
                  dVar37 = *pdVar5;
                  dVar38 = pdVar5[3];
                  dVar39 = pdVar5[2];
                  pfVar7[1] = (float)((double)pfVar7[1] + dVar36 * pdVar5[1]);
                  *pfVar7 = (float)((double)*pfVar7 + dVar36 * dVar37);
                  pfVar7[3] = (float)((double)pfVar7[3] + dVar36 * dVar38);
                  pfVar7[2] = (float)((double)pfVar7[2] + dVar36 * dVar39);
                  pdVar5 = pdVar5 + 4;
                  pfVar7 = pfVar7 + 4;
                } while (iVar21 < iVar13);
                iVar21 = iVar6;
              }
              if (iVar21 < param_12) {
                iVar11 = iVar21 + 1;
                dVar36 = (double)fVar31;
                bVar26 = SBORROW4(param_12,-0x7ffffff9);
                iVar19 = param_12 + 0x7ffffff9;
                bVar24 = param_12 == -0x7ffffff9;
                if (-0x7ffffffa < param_12) {
                  bVar26 = SBORROW4(iVar14,iVar11);
                  iVar19 = iVar14 - iVar11;
                  bVar24 = iVar14 == iVar11;
                }
                if (!bVar24 && iVar19 < 0 == bVar26) {
                  pdVar5 = param_15 + iVar21 + 0x10;
                  pfVar7 = pfVar3 + iVar21;
                  do {
                    iVar11 = iVar21;
                    dVar38 = pdVar5[-0xf];
                    iVar21 = iVar11 + 8;
                    pdVar1 = pdVar5 + -0x10;
                    dVar40 = pdVar5[-0xe];
                    dVar41 = pdVar5[-0xd];
                    dVar42 = pdVar5[-0xc];
                    dVar43 = pdVar5[-0xb];
                    dVar37 = pdVar5[-10];
                    dVar39 = pdVar5[-9];
                    HintPreloadData(pdVar5);
                    HintPreloadData(pdVar5 + 4);
                    pdVar5 = pdVar5 + 8;
                    *pfVar7 = (float)((double)*pfVar7 + dVar36 * *pdVar1);
                    pfVar7[1] = (float)((double)pfVar7[1] + dVar36 * dVar38);
                    pfVar7[2] = (float)((double)pfVar7[2] + dVar36 * dVar40);
                    pfVar7[3] = (float)((double)pfVar7[3] + dVar36 * dVar41);
                    pfVar7[4] = (float)((double)pfVar7[4] + dVar36 * dVar42);
                    pfVar7[5] = (float)((double)pfVar7[5] + dVar36 * dVar43);
                    pfVar7[6] = (float)((double)pfVar7[6] + dVar36 * dVar37);
                    pfVar7[7] = (float)((double)pfVar7[7] + dVar36 * dVar39);
                    pfVar7 = pfVar7 + 8;
                  } while (iVar11 + 9 < iVar14);
                  iVar11 = iVar11 + 9;
                }
                pfVar7 = pfVar3 + iVar21;
                pdVar5 = param_15 + iVar21;
                do {
                  dVar37 = *pdVar5;
                  pdVar5 = pdVar5 + 1;
                  *pfVar7 = (float)((double)*pfVar7 + dVar37 * dVar36);
                  pfVar7 = pfVar7 + 1;
                  bVar24 = iVar11 < param_12;
                  iVar11 = iVar11 + 1;
                } while (bVar24);
              }
              iVar2 = iVar2 + 1;
              pfVar3 = pfVar3 + param_14;
            } while (param_2 != iVar2);
          }
        }
      }
      param_5 = param_5 + param_6;
      local_c8 = local_c8 + 1;
      param_8 = param_8 + param_9;
      local_cc = local_cc + param_4;
    } while (iVar12 != local_c8);
  }
  return;
}


// rea decompile_all
// name: FUN_002c8510
// address: 0x2c8510
// body: available
// range: 0x2c8510-0x2c88fd inclusive
// range: 0x2c8918-0x2c8b05 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c8510(double *param_1,double *param_2,double *param_3,int param_4,double *param_5,
                 int param_6,char param_7,double *param_8,int param_9,double *param_10,int param_11,
                 double *param_12,double *param_13,int param_14,double *param_15)

{
  undefined1 *puVar1;
  int iVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  undefined1 *puVar9;
  double *pdVar10;
  double *pdVar11;
  double *pdVar12;
  double *pdVar13;
  undefined1 *puVar14;
  double *pdVar15;
  int iVar16;
  double *pdVar17;
  bool bVar18;
  bool bVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double *local_8c;
  double *local_88;
  int local_5c;
  
  if (param_7 == '\0') {
    local_5c = param_6;
    param_6 = 1;
  }
  else {
    local_5c = 1;
  }
  if (param_10 == (double *)0x0) {
    param_12 = param_1;
  }
  pdVar4 = param_1;
  if ((int)param_2 <= (int)param_1) {
    pdVar4 = param_2;
  }
  if ((0 < (int)param_2) && (0 < (int)param_12)) {
    pdVar13 = (double *)0x0;
    pdVar7 = param_13;
    do {
      pdVar13 = (double *)((int)pdVar13 + 1);
      memset(pdVar7,0,(int)param_12 << 3);
      pdVar7 = pdVar7 + param_14;
    } while (pdVar13 != param_2);
  }
  if (0 < (int)pdVar4) {
    dVar24 = 0.0;
    pdVar13 = (double *)0x0;
    pdVar7 = param_3;
    do {
      dVar23 = *pdVar7;
      pdVar13 = (double *)((int)pdVar13 + 1);
      pdVar7 = pdVar7 + param_4;
      dVar24 = dVar24 + dVar23;
    } while (pdVar13 != pdVar4);
    pdVar15 = (double *)(((uint)((int)param_12 + -4) & 0xfffffffc) + 4);
    puVar14 = (undefined1 *)((int)param_12 + -3);
    pdVar7 = param_13 + param_14;
    pdVar8 = (double *)(((uint)((int)param_12 + -5) & 0xfffffffc) + 4);
    local_88 = (double *)0x0;
    pdVar4 = (double *)(local_5c * 8);
    local_8c = param_3;
    do {
      if (dVar24 * 4.440892098500626e-16 < ABS(*local_8c)) {
        dVar23 = 1.0 / *local_8c;
        if (param_12 == (double *)0x1) {
          if (param_10 == (double *)0x0) {
            dVar20 = *param_5;
          }
          else if ((int)param_1 < 1) {
            dVar20 = 0.0;
          }
          else {
            dVar20 = 0.0;
            pdVar11 = (double *)0x0;
            pdVar4 = param_5;
            pdVar12 = param_10;
            do {
              dVar21 = *pdVar4;
              pdVar11 = (double *)((int)pdVar11 + 1);
              dVar22 = *pdVar12;
              pdVar4 = pdVar4 + local_5c;
              pdVar12 = pdVar12 + param_11;
              dVar20 = dVar20 + dVar21 * dVar22;
            } while (param_1 != pdVar11);
          }
          dVar23 = dVar23 * dVar20;
          if (0 < (int)param_2) {
            if ((int)param_2 < 5) {
              iVar16 = 0;
            }
            else {
              iVar16 = 0;
              pdVar4 = pdVar7 + param_14;
              pdVar12 = pdVar7;
              pdVar11 = param_8 + 0xd;
              pdVar17 = pdVar7 + param_14 + param_14;
              pdVar6 = param_13;
              do {
                iVar16 = iVar16 + 4;
                HintPreloadData(pdVar11);
                *pdVar6 = *pdVar6 + dVar23 * pdVar11[-0xd];
                pdVar6 = pdVar6 + param_14 * 4;
                *pdVar12 = *pdVar12 + dVar23 * pdVar11[-0xc];
                pdVar12 = pdVar12 + param_14 * 4;
                *pdVar4 = *pdVar4 + dVar23 * pdVar11[-0xb];
                pdVar4 = pdVar4 + param_14 * 4;
                *pdVar17 = *pdVar17 + dVar23 * pdVar11[-10];
                pdVar17 = pdVar17 + param_14 * 4;
                pdVar11 = pdVar11 + 4;
              } while (iVar16 != ((uint)((int)param_2 + -5) & 0xfffffffc) + 4);
            }
            pdVar4 = param_8 + iVar16;
            pdVar12 = param_13 + iVar16 * param_14;
            do {
              iVar16 = iVar16 + 1;
              dVar20 = *pdVar4;
              pdVar4 = pdVar4 + 1;
              *pdVar12 = *pdVar12 + dVar20 * dVar23;
              pdVar12 = pdVar12 + param_14;
            } while (iVar16 < (int)param_2);
          }
        }
        else {
          if (param_10 == (double *)0x0) {
            if (0 < (int)param_12) {
              pdVar12 = (double *)0x0;
              if (4 < (int)param_12) {
                pdVar17 = param_5 + local_5c;
                pdVar12 = (double *)0x0;
                pdVar4 = param_5;
                pdVar11 = param_15 + 0x10;
                do {
                  dVar20 = *pdVar4;
                  pdVar3 = pdVar4 + local_5c * 2;
                  pdVar6 = pdVar17 + local_5c * 2;
                  pdVar12 = (double *)((int)pdVar12 + 4);
                  HintPreloadData(pdVar11);
                  pdVar4 = pdVar4 + local_5c * 4;
                  pdVar11[-0x10] = dVar20 * dVar23;
                  dVar20 = *pdVar17;
                  pdVar17 = pdVar17 + local_5c * 4;
                  pdVar11[-0xf] = dVar20 * dVar23;
                  pdVar11[-0xe] = *pdVar3 * dVar23;
                  pdVar11[-0xd] = *pdVar6 * dVar23;
                  pdVar11 = pdVar11 + 4;
                } while (pdVar12 != pdVar8);
              }
              pdVar11 = param_15 + (int)pdVar12;
              pdVar4 = param_5 + (int)pdVar12 * local_5c;
              do {
                dVar20 = *pdVar4;
                pdVar12 = (double *)((int)pdVar12 + 1);
                pdVar4 = pdVar4 + local_5c;
                *pdVar11 = dVar20 * dVar23;
                pdVar11 = pdVar11 + 1;
              } while ((int)pdVar12 < (int)param_12);
            }
          }
          else if ((int)param_12 < 1) {
            if (0 < (int)param_1) goto LAB_002c8652;
          }
          else {
            memset(param_15,0,(int)param_12 << 3);
            if (0 < (int)param_1) {
LAB_002c8652:
              iVar16 = 0;
              pdVar12 = param_5;
              pdVar11 = param_10;
              do {
                dVar20 = *pdVar12;
                if ((int)puVar14 < 1) {
                  pdVar4 = (double *)0x0;
                }
                else {
                  iVar2 = 0;
                  pdVar4 = pdVar11;
                  pdVar17 = param_15;
                  do {
                    iVar2 = iVar2 + 4;
                    dVar21 = *pdVar4;
                    HintPreloadData(pdVar17 + 0x13);
                    pdVar17[1] = pdVar17[1] + dVar20 * pdVar4[1];
                    *pdVar17 = *pdVar17 + dVar20 * dVar21;
                    dVar21 = pdVar4[2];
                    pdVar17[3] = pdVar17[3] + dVar20 * pdVar4[3];
                    pdVar17[2] = pdVar17[2] + dVar20 * dVar21;
                    pdVar4 = pdVar4 + 4;
                    pdVar17 = pdVar17 + 4;
                  } while (iVar2 < (int)puVar14);
                  pdVar4 = pdVar15;
                }
                if ((int)pdVar4 < (int)param_12) {
                  puVar9 = (undefined1 *)((int)pdVar4 + 1);
                  bVar19 = SBORROW4((int)param_12,-0x7ffffffd);
                  puVar1 = (undefined1 *)((int)param_12 + 0x7ffffffd);
                  bVar18 = param_12 == (double *)&DAT_80000003;
                  if (-0x7ffffffe < (int)param_12) {
                    bVar19 = SBORROW4((int)puVar14,(int)puVar9);
                    puVar1 = puVar14 + -(int)puVar9;
                    bVar18 = puVar14 == puVar9;
                  }
                  if (!bVar18 && (int)puVar1 < 0 == bVar19) {
                    pdVar17 = pdVar11 + (int)pdVar4;
                    pdVar6 = param_15 + (int)((int)pdVar4 + 0xf);
                    do {
                      pdVar3 = pdVar4;
                      pdVar4 = (double *)((int)pdVar3 + 4);
                      HintPreloadData(pdVar6);
                      pdVar6[-0xf] = pdVar6[-0xf] + dVar20 * *pdVar17;
                      pdVar6[-0xe] = pdVar6[-0xe] + dVar20 * pdVar17[1];
                      pdVar6[-0xd] = pdVar6[-0xd] + dVar20 * pdVar17[2];
                      pdVar6[-0xc] = pdVar6[-0xc] + dVar20 * pdVar17[3];
                      pdVar17 = pdVar17 + 4;
                      pdVar6 = pdVar6 + 4;
                    } while ((int)((int)pdVar3 + 5) < (int)puVar14);
                    puVar9 = (undefined1 *)((int)pdVar3 + 5);
                  }
                  pdVar17 = param_15 + (int)pdVar4;
                  pdVar4 = pdVar11 + (int)pdVar4;
                  do {
                    dVar21 = *pdVar4;
                    pdVar4 = pdVar4 + 1;
                    *pdVar17 = *pdVar17 + dVar20 * dVar21;
                    pdVar17 = pdVar17 + 1;
                    bVar18 = (int)puVar9 < (int)param_12;
                    puVar9 = puVar9 + 1;
                  } while (bVar18);
                }
                iVar16 = iVar16 + 1;
                pdVar12 = pdVar12 + local_5c;
                pdVar11 = pdVar11 + param_11;
              } while (iVar16 < (int)param_1);
              if ((int)param_12 < 1) goto LAB_002c87de;
            }
            if ((int)param_12 < 5) {
              pdVar4 = (double *)0x0;
            }
            else {
              pdVar4 = (double *)0x0;
              pdVar12 = param_15;
              do {
                pdVar4 = (double *)((int)pdVar4 + 4);
                HintPreloadData(pdVar12 + 0x14);
                *pdVar12 = *pdVar12 * dVar23;
                pdVar12[1] = pdVar12[1] * dVar23;
                pdVar12[2] = pdVar12[2] * dVar23;
                pdVar12[3] = pdVar12[3] * dVar23;
                pdVar12 = pdVar12 + 4;
              } while (pdVar4 != pdVar8);
            }
            pdVar12 = param_15 + (int)pdVar4;
            do {
              pdVar4 = (double *)((int)pdVar4 + 1);
              *pdVar12 = *pdVar12 * dVar23;
              pdVar12 = pdVar12 + 1;
            } while ((int)pdVar4 < (int)param_12);
          }
LAB_002c87de:
          if (0 < (int)param_2) {
            pdVar17 = (double *)0x0;
            pdVar12 = param_8;
            pdVar11 = param_13;
            do {
              HintPreloadData(pdVar12 + 2);
              if ((int)puVar14 < 1) {
                pdVar4 = (double *)0x0;
              }
              dVar23 = *pdVar12;
              pdVar12 = pdVar12 + 1;
              if (0 < (int)puVar14) {
                iVar16 = 0;
                pdVar4 = param_15;
                pdVar6 = pdVar11;
                do {
                  iVar16 = iVar16 + 4;
                  dVar20 = *pdVar4;
                  HintPreloadData(pdVar6 + 0x13);
                  pdVar6[1] = pdVar6[1] + dVar23 * pdVar4[1];
                  *pdVar6 = *pdVar6 + dVar23 * dVar20;
                  dVar20 = pdVar4[2];
                  pdVar6[3] = pdVar6[3] + dVar23 * pdVar4[3];
                  pdVar6[2] = pdVar6[2] + dVar23 * dVar20;
                  pdVar4 = pdVar4 + 4;
                  pdVar6 = pdVar6 + 4;
                } while (iVar16 < (int)puVar14);
                pdVar4 = pdVar15;
              }
              if ((int)pdVar4 < (int)param_12) {
                puVar9 = (undefined1 *)((int)pdVar4 + 1);
                bVar19 = SBORROW4((int)param_12,-0x7ffffffd);
                puVar1 = (undefined1 *)((int)param_12 + 0x7ffffffd);
                bVar18 = param_12 == (double *)&DAT_80000003;
                if (-0x7ffffffe < (int)param_12) {
                  bVar19 = SBORROW4((int)puVar14,(int)puVar9);
                  puVar1 = puVar14 + -(int)puVar9;
                  bVar18 = puVar14 == puVar9;
                }
                pdVar6 = pdVar4;
                if (!bVar18 && (int)puVar1 < 0 == bVar19) {
                  pdVar3 = param_15 + (int)pdVar4;
                  pdVar10 = pdVar11 + (int)((int)pdVar4 + 0xf);
                  do {
                    pdVar5 = pdVar4;
                    pdVar6 = (double *)((int)pdVar5 + 4);
                    HintPreloadData(pdVar10);
                    pdVar10[-0xf] = pdVar10[-0xf] + dVar23 * *pdVar3;
                    pdVar10[-0xe] = pdVar10[-0xe] + dVar23 * pdVar3[1];
                    pdVar10[-0xd] = pdVar10[-0xd] + dVar23 * pdVar3[2];
                    pdVar10[-0xc] = pdVar10[-0xc] + dVar23 * pdVar3[3];
                    pdVar3 = pdVar3 + 4;
                    pdVar4 = pdVar6;
                    pdVar10 = pdVar10 + 4;
                  } while ((int)((int)pdVar5 + 5) < (int)puVar14);
                  puVar9 = (undefined1 *)((int)pdVar5 + 5);
                }
                pdVar4 = pdVar11 + (int)pdVar6;
                pdVar6 = param_15 + (int)pdVar6;
                do {
                  dVar20 = *pdVar6;
                  pdVar6 = pdVar6 + 1;
                  *pdVar4 = *pdVar4 + dVar23 * dVar20;
                  pdVar4 = pdVar4 + 1;
                  bVar18 = (int)puVar9 < (int)param_12;
                  puVar9 = puVar9 + 1;
                } while (bVar18);
              }
              pdVar17 = (double *)((int)pdVar17 + 1);
              pdVar11 = pdVar11 + param_14;
            } while (param_2 != pdVar17);
          }
        }
      }
      param_5 = param_5 + param_6;
      local_88 = (double *)((int)local_88 + 1);
      param_8 = param_8 + param_9;
      local_8c = local_8c + param_4;
      pdVar4 = pdVar13;
    } while (pdVar13 != local_88);
  }
  return;
}


// rea decompile_all
// name: FUN_002f0168
// address: 0x2f0168
// body: available
// range: 0x2f0168-0x2f0577 inclusive
// range: 0x2f0580-0x2f08e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f0168(int param_1,int param_2,int param_3)

{
  bool bVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  uint uVar6;
  double *pdVar7;
  double *pdVar8;
  int iVar9;
  double *pdVar10;
  double *pdVar11;
  double *pdVar12;
  int iVar13;
  int iVar14;
  double *pdVar15;
  double *pdVar16;
  double *pdVar17;
  double *pdVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint unaff_r5;
  double *pdVar22;
  double *pdVar23;
  undefined4 uVar24;
  double *pdVar25;
  uint uVar26;
  undefined4 uVar27;
  double *pdVar28;
  int iVar29;
  int iVar30;
  double *pdVar31;
  bool bVar32;
  double in_d0;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double *local_10d4;
  double *local_10d0;
  double *local_10c8;
  double *local_10c4;
  int local_10c0;
  int local_10a8;
  double *local_10a4;
  int local_10a0;
  double *local_109c;
  int local_1098;
  double local_1068 [515];
  
  uVar26 = *(uint *)(param_1 + 0x30);
  pdVar18 = *(double **)(param_1 + 0x10);
  iVar13 = *(int *)(param_3 + 8);
  uVar19 = uVar26 >> 3;
  if (iVar13 < 2) {
    unaff_r5 = 0;
  }
  local_10a0 = *(int *)(param_2 + 0x10);
  uVar6 = *(uint *)(param_2 + 0x30);
  iVar30 = **(int **)(param_1 + 0x28);
  iVar14 = (*(int **)(param_1 + 0x28))[1];
  pdVar7 = *(double **)(param_3 + 0x10);
  if (1 < iVar13) {
    unaff_r5 = *(uint *)(param_3 + 0x30);
  }
  if (1 < iVar13) {
    unaff_r5 = unaff_r5 >> 3;
  }
  uVar20 = iVar30 * 8;
  iVar13 = 0;
  if (pdVar7 != (double *)0x0) {
    iVar13 = *(int *)(param_3 + 0xc) - iVar14;
  }
  bVar1 = iVar13 < 0 != (pdVar7 != (double *)0x0 && SBORROW4(*(int *)(param_3 + 0xc),iVar14));
  if (bVar1) {
    uVar20 = iVar30 * 0x28;
  }
  if (uVar20 < 0x1009) {
    pdVar5 = local_1068;
    bVar32 = false;
  }
  else {
    pdVar5 = operator_new__(uVar20);
    bVar32 = pdVar5 != local_1068;
  }
  if (pdVar7 == (double *)0x0) {
LAB_002f059e:
    if (0 < iVar14) {
      uVar6 = uVar6 & 0xfffffff8;
      uVar26 = uVar26 & 0xfffffff8;
      iVar13 = uVar26 * 2;
      iVar29 = (iVar30 - 5U & 0xfffffffc) + 4;
      local_10c0 = local_10a0 + 0x40;
      local_10d0 = (double *)0x0;
      local_10c8 = pdVar18;
      do {
        if (0 < iVar30) {
          if (iVar30 < 5) {
            iVar9 = 0;
          }
          else {
            pdVar17 = local_10c8 + uVar19;
            iVar9 = 0;
            pdVar7 = local_10c8;
            pdVar31 = pdVar5 + 0x10;
            do {
              pdVar12 = pdVar7 + uVar19 * 2;
              pdVar11 = pdVar17 + uVar19 * 2;
              iVar9 = iVar9 + 4;
              HintPreloadData(pdVar31);
              pdVar31[-0x10] = *pdVar7;
              pdVar7 = pdVar7 + uVar19 * 4;
              dVar36 = *pdVar17;
              pdVar17 = pdVar17 + uVar19 * 4;
              pdVar31[-0xf] = dVar36;
              uVar24 = *(undefined4 *)((int)pdVar12 + 4);
              *(undefined4 *)(pdVar31 + -0xe) = *(undefined4 *)pdVar12;
              *(undefined4 *)((int)pdVar31 + -0x6c) = uVar24;
              uVar24 = *(undefined4 *)((int)pdVar11 + 4);
              *(undefined4 *)(pdVar31 + -0xd) = *(undefined4 *)pdVar11;
              *(undefined4 *)((int)pdVar31 + -100) = uVar24;
              pdVar31 = pdVar31 + 4;
            } while (iVar9 != iVar29);
          }
          pdVar31 = pdVar18 + iVar9 * uVar19 + (int)local_10d0;
          pdVar7 = pdVar5 + iVar9;
          do {
            uVar24 = *(undefined4 *)pdVar31;
            uVar27 = *(undefined4 *)((int)pdVar31 + 4);
            iVar9 = iVar9 + 1;
            pdVar31 = pdVar31 + uVar19;
            *(undefined4 *)pdVar7 = uVar24;
            *(undefined4 *)((int)pdVar7 + 4) = uVar27;
            pdVar7 = pdVar7 + 1;
          } while (iVar9 < iVar30);
        }
        if ((int)local_10d0 < iVar14 + -3) {
          pdVar7 = local_10c8;
          pdVar31 = local_10d0;
          iVar9 = local_10c0;
          do {
            dVar33 = 0.0;
            dVar36 = dVar33;
            dVar37 = dVar33;
            dVar38 = dVar33;
            if (0 < iVar30) {
              if (iVar30 < 5) {
                iVar21 = 0;
                pdVar17 = pdVar7;
              }
              else {
                pdVar11 = (double *)((int)pdVar7 + uVar26);
                pdVar12 = pdVar5 + 9;
                iVar21 = 0;
                pdVar17 = pdVar7;
                do {
                  dVar40 = pdVar12[-9];
                  pdVar22 = (double *)((int)pdVar17 + iVar13);
                  dVar42 = *pdVar17;
                  pdVar10 = (double *)(iVar13 + (int)pdVar11);
                  pdVar4 = pdVar17 + 1;
                  iVar21 = iVar21 + 4;
                  pdVar8 = pdVar17 + 2;
                  pdVar15 = pdVar17 + 3;
                  pdVar17 = (double *)((int)pdVar22 + iVar13);
                  dVar34 = pdVar12[-8];
                  dVar39 = *pdVar11;
                  pdVar2 = pdVar11 + 2;
                  pdVar3 = pdVar11 + 1;
                  pdVar23 = pdVar11 + 3;
                  pdVar11 = (double *)((int)pdVar11 + uVar26 * 4);
                  dVar41 = pdVar12[-7];
                  dVar35 = pdVar12[-6];
                  HintPreloadData(pdVar12);
                  pdVar12 = pdVar12 + 4;
                  dVar33 = dVar33 + dVar40 * dVar42 + dVar34 * dVar39 + dVar41 * *pdVar22 +
                           dVar35 * *pdVar10;
                  dVar36 = dVar36 + dVar40 * *pdVar4 + dVar34 * *pdVar3 + dVar41 * pdVar22[1] +
                           dVar35 * pdVar10[1];
                  dVar37 = dVar37 + dVar40 * *pdVar8 + dVar34 * *pdVar2 + dVar41 * pdVar22[2] +
                           dVar35 * pdVar10[2];
                  dVar38 = dVar38 + dVar40 * *pdVar15 + dVar34 * *pdVar23 + dVar41 * pdVar22[3] +
                           dVar35 * pdVar10[3];
                } while (iVar29 != iVar21);
              }
              pdVar12 = pdVar5 + iVar21;
              do {
                dVar40 = *pdVar12;
                pdVar12 = pdVar12 + 1;
                iVar21 = iVar21 + 1;
                dVar41 = *pdVar17;
                pdVar11 = pdVar17 + 1;
                pdVar4 = pdVar17 + 2;
                pdVar8 = pdVar17 + 3;
                pdVar17 = (double *)((int)pdVar17 + uVar26);
                dVar33 = dVar33 + dVar40 * dVar41;
                dVar36 = dVar36 + dVar40 * *pdVar11;
                dVar37 = dVar37 + dVar40 * *pdVar4;
                dVar38 = dVar38 + dVar40 * *pdVar8;
              } while (iVar21 < iVar30);
            }
            pdVar31 = (double *)((int)pdVar31 + 4);
            pdVar7 = pdVar7 + 4;
            HintPreloadData(iVar9);
            HintPreloadData(iVar9 + 8);
            *(double *)(iVar9 + -0x40) = in_d0 * dVar33;
            *(double *)(iVar9 + -0x38) = in_d0 * dVar36;
            *(double *)(iVar9 + -0x30) = in_d0 * dVar37;
            *(double *)(iVar9 + -0x28) = in_d0 * dVar38;
            iVar9 = iVar9 + 0x20;
          } while ((int)pdVar31 < iVar14 + -3);
          pdVar7 = (double *)(((iVar14 + -4) - (int)local_10d0 & 0xfffffffcU) + (int)local_10d0 + 4)
          ;
        }
        else {
          pdVar7 = local_10d0;
        }
        if ((int)pdVar7 < iVar14) {
          pdVar31 = (double *)(local_10a0 + (int)pdVar7 * 8);
          pdVar17 = pdVar18 + (int)pdVar7;
          do {
            dVar36 = 0.0;
            if (0 < iVar30) {
              if (iVar30 < 5) {
                iVar9 = 0;
                pdVar12 = pdVar17;
              }
              else {
                pdVar11 = (double *)((int)pdVar17 + uVar26);
                pdVar4 = pdVar5 + 0x11;
                iVar9 = 0;
                pdVar12 = pdVar17;
                do {
                  pdVar8 = pdVar4 + -0x11;
                  pdVar23 = (double *)((int)pdVar12 + iVar13);
                  dVar38 = *pdVar12;
                  pdVar22 = (double *)((int)pdVar11 + iVar13);
                  dVar37 = *pdVar11;
                  iVar9 = iVar9 + 4;
                  pdVar15 = pdVar4 + -0x10;
                  pdVar2 = pdVar4 + -0xf;
                  pdVar11 = (double *)((int)pdVar11 + uVar26 * 4);
                  pdVar12 = (double *)((int)pdVar23 + iVar13);
                  pdVar3 = pdVar4 + -0xe;
                  HintPreloadData(pdVar4);
                  pdVar4 = pdVar4 + 4;
                  dVar36 = dVar36 + *pdVar8 * dVar38 + dVar37 * *pdVar15 + *pdVar23 * *pdVar2 +
                           *pdVar22 * *pdVar3;
                } while (iVar29 != iVar9);
              }
              pdVar11 = pdVar5 + iVar9;
              do {
                dVar38 = *pdVar12;
                iVar9 = iVar9 + 1;
                dVar37 = *pdVar11;
                pdVar11 = pdVar11 + 1;
                pdVar12 = (double *)((int)pdVar12 + uVar26);
                dVar36 = dVar36 + dVar37 * dVar38;
              } while (iVar9 < iVar30);
            }
            pdVar7 = (double *)((int)pdVar7 + 1);
            pdVar17 = pdVar17 + 1;
            HintPreloadData(pdVar31 + 3);
            *pdVar31 = in_d0 * dVar36;
            pdVar31 = pdVar31 + 1;
          } while (pdVar7 != (double *)iVar14);
        }
        local_10a0 = local_10a0 + uVar6;
        local_10d0 = (double *)((int)local_10d0 + 1);
        local_10c8 = local_10c8 + 1;
        local_10c0 = local_10c0 + uVar6 + 8;
      } while (local_10d0 != (double *)iVar14);
    }
  }
  else {
    if (bVar1) {
      pdVar31 = pdVar5 + iVar30;
      if (0 < iVar30) {
        pdVar17 = pdVar31;
        do {
          uVar24 = *(undefined4 *)pdVar7;
          uVar27 = *(undefined4 *)((int)pdVar7 + 4);
          pdVar7 = pdVar7 + unaff_r5;
          *(undefined4 *)(pdVar17 + 3) = uVar24;
          *(undefined4 *)((int)pdVar17 + 0x1c) = uVar27;
          *(undefined4 *)(pdVar17 + 2) = uVar24;
          *(undefined4 *)((int)pdVar17 + 0x14) = uVar27;
          *(undefined4 *)(pdVar17 + 1) = uVar24;
          *(undefined4 *)((int)pdVar17 + 0xc) = uVar27;
          pdVar12 = pdVar17 + 4;
          *(undefined4 *)pdVar17 = uVar24;
          *(undefined4 *)((int)pdVar17 + 4) = uVar27;
          pdVar17 = pdVar12;
        } while (pdVar12 != pdVar31 + iVar30 * 4);
      }
      if (unaff_r5 != 0) {
        unaff_r5 = 4;
      }
      pdVar7 = pdVar31;
      if (pdVar31 == (double *)0x0) goto LAB_002f059e;
    }
    else {
      pdVar31 = pdVar7;
      pdVar7 = (double *)0x0;
    }
    if (0 < iVar14) {
      uVar6 = uVar6 & 0xfffffff8;
      uVar26 = uVar26 & 0xfffffff8;
      iVar29 = uVar26 * 2;
      pdVar17 = pdVar5 + iVar30;
      iVar13 = iVar14 + -3;
      local_1098 = local_10a0 + 0x60;
      local_10a8 = 0;
      local_10a4 = pdVar18;
      local_109c = pdVar31;
      if (pdVar7 == (double *)0x0) goto LAB_002f052e;
LAB_002f02c2:
      if (0 < iVar30) {
        pdVar12 = pdVar7;
        pdVar11 = pdVar5;
        pdVar4 = local_10a4;
        do {
          dVar36 = *pdVar4;
          pdVar4 = pdVar4 + uVar19;
          dVar37 = *pdVar12;
          pdVar12 = pdVar12 + unaff_r5;
          *pdVar11 = dVar36 - dVar37;
          pdVar11 = pdVar11 + 1;
        } while (pdVar11 != pdVar17);
      }
LAB_002f02e8:
      if (iVar13 <= local_10a8) goto LAB_002f0560;
      do {
        iVar9 = local_1098;
        iVar21 = local_10a8;
        pdVar12 = local_109c;
        pdVar11 = local_10a4;
        do {
          if (pdVar7 == (double *)0x0) {
            pdVar4 = pdVar12;
          }
          else {
            pdVar4 = pdVar7;
          }
          dVar33 = 0.0;
          dVar36 = dVar33;
          dVar37 = dVar33;
          dVar38 = dVar33;
          if (0 < iVar30) {
            pdVar8 = pdVar5;
            pdVar15 = pdVar11;
            do {
              dVar40 = *pdVar4;
              dVar42 = *pdVar15;
              pdVar2 = pdVar15 + 1;
              pdVar3 = pdVar4 + 1;
              pdVar23 = pdVar15 + 2;
              pdVar22 = pdVar4 + 2;
              pdVar10 = pdVar15 + 3;
              pdVar15 = (double *)((int)pdVar15 + uVar26);
              pdVar16 = pdVar4 + 3;
              pdVar4 = pdVar4 + unaff_r5;
              dVar41 = *pdVar8;
              pdVar8 = pdVar8 + 1;
              dVar38 = dVar38 + (dVar42 - dVar40) * dVar41;
              dVar33 = dVar33 + (*pdVar2 - *pdVar3) * dVar41;
              dVar36 = dVar36 + (*pdVar23 - *pdVar22) * dVar41;
              dVar37 = dVar37 + (*pdVar10 - *pdVar16) * dVar41;
            } while (pdVar8 != pdVar17);
          }
          iVar21 = iVar21 + 4;
          HintPreloadData(iVar9);
          pdVar12 = pdVar12 + 4;
          pdVar11 = pdVar11 + 4;
          *(double *)(iVar9 + -0x60) = in_d0 * dVar38;
          *(double *)(iVar9 + -0x58) = in_d0 * dVar33;
          *(double *)(iVar9 + -0x50) = in_d0 * dVar36;
          *(double *)(iVar9 + -0x48) = in_d0 * dVar37;
          iVar9 = iVar9 + 0x20;
        } while (iVar21 < iVar13);
        local_10c8 = (double *)(((iVar14 + -4) - local_10a8 & 0xfffffffcU) + local_10a8 + 4);
        while( true ) {
          if ((int)local_10c8 < iVar14) {
            local_10c4 = (double *)(local_10a0 + (int)local_10c8 * 8);
            local_10d4 = pdVar31 + (int)local_10c8;
            local_10d0 = pdVar18 + (int)local_10c8;
            do {
              dVar36 = 0.0;
              pdVar12 = pdVar7;
              if (pdVar7 == (double *)0x0) {
                pdVar12 = local_10d4;
              }
              if (0 < iVar30) {
                if (iVar30 < 5) {
                  iVar9 = 0;
                  pdVar11 = local_10d0;
                }
                else {
                  pdVar15 = (double *)((int)local_10d0 + uVar26);
                  pdVar8 = pdVar12 + unaff_r5;
                  pdVar4 = pdVar5 + 0xd;
                  iVar9 = 0;
                  pdVar11 = local_10d0;
                  do {
                    dVar40 = *pdVar12;
                    pdVar16 = pdVar12 + unaff_r5 * 2;
                    dVar33 = *pdVar11;
                    pdVar10 = (double *)((int)pdVar11 + iVar29);
                    pdVar2 = pdVar4 + -0xd;
                    pdVar28 = (double *)((int)pdVar15 + iVar29);
                    dVar38 = *pdVar8;
                    pdVar25 = pdVar8 + unaff_r5 * 2;
                    dVar37 = *pdVar15;
                    iVar9 = iVar9 + 4;
                    pdVar3 = pdVar4 + -0xc;
                    pdVar15 = (double *)((int)pdVar15 + uVar26 * 4);
                    pdVar8 = pdVar8 + unaff_r5 * 4;
                    pdVar11 = (double *)((int)pdVar10 + iVar29);
                    pdVar12 = pdVar16 + unaff_r5 * 2;
                    pdVar23 = pdVar4 + -0xb;
                    pdVar22 = pdVar4 + -10;
                    HintPreloadData(pdVar4);
                    pdVar4 = pdVar4 + 4;
                    dVar36 = dVar36 + (dVar33 - dVar40) * *pdVar2 + (dVar37 - dVar38) * *pdVar3 +
                             (*pdVar10 - *pdVar16) * *pdVar23 + (*pdVar28 - *pdVar25) * *pdVar22;
                  } while (iVar9 != (iVar30 - 5U & 0xfffffffc) + 4);
                }
                pdVar4 = pdVar5 + iVar9;
                do {
                  dVar38 = *pdVar11;
                  iVar9 = iVar9 + 1;
                  dVar33 = *pdVar12;
                  dVar37 = *pdVar4;
                  pdVar4 = pdVar4 + 1;
                  pdVar11 = (double *)((int)pdVar11 + uVar26);
                  pdVar12 = pdVar12 + unaff_r5;
                  dVar36 = dVar36 + (dVar38 - dVar33) * dVar37;
                } while (iVar9 < iVar30);
              }
              local_10d4 = local_10d4 + 1;
              HintPreloadData(local_10c4 + 2);
              local_10c8 = (double *)((int)local_10c8 + 1);
              local_10d0 = local_10d0 + 1;
              *local_10c4 = in_d0 * dVar36;
              local_10c4 = local_10c4 + 1;
            } while (local_10c8 != (double *)iVar14);
          }
          local_10a0 = local_10a0 + uVar6;
          local_10a8 = local_10a8 + 1;
          local_10a4 = local_10a4 + 1;
          local_109c = local_109c + 1;
          local_1098 = local_1098 + uVar6 + 8;
          if (local_10a8 == iVar14) goto LAB_002f0242;
          if (pdVar7 != (double *)0x0) goto LAB_002f02c2;
LAB_002f052e:
          if (iVar30 < 1) goto LAB_002f02e8;
          pdVar12 = pdVar5;
          pdVar11 = local_109c;
          pdVar4 = local_10a4;
          do {
            dVar36 = *pdVar4;
            pdVar4 = pdVar4 + uVar19;
            dVar37 = *pdVar11;
            pdVar11 = pdVar11 + unaff_r5;
            *pdVar12 = dVar36 - dVar37;
            pdVar12 = pdVar12 + 1;
          } while (pdVar12 != pdVar17);
          if (local_10a8 < iVar13) break;
LAB_002f0560:
          local_10c8 = (double *)local_10a8;
        }
      } while( true );
    }
  }
LAB_002f0242:
  if (bVar32) {
    operator_delete__(pdVar5);
  }
  return;
}


// rea decompile_all
// name: FUN_002ef340
// address: 0x2ef340
// body: available
// range: 0x2ef340-0x2ef795 inclusive
// range: 0x2ef7a0-0x2efb6d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ef340(int param_1,int param_2,int param_3)

{
  bool bVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  double *pdVar10;
  double *pdVar11;
  double *pdVar12;
  int iVar13;
  double *pdVar14;
  float *pfVar15;
  float *pfVar16;
  int iVar17;
  int iVar18;
  double *pdVar19;
  float *pfVar20;
  double *pdVar21;
  double *pdVar22;
  float *pfVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  double *pdVar27;
  uint unaff_r5;
  float *pfVar28;
  undefined4 uVar29;
  int iVar30;
  double *pdVar31;
  float *pfVar32;
  float *pfVar33;
  uint uVar34;
  undefined4 uVar35;
  float *pfVar36;
  uint uVar37;
  int iVar38;
  int iVar39;
  bool bVar40;
  double in_d0;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  float fVar45;
  float fVar46;
  double dVar47;
  float fVar48;
  float fVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  float *local_10d4;
  int local_10cc;
  float *local_10c8;
  int local_10c4;
  double *local_10c0;
  int local_10a8;
  float *local_10a0;
  int local_109c;
  int local_1098;
  double *local_1094;
  double local_1068 [515];
  
  iVar17 = *(int *)(param_3 + 8);
  uVar34 = *(uint *)(param_1 + 0x30);
  pfVar23 = *(float **)(param_1 + 0x10);
  uVar24 = uVar34 >> 2;
  uVar37 = *(uint *)(param_2 + 0x30);
  iVar38 = **(int **)(param_1 + 0x28);
  if (iVar17 < 2) {
    unaff_r5 = 0;
  }
  iVar18 = (*(int **)(param_1 + 0x28))[1];
  local_109c = *(int *)(param_2 + 0x10);
  pdVar12 = *(double **)(param_3 + 0x10);
  if (1 < iVar17) {
    unaff_r5 = *(uint *)(param_3 + 0x30);
  }
  if (1 < iVar17) {
    unaff_r5 = unaff_r5 >> 3;
  }
  uVar25 = iVar38 * 8;
  iVar17 = 0;
  if (pdVar12 != (double *)0x0) {
    iVar17 = *(int *)(param_3 + 0xc) - iVar18;
  }
  bVar1 = iVar17 < 0 != (pdVar12 != (double *)0x0 && SBORROW4(*(int *)(param_3 + 0xc),iVar18));
  if (bVar1) {
    uVar25 = iVar38 * 0x28;
  }
  if (uVar25 < 0x1009) {
    pdVar11 = local_1068;
    bVar40 = false;
  }
  else {
    pdVar11 = operator_new__(uVar25);
    bVar40 = pdVar11 != local_1068;
  }
  if (pdVar12 == (double *)0x0) {
LAB_002ef7be:
    if (0 < iVar18) {
      uVar37 = uVar37 & 0xfffffff8;
      uVar34 = uVar34 & 0xfffffffc;
      iVar17 = uVar34 * 2;
      iVar39 = (iVar38 - 5U & 0xfffffffc) + 4;
      local_10c4 = local_109c + 0x40;
      local_10cc = 0;
      local_10c8 = pfVar23;
      do {
        if (0 < iVar38) {
          if (iVar38 < 5) {
            iVar13 = 0;
          }
          else {
            pfVar20 = local_10c8 + uVar24;
            iVar13 = 0;
            pfVar16 = local_10c8;
            pdVar12 = pdVar11 + 0x11;
            do {
              fVar45 = *pfVar16;
              iVar13 = iVar13 + 4;
              fVar49 = *pfVar20;
              fVar48 = pfVar16[uVar24 * 2];
              pfVar16 = pfVar16 + uVar24 * 4;
              fVar46 = pfVar20[uVar24 * 2];
              pfVar20 = pfVar20 + uVar24 * 4;
              HintPreloadData(pdVar12);
              pdVar12[-0x11] = (double)fVar45;
              pdVar12[-0xf] = (double)fVar48;
              pdVar12[-0xe] = (double)fVar46;
              pdVar12[-0x10] = (double)fVar49;
              pdVar12 = pdVar12 + 4;
            } while (iVar13 != iVar39);
          }
          pfVar16 = pfVar23 + iVar13 * uVar24 + local_10cc;
          pdVar12 = pdVar11 + iVar13;
          do {
            fVar48 = *pfVar16;
            iVar13 = iVar13 + 1;
            pfVar16 = pfVar16 + uVar24;
            *pdVar12 = (double)fVar48;
            pdVar12 = pdVar12 + 1;
          } while (iVar13 < iVar38);
        }
        if (local_10cc < iVar18 + -3) {
          pfVar16 = local_10c8;
          iVar13 = local_10cc;
          iVar26 = local_10c4;
          do {
            dVar41 = 0.0;
            dVar47 = dVar41;
            dVar50 = dVar41;
            dVar51 = dVar41;
            if (0 < iVar38) {
              if (iVar38 < 5) {
                iVar30 = 0;
                pfVar20 = pfVar16;
              }
              else {
                pfVar15 = (float *)((int)pfVar16 + uVar34);
                pdVar12 = pdVar11 + 10;
                iVar30 = 0;
                pfVar20 = pfVar16;
                do {
                  fVar48 = *pfVar20;
                  pfVar28 = (float *)((int)pfVar20 + iVar17);
                  pfVar36 = pfVar20 + 1;
                  pfVar32 = (float *)(iVar17 + (int)pfVar15);
                  pfVar33 = pfVar20 + 2;
                  iVar30 = iVar30 + 4;
                  pfVar6 = pfVar20 + 3;
                  dVar42 = pdVar12[-10];
                  pfVar20 = (float *)((int)pfVar28 + iVar17);
                  fVar45 = *pfVar15;
                  pfVar7 = pfVar15 + 1;
                  pfVar8 = pfVar15 + 2;
                  pfVar9 = pfVar15 + 3;
                  pfVar15 = pfVar15 + uVar34;
                  dVar52 = pdVar12[-9];
                  dVar43 = pdVar12[-8];
                  dVar44 = pdVar12[-7];
                  HintPreloadData(pdVar12);
                  pdVar12 = pdVar12 + 4;
                  dVar41 = dVar41 + (double)fVar48 * dVar42 + (double)fVar45 * dVar52 +
                           (double)*pfVar28 * dVar43 + (double)*pfVar32 * dVar44;
                  dVar47 = dVar47 + (double)*pfVar36 * dVar42 + (double)*pfVar7 * dVar52 +
                           (double)pfVar28[1] * dVar43 + (double)pfVar32[1] * dVar44;
                  dVar50 = dVar50 + (double)*pfVar33 * dVar42 + (double)*pfVar8 * dVar52 +
                           (double)pfVar28[2] * dVar43 + (double)pfVar32[2] * dVar44;
                  dVar51 = dVar51 + (double)*pfVar6 * dVar42 + (double)*pfVar9 * dVar52 +
                           (double)pfVar28[3] * dVar43 + (double)pfVar32[3] * dVar44;
                } while (iVar39 != iVar30);
              }
              pdVar12 = pdVar11 + iVar30;
              do {
                fVar48 = *pfVar20;
                iVar30 = iVar30 + 1;
                pfVar15 = pfVar20 + 1;
                pfVar36 = pfVar20 + 2;
                pfVar33 = pfVar20 + 3;
                pfVar20 = (float *)((int)pfVar20 + uVar34);
                dVar42 = *pdVar12;
                pdVar12 = pdVar12 + 1;
                dVar41 = dVar41 + (double)fVar48 * dVar42;
                dVar47 = dVar47 + (double)*pfVar15 * dVar42;
                dVar50 = dVar50 + (double)*pfVar36 * dVar42;
                dVar51 = dVar51 + (double)*pfVar33 * dVar42;
              } while (iVar30 < iVar38);
            }
            iVar13 = iVar13 + 4;
            pfVar16 = pfVar16 + 4;
            HintPreloadData(iVar26);
            HintPreloadData(iVar26 + 8);
            *(double *)(iVar26 + -0x40) = in_d0 * dVar41;
            *(double *)(iVar26 + -0x38) = in_d0 * dVar47;
            *(double *)(iVar26 + -0x30) = in_d0 * dVar50;
            *(double *)(iVar26 + -0x28) = in_d0 * dVar51;
            iVar26 = iVar26 + 0x20;
          } while (iVar13 < iVar18 + -3);
          iVar13 = ((iVar18 + -4) - local_10cc & 0xfffffffcU) + local_10cc + 4;
        }
        else {
          iVar13 = local_10cc;
        }
        if (iVar13 < iVar18) {
          pdVar12 = (double *)(local_109c + iVar13 * 8);
          pfVar16 = pfVar23 + iVar13;
          do {
            dVar47 = 0.0;
            if (0 < iVar38) {
              if (iVar38 < 5) {
                iVar26 = 0;
                pfVar20 = pfVar16;
              }
              else {
                pfVar15 = (float *)((int)pfVar16 + uVar34);
                iVar26 = 0;
                pdVar14 = pdVar11;
                pfVar20 = pfVar16;
                do {
                  fVar48 = *pfVar20;
                  pfVar36 = (float *)((int)pfVar20 + iVar17);
                  dVar50 = *pdVar14;
                  pfVar33 = (float *)(iVar17 + (int)pfVar15);
                  fVar45 = *pfVar15;
                  iVar26 = iVar26 + 4;
                  pdVar19 = pdVar14 + 1;
                  pfVar15 = pfVar15 + uVar34;
                  pfVar20 = (float *)((int)pfVar36 + iVar17);
                  pdVar22 = pdVar14 + 2;
                  pdVar10 = pdVar14 + 3;
                  HintPreloadData(pdVar14 + 0x13);
                  pdVar14 = pdVar14 + 4;
                  dVar47 = dVar47 + (double)fVar48 * dVar50 + (double)fVar45 * *pdVar19 +
                           (double)*pfVar36 * *pdVar22 + (double)*pfVar33 * *pdVar10;
                } while (iVar39 != iVar26);
              }
              pdVar14 = pdVar11 + iVar26;
              do {
                fVar48 = *pfVar20;
                iVar26 = iVar26 + 1;
                dVar50 = *pdVar14;
                pdVar14 = pdVar14 + 1;
                pfVar20 = (float *)((int)pfVar20 + uVar34);
                dVar47 = dVar47 + (double)fVar48 * dVar50;
              } while (iVar26 < iVar38);
            }
            iVar13 = iVar13 + 1;
            pfVar16 = pfVar16 + 1;
            HintPreloadData(pdVar12 + 3);
            *pdVar12 = in_d0 * dVar47;
            pdVar12 = pdVar12 + 1;
          } while (iVar13 != iVar18);
        }
        local_109c = local_109c + uVar37;
        local_10cc = local_10cc + 1;
        local_10c8 = local_10c8 + 1;
        local_10c4 = local_10c4 + uVar37 + 8;
      } while (local_10cc != iVar18);
    }
  }
  else {
    if (bVar1) {
      pdVar14 = pdVar11 + iVar38;
      if (0 < iVar38) {
        pdVar19 = pdVar14;
        do {
          uVar29 = *(undefined4 *)pdVar12;
          uVar35 = *(undefined4 *)((int)pdVar12 + 4);
          pdVar12 = pdVar12 + unaff_r5;
          *(undefined4 *)(pdVar19 + 3) = uVar29;
          *(undefined4 *)((int)pdVar19 + 0x1c) = uVar35;
          *(undefined4 *)(pdVar19 + 2) = uVar29;
          *(undefined4 *)((int)pdVar19 + 0x14) = uVar35;
          *(undefined4 *)(pdVar19 + 1) = uVar29;
          *(undefined4 *)((int)pdVar19 + 0xc) = uVar35;
          pdVar22 = pdVar19 + 4;
          *(undefined4 *)pdVar19 = uVar29;
          *(undefined4 *)((int)pdVar19 + 4) = uVar35;
          pdVar19 = pdVar22;
        } while (pdVar22 != pdVar14 + iVar38 * 4);
      }
      if (unaff_r5 != 0) {
        unaff_r5 = 4;
      }
      pdVar12 = pdVar14;
      if (pdVar14 == (double *)0x0) goto LAB_002ef7be;
    }
    else {
      pdVar14 = pdVar12;
      pdVar12 = (double *)0x0;
    }
    if (0 < iVar18) {
      uVar37 = uVar37 & 0xfffffff8;
      uVar34 = uVar34 & 0xfffffffc;
      iVar39 = uVar34 * 2;
      pdVar19 = pdVar11 + iVar38;
      iVar17 = iVar18 + -3;
      local_1098 = local_109c + 0x60;
      local_10a8 = 0;
      local_10a0 = pfVar23;
      local_1094 = pdVar14;
      if (pdVar12 == (double *)0x0) goto LAB_002ef732;
LAB_002ef49e:
      if (0 < iVar38) {
        pdVar22 = pdVar12;
        pdVar10 = pdVar11;
        pfVar16 = local_10a0;
        do {
          fVar48 = *pfVar16;
          pfVar16 = pfVar16 + uVar24;
          dVar47 = *pdVar22;
          pdVar22 = pdVar22 + unaff_r5;
          *pdVar10 = (double)fVar48 - dVar47;
          pdVar10 = pdVar10 + 1;
        } while (pdVar10 != pdVar19);
      }
LAB_002ef4c8:
      if (iVar17 <= local_10a8) goto LAB_002ef768;
      do {
        iVar30 = local_10a8 << 3;
        iVar13 = local_1098;
        iVar26 = local_10a8;
        pfVar16 = local_10a0;
        do {
          if (pdVar12 == (double *)0x0) {
            pdVar22 = (double *)((int)pdVar14 + iVar30);
            if (0 < iVar38) goto LAB_002ef502;
LAB_002ef784:
            dVar41 = 0.0;
            dVar47 = dVar41;
            dVar50 = dVar41;
            dVar51 = dVar41;
          }
          else {
            pdVar22 = pdVar12;
            if (iVar38 < 1) goto LAB_002ef784;
LAB_002ef502:
            dVar41 = 0.0;
            pdVar10 = pdVar11;
            pfVar20 = pfVar16;
            dVar47 = dVar41;
            dVar50 = dVar41;
            dVar51 = dVar41;
            do {
              fVar48 = *pfVar20;
              pfVar15 = pfVar20 + 1;
              pfVar36 = pfVar20 + 2;
              pfVar33 = pfVar20 + 3;
              pfVar20 = (float *)((int)pfVar20 + uVar34);
              dVar52 = *pdVar22;
              pdVar27 = pdVar22 + 1;
              pdVar4 = pdVar22 + 2;
              pdVar5 = pdVar22 + 3;
              pdVar22 = pdVar22 + unaff_r5;
              dVar42 = *pdVar10;
              pdVar10 = pdVar10 + 1;
              dVar51 = dVar51 + ((double)fVar48 - dVar52) * dVar42;
              dVar50 = dVar50 + ((double)*pfVar15 - *pdVar27) * dVar42;
              dVar41 = dVar41 + ((double)*pfVar36 - *pdVar4) * dVar42;
              dVar47 = dVar47 + ((double)*pfVar33 - *pdVar5) * dVar42;
            } while (pdVar10 != pdVar19);
          }
          iVar26 = iVar26 + 4;
          HintPreloadData(iVar13);
          iVar30 = iVar30 + 0x20;
          pfVar16 = pfVar16 + 4;
          *(double *)(iVar13 + -0x60) = in_d0 * dVar51;
          *(double *)(iVar13 + -0x58) = in_d0 * dVar50;
          *(double *)(iVar13 + -0x50) = in_d0 * dVar41;
          *(double *)(iVar13 + -0x48) = in_d0 * dVar47;
          iVar13 = iVar13 + 0x20;
        } while (iVar26 < iVar17);
        local_10cc = ((iVar18 + -4) - local_10a8 & 0xfffffffcU) + local_10a8 + 4;
        while( true ) {
          if (local_10cc < iVar18) {
            local_10c8 = (float *)(local_10cc * 8);
            local_10d4 = pfVar23 + local_10cc;
            local_10c0 = (double *)(local_109c + (int)local_10c8);
            do {
              pdVar22 = pdVar12;
              if (pdVar12 == (double *)0x0) {
                pdVar22 = (double *)((int)pdVar14 + (int)local_10c8);
              }
              dVar47 = 0.0;
              if (0 < iVar38) {
                if (iVar38 < 5) {
                  iVar13 = 0;
                  pfVar16 = local_10d4;
                }
                else {
                  pdVar27 = pdVar22 + unaff_r5;
                  pdVar10 = pdVar11 + 0xe;
                  pfVar20 = (float *)((int)local_10d4 + uVar34);
                  iVar13 = 0;
                  pfVar16 = local_10d4;
                  do {
                    fVar45 = *pfVar16;
                    pfVar15 = (float *)((int)pfVar16 + iVar39);
                    dVar51 = *pdVar22;
                    pdVar21 = pdVar22 + unaff_r5 * 2;
                    pdVar4 = pdVar10 + -0xe;
                    pfVar36 = (float *)((int)pfVar20 + iVar39);
                    fVar48 = *pfVar20;
                    pdVar31 = pdVar27 + unaff_r5 * 2;
                    iVar13 = iVar13 + 4;
                    dVar50 = *pdVar27;
                    pdVar5 = pdVar10 + -0xd;
                    pfVar20 = pfVar20 + uVar34;
                    pdVar27 = pdVar27 + unaff_r5 * 4;
                    pfVar16 = (float *)((int)pfVar15 + iVar39);
                    pdVar22 = pdVar21 + unaff_r5 * 2;
                    pdVar2 = pdVar10 + -0xc;
                    pdVar3 = pdVar10 + -0xb;
                    HintPreloadData(pdVar10);
                    pdVar10 = pdVar10 + 4;
                    dVar47 = dVar47 + ((double)fVar45 - dVar51) * *pdVar4 +
                             ((double)fVar48 - dVar50) * *pdVar5 +
                             ((double)*pfVar15 - *pdVar21) * *pdVar2 +
                             ((double)*pfVar36 - *pdVar31) * *pdVar3;
                  } while (iVar13 != (iVar38 - 5U & 0xfffffffc) + 4);
                }
                pdVar10 = pdVar11 + iVar13;
                do {
                  fVar48 = *pfVar16;
                  iVar13 = iVar13 + 1;
                  dVar51 = *pdVar22;
                  dVar50 = *pdVar10;
                  pdVar10 = pdVar10 + 1;
                  pfVar16 = (float *)((int)pfVar16 + uVar34);
                  pdVar22 = pdVar22 + unaff_r5;
                  dVar47 = dVar47 + ((double)fVar48 - dVar51) * dVar50;
                } while (iVar13 < iVar38);
              }
              local_10c8 = (float *)((int)local_10c8 + 8);
              HintPreloadData(local_10c0 + 2);
              local_10cc = local_10cc + 1;
              local_10d4 = local_10d4 + 1;
              *local_10c0 = in_d0 * dVar47;
              local_10c0 = local_10c0 + 1;
            } while (local_10cc != iVar18);
          }
          local_109c = local_109c + uVar37;
          local_10a8 = local_10a8 + 1;
          local_10a0 = local_10a0 + 1;
          local_1094 = local_1094 + 1;
          local_1098 = local_1098 + uVar37 + 8;
          if (local_10a8 == iVar18) goto LAB_002ef41e;
          if (pdVar12 != (double *)0x0) goto LAB_002ef49e;
LAB_002ef732:
          if (iVar38 < 1) goto LAB_002ef4c8;
          pdVar22 = pdVar11;
          pdVar10 = local_1094;
          pfVar16 = local_10a0;
          do {
            fVar48 = *pfVar16;
            pfVar16 = pfVar16 + uVar24;
            dVar47 = *pdVar10;
            pdVar10 = pdVar10 + unaff_r5;
            *pdVar22 = (double)fVar48 - dVar47;
            pdVar22 = pdVar22 + 1;
          } while (pdVar22 != pdVar19);
          if (local_10a8 < iVar17) break;
LAB_002ef768:
          local_10cc = local_10a8;
        }
      } while( true );
    }
  }
LAB_002ef41e:
  if (bVar40) {
    operator_delete__(pdVar11);
  }
  return;
}


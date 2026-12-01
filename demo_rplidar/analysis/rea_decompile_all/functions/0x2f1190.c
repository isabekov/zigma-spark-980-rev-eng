// rea decompile_all
// name: FUN_002f1190
// address: 0x2f1190
// body: available
// range: 0x2f1190-0x2f15fb inclusive
// range: 0x2f1608-0x2f1a45 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f1190(int param_1,int param_2,int param_3)

{
  bool bVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  short *psVar6;
  short sVar7;
  double *pdVar8;
  double *pdVar9;
  double *pdVar10;
  int iVar11;
  double *pdVar12;
  short *psVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  double *pdVar17;
  short *psVar18;
  double *pdVar19;
  double *pdVar20;
  short *psVar21;
  short *psVar22;
  uint uVar23;
  undefined4 uVar24;
  uint uVar25;
  undefined4 uVar26;
  int iVar27;
  double *pdVar28;
  uint unaff_r7;
  short *psVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  double *pdVar33;
  bool bVar34;
  uint in_fpscr;
  double in_d0;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  double dVar58;
  short *local_10d4;
  int local_10d0;
  int local_10cc;
  int local_10c8;
  double *local_10c4;
  short *local_10bc;
  int local_10b8;
  int local_10ac;
  short *local_10a4;
  int local_10a0;
  int local_109c;
  double *local_1098;
  double local_1068 [515];
  
  uVar25 = *(uint *)(param_1 + 0x30);
  psVar22 = *(short **)(param_1 + 0x10);
  iVar14 = *(int *)(param_3 + 8);
  uVar23 = uVar25 >> 1;
  uVar31 = *(uint *)(param_2 + 0x30);
  if (iVar14 < 2) {
    unaff_r7 = 0;
  }
  local_10a0 = *(int *)(param_2 + 0x10);
  pdVar10 = *(double **)(param_3 + 0x10);
  iVar30 = **(int **)(param_1 + 0x28);
  if (1 < iVar14) {
    unaff_r7 = *(uint *)(param_3 + 0x30);
  }
  iVar15 = (*(int **)(param_1 + 0x28))[1];
  if (1 < iVar14) {
    unaff_r7 = unaff_r7 >> 3;
  }
  uVar16 = iVar30 * 8;
  iVar14 = 0;
  if (pdVar10 != (double *)0x0) {
    iVar14 = *(int *)(param_3 + 0xc) - iVar15;
  }
  bVar1 = iVar14 < 0 != (pdVar10 != (double *)0x0 && SBORROW4(*(int *)(param_3 + 0xc),iVar15));
  if (bVar1) {
    uVar16 = iVar30 * 0x28;
  }
  if (uVar16 < 0x1009) {
    pdVar9 = local_1068;
    bVar34 = false;
  }
  else {
    pdVar9 = operator_new__(uVar16);
    bVar34 = pdVar9 != local_1068;
  }
  if (pdVar10 == (double *)0x0) {
LAB_002f1626:
    if (0 < iVar15) {
      uVar25 = uVar25 & 0xfffffffe;
      uVar31 = uVar31 & 0xfffffff8;
      iVar14 = (iVar30 - 5U & 0xfffffffc) + 4;
      local_10b8 = local_10a0 + 0x40;
      local_10c8 = 0;
      local_10bc = psVar22;
      do {
        if (0 < iVar30) {
          if (iVar30 < 5) {
            iVar11 = 0;
          }
          else {
            iVar11 = 0;
            psVar13 = local_10bc;
            pdVar10 = pdVar9 + 0x10;
            do {
              iVar11 = iVar11 + 4;
              HintPreloadData(pdVar10);
              dVar51 = (double)VectorSignedToFloat((int)*psVar13,(byte)(in_fpscr >> 0x16) & 3);
              psVar18 = psVar13 + uVar23 * 2;
              dVar52 = (double)VectorSignedToFloat((int)psVar13[uVar23],(byte)(in_fpscr >> 0x16) & 3
                                                  );
              sVar7 = psVar13[uVar23 * 3];
              psVar13 = psVar13 + uVar23 * 4;
              dVar57 = (double)VectorSignedToFloat((int)*psVar18,(byte)(in_fpscr >> 0x16) & 3);
              pdVar10[-0x10] = dVar51;
              pdVar10[-0xf] = dVar52;
              pdVar10[-0xe] = dVar57;
              dVar51 = (double)VectorSignedToFloat((int)sVar7,(byte)(in_fpscr >> 0x16) & 3);
              pdVar10[-0xd] = dVar51;
              pdVar10 = pdVar10 + 4;
            } while (iVar11 != iVar14);
          }
          pdVar10 = pdVar9 + iVar11;
          psVar13 = psVar22 + iVar11 * uVar23 + local_10c8;
          do {
            sVar7 = *psVar13;
            iVar11 = iVar11 + 1;
            psVar13 = psVar13 + uVar23;
            dVar51 = (double)VectorSignedToFloat((int)sVar7,(byte)(in_fpscr >> 0x16) & 3);
            *pdVar10 = dVar51;
            pdVar10 = pdVar10 + 1;
          } while (iVar11 < iVar30);
        }
        if (local_10c8 < iVar15 + -3) {
          psVar13 = local_10bc;
          iVar11 = local_10c8;
          iVar27 = local_10b8;
          do {
            dVar35 = 0.0;
            dVar51 = dVar35;
            dVar52 = dVar35;
            dVar57 = dVar35;
            if (0 < iVar30) {
              if (iVar30 < 5) {
                iVar32 = 0;
                psVar18 = psVar13;
              }
              else {
                pdVar10 = pdVar9 + 9;
                iVar32 = 0;
                psVar29 = (short *)((int)psVar13 + uVar25);
                psVar21 = psVar13;
                do {
                  iVar32 = iVar32 + 4;
                  dVar46 = pdVar10[-9];
                  dVar41 = (double)VectorSignedToFloat((int)psVar21[1],(byte)(in_fpscr >> 0x16) & 3)
                  ;
                  dVar53 = (double)VectorSignedToFloat((int)*psVar21,(byte)(in_fpscr >> 0x16) & 3);
                  dVar39 = (double)VectorSignedToFloat((int)psVar21[2],(byte)(in_fpscr >> 0x16) & 3)
                  ;
                  dVar58 = (double)VectorSignedToFloat((int)psVar21[3],(byte)(in_fpscr >> 0x16) & 3)
                  ;
                  dVar54 = (double)VectorSignedToFloat((int)*psVar29,(byte)(in_fpscr >> 0x16) & 3);
                  dVar42 = pdVar10[-8];
                  dVar47 = (double)VectorSignedToFloat((int)psVar29[1],(byte)(in_fpscr >> 0x16) & 3)
                  ;
                  dVar40 = (double)VectorSignedToFloat((int)psVar29[2],(byte)(in_fpscr >> 0x16) & 3)
                  ;
                  psVar18 = psVar21 + uVar25 * 2;
                  dVar36 = (double)VectorSignedToFloat((int)psVar29[3],(byte)(in_fpscr >> 0x16) & 3)
                  ;
                  dVar55 = (double)VectorSignedToFloat((int)psVar21[uVar25],
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar48 = pdVar10[-7];
                  dVar45 = (double)VectorSignedToFloat((int)psVar21[uVar25 + 1],
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar37 = (double)VectorSignedToFloat((int)psVar21[uVar25 + 2],
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar43 = (double)VectorSignedToFloat((int)psVar21[uVar25 + 3],
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar56 = (double)VectorSignedToFloat((int)psVar29[uVar25],
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar49 = pdVar10[-6];
                  dVar50 = (double)VectorSignedToFloat((int)psVar29[uVar25 + 1],
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar38 = (double)VectorSignedToFloat((int)psVar29[uVar25 + 2],
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar44 = (double)VectorSignedToFloat((int)psVar29[uVar25 + 3],
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  HintPreloadData(pdVar10);
                  pdVar10 = pdVar10 + 4;
                  dVar35 = dVar35 + dVar53 * dVar46 + dVar54 * dVar42 + dVar55 * dVar48 +
                           dVar56 * dVar49;
                  dVar51 = dVar51 + dVar41 * dVar46 + dVar47 * dVar42 + dVar45 * dVar48 +
                           dVar50 * dVar49;
                  dVar52 = dVar52 + dVar39 * dVar46 + dVar40 * dVar42 + dVar37 * dVar48 +
                           dVar38 * dVar49;
                  dVar57 = dVar57 + dVar58 * dVar46 + dVar36 * dVar42 + dVar43 * dVar48 +
                           dVar44 * dVar49;
                  psVar29 = psVar29 + uVar25 * 2;
                  psVar21 = psVar18;
                } while (iVar14 != iVar32);
              }
              pdVar10 = pdVar9 + iVar32;
              do {
                iVar32 = iVar32 + 1;
                dVar45 = *pdVar10;
                pdVar10 = pdVar10 + 1;
                dVar40 = (double)VectorSignedToFloat((int)*psVar18,(byte)(in_fpscr >> 0x16) & 3);
                psVar29 = psVar18 + 2;
                dVar39 = (double)VectorSignedToFloat((int)psVar18[1],(byte)(in_fpscr >> 0x16) & 3);
                dVar35 = dVar35 + dVar40 * dVar45;
                psVar21 = psVar18 + 3;
                psVar18 = (short *)((int)psVar18 + uVar25);
                dVar40 = (double)VectorSignedToFloat((int)*psVar29,(byte)(in_fpscr >> 0x16) & 3);
                dVar51 = dVar51 + dVar39 * dVar45;
                dVar52 = dVar52 + dVar40 * dVar45;
                dVar39 = (double)VectorSignedToFloat((int)*psVar21,(byte)(in_fpscr >> 0x16) & 3);
                dVar57 = dVar57 + dVar39 * dVar45;
              } while (iVar32 < iVar30);
            }
            iVar11 = iVar11 + 4;
            psVar13 = psVar13 + 4;
            HintPreloadData(iVar27);
            HintPreloadData(iVar27 + 8);
            *(double *)(iVar27 + -0x40) = in_d0 * dVar35;
            *(double *)(iVar27 + -0x38) = in_d0 * dVar51;
            *(double *)(iVar27 + -0x30) = in_d0 * dVar52;
            *(double *)(iVar27 + -0x28) = in_d0 * dVar57;
            iVar27 = iVar27 + 0x20;
          } while (iVar11 < iVar15 + -3);
          iVar11 = ((iVar15 + -4) - local_10c8 & 0xfffffffcU) + local_10c8 + 4;
        }
        else {
          iVar11 = local_10c8;
        }
        if (iVar11 < iVar15) {
          pdVar10 = (double *)(local_10a0 + iVar11 * 8);
          psVar13 = psVar22 + iVar11;
          do {
            dVar51 = 0.0;
            if (0 < iVar30) {
              psVar18 = psVar13;
              if (iVar30 < 5) {
                iVar27 = 0;
              }
              else {
                pdVar12 = pdVar9 + 0x11;
                psVar29 = (short *)((int)psVar13 + uVar25);
                iVar27 = 0;
                do {
                  iVar27 = iVar27 + 4;
                  pdVar17 = pdVar12 + -0x11;
                  pdVar20 = pdVar12 + -0x10;
                  pdVar8 = pdVar12 + -0xf;
                  dVar35 = (double)VectorSignedToFloat((int)*psVar18,(byte)(in_fpscr >> 0x16) & 3);
                  pdVar28 = pdVar12 + -0xe;
                  HintPreloadData(pdVar12);
                  pdVar12 = pdVar12 + 4;
                  dVar52 = (double)VectorSignedToFloat((int)*psVar29,(byte)(in_fpscr >> 0x16) & 3);
                  psVar6 = psVar18 + uVar25;
                  psVar18 = psVar18 + uVar25 * 2;
                  psVar21 = psVar29 + uVar25;
                  psVar29 = psVar29 + uVar25 * 2;
                  dVar57 = (double)VectorSignedToFloat((int)*psVar6,(byte)(in_fpscr >> 0x16) & 3);
                  dVar39 = (double)VectorSignedToFloat((int)*psVar21,(byte)(in_fpscr >> 0x16) & 3);
                  dVar51 = dVar51 + dVar35 * *pdVar17 + dVar52 * *pdVar20 + dVar57 * *pdVar8 +
                           dVar39 * *pdVar28;
                } while (iVar14 != iVar27);
              }
              pdVar12 = pdVar9 + iVar27;
              do {
                sVar7 = *psVar18;
                iVar27 = iVar27 + 1;
                dVar52 = *pdVar12;
                pdVar12 = pdVar12 + 1;
                psVar18 = (short *)((int)psVar18 + uVar25);
                dVar57 = (double)VectorSignedToFloat((int)sVar7,(byte)(in_fpscr >> 0x16) & 3);
                dVar51 = dVar51 + dVar57 * dVar52;
              } while (iVar27 < iVar30);
            }
            iVar11 = iVar11 + 1;
            HintPreloadData(pdVar10 + 3);
            psVar13 = psVar13 + 1;
            *pdVar10 = in_d0 * dVar51;
            pdVar10 = pdVar10 + 1;
          } while (iVar11 != iVar15);
        }
        local_10a0 = local_10a0 + uVar31;
        local_10c8 = local_10c8 + 1;
        local_10bc = local_10bc + 1;
        local_10b8 = local_10b8 + uVar31 + 8;
      } while (local_10c8 != iVar15);
    }
  }
  else {
    if (bVar1) {
      pdVar12 = pdVar9 + iVar30;
      if (0 < iVar30) {
        pdVar17 = pdVar12;
        do {
          uVar24 = *(undefined4 *)pdVar10;
          uVar26 = *(undefined4 *)((int)pdVar10 + 4);
          pdVar10 = pdVar10 + unaff_r7;
          *(undefined4 *)(pdVar17 + 3) = uVar24;
          *(undefined4 *)((int)pdVar17 + 0x1c) = uVar26;
          *(undefined4 *)(pdVar17 + 2) = uVar24;
          *(undefined4 *)((int)pdVar17 + 0x14) = uVar26;
          *(undefined4 *)(pdVar17 + 1) = uVar24;
          *(undefined4 *)((int)pdVar17 + 0xc) = uVar26;
          pdVar20 = pdVar17 + 4;
          *(undefined4 *)pdVar17 = uVar24;
          *(undefined4 *)((int)pdVar17 + 4) = uVar26;
          pdVar17 = pdVar20;
        } while (pdVar20 != pdVar12 + iVar30 * 4);
      }
      if (unaff_r7 != 0) {
        unaff_r7 = 4;
      }
      pdVar10 = pdVar12;
      if (pdVar12 == (double *)0x0) goto LAB_002f1626;
    }
    else {
      pdVar12 = pdVar10;
      pdVar10 = (double *)0x0;
    }
    if (0 < iVar15) {
      uVar31 = uVar31 & 0xfffffff8;
      uVar25 = uVar25 & 0xfffffffe;
      pdVar17 = pdVar9 + iVar30;
      iVar14 = iVar15 + -3;
      local_109c = local_10a0 + 0x60;
      local_10ac = 0;
      local_10a4 = psVar22;
      local_1098 = pdVar12;
      if (pdVar10 == (double *)0x0) goto LAB_002f1594;
LAB_002f12e2:
      if (0 < iVar30) {
        pdVar20 = pdVar10;
        pdVar8 = pdVar9;
        psVar13 = local_10a4;
        do {
          sVar7 = *psVar13;
          psVar13 = psVar13 + uVar23;
          dVar51 = *pdVar20;
          pdVar20 = pdVar20 + unaff_r7;
          dVar52 = (double)VectorSignedToFloat((int)sVar7,(byte)(in_fpscr >> 0x16) & 3);
          *pdVar8 = dVar52 - dVar51;
          pdVar8 = pdVar8 + 1;
        } while (pdVar8 != pdVar17);
      }
LAB_002f1310:
      if (iVar14 <= local_10ac) goto LAB_002f15ce;
      do {
        iVar32 = local_10ac << 3;
        iVar11 = local_109c;
        iVar27 = local_10ac;
        psVar13 = local_10a4;
        do {
          if (pdVar10 == (double *)0x0) {
            pdVar20 = (double *)((int)pdVar12 + iVar32);
            if (0 < iVar30) goto LAB_002f1350;
LAB_002f15ea:
            dVar35 = 0.0;
            dVar51 = dVar35;
            dVar52 = dVar35;
            dVar57 = dVar35;
          }
          else {
            pdVar20 = pdVar10;
            if (iVar30 < 1) goto LAB_002f15ea;
LAB_002f1350:
            dVar35 = 0.0;
            pdVar8 = pdVar9;
            psVar18 = psVar13;
            dVar51 = dVar35;
            dVar52 = dVar35;
            dVar57 = dVar35;
            do {
              dVar58 = *pdVar20;
              pdVar28 = pdVar20 + 1;
              pdVar4 = pdVar20 + 2;
              dVar39 = (double)VectorSignedToFloat((int)*psVar18,(byte)(in_fpscr >> 0x16) & 3);
              pdVar5 = pdVar20 + 3;
              pdVar20 = pdVar20 + unaff_r7;
              psVar29 = psVar18 + 2;
              dVar45 = (double)VectorSignedToFloat((int)psVar18[1],(byte)(in_fpscr >> 0x16) & 3);
              dVar40 = *pdVar8;
              pdVar8 = pdVar8 + 1;
              psVar21 = psVar18 + 3;
              psVar18 = (short *)((int)psVar18 + uVar25);
              dVar50 = (double)VectorSignedToFloat((int)*psVar29,(byte)(in_fpscr >> 0x16) & 3);
              dVar57 = dVar57 + (dVar39 - dVar58) * dVar40;
              dVar39 = (double)VectorSignedToFloat((int)*psVar21,(byte)(in_fpscr >> 0x16) & 3);
              dVar52 = dVar52 + (dVar45 - *pdVar28) * dVar40;
              dVar35 = dVar35 + (dVar50 - *pdVar4) * dVar40;
              dVar51 = dVar51 + (dVar39 - *pdVar5) * dVar40;
            } while (pdVar8 != pdVar17);
          }
          iVar27 = iVar27 + 4;
          HintPreloadData(iVar11);
          iVar32 = iVar32 + 0x20;
          psVar13 = psVar13 + 4;
          *(double *)(iVar11 + -0x60) = in_d0 * dVar57;
          *(double *)(iVar11 + -0x58) = in_d0 * dVar52;
          *(double *)(iVar11 + -0x50) = in_d0 * dVar35;
          *(double *)(iVar11 + -0x48) = in_d0 * dVar51;
          iVar11 = iVar11 + 0x20;
        } while (iVar27 < iVar14);
        local_10d0 = ((iVar15 + -4) - local_10ac & 0xfffffffcU) + local_10ac + 4;
        while( true ) {
          if (local_10d0 < iVar15) {
            local_10cc = local_10d0 * 8;
            local_10d4 = psVar22 + local_10d0;
            local_10c4 = (double *)(local_10a0 + local_10cc);
            do {
              pdVar20 = pdVar10;
              if (pdVar10 == (double *)0x0) {
                pdVar20 = (double *)((int)pdVar12 + local_10cc);
              }
              dVar51 = 0.0;
              if (0 < iVar30) {
                psVar13 = local_10d4;
                if (iVar30 < 5) {
                  iVar11 = 0;
                }
                else {
                  pdVar28 = pdVar20 + unaff_r7;
                  pdVar8 = pdVar9 + 0xd;
                  psVar18 = (short *)((int)local_10d4 + uVar25);
                  iVar11 = 0;
                  do {
                    iVar11 = iVar11 + 4;
                    dVar35 = *pdVar20;
                    pdVar19 = pdVar20 + unaff_r7 * 2;
                    pdVar4 = pdVar8 + -0xd;
                    pdVar33 = pdVar28 + unaff_r7 * 2;
                    dVar39 = *pdVar28;
                    pdVar28 = pdVar28 + unaff_r7 * 4;
                    dVar57 = (double)VectorSignedToFloat((int)*psVar13,(byte)(in_fpscr >> 0x16) & 3)
                    ;
                    psVar29 = psVar13 + uVar25;
                    psVar13 = psVar13 + uVar25 * 2;
                    dVar52 = (double)VectorSignedToFloat((int)*psVar18,(byte)(in_fpscr >> 0x16) & 3)
                    ;
                    pdVar5 = pdVar8 + -0xc;
                    pdVar20 = pdVar19 + unaff_r7 * 2;
                    dVar45 = (double)VectorSignedToFloat((int)*psVar29,(byte)(in_fpscr >> 0x16) & 3)
                    ;
                    psVar29 = psVar18 + uVar25;
                    psVar18 = psVar18 + uVar25 * 2;
                    pdVar2 = pdVar8 + -0xb;
                    dVar40 = (double)VectorSignedToFloat((int)*psVar29,(byte)(in_fpscr >> 0x16) & 3)
                    ;
                    pdVar3 = pdVar8 + -10;
                    HintPreloadData(pdVar8);
                    pdVar8 = pdVar8 + 4;
                    dVar51 = dVar51 + (dVar57 - dVar35) * *pdVar4 + (dVar52 - dVar39) * *pdVar5 +
                             (dVar45 - *pdVar19) * *pdVar2 + (dVar40 - *pdVar33) * *pdVar3;
                  } while (iVar11 != (iVar30 - 5U & 0xfffffffc) + 4);
                }
                pdVar8 = pdVar9 + iVar11;
                do {
                  sVar7 = *psVar13;
                  iVar11 = iVar11 + 1;
                  dVar57 = *pdVar20;
                  dVar52 = *pdVar8;
                  pdVar8 = pdVar8 + 1;
                  psVar13 = (short *)((int)psVar13 + uVar25);
                  pdVar20 = pdVar20 + unaff_r7;
                  dVar35 = (double)VectorSignedToFloat((int)sVar7,(byte)(in_fpscr >> 0x16) & 3);
                  dVar51 = dVar51 + (dVar35 - dVar57) * dVar52;
                } while (iVar11 < iVar30);
              }
              local_10cc = local_10cc + 8;
              HintPreloadData(local_10c4 + 2);
              local_10d0 = local_10d0 + 1;
              local_10d4 = local_10d4 + 1;
              *local_10c4 = in_d0 * dVar51;
              local_10c4 = local_10c4 + 1;
            } while (local_10d0 != iVar15);
          }
          local_10a0 = local_10a0 + uVar31;
          local_10ac = local_10ac + 1;
          local_10a4 = local_10a4 + 1;
          local_1098 = local_1098 + 1;
          local_109c = local_109c + uVar31 + 8;
          if (local_10ac == iVar15) goto LAB_002f1264;
          if (pdVar10 != (double *)0x0) goto LAB_002f12e2;
LAB_002f1594:
          if (iVar30 < 1) goto LAB_002f1310;
          pdVar20 = pdVar9;
          pdVar8 = local_1098;
          psVar13 = local_10a4;
          do {
            sVar7 = *psVar13;
            psVar13 = psVar13 + uVar23;
            dVar51 = *pdVar8;
            pdVar8 = pdVar8 + unaff_r7;
            dVar52 = (double)VectorSignedToFloat((int)sVar7,(byte)(in_fpscr >> 0x16) & 3);
            *pdVar20 = dVar52 - dVar51;
            pdVar20 = pdVar20 + 1;
          } while (pdVar20 != pdVar17);
          if (local_10ac < iVar14) break;
LAB_002f15ce:
          local_10d0 = local_10ac;
        }
      } while( true );
    }
  }
LAB_002f1264:
  if (bVar34) {
    operator_delete__(pdVar9);
  }
  return;
}


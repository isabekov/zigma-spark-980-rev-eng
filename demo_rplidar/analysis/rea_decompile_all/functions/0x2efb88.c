// rea decompile_all
// name: FUN_002efb88
// address: 0x2efb88
// body: available
// range: 0x2efb88-0x2efeb5 inclusive
// range: 0x2efec0-0x2f0153 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002efb88(int param_1,int param_2,int param_3)

{
  bool bVar1;
  double *pdVar2;
  double *pdVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte bVar6;
  double *pdVar7;
  double *pdVar8;
  double *pdVar9;
  double *pdVar10;
  double *pdVar11;
  int iVar12;
  int iVar13;
  double *pdVar14;
  byte *pbVar15;
  byte *pbVar16;
  int iVar17;
  byte *pbVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint unaff_r7;
  undefined4 uVar22;
  undefined4 uVar23;
  uint uVar24;
  int iVar25;
  double *pdVar26;
  int iVar27;
  bool bVar28;
  uint in_fpscr;
  double in_d0;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  int local_10a4;
  int local_10a0;
  int local_109c;
  int local_1098;
  byte *local_1094;
  double *local_108c;
  double local_1068 [515];
  
  iVar12 = *(int *)(param_3 + 8);
  pbVar18 = *(byte **)(param_1 + 0x10);
  if (iVar12 < 2) {
    unaff_r7 = 0;
  }
  uVar24 = *(uint *)(param_2 + 0x30);
  iVar20 = **(int **)(param_1 + 0x28);
  iVar13 = (*(int **)(param_1 + 0x28))[1];
  local_109c = *(int *)(param_2 + 0x10);
  pdVar8 = *(double **)(param_3 + 0x10);
  uVar21 = iVar20 * 8;
  if (1 < iVar12) {
    unaff_r7 = *(uint *)(param_3 + 0x30);
  }
  iVar19 = *(int *)(param_1 + 0x30);
  if (1 < iVar12) {
    unaff_r7 = unaff_r7 >> 3;
  }
  iVar12 = 0;
  if (pdVar8 != (double *)0x0) {
    iVar12 = *(int *)(param_3 + 0xc) - iVar13;
  }
  bVar1 = iVar12 < 0 != (pdVar8 != (double *)0x0 && SBORROW4(*(int *)(param_3 + 0xc),iVar13));
  if (bVar1) {
    uVar21 = iVar20 * 0x28;
  }
  if (uVar21 < 0x1009) {
    bVar28 = false;
    pdVar7 = local_1068;
  }
  else {
    pdVar7 = operator_new__(uVar21);
    bVar28 = pdVar7 != local_1068;
  }
  if (pdVar8 == (double *)0x0) {
LAB_002efee2:
    if (0 < iVar13) {
      uVar24 = uVar24 & 0xfffffff8;
      local_10a0 = local_109c + 0x80;
      local_10a4 = 0;
      iVar12 = (iVar20 - 5U & 0xfffffffc) + 4;
      do {
        if (0 < iVar20) {
          if (iVar20 < 5) {
            iVar17 = 0;
          }
          else {
            pbVar15 = pbVar18 + local_10a4;
            iVar17 = 0;
            pdVar8 = pdVar7 + 0x11;
            do {
              iVar17 = iVar17 + 4;
              HintPreloadData(pdVar8);
              dVar34 = (double)VectorUnsignedToFloat((uint)*pbVar15,(byte)(in_fpscr >> 0x16) & 3);
              pdVar8[-0x11] = dVar34;
              dVar34 = (double)VectorUnsignedToFloat
                                         ((uint)pbVar15[iVar19],(byte)(in_fpscr >> 0x16) & 3);
              pdVar8[-0x10] = dVar34;
              dVar34 = (double)VectorUnsignedToFloat
                                         ((uint)pbVar15[iVar19 * 2],(byte)(in_fpscr >> 0x16) & 3);
              pdVar8[-0xf] = dVar34;
              pbVar16 = pbVar15 + iVar19 * 3;
              pbVar15 = pbVar15 + iVar19 * 4;
              dVar34 = (double)VectorUnsignedToFloat((uint)*pbVar16,(byte)(in_fpscr >> 0x16) & 3);
              pdVar8[-0xe] = dVar34;
              pdVar8 = pdVar8 + 4;
            } while (iVar12 != iVar17);
          }
          pdVar8 = pdVar7 + iVar17;
          pbVar15 = pbVar18 + iVar17 * iVar19 + local_10a4;
          do {
            bVar6 = *pbVar15;
            iVar17 = iVar17 + 1;
            pbVar15 = pbVar15 + iVar19;
            dVar34 = (double)VectorUnsignedToFloat((uint)bVar6,(byte)(in_fpscr >> 0x16) & 3);
            *pdVar8 = dVar34;
            pdVar8 = pdVar8 + 1;
          } while (iVar17 < iVar20);
        }
        if (local_10a4 < iVar13 + -3) {
          iVar17 = local_10a0;
          iVar25 = local_10a4;
          do {
            pbVar15 = pbVar18 + iVar25;
            dVar29 = 0.0;
            dVar34 = dVar29;
            dVar35 = dVar29;
            dVar36 = dVar29;
            if (0 < iVar20) {
              pdVar8 = pdVar7;
              do {
                dVar32 = *pdVar8;
                pdVar8 = pdVar8 + 1;
                dVar30 = (double)VectorSignedToFloat((uint)*pbVar15,(byte)(in_fpscr >> 0x16) & 3);
                pbVar16 = pbVar15 + 2;
                dVar31 = (double)VectorSignedToFloat((uint)pbVar15[1],(byte)(in_fpscr >> 0x16) & 3);
                dVar36 = dVar36 + dVar30 * dVar32;
                pbVar4 = pbVar15 + 3;
                pbVar15 = pbVar15 + iVar19;
                dVar30 = (double)VectorSignedToFloat((uint)*pbVar16,(byte)(in_fpscr >> 0x16) & 3);
                dVar29 = dVar29 + dVar31 * dVar32;
                dVar34 = dVar34 + dVar30 * dVar32;
                dVar30 = (double)VectorSignedToFloat((uint)*pbVar4,(byte)(in_fpscr >> 0x16) & 3);
                dVar35 = dVar35 + dVar30 * dVar32;
              } while (pdVar7 + iVar20 != pdVar8);
            }
            iVar25 = iVar25 + 4;
            HintPreloadData(iVar17);
            *(double *)(iVar17 + -0x80) = in_d0 * dVar36;
            *(double *)(iVar17 + -0x78) = in_d0 * dVar29;
            *(double *)(iVar17 + -0x70) = in_d0 * dVar34;
            *(double *)(iVar17 + -0x68) = in_d0 * dVar35;
            iVar17 = iVar17 + 0x20;
          } while (iVar25 < iVar13 + -3);
          iVar17 = local_10a4 + 4 + ((iVar13 + -4) - local_10a4 & 0xfffffffcU);
        }
        else {
          iVar17 = local_10a4;
        }
        if (iVar17 < iVar13) {
          pdVar8 = (double *)(local_109c + iVar17 * 8);
          pbVar15 = pbVar18 + iVar17;
          do {
            dVar34 = 0.0;
            if (0 < iVar20) {
              pbVar16 = pbVar15;
              if (iVar20 < 5) {
                iVar17 = 0;
              }
              else {
                pdVar10 = pdVar7 + 0x11;
                iVar17 = 0;
                do {
                  iVar17 = iVar17 + 4;
                  pdVar14 = pdVar10 + -0x11;
                  pdVar26 = pdVar10 + -0x10;
                  pdVar11 = pdVar10 + -0xf;
                  dVar29 = (double)VectorSignedToFloat((uint)*pbVar16,(byte)(in_fpscr >> 0x16) & 3);
                  pdVar9 = pdVar10 + -0xe;
                  HintPreloadData(pdVar10);
                  pdVar10 = pdVar10 + 4;
                  dVar35 = (double)VectorSignedToFloat((uint)pbVar16[iVar19],
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  pbVar4 = pbVar16 + iVar19 * 2;
                  pbVar5 = pbVar16 + iVar19 * 3;
                  pbVar16 = pbVar16 + iVar19 * 4;
                  dVar36 = (double)VectorSignedToFloat((uint)*pbVar4,(byte)(in_fpscr >> 0x16) & 3);
                  dVar30 = (double)VectorSignedToFloat((uint)*pbVar5,(byte)(in_fpscr >> 0x16) & 3);
                  dVar34 = dVar34 + dVar29 * *pdVar14 + dVar35 * *pdVar26 + dVar36 * *pdVar11 +
                           dVar30 * *pdVar9;
                } while (iVar12 != iVar17);
              }
              pdVar10 = pdVar7 + iVar17;
              do {
                bVar6 = *pbVar16;
                iVar17 = iVar17 + 1;
                dVar35 = *pdVar10;
                pdVar10 = pdVar10 + 1;
                pbVar16 = pbVar16 + iVar19;
                dVar36 = (double)VectorSignedToFloat((uint)bVar6,(byte)(in_fpscr >> 0x16) & 3);
                dVar34 = dVar34 + dVar36 * dVar35;
              } while (iVar17 < iVar20);
            }
            pbVar15 = pbVar15 + 1;
            HintPreloadData(pdVar8 + 3);
            *pdVar8 = in_d0 * dVar34;
            pdVar8 = pdVar8 + 1;
          } while (pbVar18 + iVar13 != pbVar15);
        }
        local_109c = local_109c + uVar24;
        local_10a4 = local_10a4 + 1;
        local_10a0 = local_10a0 + uVar24 + 8;
      } while (local_10a4 != iVar13);
    }
  }
  else {
    if (bVar1) {
      pdVar10 = pdVar7 + iVar20;
      if (0 < iVar20) {
        pdVar14 = pdVar10;
        do {
          uVar22 = *(undefined4 *)pdVar8;
          uVar23 = *(undefined4 *)((int)pdVar8 + 4);
          pdVar8 = pdVar8 + unaff_r7;
          *(undefined4 *)(pdVar14 + 3) = uVar22;
          *(undefined4 *)((int)pdVar14 + 0x1c) = uVar23;
          *(undefined4 *)(pdVar14 + 2) = uVar22;
          *(undefined4 *)((int)pdVar14 + 0x14) = uVar23;
          *(undefined4 *)(pdVar14 + 1) = uVar22;
          *(undefined4 *)((int)pdVar14 + 0xc) = uVar23;
          pdVar26 = pdVar14 + 4;
          *(undefined4 *)pdVar14 = uVar22;
          *(undefined4 *)((int)pdVar14 + 4) = uVar23;
          pdVar14 = pdVar26;
        } while (pdVar10 + iVar20 * 4 != pdVar26);
      }
      if (unaff_r7 != 0) {
        unaff_r7 = 4;
      }
      pdVar8 = pdVar10;
      if (pdVar10 == (double *)0x0) goto LAB_002efee2;
    }
    else {
      pdVar10 = pdVar8;
      pdVar8 = (double *)0x0;
    }
    if (0 < iVar13) {
      uVar24 = uVar24 & 0xfffffff8;
      pdVar14 = pdVar7 + iVar20;
      iVar12 = iVar13 + -3;
      local_1098 = local_109c + 0x60;
      local_10a4 = 0;
      local_1094 = pbVar18;
      local_108c = pdVar10;
      if (pdVar8 == (double *)0x0) goto LAB_002efe5c;
LAB_002efcb2:
      if (0 < iVar20) {
        pdVar26 = pdVar8;
        pdVar11 = pdVar7;
        pbVar15 = local_1094;
        do {
          bVar6 = *pbVar15;
          pbVar15 = pbVar15 + iVar19;
          dVar34 = *pdVar26;
          pdVar26 = pdVar26 + unaff_r7;
          dVar35 = (double)VectorSignedToFloat((uint)bVar6,(byte)(in_fpscr >> 0x16) & 3);
          *pdVar11 = dVar35 - dVar34;
          pdVar11 = pdVar11 + 1;
        } while (pdVar14 != pdVar11);
      }
LAB_002efcdc:
      if (iVar12 <= local_10a4) goto LAB_002efe90;
      do {
        iVar27 = local_10a4 << 3;
        iVar17 = local_1098;
        iVar25 = local_10a4;
        do {
          pbVar15 = pbVar18 + iVar25;
          if (pdVar8 == (double *)0x0) {
            pdVar26 = (double *)((int)pdVar10 + iVar27);
            if (0 < iVar20) goto LAB_002efd04;
LAB_002efea8:
            dVar29 = 0.0;
            dVar34 = dVar29;
            dVar35 = dVar29;
            dVar36 = dVar29;
          }
          else {
            pdVar26 = pdVar8;
            if (iVar20 < 1) goto LAB_002efea8;
LAB_002efd04:
            dVar29 = 0.0;
            pdVar11 = pdVar7;
            dVar34 = dVar29;
            dVar35 = dVar29;
            dVar36 = dVar29;
            do {
              dVar37 = *pdVar26;
              pdVar9 = pdVar26 + 1;
              pdVar2 = pdVar26 + 2;
              dVar30 = (double)VectorSignedToFloat((uint)*pbVar15,(byte)(in_fpscr >> 0x16) & 3);
              pdVar3 = pdVar26 + 3;
              pdVar26 = pdVar26 + unaff_r7;
              pbVar16 = pbVar15 + 2;
              dVar32 = (double)VectorSignedToFloat((uint)pbVar15[1],(byte)(in_fpscr >> 0x16) & 3);
              dVar31 = *pdVar11;
              pdVar11 = pdVar11 + 1;
              pbVar4 = pbVar15 + 3;
              pbVar15 = pbVar15 + iVar19;
              dVar33 = (double)VectorSignedToFloat((uint)*pbVar16,(byte)(in_fpscr >> 0x16) & 3);
              dVar36 = dVar36 + (dVar30 - dVar37) * dVar31;
              dVar30 = (double)VectorSignedToFloat((uint)*pbVar4,(byte)(in_fpscr >> 0x16) & 3);
              dVar35 = dVar35 + (dVar32 - *pdVar9) * dVar31;
              dVar29 = dVar29 + (dVar33 - *pdVar2) * dVar31;
              dVar34 = dVar34 + (dVar30 - *pdVar3) * dVar31;
            } while (pdVar14 != pdVar11);
          }
          iVar25 = iVar25 + 4;
          HintPreloadData(iVar17);
          iVar27 = iVar27 + 0x20;
          *(double *)(iVar17 + -0x60) = in_d0 * dVar36;
          *(double *)(iVar17 + -0x58) = in_d0 * dVar35;
          *(double *)(iVar17 + -0x50) = in_d0 * dVar29;
          *(double *)(iVar17 + -0x48) = in_d0 * dVar34;
          iVar17 = iVar17 + 0x20;
        } while (iVar25 < iVar12);
        iVar17 = local_10a4 + 4 + ((iVar13 + -4) - local_10a4 & 0xfffffffcU);
        while( true ) {
          if (iVar17 < iVar13) {
            iVar25 = iVar17 * 8;
            pbVar15 = pbVar18 + iVar17;
            pdVar26 = (double *)(local_109c + iVar25);
            do {
              pdVar11 = pdVar8;
              if (pdVar8 == (double *)0x0) {
                pdVar11 = (double *)((int)pdVar10 + iVar25);
              }
              dVar34 = 0.0;
              if (0 < iVar20) {
                pdVar9 = pdVar7;
                pbVar16 = pbVar15;
                do {
                  bVar6 = *pbVar16;
                  pbVar16 = pbVar16 + iVar19;
                  dVar36 = *pdVar11;
                  pdVar11 = pdVar11 + unaff_r7;
                  dVar35 = *pdVar9;
                  pdVar9 = pdVar9 + 1;
                  dVar29 = (double)VectorSignedToFloat((uint)bVar6,(byte)(in_fpscr >> 0x16) & 3);
                  dVar34 = dVar34 + (dVar29 - dVar36) * dVar35;
                } while (pdVar14 != pdVar9);
              }
              pbVar15 = pbVar15 + 1;
              HintPreloadData(pdVar26 + 7);
              iVar25 = iVar25 + 8;
              *pdVar26 = in_d0 * dVar34;
              pdVar26 = pdVar26 + 1;
            } while (pbVar18 + iVar13 != pbVar15);
          }
          local_109c = local_109c + uVar24;
          local_10a4 = local_10a4 + 1;
          local_1094 = local_1094 + 1;
          local_108c = local_108c + 1;
          local_1098 = local_1098 + uVar24 + 8;
          if (local_10a4 == iVar13) goto LAB_002efc58;
          if (pdVar8 != (double *)0x0) goto LAB_002efcb2;
LAB_002efe5c:
          if (iVar20 < 1) goto LAB_002efcdc;
          pdVar26 = pdVar7;
          pdVar11 = local_108c;
          pbVar15 = local_1094;
          do {
            bVar6 = *pbVar15;
            pbVar15 = pbVar15 + iVar19;
            dVar34 = *pdVar11;
            pdVar11 = pdVar11 + unaff_r7;
            dVar35 = (double)VectorSignedToFloat((uint)bVar6,(byte)(in_fpscr >> 0x16) & 3);
            *pdVar26 = dVar35 - dVar34;
            pdVar26 = pdVar26 + 1;
          } while (pdVar14 != pdVar26);
          if (local_10a4 < iVar12) break;
LAB_002efe90:
          iVar17 = local_10a4;
        }
      } while( true );
    }
  }
LAB_002efc58:
  if (bVar28) {
    operator_delete__(pdVar7);
  }
  return;
}


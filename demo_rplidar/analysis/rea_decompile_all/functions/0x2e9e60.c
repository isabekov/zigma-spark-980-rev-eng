// rea decompile_all
// name: FUN_002e9e60
// address: 0x2e9e60
// body: available
// range: 0x2e9e60-0x2ea2cf inclusive
// range: 0x2ea2d8-0x2ea3ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002e9e60(int param_1,int param_2,int param_3)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  uint uVar7;
  double *pdVar8;
  double *pdVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  double *pdVar15;
  double *pdVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  byte *pbVar21;
  int iVar22;
  byte *pbVar23;
  double *pdVar24;
  double *pdVar25;
  int iVar26;
  byte *pbVar27;
  int iVar28;
  int iVar29;
  uint unaff_r9;
  uint uVar30;
  int iVar31;
  bool bVar32;
  bool bVar33;
  uint in_fpscr;
  double in_d0;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  byte *local_1098;
  double *local_1090;
  int local_108c;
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
  pdVar24 = *(double **)(param_3 + 0x10);
  if ((int)uVar17 < 2) {
    unaff_r9 = 0;
    uVar7 = uVar17;
  }
  else {
    uVar7 = *(uint *)(param_3 + 0x30);
  }
  local_1090 = *(double **)(param_2 + 0x10);
  uVar30 = *(uint *)(param_2 + 0x30);
  iVar13 = *(int *)(param_3 + 0xc);
  if (1 < (int)uVar17) {
    unaff_r9 = uVar7 >> 3;
  }
  iVar10 = *(int *)(param_1 + 0x30);
  iVar18 = **(int **)(param_1 + 0x28);
  iVar28 = (*(int **)(param_1 + 0x28))[1];
  local_1098 = *(byte **)(param_1 + 0x10);
  if (pdVar24 == (double *)0x0) {
    if (iVar18 < 1) {
      return;
    }
    iVar29 = (iVar28 - 4U & 0xfffffffc) + 4;
    iVar13 = 0;
    do {
      pbVar27 = local_1098;
      iVar19 = iVar13;
      pdVar24 = local_1090;
      do {
        dVar38 = 0.0;
        if (iVar28 < 4) {
          iVar20 = 0;
        }
        else {
          pbVar21 = pbVar27;
          pbVar11 = local_1098;
          do {
            pbVar23 = pbVar11 + 4;
            dVar37 = (double)VectorUnsignedToFloat((uint)pbVar11[1],(byte)(in_fpscr >> 0x16) & 3);
            dVar41 = (double)VectorSignedToFloat((uint)pbVar21[1],(byte)(in_fpscr >> 0x16) & 3);
            dVar40 = (double)VectorUnsignedToFloat((uint)*pbVar11,(byte)(in_fpscr >> 0x16) & 3);
            dVar42 = (double)VectorSignedToFloat((uint)*pbVar21,(byte)(in_fpscr >> 0x16) & 3);
            dVar34 = (double)VectorUnsignedToFloat((uint)pbVar11[2],(byte)(in_fpscr >> 0x16) & 3);
            dVar35 = (double)VectorSignedToFloat((uint)pbVar21[2],(byte)(in_fpscr >> 0x16) & 3);
            dVar36 = (double)VectorUnsignedToFloat((uint)pbVar11[3],(byte)(in_fpscr >> 0x16) & 3);
            dVar39 = (double)VectorSignedToFloat((uint)pbVar21[3],(byte)(in_fpscr >> 0x16) & 3);
            dVar38 = dVar38 + dVar37 * dVar41 + dVar40 * dVar42 + dVar34 * dVar35 + dVar36 * dVar39;
            pbVar21 = pbVar21 + 4;
            pbVar11 = pbVar23;
          } while (local_1098 + iVar29 != pbVar23);
          iVar20 = iVar29;
        }
        if (iVar20 < iVar28) {
          pbVar21 = pbVar27 + iVar20;
          pbVar11 = local_1098 + iVar20;
          do {
            pbVar23 = pbVar11 + 1;
            dVar40 = (double)VectorUnsignedToFloat((uint)*pbVar11,(byte)(in_fpscr >> 0x16) & 3);
            dVar34 = (double)VectorSignedToFloat((uint)*pbVar21,(byte)(in_fpscr >> 0x16) & 3);
            dVar38 = dVar38 + dVar40 * dVar34;
            pbVar21 = pbVar21 + 1;
            pbVar11 = pbVar23;
          } while (local_1098 + iVar28 != pbVar23);
        }
        iVar19 = iVar19 + 1;
        HintPreloadData(pdVar24 + 3);
        pbVar27 = pbVar27 + iVar10;
        *pdVar24 = in_d0 * dVar38;
        pdVar24 = pdVar24 + 1;
      } while (iVar19 < iVar18);
      iVar13 = iVar13 + 1;
      local_1098 = local_1098 + iVar10;
      local_1090 = (double *)((int)local_1090 + (uVar30 & 0xfffffff8) + 8);
    } while (iVar13 != iVar18);
    return;
  }
  uVar17 = iVar28 * 8;
  local_1058 = local_1050;
  local_1054 = 0x1008;
  if (iVar13 == iVar28) {
    iVar29 = 0x20;
  }
  else {
    iVar29 = 0;
  }
  if (uVar17 < 0x1009) {
    if (iVar18 < 1) {
      return;
    }
  }
  else {
    local_1054 = uVar17;
    local_1058 = operator_new__(uVar17);
    if (iVar18 < 1) goto LAB_002ea1d8;
  }
  iVar19 = (iVar28 - 4U >> 2) + 1;
  iVar20 = (iVar28 - 5U & 0xfffffffc) + 4;
  iVar31 = iVar28 + -3;
  local_108c = 0;
  do {
    if (iVar13 < iVar28) {
      if (0 < iVar28) {
        if (iVar28 < 5) {
          iVar14 = 0;
        }
        else {
          iVar14 = 0;
          pbVar27 = local_1098;
          pdVar8 = local_1058 + 0x10;
          do {
            iVar14 = iVar14 + 4;
            HintPreloadData(pdVar8);
            dVar38 = (double)VectorSignedToFloat((uint)*pbVar27,(byte)(in_fpscr >> 0x16) & 3);
            pdVar8[-0x10] = dVar38 - *pdVar24;
            dVar38 = (double)VectorSignedToFloat((uint)pbVar27[1],(byte)(in_fpscr >> 0x16) & 3);
            pdVar8[-0xf] = dVar38 - *pdVar24;
            dVar38 = (double)VectorSignedToFloat((uint)pbVar27[2],(byte)(in_fpscr >> 0x16) & 3);
            pdVar8[-0xe] = dVar38 - *pdVar24;
            dVar38 = (double)VectorSignedToFloat((uint)pbVar27[3],(byte)(in_fpscr >> 0x16) & 3);
            pdVar8[-0xd] = dVar38 - *pdVar24;
            pbVar27 = pbVar27 + 4;
            pdVar8 = pdVar8 + 4;
          } while (iVar20 != iVar14);
        }
        pdVar8 = local_1058 + iVar14;
        pbVar27 = local_1098 + iVar14;
        do {
          pbVar21 = pbVar27 + 1;
          dVar38 = (double)VectorSignedToFloat((uint)*pbVar27,(byte)(in_fpscr >> 0x16) & 3);
          *pdVar8 = dVar38 - *pdVar24;
          pdVar8 = pdVar8 + 1;
          pbVar27 = pbVar21;
        } while ((int)pbVar21 - (int)local_1098 < iVar28);
      }
    }
    else if (0 < iVar28) {
      if (iVar28 < 5) {
        iVar14 = 0;
      }
      else {
        iVar14 = 0;
        pdVar8 = local_1058;
        pbVar27 = local_1098;
        pdVar15 = pdVar24 + 0xf;
        do {
          iVar14 = iVar14 + 4;
          HintPreloadData(pdVar15);
          dVar38 = (double)VectorSignedToFloat((uint)*pbVar27,(byte)(in_fpscr >> 0x16) & 3);
          *pdVar8 = dVar38 - pdVar15[-0xf];
          dVar38 = (double)VectorSignedToFloat((uint)pbVar27[1],(byte)(in_fpscr >> 0x16) & 3);
          pdVar8[1] = dVar38 - pdVar15[-0xe];
          dVar38 = (double)VectorSignedToFloat((uint)pbVar27[2],(byte)(in_fpscr >> 0x16) & 3);
          pdVar8[2] = dVar38 - pdVar15[-0xd];
          dVar38 = (double)VectorSignedToFloat((uint)pbVar27[3],(byte)(in_fpscr >> 0x16) & 3);
          pdVar8[3] = dVar38 - pdVar15[-0xc];
          pdVar8 = pdVar8 + 4;
          pbVar27 = pbVar27 + 4;
          pdVar15 = pdVar15 + 4;
        } while (iVar20 != iVar14);
      }
      pdVar8 = pdVar24 + iVar14;
      pdVar15 = local_1058 + iVar14;
      pbVar27 = local_1098 + iVar14;
      do {
        pbVar21 = pbVar27 + 1;
        dVar38 = *pdVar8;
        pdVar8 = pdVar8 + 1;
        dVar40 = (double)VectorSignedToFloat((uint)*pbVar27,(byte)(in_fpscr >> 0x16) & 3);
        *pdVar15 = dVar40 - dVar38;
        pdVar15 = pdVar15 + 1;
        pbVar27 = pbVar21;
      } while ((int)pbVar21 - (int)local_1098 < iVar28);
    }
    pbVar27 = local_1098;
    iVar14 = local_108c;
    pdVar8 = local_1090;
    pdVar15 = pdVar24;
    do {
      pdVar16 = pdVar15;
      if (iVar13 < iVar28) {
        local_1060 = *(undefined4 *)pdVar15;
        uStack_105c = *(undefined4 *)((int)pdVar15 + 4);
        local_1068 = local_1060;
        uStack_1064 = uStack_105c;
        local_1070 = local_1060;
        uStack_106c = uStack_105c;
        local_1078 = local_1060;
        uStack_1074 = uStack_105c;
        pdVar16 = (double *)&local_1078;
      }
      dVar38 = 0.0;
      if (iVar31 < 1) {
        iVar12 = 0;
      }
      else {
        pdVar9 = local_1058;
        pbVar21 = pbVar27;
        pdVar25 = pdVar16;
        do {
          pbVar11 = pbVar21 + 4;
          pdVar1 = pdVar25 + 1;
          pdVar2 = pdVar9 + 1;
          dVar34 = *pdVar25;
          dVar40 = (double)VectorSignedToFloat((uint)pbVar21[1],(byte)(in_fpscr >> 0x16) & 3);
          dVar36 = *pdVar9;
          pdVar3 = pdVar25 + 2;
          dVar42 = (double)VectorSignedToFloat((uint)*pbVar21,(byte)(in_fpscr >> 0x16) & 3);
          pdVar4 = pdVar9 + 2;
          dVar35 = (double)VectorSignedToFloat((uint)pbVar21[2],(byte)(in_fpscr >> 0x16) & 3);
          pdVar5 = pdVar25 + 3;
          pdVar25 = (double *)((int)pdVar25 + iVar29);
          dVar37 = (double)VectorSignedToFloat((uint)pbVar21[3],(byte)(in_fpscr >> 0x16) & 3);
          pdVar6 = pdVar9 + 3;
          HintPreloadData(pdVar9 + 0x13);
          pdVar9 = pdVar9 + 4;
          dVar38 = dVar38 + (dVar40 - *pdVar1) * *pdVar2 + (dVar42 - dVar34) * dVar36 +
                            (dVar35 - *pdVar3) * *pdVar4 + (dVar37 - *pdVar5) * *pdVar6;
          pbVar21 = pbVar11;
        } while (pbVar27 + (iVar28 - 4U & 0xfffffffc) + 4 != pbVar11);
        pdVar16 = (double *)((int)pdVar16 + iVar29 * iVar19);
        iVar12 = iVar19 * 4;
      }
      if (iVar12 < iVar28) {
        iVar22 = iVar12 + 1;
        bVar33 = SBORROW4(iVar28,-0x7ffffffd);
        iVar26 = iVar28 + 0x7ffffffd;
        bVar32 = iVar28 == -0x7ffffffd;
        if (-0x7ffffffe < iVar28) {
          bVar33 = SBORROW4(iVar31,iVar22);
          iVar26 = iVar31 - iVar22;
          bVar32 = iVar31 == iVar22;
        }
        if (!bVar32 && iVar26 < 0 == bVar33) {
          pdVar25 = local_1058 + iVar12 + 0xd;
          pbVar21 = pbVar27 + iVar12;
          pdVar9 = pdVar16;
          do {
            pdVar16 = pdVar9 + 4;
            iVar26 = iVar12 + 5;
            pdVar1 = pdVar25 + -0xd;
            iVar12 = iVar12 + 4;
            dVar34 = (double)VectorSignedToFloat((uint)*pbVar21,(byte)(in_fpscr >> 0x16) & 3);
            dVar40 = (double)VectorSignedToFloat((uint)pbVar21[1],(byte)(in_fpscr >> 0x16) & 3);
            pdVar2 = pdVar25 + -0xc;
            dVar36 = (double)VectorSignedToFloat((uint)pbVar21[2],(byte)(in_fpscr >> 0x16) & 3);
            pdVar3 = pdVar25 + -0xb;
            dVar35 = (double)VectorSignedToFloat((uint)pbVar21[3],(byte)(in_fpscr >> 0x16) & 3);
            pdVar4 = pdVar25 + -10;
            HintPreloadData(pdVar25);
            pdVar25 = pdVar25 + 4;
            dVar38 = dVar38 + (dVar34 - *pdVar9) * *pdVar1 + (dVar40 - pdVar9[1]) * *pdVar2 +
                     (dVar36 - pdVar9[2]) * *pdVar3 + (dVar35 - pdVar9[3]) * *pdVar4;
            pbVar21 = pbVar21 + 4;
            pdVar9 = pdVar16;
          } while (iVar26 < iVar31);
        }
        pdVar9 = local_1058 + iVar12;
        pbVar21 = pbVar27 + iVar12;
        do {
          pbVar11 = pbVar21 + 1;
          dVar34 = *pdVar16;
          pdVar16 = pdVar16 + 1;
          dVar40 = *pdVar9;
          pdVar9 = pdVar9 + 1;
          dVar35 = (double)VectorSignedToFloat((uint)*pbVar21,(byte)(in_fpscr >> 0x16) & 3);
          dVar38 = dVar38 + (dVar35 - dVar34) * dVar40;
          pbVar21 = pbVar11;
        } while ((int)pbVar11 - (int)pbVar27 < iVar28);
      }
      iVar14 = iVar14 + 1;
      HintPreloadData(pdVar8 + 1);
      pdVar15 = pdVar15 + unaff_r9;
      *pdVar8 = in_d0 * dVar38;
      pbVar27 = pbVar27 + iVar10;
      pdVar8 = pdVar8 + 1;
    } while (iVar14 < iVar18);
    local_1090 = (double *)((int)local_1090 + (uVar30 & 0xfffffff8) + 8);
    local_108c = local_108c + 1;
    pdVar24 = pdVar24 + unaff_r9;
    local_1098 = local_1098 + iVar10;
  } while (local_108c < iVar18);
LAB_002ea1d8:
  if (local_1058 != local_1050 && local_1058 != (double *)0x0) {
    operator_delete__(local_1058);
  }
  return;
}


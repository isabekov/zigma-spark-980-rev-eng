// rea decompile_all
// name: FUN_002ebc80
// address: 0x2ebc80
// body: available
// range: 0x2ebc80-0x2ec109 inclusive
// range: 0x2ec118-0x2ec679 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002ebc80(int param_1,int param_2,int param_3)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  double *pdVar10;
  short *psVar11;
  short *psVar12;
  double *pdVar13;
  int iVar14;
  int iVar15;
  double *pdVar16;
  double *pdVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  double *pdVar23;
  int iVar24;
  short *psVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  uint unaff_r10;
  double *pdVar31;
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
  double dVar59;
  double dVar60;
  double dVar61;
  double dVar62;
  double dVar63;
  double dVar64;
  double dVar65;
  double dVar66;
  int local_10d8;
  double *local_10d4;
  short *local_10c0;
  int local_10b8;
  double *local_10b4;
  undefined4 local_10a0;
  undefined4 uStack_109c;
  undefined4 local_1098;
  undefined4 uStack_1094;
  undefined4 local_1090;
  undefined4 uStack_108c;
  undefined4 local_1088;
  undefined4 uStack_1084;
  double *local_1080;
  uint local_107c;
  double local_1078 [515];
  
  uVar18 = *(uint *)(param_3 + 8);
  if ((int)uVar18 < 2) {
    unaff_r10 = 0;
    uVar20 = uVar18;
  }
  else {
    uVar20 = *(uint *)(param_3 + 0x30);
  }
  pdVar31 = *(double **)(param_3 + 0x10);
  iVar14 = *(int *)(param_3 + 0xc);
  uVar27 = *(uint *)(param_1 + 0x30) >> 1;
  if (1 < (int)uVar18) {
    unaff_r10 = uVar20 >> 3;
  }
  local_10c0 = *(short **)(param_1 + 0x10);
  iVar19 = **(int **)(param_1 + 0x28);
  iVar29 = (*(int **)(param_1 + 0x28))[1];
  local_10d4 = *(double **)(param_2 + 0x10);
  uVar18 = *(uint *)(param_2 + 0x30);
  if (pdVar31 == (double *)0x0) {
    if (iVar19 < 1) {
      return;
    }
    local_10d8 = 0;
    do {
      iVar14 = local_10d8;
      pdVar31 = local_10d4;
      psVar11 = local_10c0;
      do {
        dVar38 = 0.0;
        if (iVar29 + -3 < 1) {
          iVar30 = 0;
        }
        else {
          if (iVar29 < 0x14) {
            iVar30 = 0;
          }
          else {
            iVar30 = 0;
            psVar12 = local_10c0 + 0x17;
            psVar25 = psVar11 + 0x17;
            do {
              iVar30 = iVar30 + 0x10;
              HintPreloadData(psVar12);
              HintPreloadData(psVar25);
              dVar37 = (double)VectorSignedToFloat((int)psVar12[-0x16],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar40 = (double)VectorSignedToFloat((int)psVar25[-0x16],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar44 = (double)VectorSignedToFloat((int)psVar25[-0x13],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar51 = (double)VectorSignedToFloat((int)psVar12[-0x13],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar54 = (double)VectorSignedToFloat((int)psVar12[-0x17],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar45 = (double)VectorSignedToFloat((int)psVar25[-0x17],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar42 = (double)VectorSignedToFloat((int)psVar25[-0xf],(byte)(in_fpscr >> 0x16) & 3);
              dVar41 = (double)VectorSignedToFloat((int)psVar12[-0xf],(byte)(in_fpscr >> 0x16) & 3);
              dVar65 = (double)VectorSignedToFloat((int)psVar25[-0x12],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar63 = (double)VectorSignedToFloat((int)psVar12[-0x12],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar34 = (double)VectorSignedToFloat((int)psVar25[-0xb],(byte)(in_fpscr >> 0x16) & 3);
              dVar61 = (double)VectorSignedToFloat((int)psVar25[-0xe],(byte)(in_fpscr >> 0x16) & 3);
              dVar46 = (double)VectorSignedToFloat((int)psVar12[-0xb],(byte)(in_fpscr >> 0x16) & 3);
              dVar55 = (double)VectorSignedToFloat((int)psVar12[-0x15],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar58 = (double)VectorSignedToFloat((int)psVar12[-0xe],(byte)(in_fpscr >> 0x16) & 3);
              dVar50 = (double)VectorSignedToFloat((int)psVar25[-0x15],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar59 = (double)VectorSignedToFloat((int)psVar12[-10],(byte)(in_fpscr >> 0x16) & 3);
              dVar35 = (double)VectorSignedToFloat((int)psVar25[-10],(byte)(in_fpscr >> 0x16) & 3);
              dVar56 = (double)VectorSignedToFloat((int)psVar25[-0x11],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar47 = (double)VectorSignedToFloat((int)psVar12[-0x11],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar62 = (double)VectorSignedToFloat((int)psVar25[-0xd],(byte)(in_fpscr >> 0x16) & 3);
              dVar66 = (double)VectorSignedToFloat((int)psVar12[-0xd],(byte)(in_fpscr >> 0x16) & 3);
              dVar64 = (double)VectorSignedToFloat((int)psVar12[-0x14],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar39 = (double)VectorSignedToFloat((int)psVar25[-0x14],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar36 = (double)VectorSignedToFloat((int)psVar25[-9],(byte)(in_fpscr >> 0x16) & 3);
              dVar48 = (double)VectorSignedToFloat((int)psVar25[-0x10],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar57 = (double)VectorSignedToFloat((int)psVar12[-0x10],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar60 = (double)VectorSignedToFloat((int)psVar12[-9],(byte)(in_fpscr >> 0x16) & 3);
              dVar43 = (double)VectorSignedToFloat((int)psVar25[-0xc],(byte)(in_fpscr >> 0x16) & 3);
              dVar49 = (double)VectorSignedToFloat((int)psVar12[-0xc],(byte)(in_fpscr >> 0x16) & 3);
              dVar52 = (double)VectorSignedToFloat((int)psVar25[-8],(byte)(in_fpscr >> 0x16) & 3);
              dVar53 = (double)VectorSignedToFloat((int)psVar12[-8],(byte)(in_fpscr >> 0x16) & 3);
              dVar38 = dVar34 * dVar46 + dVar35 * dVar59 + dVar36 * dVar60 + dVar52 * dVar53 +
                       dVar42 * dVar41 + dVar61 * dVar58 + dVar62 * dVar66 + dVar43 * dVar49 +
                       dVar44 * dVar51 + dVar65 * dVar63 + dVar56 * dVar47 + dVar48 * dVar57 +
                       dVar37 * dVar40 + dVar54 * dVar45 + dVar55 * dVar50 + dVar64 * dVar39 +
                       dVar38;
              psVar12 = psVar12 + 0x10;
              psVar25 = psVar25 + 0x10;
            } while (iVar30 != (iVar29 - 0x14U & 0xfffffff0) + 0x10);
          }
          psVar12 = local_10c0 + iVar30;
          psVar25 = psVar11 + iVar30;
          do {
            iVar30 = iVar30 + 4;
            dVar44 = (double)VectorSignedToFloat((int)*psVar25,(byte)(in_fpscr >> 0x16) & 3);
            dVar35 = (double)VectorSignedToFloat((int)*psVar12,(byte)(in_fpscr >> 0x16) & 3);
            dVar50 = (double)VectorSignedToFloat((int)psVar25[2],(byte)(in_fpscr >> 0x16) & 3);
            dVar42 = (double)VectorSignedToFloat((int)psVar25[1],(byte)(in_fpscr >> 0x16) & 3);
            dVar54 = (double)VectorSignedToFloat((int)psVar12[1],(byte)(in_fpscr >> 0x16) & 3);
            dVar39 = (double)VectorSignedToFloat((int)psVar12[2],(byte)(in_fpscr >> 0x16) & 3);
            dVar43 = (double)VectorSignedToFloat((int)psVar25[3],(byte)(in_fpscr >> 0x16) & 3);
            dVar34 = (double)VectorSignedToFloat((int)psVar12[3],(byte)(in_fpscr >> 0x16) & 3);
            dVar38 = dVar38 + dVar44 * dVar35 + dVar42 * dVar54 + dVar50 * dVar39 + dVar43 * dVar34;
            psVar12 = psVar12 + 4;
            psVar25 = psVar25 + 4;
          } while (iVar30 < iVar29 + -3);
          iVar30 = (iVar29 - 4U & 0xfffffffc) + 4;
        }
        if (iVar30 < iVar29) {
          iVar15 = iVar30 + 1;
          if (-0x7ffffff2 < iVar29 && iVar15 < iVar29 + -0xf) {
            psVar12 = local_10c0 + iVar30 + 0x11;
            psVar25 = psVar11 + iVar30 + 0x11;
            do {
              iVar15 = iVar30;
              HintPreloadData(psVar12);
              HintPreloadData(psVar25);
              dVar34 = (double)VectorSignedToFloat((int)psVar12[-0x11],(byte)(in_fpscr >> 0x16) & 3)
              ;
              iVar30 = iVar15 + 0x10;
              dVar40 = (double)VectorSignedToFloat((int)psVar25[-0x11],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar47 = (double)VectorSignedToFloat((int)psVar25[-0x10],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar52 = (double)VectorSignedToFloat((int)psVar12[-0x10],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar35 = (double)VectorSignedToFloat((int)psVar25[-0xf],(byte)(in_fpscr >> 0x16) & 3);
              dVar41 = (double)VectorSignedToFloat((int)psVar12[-0xf],(byte)(in_fpscr >> 0x16) & 3);
              dVar48 = (double)VectorSignedToFloat((int)psVar25[-0xe],(byte)(in_fpscr >> 0x16) & 3);
              dVar53 = (double)VectorSignedToFloat((int)psVar12[-0xe],(byte)(in_fpscr >> 0x16) & 3);
              dVar42 = (double)VectorSignedToFloat((int)psVar25[-0xd],(byte)(in_fpscr >> 0x16) & 3);
              dVar39 = (double)VectorSignedToFloat((int)psVar12[-0xd],(byte)(in_fpscr >> 0x16) & 3);
              dVar44 = (double)VectorSignedToFloat((int)psVar25[-0xc],(byte)(in_fpscr >> 0x16) & 3);
              dVar36 = (double)VectorSignedToFloat((int)psVar12[-0xc],(byte)(in_fpscr >> 0x16) & 3);
              dVar45 = (double)VectorSignedToFloat((int)psVar25[-0xb],(byte)(in_fpscr >> 0x16) & 3);
              dVar49 = (double)VectorSignedToFloat((int)psVar12[-0xb],(byte)(in_fpscr >> 0x16) & 3);
              dVar63 = (double)VectorSignedToFloat((int)psVar25[-10],(byte)(in_fpscr >> 0x16) & 3);
              dVar55 = (double)VectorSignedToFloat((int)psVar12[-10],(byte)(in_fpscr >> 0x16) & 3);
              dVar61 = (double)VectorSignedToFloat((int)psVar25[-9],(byte)(in_fpscr >> 0x16) & 3);
              dVar59 = (double)VectorSignedToFloat((int)psVar12[-9],(byte)(in_fpscr >> 0x16) & 3);
              dVar57 = (double)VectorSignedToFloat((int)psVar25[-8],(byte)(in_fpscr >> 0x16) & 3);
              dVar50 = (double)VectorSignedToFloat((int)psVar12[-8],(byte)(in_fpscr >> 0x16) & 3);
              dVar43 = (double)VectorSignedToFloat((int)psVar25[-7],(byte)(in_fpscr >> 0x16) & 3);
              dVar54 = (double)VectorSignedToFloat((int)psVar12[-7],(byte)(in_fpscr >> 0x16) & 3);
              dVar37 = (double)VectorSignedToFloat((int)psVar25[-6],(byte)(in_fpscr >> 0x16) & 3);
              dVar46 = (double)VectorSignedToFloat((int)psVar12[-6],(byte)(in_fpscr >> 0x16) & 3);
              dVar51 = (double)VectorSignedToFloat((int)psVar25[-5],(byte)(in_fpscr >> 0x16) & 3);
              dVar56 = (double)VectorSignedToFloat((int)psVar12[-5],(byte)(in_fpscr >> 0x16) & 3);
              dVar64 = (double)VectorSignedToFloat((int)psVar25[-4],(byte)(in_fpscr >> 0x16) & 3);
              dVar60 = (double)VectorSignedToFloat((int)psVar12[-4],(byte)(in_fpscr >> 0x16) & 3);
              dVar62 = (double)VectorSignedToFloat((int)psVar25[-3],(byte)(in_fpscr >> 0x16) & 3);
              dVar65 = (double)VectorSignedToFloat((int)psVar12[-3],(byte)(in_fpscr >> 0x16) & 3);
              dVar66 = (double)VectorSignedToFloat((int)psVar25[-2],(byte)(in_fpscr >> 0x16) & 3);
              dVar58 = (double)VectorSignedToFloat((int)psVar12[-2],(byte)(in_fpscr >> 0x16) & 3);
              dVar38 = dVar38 + dVar34 * dVar40 + dVar47 * dVar52 + dVar35 * dVar41 +
                       dVar48 * dVar53 + dVar42 * dVar39 + dVar44 * dVar36 + dVar45 * dVar49 +
                       dVar63 * dVar55 + dVar61 * dVar59 + dVar57 * dVar50 + dVar43 * dVar54 +
                       dVar37 * dVar46 + dVar51 * dVar56 + dVar64 * dVar60 + dVar62 * dVar65 +
                       dVar66 * dVar58;
              psVar12 = psVar12 + 0x10;
              psVar25 = psVar25 + 0x10;
            } while (iVar15 + 0x11 < iVar29 + -0xf);
            iVar15 = iVar15 + 0x11;
          }
          psVar12 = local_10c0 + iVar30;
          psVar25 = psVar11 + iVar30;
          do {
            dVar50 = (double)VectorSignedToFloat((int)*psVar12,(byte)(in_fpscr >> 0x16) & 3);
            dVar42 = (double)VectorSignedToFloat((int)*psVar25,(byte)(in_fpscr >> 0x16) & 3);
            dVar38 = dVar38 + dVar42 * dVar50;
            bVar32 = iVar15 < iVar29;
            psVar12 = psVar12 + 1;
            iVar15 = iVar15 + 1;
            psVar25 = psVar25 + 1;
          } while (bVar32);
        }
        HintPreloadData(pdVar31 + 1);
        iVar14 = iVar14 + 1;
        *pdVar31 = in_d0 * dVar38;
        psVar11 = psVar11 + uVar27;
        pdVar31 = pdVar31 + 1;
      } while (iVar14 < iVar19);
      local_10d4 = (double *)((int)local_10d4 + (uVar18 & 0xfffffff8) + 8);
      local_10d8 = local_10d8 + 1;
      local_10c0 = local_10c0 + uVar27;
    } while (local_10d8 != iVar19);
    return;
  }
  uVar20 = iVar29 * 8;
  local_1080 = local_1078;
  local_107c = 0x1008;
  if (iVar14 == iVar29) {
    iVar30 = 0x20;
  }
  else {
    iVar30 = 0;
  }
  if (uVar20 < 0x1009) {
    if (iVar19 < 1) {
      return;
    }
  }
  else {
    local_107c = uVar20;
    local_1080 = operator_new__(uVar20);
    if (iVar19 < 1) goto LAB_002ec00e;
  }
  iVar21 = (iVar29 - 4U >> 2) + 1;
  iVar28 = iVar29 + -3;
  iVar15 = (iVar29 - 5U & 0xfffffffc) + 4;
  local_10b8 = 0;
  local_10b4 = local_10d4;
  do {
    if (iVar14 < iVar29) {
      if (0 < iVar29) {
        if (iVar29 < 5) {
          iVar22 = 0;
        }
        else {
          iVar22 = 0;
          psVar11 = local_10c0;
          pdVar10 = local_1080 + 0xf;
          do {
            iVar22 = iVar22 + 4;
            HintPreloadData(pdVar10);
            dVar42 = (double)VectorSignedToFloat((int)*psVar11,(byte)(in_fpscr >> 0x16) & 3);
            sVar8 = psVar11[2];
            dVar38 = (double)VectorSignedToFloat((int)psVar11[1],(byte)(in_fpscr >> 0x16) & 3);
            sVar9 = psVar11[3];
            pdVar10[-0xf] = dVar42 - *pdVar31;
            dVar42 = (double)VectorSignedToFloat((int)sVar8,(byte)(in_fpscr >> 0x16) & 3);
            dVar50 = (double)VectorSignedToFloat((int)sVar9,(byte)(in_fpscr >> 0x16) & 3);
            pdVar10[-0xe] = dVar38 - *pdVar31;
            pdVar10[-0xd] = dVar42 - *pdVar31;
            pdVar10[-0xc] = dVar50 - *pdVar31;
            psVar11 = psVar11 + 4;
            pdVar10 = pdVar10 + 4;
          } while (iVar22 != iVar15);
        }
        pdVar10 = local_1080 + iVar22;
        psVar11 = local_10c0 + iVar22;
        do {
          iVar22 = iVar22 + 1;
          dVar38 = (double)VectorSignedToFloat((int)*psVar11,(byte)(in_fpscr >> 0x16) & 3);
          *pdVar10 = dVar38 - *pdVar31;
          pdVar10 = pdVar10 + 1;
          psVar11 = psVar11 + 1;
        } while (iVar22 < iVar29);
      }
    }
    else if (0 < iVar29) {
      if (iVar29 < 5) {
        iVar22 = 0;
      }
      else {
        iVar22 = 0;
        pdVar10 = local_1080;
        psVar11 = local_10c0;
        pdVar16 = pdVar31 + 0xe;
        do {
          iVar22 = iVar22 + 4;
          HintPreloadData(pdVar16);
          dVar42 = (double)VectorSignedToFloat((int)*psVar11,(byte)(in_fpscr >> 0x16) & 3);
          sVar8 = psVar11[2];
          dVar38 = (double)VectorSignedToFloat((int)psVar11[1],(byte)(in_fpscr >> 0x16) & 3);
          sVar9 = psVar11[3];
          *pdVar10 = dVar42 - pdVar16[-0xe];
          dVar42 = (double)VectorSignedToFloat((int)sVar8,(byte)(in_fpscr >> 0x16) & 3);
          dVar50 = (double)VectorSignedToFloat((int)sVar9,(byte)(in_fpscr >> 0x16) & 3);
          pdVar10[1] = dVar38 - pdVar16[-0xd];
          pdVar10[2] = dVar42 - pdVar16[-0xc];
          pdVar10[3] = dVar50 - pdVar16[-0xb];
          pdVar10 = pdVar10 + 4;
          psVar11 = psVar11 + 4;
          pdVar16 = pdVar16 + 4;
        } while (iVar22 != iVar15);
      }
      pdVar10 = pdVar31 + iVar22;
      pdVar16 = local_1080 + iVar22;
      psVar11 = local_10c0 + iVar22;
      do {
        iVar22 = iVar22 + 1;
        dVar38 = *pdVar10;
        pdVar10 = pdVar10 + 1;
        dVar42 = (double)VectorSignedToFloat((int)*psVar11,(byte)(in_fpscr >> 0x16) & 3);
        *pdVar16 = dVar42 - dVar38;
        pdVar16 = pdVar16 + 1;
        psVar11 = psVar11 + 1;
      } while (iVar22 < iVar29);
    }
    iVar22 = local_10b8;
    pdVar10 = local_10b4;
    psVar11 = local_10c0;
    pdVar16 = pdVar31;
    do {
      pdVar17 = pdVar16;
      if (iVar14 < iVar29) {
        local_1088 = *(undefined4 *)pdVar16;
        uStack_1084 = *(undefined4 *)((int)pdVar16 + 4);
        local_1090 = local_1088;
        uStack_108c = uStack_1084;
        local_1098 = local_1088;
        uStack_1094 = uStack_1084;
        local_10a0 = local_1088;
        uStack_109c = uStack_1084;
        pdVar17 = (double *)&local_10a0;
      }
      dVar38 = 0.0;
      if (iVar28 < 1) {
        iVar26 = 0;
      }
      else {
        iVar26 = 0;
        psVar12 = psVar11;
        pdVar13 = local_1080;
        pdVar23 = pdVar17;
        do {
          iVar26 = iVar26 + 4;
          pdVar1 = pdVar23 + 1;
          pdVar2 = pdVar13 + 1;
          dVar50 = *pdVar23;
          dVar42 = (double)VectorSignedToFloat((int)psVar12[1],(byte)(in_fpscr >> 0x16) & 3);
          dVar43 = *pdVar13;
          pdVar3 = pdVar23 + 2;
          dVar54 = (double)VectorSignedToFloat((int)*psVar12,(byte)(in_fpscr >> 0x16) & 3);
          pdVar4 = pdVar13 + 2;
          dVar39 = (double)VectorSignedToFloat((int)psVar12[2],(byte)(in_fpscr >> 0x16) & 3);
          pdVar5 = pdVar23 + 3;
          pdVar23 = (double *)((int)pdVar23 + iVar30);
          dVar44 = (double)VectorSignedToFloat((int)psVar12[3],(byte)(in_fpscr >> 0x16) & 3);
          pdVar6 = pdVar13 + 3;
          HintPreloadData(pdVar13 + 0x13);
          pdVar13 = pdVar13 + 4;
          dVar38 = dVar38 + (dVar42 - *pdVar1) * *pdVar2 + (dVar54 - dVar50) * dVar43 +
                            (dVar39 - *pdVar3) * *pdVar4 + (dVar44 - *pdVar5) * *pdVar6;
          psVar12 = psVar12 + 4;
        } while (iVar26 < iVar28);
        pdVar17 = (double *)((int)pdVar17 + iVar21 * iVar30);
        iVar26 = iVar21 * 4;
      }
      if (iVar26 < iVar29) {
        iVar24 = iVar26 + 1;
        bVar33 = SBORROW4(iVar29,-0x7ffffffd);
        iVar7 = iVar29 + 0x7ffffffd;
        bVar32 = iVar29 == -0x7ffffffd;
        if (-0x7ffffffe < iVar29) {
          bVar33 = SBORROW4(iVar28,iVar24);
          iVar7 = iVar28 - iVar24;
          bVar32 = iVar28 == iVar24;
        }
        if (!bVar32 && iVar7 < 0 == bVar33) {
          pdVar23 = local_1080 + iVar26 + 0xc;
          psVar12 = psVar11 + iVar26;
          pdVar13 = pdVar17;
          do {
            iVar24 = iVar26;
            pdVar17 = pdVar13 + 4;
            pdVar1 = pdVar23 + -0xc;
            iVar26 = iVar24 + 4;
            dVar50 = (double)VectorSignedToFloat((int)*psVar12,(byte)(in_fpscr >> 0x16) & 3);
            dVar42 = (double)VectorSignedToFloat((int)psVar12[1],(byte)(in_fpscr >> 0x16) & 3);
            pdVar2 = pdVar23 + -0xb;
            dVar43 = (double)VectorSignedToFloat((int)psVar12[2],(byte)(in_fpscr >> 0x16) & 3);
            pdVar3 = pdVar23 + -10;
            dVar39 = (double)VectorSignedToFloat((int)psVar12[3],(byte)(in_fpscr >> 0x16) & 3);
            pdVar4 = pdVar23 + -9;
            HintPreloadData(pdVar23);
            pdVar23 = pdVar23 + 4;
            dVar38 = dVar38 + (dVar50 - *pdVar13) * *pdVar1 + (dVar42 - pdVar13[1]) * *pdVar2 +
                     (dVar43 - pdVar13[2]) * *pdVar3 + (dVar39 - pdVar13[3]) * *pdVar4;
            psVar12 = psVar12 + 4;
            pdVar13 = pdVar17;
          } while (iVar24 + 5 < iVar28);
          iVar24 = iVar24 + 5;
        }
        pdVar13 = local_1080 + iVar26;
        psVar12 = psVar11 + iVar26;
        do {
          dVar50 = *pdVar17;
          pdVar17 = pdVar17 + 1;
          dVar42 = *pdVar13;
          pdVar13 = pdVar13 + 1;
          dVar39 = (double)VectorSignedToFloat((int)*psVar12,(byte)(in_fpscr >> 0x16) & 3);
          dVar38 = dVar38 + (dVar39 - dVar50) * dVar42;
          bVar32 = iVar24 < iVar29;
          psVar12 = psVar12 + 1;
          iVar24 = iVar24 + 1;
        } while (bVar32);
      }
      iVar22 = iVar22 + 1;
      HintPreloadData(pdVar10 + 1);
      pdVar16 = pdVar16 + unaff_r10;
      *pdVar10 = in_d0 * dVar38;
      psVar11 = psVar11 + uVar27;
      pdVar10 = pdVar10 + 1;
    } while (iVar22 < iVar19);
    local_10b4 = (double *)((int)local_10b4 + (uVar18 & 0xfffffff8) + 8);
    local_10b8 = local_10b8 + 1;
    pdVar31 = pdVar31 + unaff_r10;
    local_10c0 = local_10c0 + uVar27;
  } while (local_10b8 < iVar19);
LAB_002ec00e:
  if (local_1080 != local_1078 && local_1080 != (double *)0x0) {
    operator_delete__(local_1080);
  }
  return;
}


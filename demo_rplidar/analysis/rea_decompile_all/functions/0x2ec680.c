// rea decompile_all
// name: FUN_002ec680
// address: 0x2ec680
// body: available
// range: 0x2ec680-0x2ecbdf inclusive
// range: 0x2ecbf0-0x2ed1fd inclusive
// range: 0x2ed212-0x2ed219 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ec680(int param_1,int param_2,int param_3)

{
  bool bVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  uint uVar14;
  int iVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  uint uVar19;
  float fVar20;
  int iVar21;
  int iVar22;
  float *pfVar23;
  float *pfVar24;
  float *pfVar25;
  float *pfVar26;
  float *pfVar27;
  float *pfVar28;
  float *pfVar29;
  uint uVar30;
  float *pfVar31;
  uint uVar32;
  float *pfVar33;
  float *pfVar34;
  uint uVar35;
  float *pfVar36;
  float *pfVar37;
  float *pfVar38;
  int iVar39;
  bool bVar40;
  double in_d0;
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
  float fVar52;
  float fVar53;
  float fVar54;
  double dVar55;
  float *local_10dc;
  float *local_10d8;
  float *local_10c8;
  float *local_10c4;
  int local_10bc;
  float *local_10b8;
  float *local_10b4;
  int local_10ac;
  int local_10a0;
  float *local_109c;
  int local_1098;
  float *local_1094;
  int local_1090;
  float local_1060 [1031];
  
  uVar32 = *(uint *)(param_1 + 0x30);
  if (*(int *)(param_3 + 8) < 2) {
    uVar14 = 0;
  }
  else {
    uVar14 = *(uint *)(param_3 + 0x30);
  }
  pfVar18 = *(float **)(param_1 + 0x10);
  uVar30 = *(uint *)(param_2 + 0x30);
  if (1 < *(int *)(param_3 + 8)) {
    uVar14 = uVar14 >> 2;
  }
  uVar19 = uVar32 >> 2;
  local_1098 = *(int *)(param_2 + 0x10);
  pfVar5 = *(float **)(param_3 + 0x10);
  iVar6 = **(int **)(param_1 + 0x28);
  iVar15 = (*(int **)(param_1 + 0x28))[1];
  uVar35 = iVar6 * 4;
  iVar10 = 0;
  if (pfVar5 != (float *)0x0) {
    iVar10 = *(int *)(param_3 + 0xc) - iVar15;
  }
  bVar1 = iVar10 < 0 != (pfVar5 != (float *)0x0 && SBORROW4(*(int *)(param_3 + 0xc),iVar15));
  if (bVar1) {
    uVar35 = iVar6 * 0x14;
  }
  if (uVar35 < 0x1009) {
    pfVar3 = local_1060;
    bVar40 = false;
  }
  else {
    pfVar3 = operator_new__(uVar35);
    bVar40 = pfVar3 != local_1060;
  }
  if (pfVar5 == (float *)0x0) {
LAB_002ecc1c:
    if (0 < iVar15) {
      uVar32 = uVar32 & 0xfffffffc;
      iVar10 = uVar32 * 2;
      uVar30 = uVar30 & 0xfffffffc;
      uVar14 = iVar6 - 9U & 0xfffffff8;
      local_10ac = local_1098 + 0x10;
      local_10bc = 0;
      local_10b8 = pfVar18;
      do {
        if (0 < iVar6) {
          if (iVar6 < 9) {
            iVar39 = 0;
          }
          else {
            pfVar4 = local_10b8 + uVar19 * 5;
            iVar39 = 0;
            pfVar5 = local_10b8;
            pfVar9 = pfVar3 + 0x13;
            do {
              iVar39 = iVar39 + 8;
              HintPreloadData(pfVar9);
              pfVar9[-0x13] = *pfVar5;
              pfVar25 = pfVar5 + uVar19 * 2;
              pfVar9[-0x12] = pfVar5[uVar19];
              pfVar13 = pfVar5 + uVar19 * 4;
              pfVar5 = pfVar5 + uVar19 * 8;
              pfVar9[-0x11] = *pfVar25;
              pfVar25 = pfVar4 + uVar19;
              pfVar9[-0x10] = pfVar4[uVar19 * -2];
              pfVar8 = pfVar4 + uVar19 * 2;
              pfVar9[-0xf] = *pfVar13;
              fVar20 = *pfVar4;
              pfVar4 = pfVar4 + uVar19 * 8;
              pfVar9[-0xe] = fVar20;
              pfVar9[-0xd] = *pfVar25;
              pfVar9[-0xc] = *pfVar8;
              pfVar9 = pfVar9 + 8;
            } while (iVar39 != uVar14 + 8);
          }
          pfVar9 = pfVar18 + iVar39 * uVar19 + local_10bc;
          pfVar5 = pfVar3 + iVar39;
          do {
            fVar20 = *pfVar9;
            iVar39 = iVar39 + 1;
            pfVar9 = pfVar9 + uVar19;
            *pfVar5 = fVar20;
            pfVar5 = pfVar5 + 1;
          } while (iVar39 < iVar6);
        }
        if (local_10bc < iVar15 + -3) {
          local_10d8 = (float *)local_10bc;
          local_10dc = local_10b8;
          iVar39 = local_10ac;
          do {
            dVar45 = 0.0;
            dVar41 = dVar45;
            dVar42 = dVar45;
            dVar46 = dVar45;
            if (0 < iVar6) {
              if (iVar6 < 9) {
                iVar22 = 0;
                pfVar5 = local_10dc;
              }
              else {
                pfVar4 = (float *)((int)local_10dc + uVar32);
                iVar22 = 0;
                pfVar9 = pfVar3 + 0xb;
                pfVar5 = local_10dc;
                do {
                  pfVar25 = pfVar5 + 2;
                  pfVar38 = (float *)((int)pfVar5 + iVar10);
                  pfVar33 = (float *)(iVar10 + (int)pfVar4);
                  fVar20 = *pfVar5;
                  pfVar31 = (float *)((int)pfVar38 + iVar10);
                  pfVar13 = pfVar5 + 1;
                  pfVar28 = (float *)(iVar10 + (int)pfVar33);
                  pfVar8 = pfVar5 + 3;
                  pfVar34 = (float *)(uVar32 + (int)pfVar28);
                  pfVar24 = (float *)((int)pfVar31 + uVar32 * 3);
                  dVar47 = (double)pfVar9[-0xb];
                  iVar22 = iVar22 + 8;
                  pfVar7 = pfVar4 + 2;
                  fVar53 = *pfVar4;
                  pfVar16 = pfVar4 + 1;
                  pfVar2 = pfVar4 + 3;
                  dVar55 = (double)pfVar9[-10];
                  dVar48 = (double)pfVar9[-9];
                  dVar43 = (double)pfVar9[-8];
                  dVar49 = (double)pfVar9[-7];
                  dVar50 = (double)pfVar9[-6];
                  HintPreloadData(pfVar9);
                  pfVar4 = pfVar4 + uVar32 * 2;
                  pfVar5 = (float *)((int)pfVar24 + uVar32);
                  dVar44 = (double)pfVar9[-5];
                  dVar51 = (double)pfVar9[-4];
                  dVar45 = dVar45 + (double)fVar20 * dVar47 + (double)fVar53 * dVar55 +
                           (double)*pfVar38 * dVar48 + (double)*pfVar33 * dVar43 +
                           (double)*pfVar31 * dVar49 + (double)*pfVar28 * dVar50 +
                           (double)*pfVar34 * dVar44 + (double)*pfVar24 * dVar51;
                  dVar41 = dVar41 + (double)*pfVar13 * dVar47 + (double)*pfVar16 * dVar55 +
                           (double)pfVar38[1] * dVar48 + (double)pfVar33[1] * dVar43 +
                           (double)pfVar31[1] * dVar49 + (double)pfVar28[1] * dVar50 +
                           (double)pfVar34[1] * dVar44 + (double)pfVar24[1] * dVar51;
                  dVar42 = dVar42 + (double)*pfVar25 * dVar47 + (double)*pfVar7 * dVar55 +
                           (double)pfVar38[2] * dVar48 + (double)pfVar33[2] * dVar43 +
                           (double)pfVar31[2] * dVar49 + (double)pfVar28[2] * dVar50 +
                           (double)pfVar34[2] * dVar44 + (double)pfVar24[2] * dVar51;
                  dVar46 = dVar46 + (double)*pfVar8 * dVar47 + (double)*pfVar2 * dVar55 +
                           (double)pfVar38[3] * dVar48 + (double)pfVar33[3] * dVar43 +
                           (double)pfVar31[3] * dVar49 + (double)pfVar28[3] * dVar50 +
                           (double)pfVar34[3] * dVar44 + (double)pfVar24[3] * dVar51;
                  pfVar9 = pfVar9 + 8;
                } while (iVar22 != uVar14 + 8);
              }
              pfVar9 = pfVar3 + iVar22;
              do {
                fVar53 = *pfVar5;
                iVar22 = iVar22 + 1;
                pfVar4 = pfVar5 + 1;
                pfVar25 = pfVar5 + 2;
                pfVar13 = pfVar5 + 3;
                pfVar5 = (float *)((int)pfVar5 + uVar32);
                fVar20 = *pfVar9;
                pfVar9 = pfVar9 + 1;
                dVar55 = (double)fVar20;
                dVar45 = dVar45 + (double)fVar53 * dVar55;
                dVar41 = dVar41 + (double)*pfVar4 * dVar55;
                dVar42 = dVar42 + (double)*pfVar25 * dVar55;
                dVar46 = dVar46 + (double)*pfVar13 * dVar55;
              } while (iVar22 < iVar6);
            }
            local_10dc = local_10dc + 4;
            HintPreloadData(iVar39);
            local_10d8 = (float *)((int)local_10d8 + 4);
            HintPreloadData(iVar39 + 4);
            HintPreloadData(iVar39 + 8);
            *(float *)(iVar39 + -0x10) = (float)(in_d0 * dVar45);
            *(float *)(iVar39 + -0xc) = (float)(in_d0 * dVar41);
            *(float *)(iVar39 + -8) = (float)(in_d0 * dVar42);
            HintPreloadData(iVar39 + 0xc);
            *(float *)(iVar39 + -4) = (float)(in_d0 * dVar46);
            iVar39 = iVar39 + 0x10;
          } while ((int)local_10d8 < iVar15 + -3);
          local_10dc = (float *)(((iVar15 + -4) - local_10bc & 0xfffffffcU) + local_10bc + 4);
        }
        else {
          local_10dc = (float *)local_10bc;
        }
        if ((int)local_10dc < iVar15) {
          local_10d8 = (float *)(local_1098 + (int)local_10dc * 4);
          pfVar5 = pfVar18 + (int)local_10dc;
          do {
            dVar41 = 0.0;
            if (0 < iVar6) {
              if (iVar6 < 9) {
                iVar39 = 0;
                pfVar9 = pfVar5;
              }
              else {
                pfVar25 = (float *)((int)pfVar5 + uVar32);
                iVar39 = 0;
                pfVar4 = pfVar3 + 0x14;
                pfVar9 = pfVar5;
                do {
                  pfVar13 = pfVar4 + -0x14;
                  pfVar11 = (float *)((int)pfVar9 + iVar10);
                  fVar53 = *pfVar9;
                  pfVar29 = (float *)(iVar10 + (int)pfVar25);
                  fVar20 = *pfVar25;
                  pfVar33 = (float *)((int)pfVar11 + iVar10);
                  pfVar8 = pfVar4 + -0x13;
                  pfVar38 = (float *)(iVar10 + (int)pfVar29);
                  iVar39 = iVar39 + 8;
                  pfVar25 = pfVar25 + uVar32 * 2;
                  pfVar7 = pfVar4 + -0x12;
                  pfVar16 = pfVar4 + -0x11;
                  pfVar34 = (float *)((int)pfVar33 + uVar32 * 3);
                  pfVar2 = pfVar4 + -0x10;
                  pfVar9 = (float *)((int)pfVar34 + uVar32);
                  pfVar24 = pfVar4 + -0xf;
                  pfVar28 = pfVar4 + -0xe;
                  pfVar31 = pfVar4 + -0xd;
                  HintPreloadData(pfVar4);
                  pfVar4 = pfVar4 + 8;
                  dVar41 = dVar41 + (double)*pfVar13 * (double)fVar53 +
                           (double)fVar20 * (double)*pfVar8 + (double)*pfVar11 * (double)*pfVar7 +
                           (double)*pfVar29 * (double)*pfVar16 + (double)*pfVar33 * (double)*pfVar2
                           + (double)*pfVar38 * (double)*pfVar24 +
                           (double)*(float *)((int)pfVar38 + uVar32) * (double)*pfVar28 +
                           (double)*pfVar34 * (double)*pfVar31;
                } while (uVar14 + 8 != iVar39);
              }
              pfVar4 = pfVar3 + iVar39;
              do {
                fVar20 = *pfVar9;
                iVar39 = iVar39 + 1;
                fVar53 = *pfVar4;
                pfVar4 = pfVar4 + 1;
                pfVar9 = (float *)((int)pfVar9 + uVar32);
                dVar41 = dVar41 + (double)fVar20 * (double)fVar53;
              } while (iVar39 < iVar6);
            }
            pfVar5 = pfVar5 + 1;
            local_10dc = (float *)((int)local_10dc + 1);
            *local_10d8 = (float)(in_d0 * dVar41);
            local_10d8 = local_10d8 + 1;
          } while (local_10dc != (float *)iVar15);
        }
        local_1098 = local_1098 + uVar30;
        local_10bc = local_10bc + 1;
        local_10b8 = local_10b8 + 1;
        local_10ac = local_10ac + uVar30 + 4;
      } while (local_10bc != iVar15);
    }
  }
  else {
    if (bVar1) {
      pfVar9 = pfVar3 + iVar6;
      if (0 < iVar6) {
        if (iVar6 < 3) {
          iVar10 = 0;
        }
        else {
          iVar10 = 0;
          pfVar4 = pfVar5;
          pfVar25 = pfVar9;
          do {
            fVar20 = *pfVar4;
            pfVar13 = pfVar4 + uVar14;
            iVar10 = iVar10 + 2;
            HintPreloadData(pfVar25 + 0x33);
            pfVar4 = pfVar13 + uVar14;
            pfVar25[3] = fVar20;
            pfVar25[2] = fVar20;
            pfVar25[1] = fVar20;
            *pfVar25 = fVar20;
            fVar20 = *pfVar13;
            pfVar25[7] = fVar20;
            pfVar25[6] = fVar20;
            pfVar25[5] = fVar20;
            pfVar25[4] = fVar20;
            pfVar25 = pfVar25 + 8;
          } while (iVar10 != (iVar6 - 3U & 0xfffffffe) + 2);
        }
        pfVar5 = (float *)(iVar10 * uVar14 * 4 + (int)pfVar5);
        pfVar4 = pfVar9 + iVar10 * 4;
        do {
          fVar20 = *pfVar5;
          iVar10 = iVar10 + 1;
          pfVar5 = pfVar5 + uVar14;
          pfVar4[3] = fVar20;
          pfVar4[2] = fVar20;
          pfVar4[1] = fVar20;
          *pfVar4 = fVar20;
          pfVar4 = pfVar4 + 4;
        } while (iVar10 < iVar6);
      }
      if (uVar14 != 0) {
        uVar14 = 4;
      }
      pfVar5 = pfVar9;
      if (pfVar9 == (float *)0x0) goto LAB_002ecc1c;
    }
    else {
      pfVar9 = pfVar5;
      pfVar5 = (float *)0x0;
    }
    if (0 < iVar15) {
      uVar32 = uVar32 & 0xfffffffc;
      iVar39 = uVar32 * 2;
      uVar30 = uVar30 & 0xfffffffc;
      pfVar4 = pfVar3 + iVar6;
      iVar10 = iVar15 + -3;
      local_1090 = local_1098 + 0x40;
      local_10a0 = 0;
      local_109c = pfVar18;
      local_1094 = pfVar9;
      if (pfVar5 == (float *)0x0) goto LAB_002ecb94;
LAB_002ec824:
      if (0 < iVar6) {
        pfVar25 = pfVar5;
        pfVar13 = pfVar3;
        pfVar8 = local_109c;
        do {
          fVar20 = *pfVar8;
          pfVar8 = pfVar8 + uVar19;
          fVar53 = *pfVar25;
          pfVar25 = pfVar25 + uVar14;
          *pfVar13 = fVar20 - fVar53;
          pfVar13 = pfVar13 + 1;
        } while (pfVar13 != pfVar4);
      }
LAB_002ec84c:
      if (iVar10 <= local_10a0) goto LAB_002ecbc8;
      do {
        iVar22 = local_1090;
        iVar21 = local_10a0;
        pfVar25 = local_1094;
        pfVar13 = local_109c;
        do {
          if (pfVar5 == (float *)0x0) {
            pfVar8 = pfVar25;
          }
          else {
            pfVar8 = pfVar5;
          }
          dVar45 = 0.0;
          dVar41 = dVar45;
          dVar42 = dVar45;
          dVar46 = dVar45;
          if (0 < iVar6) {
            pfVar7 = pfVar3;
            pfVar16 = pfVar13;
            do {
              fVar53 = *pfVar8;
              pfVar2 = pfVar8 + 1;
              pfVar24 = pfVar8 + 2;
              pfVar28 = pfVar8 + 3;
              pfVar8 = pfVar8 + uVar14;
              fVar20 = *pfVar16;
              pfVar31 = pfVar16 + 1;
              pfVar33 = pfVar16 + 2;
              pfVar34 = pfVar16 + 3;
              pfVar16 = (float *)((int)pfVar16 + uVar32);
              fVar54 = *pfVar7;
              pfVar7 = pfVar7 + 1;
              dVar55 = (double)fVar54;
              dVar45 = dVar45 + (double)(fVar20 - fVar53) * dVar55;
              dVar41 = dVar41 + (double)(*pfVar31 - *pfVar2) * dVar55;
              dVar42 = dVar42 + (double)(*pfVar33 - *pfVar24) * dVar55;
              dVar46 = dVar46 + (double)(*pfVar34 - *pfVar28) * dVar55;
            } while (pfVar7 != pfVar4);
          }
          iVar21 = iVar21 + 4;
          HintPreloadData(iVar22);
          pfVar25 = pfVar25 + 4;
          pfVar13 = pfVar13 + 4;
          *(float *)(iVar22 + -0x40) = (float)(in_d0 * dVar45);
          *(float *)(iVar22 + -0x3c) = (float)(in_d0 * dVar41);
          *(float *)(iVar22 + -0x38) = (float)(in_d0 * dVar42);
          *(float *)(iVar22 + -0x34) = (float)(in_d0 * dVar46);
          iVar22 = iVar22 + 0x10;
        } while (iVar21 < iVar10);
        local_10bc = ((iVar15 + -4) - local_10a0 & 0xfffffffcU) + local_10a0 + 4;
        while( true ) {
          if (local_10bc < iVar15) {
            local_10b4 = (float *)(local_1098 + local_10bc * 4);
            local_10c8 = pfVar9 + local_10bc;
            local_10c4 = pfVar18 + local_10bc;
            do {
              pfVar25 = pfVar5;
              if (pfVar5 == (float *)0x0) {
                pfVar25 = local_10c8;
              }
              if (iVar6 < 1) {
                dVar41 = 0.0;
              }
              else {
                if (iVar6 < 9) {
                  dVar41 = 0.0;
                  iVar22 = 0;
                  pfVar13 = local_10c4;
                }
                else {
                  dVar41 = 0.0;
                  pfVar16 = (float *)((int)local_10c4 + uVar32);
                  pfVar7 = pfVar25 + uVar14;
                  pfVar8 = pfVar3 + 0x10;
                  iVar22 = 0;
                  pfVar13 = local_10c4;
                  do {
                    fVar52 = *pfVar25;
                    pfVar17 = pfVar25 + uVar14 * 2;
                    fVar54 = *pfVar13;
                    pfVar11 = (float *)((int)pfVar13 + iVar39);
                    pfVar2 = pfVar8 + -0x10;
                    pfVar37 = (float *)((int)pfVar16 + iVar39);
                    fVar20 = *pfVar16;
                    pfVar36 = pfVar7 + uVar14 * 2;
                    fVar53 = *pfVar7;
                    iVar22 = iVar22 + 8;
                    pfVar26 = (float *)((int)pfVar11 + iVar39);
                    pfVar24 = pfVar8 + -0xf;
                    pfVar12 = (float *)(iVar39 + (int)pfVar37);
                    pfVar28 = pfVar8 + -0xe;
                    pfVar31 = pfVar8 + -0xd;
                    pfVar16 = pfVar16 + uVar32 * 2;
                    pfVar7 = pfVar7 + uVar14 * 8;
                    pfVar23 = pfVar17 + uVar14 * 2;
                    pfVar33 = pfVar8 + -0xc;
                    pfVar34 = pfVar8 + -0xb;
                    pfVar27 = (float *)((int)pfVar26 + uVar32 * 3);
                    pfVar38 = pfVar8 + -10;
                    pfVar13 = (float *)((int)pfVar27 + uVar32);
                    pfVar25 = pfVar23 + uVar14 * 3 + uVar14;
                    pfVar29 = pfVar8 + -9;
                    HintPreloadData(pfVar8);
                    pfVar8 = pfVar8 + 8;
                    dVar41 = dVar41 + (double)(fVar54 - fVar52) * (double)*pfVar2 +
                             (double)(fVar20 - fVar53) * (double)*pfVar24 +
                             (double)(*pfVar11 - *pfVar17) * (double)*pfVar28 +
                             (double)(*pfVar37 - *pfVar36) * (double)*pfVar31 +
                             (double)(*pfVar26 - *pfVar23) * (double)*pfVar33 +
                             (double)(*pfVar12 - pfVar36[uVar14 * 2]) * (double)*pfVar34 +
                             (double)(*(float *)(uVar32 + (int)pfVar12) -
                                     (pfVar36 + uVar14 * 2)[uVar14]) * (double)*pfVar38 +
                             (double)(*pfVar27 - pfVar23[uVar14 * 3]) * (double)*pfVar29;
                  } while (iVar22 != (iVar6 - 9U & 0xfffffff8) + 8);
                }
                pfVar8 = pfVar3 + iVar22;
                do {
                  fVar54 = *pfVar25;
                  iVar22 = iVar22 + 1;
                  fVar53 = *pfVar13;
                  fVar20 = *pfVar8;
                  pfVar8 = pfVar8 + 1;
                  pfVar13 = (float *)((int)pfVar13 + uVar32);
                  pfVar25 = pfVar25 + uVar14;
                  dVar41 = dVar41 + (double)(fVar53 - fVar54) * (double)fVar20;
                } while (iVar22 < iVar6);
              }
              local_10c8 = local_10c8 + 1;
              local_10c4 = local_10c4 + 1;
              local_10bc = local_10bc + 1;
              *local_10b4 = (float)(in_d0 * dVar41);
              local_10b4 = local_10b4 + 1;
            } while (local_10bc != iVar15);
          }
          local_1098 = local_1098 + uVar30;
          local_10a0 = local_10a0 + 1;
          local_109c = local_109c + 1;
          local_1094 = local_1094 + 1;
          local_1090 = local_1090 + uVar30 + 4;
          if (local_10a0 == iVar15) goto LAB_002ec7a6;
          if (pfVar5 != (float *)0x0) goto LAB_002ec824;
LAB_002ecb94:
          if (iVar6 < 1) goto LAB_002ec84c;
          pfVar25 = pfVar3;
          pfVar13 = local_1094;
          pfVar8 = local_109c;
          do {
            fVar20 = *pfVar8;
            pfVar8 = pfVar8 + uVar19;
            fVar53 = *pfVar13;
            pfVar13 = pfVar13 + uVar14;
            *pfVar25 = fVar20 - fVar53;
            pfVar25 = pfVar25 + 1;
          } while (pfVar25 != pfVar4);
          if (local_10a0 < iVar10) break;
LAB_002ecbc8:
          local_10bc = local_10a0;
        }
      } while( true );
    }
  }
LAB_002ec7a6:
  if (bVar40) {
    operator_delete__(pfVar3);
  }
  return;
}


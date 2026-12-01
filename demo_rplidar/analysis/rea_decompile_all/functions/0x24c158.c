// rea decompile_all
// name: FUN_0024c158
// address: 0x24c158
// body: available
// range: 0x24c158-0x24c535 inclusive
// range: 0x24c540-0x24c63d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024c158(uint param_1,int param_2,uint *param_3,uint *param_4,double *param_5,int param_6)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  int iVar4;
  double *pdVar5;
  double *pdVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  double *pdVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  double *pdVar15;
  int iVar16;
  double *pdVar17;
  uint uVar18;
  double *pdVar19;
  uint uVar20;
  double *pdVar21;
  uint uVar22;
  double *pdVar23;
  double in_d0;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  int local_60;
  
  uVar20 = *param_3;
  pdVar19 = (double *)*param_4;
  uVar11 = param_3[1];
  if ((uVar20 & 7) == 0) {
    uVar22 = 0;
    if (param_2 != 0) {
      uVar12 = (uint)(((uint)pdVar19 & 7) != 0);
      uVar22 = -uVar12;
      if (param_1 == uVar22) {
        uVar12 = 1;
      }
      if (uVar12 != 0) {
        uVar22 = 0;
      }
    }
  }
  else {
    uVar22 = 0;
  }
  uVar12 = param_1 + 3 & (int)param_1 >> 0x20;
  if (param_1 < 0xfffffffd) {
    uVar12 = param_1;
  }
  uVar12 = uVar12 & 0xfffffffc;
  if (0 < (int)uVar12) {
    iVar16 = 0;
    local_60 = 0;
    pdVar6 = param_5 + param_6;
    iVar4 = uVar11 << 3;
    iVar7 = uVar11 * 0x10;
    pdVar21 = param_5;
    do {
      iVar8 = iVar4 + iVar7;
      iVar13 = iVar16 + iVar7;
      dVar28 = 0.0;
      dVar25 = dVar28;
      dVar29 = dVar28;
      dVar32 = dVar28;
      if (0 < param_2) {
        if (param_2 < 5) {
          iVar14 = 0;
        }
        else {
          iVar9 = iVar16 + 0x38 + uVar20;
          iVar14 = 0;
          pdVar5 = pdVar19 + 7;
          pdVar10 = (double *)(iVar8 + uVar20);
          pdVar15 = (double *)(uVar20 + iVar13);
          pdVar17 = (double *)(uVar20 + iVar4);
          do {
            dVar30 = pdVar5[-7];
            iVar14 = iVar14 + 4;
            pdVar23 = (double *)(iVar9 + -0x38);
            pdVar1 = (double *)(iVar9 + -0x30);
            dVar24 = pdVar5[-6];
            HintPreloadData(pdVar5);
            dVar26 = pdVar5[-5];
            pdVar2 = (double *)(iVar9 + -0x28);
            dVar27 = pdVar5[-4];
            pdVar3 = (double *)(iVar9 + -0x20);
            HintPreloadData(iVar9);
            iVar9 = iVar9 + 0x20;
            dVar28 = dVar28 + dVar30 * *pdVar23 + dVar24 * *pdVar1 + dVar26 * *pdVar2 +
                     dVar27 * *pdVar3;
            dVar32 = dVar32 + dVar30 * *pdVar17 + dVar24 * pdVar17[1] + dVar26 * pdVar17[2] +
                     dVar27 * pdVar17[3];
            dVar25 = dVar25 + dVar30 * *pdVar15 + dVar24 * pdVar15[1] + dVar26 * pdVar15[2] +
                     dVar27 * pdVar15[3];
            dVar29 = dVar29 + dVar30 * *pdVar10 + dVar24 * pdVar10[1] + dVar26 * pdVar10[2] +
                     dVar27 * pdVar10[3];
            pdVar5 = pdVar5 + 4;
            pdVar10 = pdVar10 + 4;
            pdVar15 = pdVar15 + 4;
            pdVar17 = pdVar17 + 4;
          } while (iVar14 != (param_2 - 5U & 0xfffffffc) + 4);
        }
        iVar9 = iVar14 * 8;
        pdVar17 = (double *)(iVar16 + iVar9 + uVar20);
        pdVar23 = (double *)(iVar4 + iVar9 + uVar20);
        pdVar15 = (double *)(iVar9 + iVar13 + uVar20);
        pdVar10 = pdVar19 + iVar14;
        pdVar5 = (double *)(iVar9 + iVar8 + uVar20);
        do {
          dVar30 = *pdVar10;
          pdVar10 = pdVar10 + 1;
          iVar14 = iVar14 + 1;
          dVar31 = *pdVar17;
          pdVar17 = pdVar17 + 1;
          dVar24 = *pdVar23;
          pdVar23 = pdVar23 + 1;
          dVar26 = *pdVar15;
          pdVar15 = pdVar15 + 1;
          dVar27 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          dVar28 = dVar28 + dVar30 * dVar31;
          dVar32 = dVar32 + dVar30 * dVar24;
          dVar25 = dVar25 + dVar30 * dVar26;
          dVar29 = dVar29 + dVar30 * dVar27;
        } while (iVar14 < param_2);
      }
      pdVar10 = pdVar21 + param_6 * 2;
      local_60 = local_60 + 4;
      iVar16 = iVar13 + iVar7;
      *pdVar21 = *pdVar21 + in_d0 * dVar28;
      pdVar21 = pdVar21 + param_6 * 4;
      iVar4 = iVar8 + iVar7;
      pdVar5 = pdVar6 + param_6 * 2;
      *pdVar6 = *pdVar6 + in_d0 * dVar32;
      pdVar6 = pdVar6 + param_6 * 4;
      *pdVar10 = *pdVar10 + dVar25 * in_d0;
      *pdVar5 = *pdVar5 + in_d0 * dVar29;
    } while (local_60 < (int)uVar12);
  }
  if ((int)uVar12 < (int)param_1) {
    dVar25 = 0.0;
    uVar18 = uVar22 + 4 + (-uVar22 - 5 & 0xfffffffc);
    param_5 = param_5 + param_6 * uVar12;
    pdVar21 = (double *)(uVar20 + uVar11 * uVar12 * 8);
    do {
      dVar29 = dVar25;
      if ((int)uVar22 < 1) {
        if ((int)uVar22 < 0) {
          dVar29 = 0.0;
          pdVar6 = pdVar21 + uVar22;
          if (((uint)pdVar6 & 7) == 0) {
            uVar20 = uVar22;
            if ((int)uVar22 < -4) {
              pdVar5 = pdVar19 + uVar22;
              do {
                uVar20 = uVar20 + 4;
                dVar32 = *pdVar6;
                pdVar10 = pdVar6 + 1;
                pdVar15 = pdVar6 + 2;
                pdVar17 = pdVar6 + 3;
                HintPreloadData(pdVar6 + 0x11);
                pdVar6 = pdVar6 + 4;
                dVar29 = dVar29 + *pdVar5 * dVar32 + pdVar5[1] * *pdVar10 + pdVar5[2] * *pdVar15 +
                         pdVar5[3] * *pdVar17;
                pdVar5 = pdVar5 + 4;
              } while (uVar20 != uVar18);
            }
            pdVar6 = pdVar21 + uVar20;
            pdVar5 = pdVar19 + uVar20;
            do {
              dVar28 = *pdVar6;
              pdVar6 = pdVar6 + 1;
              dVar32 = *pdVar5;
              pdVar5 = pdVar5 + 1;
              dVar29 = dVar29 + dVar32 * dVar28;
            } while (pdVar6 != pdVar21);
            dVar29 = dVar29 + 0.0;
          }
          else {
            uVar20 = uVar22;
            if ((int)uVar22 < -4) {
              pdVar5 = pdVar19 + uVar22;
              do {
                uVar20 = uVar20 + 4;
                dVar32 = *pdVar6;
                pdVar10 = pdVar6 + 1;
                pdVar15 = pdVar6 + 2;
                pdVar17 = pdVar6 + 3;
                HintPreloadData(pdVar6 + 0x11);
                pdVar6 = pdVar6 + 4;
                dVar29 = dVar29 + *pdVar5 * dVar32 + pdVar5[1] * *pdVar10 + pdVar5[2] * *pdVar15 +
                         pdVar5[3] * *pdVar17;
                pdVar5 = pdVar5 + 4;
              } while (uVar20 != uVar18);
            }
            pdVar6 = pdVar21 + uVar20;
            pdVar5 = pdVar19 + uVar20;
            do {
              dVar28 = *pdVar6;
              pdVar6 = pdVar6 + 1;
              dVar32 = *pdVar5;
              pdVar5 = pdVar5 + 1;
              dVar29 = dVar29 + dVar32 * dVar28;
            } while (pdVar6 != pdVar21);
            dVar29 = dVar29 + 0.0;
          }
        }
      }
      else {
        if ((int)uVar22 < 5) {
          iVar4 = 0;
        }
        else {
          iVar4 = 0;
          pdVar6 = pdVar19;
          pdVar5 = pdVar21 + 0x11;
          do {
            iVar4 = iVar4 + 4;
            HintPreloadData(pdVar5);
            dVar29 = dVar29 + *pdVar6 * pdVar5[-0x11] + pdVar6[1] * pdVar5[-0x10] +
                     pdVar6[2] * pdVar5[-0xf] + pdVar6[3] * pdVar5[-0xe];
            pdVar6 = pdVar6 + 4;
            pdVar5 = pdVar5 + 4;
          } while (iVar4 != (uVar22 - 5 & 0xfffffffc) + 4);
        }
        pdVar6 = pdVar21 + iVar4;
        pdVar5 = pdVar19 + iVar4;
        do {
          dVar28 = *pdVar6;
          pdVar6 = pdVar6 + 1;
          iVar4 = iVar4 + 1;
          dVar32 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          dVar29 = dVar29 + dVar32 * dVar28;
        } while (iVar4 < (int)uVar22);
      }
      if (0 < param_2) {
        if (param_2 < 5) {
          iVar4 = 0;
        }
        else {
          pdVar5 = pdVar21 + 0x11;
          iVar4 = 0;
          pdVar6 = pdVar19;
          do {
            iVar4 = iVar4 + 4;
            pdVar10 = pdVar5 + -0x11;
            pdVar15 = pdVar5 + -0x10;
            pdVar17 = pdVar5 + -0xf;
            pdVar23 = pdVar5 + -0xe;
            HintPreloadData(pdVar5);
            pdVar5 = pdVar5 + 4;
            dVar29 = dVar29 + *pdVar6 * *pdVar10 + pdVar6[1] * *pdVar15 + pdVar6[2] * *pdVar17 +
                     pdVar6[3] * *pdVar23;
            pdVar6 = pdVar6 + 4;
          } while ((param_2 - 5U & 0xfffffffc) + 4 != iVar4);
        }
        pdVar6 = pdVar21 + iVar4;
        pdVar5 = pdVar19 + iVar4;
        do {
          dVar28 = *pdVar6;
          pdVar6 = pdVar6 + 1;
          iVar4 = iVar4 + 1;
          dVar32 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          dVar29 = dVar29 + dVar32 * dVar28;
        } while (iVar4 < param_2);
      }
      uVar12 = uVar12 + 1;
      pdVar21 = pdVar21 + uVar11;
      *param_5 = *param_5 + in_d0 * dVar29;
      param_5 = param_5 + param_6;
    } while (param_1 != uVar12);
  }
  return;
}


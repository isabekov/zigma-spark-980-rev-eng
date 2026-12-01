// rea decompile_all
// name: FUN_0021d850
// address: 0x21d850
// body: available
// range: 0x21d850-0x21db87 inclusive
// range: 0x21db90-0x21dcdb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021d850(int *param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,
                 uint param_7,uint param_8,int param_9,int param_10)

{
  double *pdVar1;
  uint uVar2;
  int iVar3;
  double *pdVar4;
  double *pdVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  double *pdVar9;
  double *pdVar10;
  uint uVar11;
  uint uVar12;
  double *pdVar13;
  int iVar14;
  double *pdVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  bool bVar20;
  double in_d0;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  int local_88;
  int local_84;
  
  if (param_7 == 0xffffffff) {
    param_7 = param_5;
  }
  bVar20 = param_8 != 0xffffffff;
  if (param_8 == 0xffffffff) {
    param_8 = param_5;
  }
  uVar2 = param_6 + 3 & (int)param_6 >> 0x20;
  if (bVar20) {
    uVar2 = param_6;
  }
  uVar2 = uVar2 & 0xfffffffc;
  if (0 < param_4) {
    uVar12 = param_5 & 0xfffffff8;
    iVar7 = (uVar12 - 1 >> 3) + 1;
    pdVar13 = (double *)(param_2 + param_9 * 8);
    local_84 = 0x20;
    local_88 = 0;
    do {
      if (0 < (int)uVar2) {
        iVar16 = 0;
        iVar8 = param_1[1];
        iVar3 = *param_1;
        iVar14 = iVar8 * 0x20;
        iVar19 = local_88 + iVar8 + iVar8;
        iVar18 = iVar3 + (iVar19 + iVar8 + 4) * 8;
        iVar19 = iVar3 + (iVar19 + 4) * 8;
        iVar8 = iVar3 + (local_88 + iVar8 + 4) * 8;
        iVar3 = iVar3 + local_84;
        pdVar5 = (double *)(param_3 + param_10 * 0x20);
        do {
          HintPreloadData(pdVar13);
          HintPreloadData(iVar3);
          HintPreloadData(iVar8);
          HintPreloadData(iVar19);
          HintPreloadData(iVar18);
          HintPreloadData(pdVar5);
          dVar27 = 0.0;
          dVar21 = dVar27;
          dVar22 = dVar27;
          dVar28 = dVar27;
          if ((int)uVar12 < 1) {
            pdVar15 = pdVar5;
            pdVar4 = pdVar13;
          }
          else {
            iVar17 = 0;
            pdVar4 = pdVar5;
            pdVar15 = pdVar13;
            do {
              HintPreloadData(pdVar4 + 0x30);
              dVar31 = *pdVar15;
              dVar30 = pdVar15[1];
              dVar29 = pdVar15[2];
              dVar23 = pdVar15[3];
              HintPreloadData(pdVar4 + 0x40);
              dVar25 = pdVar15[4];
              dVar26 = pdVar15[5];
              dVar32 = pdVar15[6];
              dVar24 = pdVar15[7];
              dVar27 = dVar27 + dVar31 * *pdVar4 + dVar30 * pdVar4[4] + dVar29 * pdVar4[8] +
                       dVar23 * pdVar4[0xc] + dVar25 * pdVar4[0x10] + dVar26 * pdVar4[0x14] +
                       dVar32 * pdVar4[0x18] + dVar24 * pdVar4[0x1c];
              dVar21 = dVar21 + dVar31 * pdVar4[1] + dVar30 * pdVar4[5] + dVar29 * pdVar4[9] +
                       dVar23 * pdVar4[0xd] + dVar25 * pdVar4[0x11] + dVar26 * pdVar4[0x15] +
                       dVar32 * pdVar4[0x19] + dVar24 * pdVar4[0x1d];
              dVar22 = dVar22 + dVar31 * pdVar4[2] + dVar30 * pdVar4[6] + dVar29 * pdVar4[10] +
                       dVar23 * pdVar4[0xe] + dVar25 * pdVar4[0x12] + dVar26 * pdVar4[0x16] +
                       dVar32 * pdVar4[0x1a] + dVar24 * pdVar4[0x1e];
              dVar28 = dVar28 + dVar31 * pdVar4[3] + dVar30 * pdVar4[7] + dVar29 * pdVar4[0xb] +
                       dVar23 * pdVar4[0xf] + dVar25 * pdVar4[0x13] + dVar26 * pdVar4[0x17] +
                       dVar32 * pdVar4[0x1b] + dVar24 * pdVar4[0x1f];
              pdVar4 = pdVar4 + 0x20;
              iVar17 = iVar17 + 8;
              pdVar15 = pdVar15 + 8;
            } while (iVar17 < (int)uVar12);
            pdVar15 = pdVar5 + iVar7 * 0x20;
            pdVar4 = pdVar13 + iVar7 * 8;
          }
          uVar6 = uVar12;
          if ((int)uVar12 < (int)param_5) {
            do {
              dVar23 = *pdVar4;
              pdVar4 = pdVar4 + 1;
              dVar27 = dVar27 + dVar23 * *pdVar15;
              dVar21 = dVar21 + dVar23 * pdVar15[1];
              dVar22 = dVar22 + dVar23 * pdVar15[2];
              dVar28 = dVar28 + dVar23 * pdVar15[3];
              uVar6 = uVar6 + 1;
              pdVar15 = pdVar15 + 4;
            } while (param_5 != uVar6);
          }
          iVar16 = iVar16 + 4;
          dVar23 = *(double *)(iVar8 + -0x20);
          pdVar5 = pdVar5 + param_8 * 4;
          *(double *)(iVar3 + -0x20) = *(double *)(iVar3 + -0x20) + in_d0 * dVar27;
          iVar3 = iVar3 + iVar14;
          *(double *)(iVar8 + -0x20) = dVar23 + in_d0 * dVar21;
          iVar8 = iVar8 + iVar14;
          dVar21 = *(double *)(iVar18 + -0x20);
          *(double *)(iVar19 + -0x20) = *(double *)(iVar19 + -0x20) + in_d0 * dVar22;
          iVar19 = iVar19 + iVar14;
          *(double *)(iVar18 + -0x20) = dVar21 + in_d0 * dVar28;
          iVar18 = iVar18 + iVar14;
        } while (iVar16 < (int)uVar2);
      }
      if ((int)uVar2 < (int)param_6) {
        iVar3 = param_1[1];
        pdVar15 = (double *)(*param_1 + (iVar3 * uVar2 + local_88) * 8);
        uVar6 = uVar2;
        pdVar5 = (double *)(param_3 + (param_8 * uVar2 + param_10) * 8);
        do {
          HintPreloadData(pdVar13);
          dVar21 = 0.0;
          if ((int)uVar12 < 1) {
            pdVar4 = pdVar5;
            pdVar10 = pdVar13;
          }
          else {
            iVar8 = 0;
            pdVar4 = pdVar5;
            pdVar10 = pdVar13;
            do {
              dVar21 = dVar21 + *pdVar10 * *pdVar4 + pdVar10[1] * pdVar4[1] + pdVar10[2] * pdVar4[2]
                       + pdVar10[3] * pdVar4[3] + pdVar10[4] * pdVar4[4] + pdVar10[5] * pdVar4[5] +
                       pdVar10[6] * pdVar4[6] + pdVar10[7] * pdVar4[7];
              iVar8 = iVar8 + 8;
              pdVar4 = pdVar4 + 8;
              pdVar10 = pdVar10 + 8;
            } while (iVar8 < (int)uVar12);
            pdVar4 = pdVar5 + iVar7 * 8;
            pdVar10 = pdVar13 + iVar7 * 8;
          }
          if ((int)uVar12 < (int)param_5) {
            uVar11 = uVar12;
            if (!((int)param_5 < -0x7ffffffd || (int)(param_5 - 3) <= (int)(uVar12 + 1))) {
              pdVar9 = pdVar10;
              pdVar1 = pdVar4;
              do {
                pdVar4 = pdVar1 + 4;
                pdVar10 = pdVar9 + 4;
                HintPreloadData(pdVar9 + 0xf);
                dVar21 = dVar21 + *pdVar9 * *pdVar1 + pdVar1[1] * pdVar9[1] + pdVar1[2] * pdVar9[2]
                         + pdVar1[3] * pdVar9[3];
                iVar8 = uVar11 + 5;
                uVar11 = uVar11 + 4;
                pdVar9 = pdVar10;
                pdVar1 = pdVar4;
              } while (iVar8 < (int)(param_5 - 3));
            }
            do {
              dVar22 = *pdVar10;
              pdVar10 = pdVar10 + 1;
              dVar28 = *pdVar4;
              pdVar4 = pdVar4 + 1;
              dVar21 = dVar21 + dVar22 * dVar28;
              uVar11 = uVar11 + 1;
            } while ((int)uVar11 < (int)param_5);
          }
          uVar6 = uVar6 + 1;
          pdVar5 = pdVar5 + param_8;
          *pdVar15 = *pdVar15 + in_d0 * dVar21;
          pdVar15 = pdVar15 + iVar3;
        } while (param_6 != uVar6);
      }
      pdVar13 = pdVar13 + param_7;
      local_88 = local_88 + 1;
      local_84 = local_84 + 8;
    } while (param_4 != local_88);
  }
  return;
}


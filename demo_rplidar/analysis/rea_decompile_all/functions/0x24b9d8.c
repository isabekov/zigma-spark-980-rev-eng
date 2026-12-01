// rea decompile_all
// name: FUN_0024b9d8
// address: 0x24b9d8
// body: available
// range: 0x24b9d8-0x24bcc1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024b9d8(int param_1,uint param_2,int *param_3,int *param_4,double *param_5)

{
  int iVar1;
  double *pdVar2;
  double *pdVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  double *pdVar9;
  int iVar10;
  double *pdVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  double *pdVar17;
  double in_d0;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  int local_50;
  
  uVar13 = param_2 + 3 & (int)param_2 >> 0x20;
  if (param_2 < 0xfffffffd) {
    uVar13 = param_2;
  }
  iVar16 = *param_3;
  uVar13 = uVar13 & 0xfffffffc;
  iVar1 = param_3[1];
  if ((int)uVar13 < 1) {
    if ((int)param_2 <= (int)uVar13) {
      return;
    }
    iVar6 = *param_4;
    if (param_1 < 1) {
      return;
    }
    uVar5 = param_2;
  }
  else {
    iVar6 = *param_4;
    if (param_1 < 1) {
      return;
    }
    uVar4 = iVar1 << 3;
    iVar15 = iVar1 * 0x10;
    iVar12 = iVar6 + 0x38;
    iVar10 = 0;
    local_50 = 0;
    uVar5 = uVar4;
    do {
      iVar7 = iVar10 + iVar15;
      iVar14 = uVar4 + iVar15;
      if (param_1 < 5) {
        uVar5 = 0;
      }
      HintPreloadData(iVar12);
      dVar20 = in_d0 * *(double *)(iVar12 + -0x38);
      dVar19 = in_d0 * *(double *)(iVar12 + -0x30);
      dVar18 = in_d0 * *(double *)(iVar12 + -0x28);
      dVar22 = in_d0 * *(double *)(iVar12 + -0x20);
      if (4 < param_1) {
        uVar5 = 0;
        iVar8 = iVar10 + 0x30 + iVar16;
        pdVar2 = param_5 + 6;
        pdVar3 = (double *)(iVar16 + iVar14);
        pdVar9 = (double *)(iVar16 + iVar7);
        pdVar11 = (double *)(iVar16 + uVar4);
        do {
          uVar5 = uVar5 + 4;
          HintPreloadData(iVar8);
          dVar23 = pdVar2[-6] + dVar20 * *(double *)(iVar8 + -0x30);
          HintPreloadData(pdVar2);
          pdVar2[-6] = dVar23;
          dVar23 = dVar23 + dVar19 * *pdVar11;
          pdVar2[-6] = dVar23;
          dVar23 = dVar23 + dVar18 * *pdVar9;
          pdVar2[-6] = dVar23;
          pdVar2[-6] = dVar23 + dVar22 * *pdVar3;
          dVar23 = pdVar2[-5] + dVar20 * *(double *)(iVar8 + -0x28);
          pdVar2[-5] = dVar23;
          dVar23 = dVar23 + dVar19 * pdVar11[1];
          pdVar2[-5] = dVar23;
          dVar23 = dVar23 + dVar18 * pdVar9[1];
          pdVar2[-5] = dVar23;
          pdVar2[-5] = dVar23 + dVar22 * pdVar3[1];
          dVar23 = pdVar2[-4] + dVar20 * *(double *)(iVar8 + -0x20);
          pdVar2[-4] = dVar23;
          dVar23 = dVar23 + dVar19 * pdVar11[2];
          pdVar2[-4] = dVar23;
          dVar23 = dVar23 + dVar18 * pdVar9[2];
          pdVar2[-4] = dVar23;
          pdVar2[-4] = dVar23 + dVar22 * pdVar3[2];
          dVar23 = pdVar2[-3] + dVar20 * *(double *)(iVar8 + -0x18);
          pdVar2[-3] = dVar23;
          dVar23 = dVar23 + dVar19 * pdVar11[3];
          pdVar2[-3] = dVar23;
          dVar23 = dVar23 + dVar18 * pdVar9[3];
          pdVar2[-3] = dVar23;
          pdVar2[-3] = dVar23 + dVar22 * pdVar3[3];
          iVar8 = iVar8 + 0x20;
          pdVar2 = pdVar2 + 4;
          pdVar3 = pdVar3 + 4;
          pdVar9 = pdVar9 + 4;
          pdVar11 = pdVar11 + 4;
        } while (uVar5 != (param_1 - 5U & 0xfffffffc) + 4);
      }
      iVar8 = uVar5 * 8;
      pdVar11 = (double *)(iVar10 + iVar8 + iVar16);
      pdVar17 = (double *)(uVar4 + iVar8 + iVar16);
      pdVar9 = (double *)(iVar8 + iVar7 + iVar16);
      pdVar2 = (double *)(iVar8 + iVar14 + iVar16);
      pdVar3 = param_5 + uVar5;
      do {
        dVar23 = *pdVar11;
        pdVar11 = pdVar11 + 1;
        uVar5 = uVar5 + 1;
        dVar21 = *pdVar3 + dVar20 * dVar23;
        *pdVar3 = dVar21;
        dVar23 = *pdVar17;
        pdVar17 = pdVar17 + 1;
        dVar21 = dVar21 + dVar19 * dVar23;
        *pdVar3 = dVar21;
        dVar23 = *pdVar9;
        pdVar9 = pdVar9 + 1;
        dVar21 = dVar21 + dVar18 * dVar23;
        *pdVar3 = dVar21;
        dVar23 = *pdVar2;
        pdVar2 = pdVar2 + 1;
        *pdVar3 = dVar21 + dVar22 * dVar23;
        pdVar3 = pdVar3 + 1;
      } while ((int)uVar5 < param_1);
      iVar12 = iVar12 + 0x20;
      uVar4 = iVar15 + iVar14;
      iVar10 = iVar7 + iVar15;
      local_50 = local_50 + 4;
      uVar5 = uVar13;
    } while (local_50 < (int)uVar13);
    if ((int)param_2 <= (int)uVar13) {
      return;
    }
  }
  pdVar2 = (double *)(iVar6 + uVar13 * 8);
  iVar6 = iVar1 * uVar13 * 8;
  do {
    HintPreloadData(pdVar2 + 3);
    dVar18 = *pdVar2;
    pdVar2 = pdVar2 + 1;
    if (param_1 < 5) {
      uVar5 = 0;
    }
    dVar18 = dVar18 * in_d0;
    if (4 < param_1) {
      uVar5 = 0;
      iVar10 = iVar6 + 0x70 + iVar16;
      pdVar3 = param_5;
      do {
        uVar5 = uVar5 + 4;
        HintPreloadData(iVar10);
        *pdVar3 = *pdVar3 + dVar18 * *(double *)(iVar10 + -0x70);
        pdVar3[1] = pdVar3[1] + dVar18 * *(double *)(iVar10 + -0x68);
        pdVar3[2] = pdVar3[2] + dVar18 * *(double *)(iVar10 + -0x60);
        pdVar3[3] = pdVar3[3] + dVar18 * *(double *)(iVar10 + -0x58);
        iVar10 = iVar10 + 0x20;
        pdVar3 = pdVar3 + 4;
      } while (uVar5 != (param_1 - 5U & 0xfffffffc) + 4);
    }
    pdVar9 = param_5 + uVar5;
    pdVar3 = (double *)(uVar5 * 8 + iVar6 + iVar16);
    do {
      dVar19 = *pdVar3;
      pdVar3 = pdVar3 + 1;
      uVar5 = uVar5 + 1;
      *pdVar9 = *pdVar9 + dVar18 * dVar19;
      pdVar9 = pdVar9 + 1;
    } while ((int)uVar5 < param_1);
    uVar13 = uVar13 + 1;
    iVar6 = iVar6 + iVar1 * 8;
  } while (uVar13 != param_2);
  return;
}


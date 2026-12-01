// rea decompile_all
// name: FUN_00220890
// address: 0x220890
// body: available
// range: 0x220890-0x220ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00220890(int param_1,uint param_2,int *param_3,int *param_4,double *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  double *pdVar11;
  double *pdVar12;
  double *pdVar13;
  int iVar14;
  double *pdVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  double *pdVar19;
  double in_d0;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  int local_60;
  
  uVar16 = param_2 + 3 & (int)param_2 >> 0x20;
  if (param_2 < 0xfffffffd) {
    uVar16 = param_2;
  }
  iVar18 = *param_3;
  uVar16 = uVar16 & 0xfffffffc;
  iVar1 = param_3[1];
  if ((int)uVar16 < 1) {
    if ((int)param_2 <= (int)uVar16) {
      return;
    }
    pdVar6 = (double *)*param_4;
    iVar8 = param_4[1];
    if (param_1 < 1) {
      return;
    }
  }
  else {
    pdVar6 = (double *)*param_4;
    iVar8 = param_4[1];
    if (param_1 < 1) {
      return;
    }
    iVar2 = iVar1 << 3;
    pdVar12 = pdVar6 + iVar8;
    iVar9 = iVar1 * 0x10;
    iVar14 = 0;
    local_60 = 0;
    pdVar5 = pdVar6;
    do {
      dVar22 = in_d0 * *pdVar5;
      iVar3 = iVar14 + iVar9;
      iVar17 = iVar2 + iVar9;
      iVar7 = iVar9;
      if (param_1 < 5) {
        iVar7 = 0;
      }
      dVar20 = in_d0 * pdVar5[iVar8 * 2];
      dVar24 = in_d0 * pdVar12[iVar8 * 2];
      dVar21 = in_d0 * *pdVar12;
      if (4 < param_1) {
        iVar7 = 0;
        iVar10 = iVar14 + 0x30 + iVar18;
        pdVar4 = param_5 + 6;
        pdVar11 = (double *)(iVar18 + iVar17);
        pdVar13 = (double *)(iVar18 + iVar3);
        pdVar15 = (double *)(iVar18 + iVar2);
        do {
          iVar7 = iVar7 + 4;
          HintPreloadData(iVar10);
          dVar25 = pdVar4[-6] + dVar22 * *(double *)(iVar10 + -0x30);
          HintPreloadData(pdVar4);
          pdVar4[-6] = dVar25;
          dVar25 = dVar25 + dVar21 * *pdVar15;
          pdVar4[-6] = dVar25;
          dVar25 = dVar25 + dVar20 * *pdVar13;
          pdVar4[-6] = dVar25;
          pdVar4[-6] = dVar25 + dVar24 * *pdVar11;
          dVar25 = pdVar4[-5] + dVar22 * *(double *)(iVar10 + -0x28);
          pdVar4[-5] = dVar25;
          dVar25 = dVar25 + dVar21 * pdVar15[1];
          pdVar4[-5] = dVar25;
          dVar25 = dVar25 + dVar20 * pdVar13[1];
          pdVar4[-5] = dVar25;
          pdVar4[-5] = dVar25 + dVar24 * pdVar11[1];
          dVar25 = pdVar4[-4] + dVar22 * *(double *)(iVar10 + -0x20);
          pdVar4[-4] = dVar25;
          dVar25 = dVar25 + dVar21 * pdVar15[2];
          pdVar4[-4] = dVar25;
          dVar25 = dVar25 + dVar20 * pdVar13[2];
          pdVar4[-4] = dVar25;
          pdVar4[-4] = dVar25 + dVar24 * pdVar11[2];
          dVar25 = pdVar4[-3] + dVar22 * *(double *)(iVar10 + -0x18);
          pdVar4[-3] = dVar25;
          dVar25 = dVar25 + dVar21 * pdVar15[3];
          pdVar4[-3] = dVar25;
          dVar25 = dVar25 + dVar20 * pdVar13[3];
          pdVar4[-3] = dVar25;
          pdVar4[-3] = dVar25 + dVar24 * pdVar11[3];
          iVar10 = iVar10 + 0x20;
          pdVar4 = pdVar4 + 4;
          pdVar11 = pdVar11 + 4;
          pdVar13 = pdVar13 + 4;
          pdVar15 = pdVar15 + 4;
        } while (iVar7 != (param_1 - 5U & 0xfffffffc) + 4);
      }
      iVar10 = iVar7 * 8;
      pdVar15 = (double *)(iVar14 + iVar10 + iVar18);
      pdVar19 = (double *)(iVar2 + iVar10 + iVar18);
      pdVar13 = (double *)(iVar10 + iVar3 + iVar18);
      pdVar4 = (double *)(iVar10 + iVar17 + iVar18);
      pdVar11 = param_5 + iVar7;
      do {
        dVar25 = *pdVar15;
        pdVar15 = pdVar15 + 1;
        iVar7 = iVar7 + 1;
        dVar23 = *pdVar11 + dVar22 * dVar25;
        *pdVar11 = dVar23;
        dVar25 = *pdVar19;
        pdVar19 = pdVar19 + 1;
        dVar23 = dVar23 + dVar21 * dVar25;
        *pdVar11 = dVar23;
        dVar25 = *pdVar13;
        pdVar13 = pdVar13 + 1;
        dVar23 = dVar23 + dVar20 * dVar25;
        *pdVar11 = dVar23;
        dVar25 = *pdVar4;
        pdVar4 = pdVar4 + 1;
        *pdVar11 = dVar23 + dVar24 * dVar25;
        pdVar11 = pdVar11 + 1;
      } while (iVar7 < param_1);
      pdVar5 = pdVar5 + iVar8 * 4;
      pdVar12 = pdVar12 + iVar8 * 4;
      local_60 = local_60 + 4;
      iVar14 = iVar3 + iVar9;
      iVar2 = iVar9 + iVar17;
    } while (local_60 < (int)uVar16);
    if ((int)param_2 <= (int)uVar16) {
      return;
    }
  }
  iVar9 = iVar1 * 8;
  pdVar6 = pdVar6 + iVar8 * uVar16;
  iVar2 = iVar1 * uVar16 * 8;
  do {
    if (param_1 < 5) {
      iVar1 = 0;
    }
    dVar22 = in_d0 * *pdVar6;
    if (4 < param_1) {
      iVar1 = 0;
      iVar14 = iVar2 + 0x70 + iVar18;
      pdVar5 = param_5;
      do {
        iVar1 = iVar1 + 4;
        HintPreloadData(iVar14);
        *pdVar5 = *pdVar5 + dVar22 * *(double *)(iVar14 + -0x70);
        pdVar5[1] = pdVar5[1] + dVar22 * *(double *)(iVar14 + -0x68);
        pdVar5[2] = pdVar5[2] + dVar22 * *(double *)(iVar14 + -0x60);
        pdVar5[3] = pdVar5[3] + dVar22 * *(double *)(iVar14 + -0x58);
        iVar14 = iVar14 + 0x20;
        pdVar5 = pdVar5 + 4;
      } while (iVar1 != (param_1 - 5U & 0xfffffffc) + 4);
    }
    pdVar12 = param_5 + iVar1;
    pdVar5 = (double *)(iVar1 * 8 + iVar2 + iVar18);
    do {
      dVar20 = *pdVar5;
      pdVar5 = pdVar5 + 1;
      iVar1 = iVar1 + 1;
      *pdVar12 = *pdVar12 + dVar22 * dVar20;
      pdVar12 = pdVar12 + 1;
    } while (iVar1 < param_1);
    uVar16 = uVar16 + 1;
    pdVar6 = pdVar6 + iVar8;
    iVar2 = iVar2 + iVar9;
  } while (uVar16 != param_2);
  return;
}


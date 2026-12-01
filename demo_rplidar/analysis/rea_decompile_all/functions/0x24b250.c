// rea decompile_all
// name: FUN_0024b250
// address: 0x24b250
// body: available
// range: 0x24b250-0x24b493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0024b250(int param_1)

{
  double *pdVar1;
  int iVar2;
  double *pdVar3;
  double *pdVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  double *pdVar8;
  int iVar9;
  double *pdVar10;
  double *pdVar11;
  int iVar12;
  int iVar13;
  double dVar14;
  double dVar15;
  double *local_3c;
  
  FUN_0024b1f0(param_1,param_1 + 0x70,1,param_1 + 0xf0);
  if (*(int *)(param_1 + 0xe8) == 0) {
    iVar2 = *(int *)(param_1 + 0x90);
    pdVar10 = (double *)(param_1 + 0xd0);
    pdVar8 = *(double **)(param_1 + 0x8c);
    do {
      while (iVar2 == 0) {
        *pdVar10 = 0.0;
        pdVar10 = pdVar10 + 1;
        if (pdVar10 == (double *)(param_1 + 0xe8)) goto LAB_0024b2f6;
      }
      dVar15 = *pdVar8 * *pdVar8;
      if (1 < iVar2) {
        if (iVar2 < 6) {
          iVar5 = 1;
        }
        else {
          iVar5 = 1;
          pdVar3 = pdVar8;
          do {
            pdVar11 = pdVar3 + 1;
            iVar5 = iVar5 + 4;
            pdVar1 = pdVar3 + 2;
            pdVar4 = pdVar3 + 3;
            HintPreloadData(pdVar3 + 0x18);
            pdVar3 = pdVar3 + 4;
            dVar15 = dVar15 + *pdVar11 * *pdVar11 + *pdVar1 * *pdVar1 + *pdVar4 * *pdVar4 +
                     *pdVar3 * *pdVar3;
          } while (iVar5 != (iVar2 - 6U & 0xfffffffc) + 5);
        }
        pdVar3 = pdVar8 + iVar5;
        do {
          dVar14 = *pdVar3;
          pdVar3 = pdVar3 + 1;
          iVar5 = iVar5 + 1;
          dVar15 = dVar15 + dVar14 * dVar14;
        } while (iVar5 < iVar2);
      }
      *pdVar10 = dVar15;
      pdVar10 = pdVar10 + 1;
      pdVar8 = pdVar8 + iVar2;
    } while (pdVar10 != (double *)(param_1 + 0xe8));
LAB_0024b2f6:
    dVar15 = *(double *)(param_1 + 0xd0);
    if (dVar15 < 0.0) {
      sqrt(dVar15);
    }
    dVar14 = *(double *)(param_1 + 0xd8);
    *(double *)(param_1 + 0xd0) = 1.0 / (SQRT(dVar15) + 1.0);
    if (dVar14 < 0.0) {
      sqrt(dVar14);
    }
    dVar15 = *(double *)(param_1 + 0xe0);
    *(double *)(param_1 + 0xd8) = 1.0 / (SQRT(dVar14) + 1.0);
    if (dVar15 < 0.0) {
      sqrt(dVar15);
    }
    *(double *)(param_1 + 0xe0) = 1.0 / (SQRT(dVar15) + 1.0);
  }
  pdVar8 = (double *)(param_1 + 0xd0);
  pdVar10 = *(double **)(param_1 + 0x8c);
  iVar2 = *(int *)(param_1 + 0x90);
  if (*(int *)(param_1 + 0x94) == 3) {
    iVar5 = 3;
    iVar7 = iVar2;
    local_3c = pdVar10;
  }
  else {
    FUN_0024a3ac(param_1 + 0x8c,iVar2,3);
    iVar5 = *(int *)(param_1 + 0x94);
    iVar7 = *(int *)(param_1 + 0x90);
    local_3c = *(double **)(param_1 + 0x8c);
    if (iVar5 < 1) {
      return 1;
    }
  }
  if (0 < iVar7) {
    iVar9 = 0;
    iVar12 = 0;
    iVar13 = 0;
    pdVar11 = pdVar10 + 0xd;
    pdVar3 = local_3c;
    do {
      if (iVar7 < 5) {
        iVar6 = 0;
      }
      else {
        iVar6 = 0;
        pdVar1 = pdVar3;
        pdVar4 = pdVar11;
        do {
          iVar6 = iVar6 + 4;
          HintPreloadData(pdVar4);
          *pdVar1 = pdVar4[-0xd] * *pdVar8;
          pdVar1[1] = *pdVar8 * pdVar4[-0xc];
          pdVar1[2] = *pdVar8 * pdVar4[-0xb];
          pdVar1[3] = pdVar4[-10] * *pdVar8;
          pdVar1 = pdVar1 + 4;
          pdVar4 = pdVar4 + 4;
        } while (iVar6 != (iVar7 - 5U & 0xfffffffc) + 4);
      }
      pdVar1 = pdVar10 + iVar6 + iVar12;
      pdVar4 = local_3c + iVar6 + iVar9;
      do {
        dVar15 = *pdVar1;
        pdVar1 = pdVar1 + 1;
        iVar6 = iVar6 + 1;
        *pdVar4 = *pdVar8 * dVar15;
        pdVar4 = pdVar4 + 1;
      } while (iVar6 < iVar7);
      iVar13 = iVar13 + 1;
      pdVar8 = pdVar8 + 1;
      iVar12 = iVar12 + iVar2;
      iVar9 = iVar9 + iVar7;
      pdVar11 = pdVar11 + iVar2;
      pdVar3 = pdVar3 + iVar7;
    } while (iVar5 != iVar13);
  }
  return 1;
}


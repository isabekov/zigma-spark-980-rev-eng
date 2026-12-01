// rea decompile_all
// name: FUN_0024b840
// address: 0x24b840
// body: available
// range: 0x24b840-0x24b9c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024b840(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  double *pdVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  double *pdVar6;
  double *pdVar7;
  int iVar8;
  double *pdVar9;
  int iVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  double *local_30;
  int local_2c;
  
  iVar4 = *(int *)(param_2 + 0x1c);
  pdVar9 = (double *)*param_3;
  dVar13 = *(double *)(param_2 + 0x10);
  pdVar7 = *(double **)(param_2 + 0x18);
  local_30 = (double *)0x0;
  local_2c = 0;
  if (iVar4 == 0) {
    iVar4 = param_1[2];
    if (iVar4 < 1) {
      return;
    }
  }
  else {
    FUN_0024a074(&local_30,iVar4,iVar4);
    if (0 < local_2c) {
      if (local_2c < 5) {
        iVar4 = 0;
      }
      else {
        iVar4 = 0;
        pdVar6 = local_30;
        pdVar2 = pdVar7;
        do {
          iVar4 = iVar4 + 4;
          HintPreloadData(pdVar2 + 0x13);
          *pdVar6 = *pdVar2 * dVar13;
          pdVar6[1] = pdVar2[1] * dVar13;
          pdVar6[2] = pdVar2[2] * dVar13;
          pdVar6[3] = pdVar2[3] * dVar13;
          pdVar6 = pdVar6 + 4;
          pdVar2 = pdVar2 + 4;
        } while (iVar4 != (local_2c - 5U & 0xfffffffc) + 4);
      }
      pdVar7 = pdVar7 + iVar4;
      pdVar6 = local_30 + iVar4;
      do {
        dVar12 = *pdVar7;
        pdVar7 = pdVar7 + 1;
        iVar4 = iVar4 + 1;
        *pdVar6 = dVar13 * dVar12;
        pdVar6 = pdVar6 + 1;
      } while (iVar4 < local_2c);
    }
    iVar4 = param_1[2];
    if (iVar4 < 1) goto LAB_0024b998;
  }
  iVar5 = param_1[0x12];
  iVar8 = 0;
  iVar1 = param_1[1];
  iVar10 = 0;
  iVar11 = *param_1;
  do {
    HintPreloadData(pdVar9 + 3);
    dVar13 = *pdVar9;
    pdVar9 = pdVar9 + 1;
    if (0 < iVar1) {
      if (iVar1 < 5) {
        iVar3 = 0;
      }
      else {
        iVar3 = 0;
        pdVar7 = local_30 + 0xe;
        pdVar6 = (double *)(iVar11 + iVar8);
        do {
          iVar3 = iVar3 + 4;
          HintPreloadData(pdVar7);
          *pdVar6 = *pdVar6 - dVar13 * pdVar7[-0xe];
          pdVar6[1] = pdVar6[1] - dVar13 * pdVar7[-0xd];
          pdVar6[2] = pdVar6[2] - dVar13 * pdVar7[-0xc];
          pdVar6[3] = pdVar6[3] - dVar13 * pdVar7[-0xb];
          pdVar7 = pdVar7 + 4;
          pdVar6 = pdVar6 + 4;
        } while (iVar3 != (iVar1 - 5U & 0xfffffffc) + 4);
      }
      pdVar7 = local_30 + iVar3;
      pdVar6 = (double *)(iVar3 * 8 + iVar8 + iVar11);
      do {
        dVar12 = *pdVar7;
        pdVar7 = pdVar7 + 1;
        iVar3 = iVar3 + 1;
        *pdVar6 = *pdVar6 - dVar13 * dVar12;
        pdVar6 = pdVar6 + 1;
      } while (iVar3 < iVar1);
    }
    iVar10 = iVar10 + 1;
    iVar8 = iVar8 + iVar5 * 8;
  } while (iVar10 != iVar4);
LAB_0024b998:
  if (local_30 != (double *)0x0) {
    free(*(void **)((int)local_30 + -4));
  }
  return;
}


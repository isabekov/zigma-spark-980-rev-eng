// rea decompile_all
// name: FUN_0024b688
// address: 0x24b688
// body: available
// range: 0x24b688-0x24b837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024b688(int *param_1,int *param_2,double *param_3,double *param_4)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  int iVar6;
  double *pdVar7;
  double *pdVar8;
  int iVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  iVar9 = param_1[1];
  if (iVar9 == 1) {
    *(double *)*param_1 = *(double *)*param_1 * (1.0 - *param_3);
    return;
  }
  if (*param_3 != 0.0) {
    pdVar4 = (double *)*param_1;
    iVar10 = iVar9 + -1;
    pdVar8 = (double *)*param_2;
    if (iVar9 == 1) {
      dVar13 = 0.0;
    }
    else {
      dVar13 = *pdVar8 * pdVar4[1];
      if (1 < iVar10) {
        if (iVar9 < 7) {
          iVar6 = 1;
        }
        else {
          iVar6 = 1;
          pdVar7 = pdVar8;
          pdVar5 = pdVar4;
          do {
            pdVar1 = pdVar7 + 1;
            iVar6 = iVar6 + 4;
            pdVar2 = pdVar7 + 2;
            pdVar3 = pdVar7 + 3;
            HintPreloadData(pdVar7 + 0x12);
            pdVar7 = pdVar7 + 4;
            dVar13 = dVar13 + *pdVar1 * pdVar5[2] + pdVar5[3] * *pdVar2 + pdVar5[4] * *pdVar3 +
                     *pdVar7 * pdVar5[5];
            pdVar5 = pdVar5 + 4;
          } while (iVar6 != (iVar9 - 7U & 0xfffffffc) + 5);
        }
        pdVar7 = pdVar8 + iVar6;
        pdVar5 = pdVar4 + iVar6 + 1;
        do {
          dVar11 = *pdVar7;
          pdVar7 = pdVar7 + 1;
          iVar6 = iVar6 + 1;
          dVar12 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          dVar13 = dVar13 + dVar11 * dVar12;
        } while (iVar6 < iVar10);
      }
    }
    *param_4 = dVar13;
    dVar11 = *pdVar4;
    *param_4 = dVar13 + dVar11;
    *pdVar4 = *pdVar4 - (dVar13 + dVar11) * *param_3;
    dVar13 = *param_3;
    if (0 < iVar10) {
      if (iVar9 < 6) {
        iVar6 = 0;
      }
      else {
        iVar6 = 0;
        pdVar5 = pdVar8 + 0xc;
        pdVar7 = pdVar4;
        do {
          iVar6 = iVar6 + 4;
          HintPreloadData(pdVar5);
          pdVar1 = pdVar7 + 4;
          pdVar7[1] = pdVar7[1] - dVar13 * pdVar5[-0xc] * *param_4;
          pdVar7[2] = pdVar7[2] - dVar13 * pdVar5[-0xb] * *param_4;
          pdVar7[3] = pdVar7[3] - dVar13 * pdVar5[-10] * *param_4;
          pdVar7 = pdVar7 + 4;
          *pdVar7 = *pdVar1 - dVar13 * pdVar5[-9] * *param_4;
          pdVar5 = pdVar5 + 4;
        } while (iVar6 != (iVar9 - 6U & 0xfffffffc) + 4);
      }
      pdVar8 = pdVar8 + iVar6;
      pdVar4 = pdVar4 + iVar6 + 1;
      do {
        dVar11 = *pdVar8;
        pdVar8 = pdVar8 + 1;
        iVar6 = iVar6 + 1;
        *pdVar4 = *pdVar4 - dVar13 * dVar11 * *param_4;
        pdVar4 = pdVar4 + 1;
      } while (iVar6 < iVar10);
      return;
    }
  }
  return;
}


// rea decompile_all
// name: FUN_0021e628
// address: 0x21e628
// body: available
// range: 0x21e628-0x21e643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021e628(int *param_1,int *param_2,double *param_3,double *param_4)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  int iVar5;
  double *pdVar6;
  int iVar7;
  int iVar8;
  double *pdVar9;
  double *pdVar10;
  double *pdVar11;
  double *pdVar12;
  double *pdVar13;
  int iVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  iVar14 = param_1[1];
  if (iVar14 == 1) {
    pdVar6 = (double *)*param_1;
    dVar16 = 1.0 - *param_3;
    *pdVar6 = *pdVar6 * dVar16;
    pdVar6[3] = pdVar6[3] * dVar16;
    pdVar6[6] = pdVar6[6] * dVar16;
    return;
  }
  if (*param_3 == 0.0) {
    return;
  }
  iVar8 = param_1[6];
  pdVar11 = (double *)*param_1;
  iVar7 = iVar14 + -1;
  pdVar12 = (double *)*param_2;
  pdVar13 = pdVar11 + 1;
  pdVar6 = pdVar13;
  pdVar4 = param_4;
  do {
    if (iVar14 == 1) {
      dVar16 = 0.0;
    }
    else {
      dVar16 = *pdVar12 * *pdVar6;
      if (1 < iVar7) {
        if (iVar14 < 7) {
          iVar5 = 1;
        }
        else {
          iVar5 = 1;
          pdVar9 = pdVar12;
          pdVar10 = pdVar6;
          do {
            pdVar1 = pdVar9 + 1;
            iVar5 = iVar5 + 4;
            pdVar2 = pdVar9 + 2;
            pdVar3 = pdVar9 + 3;
            HintPreloadData(pdVar9 + 0x12);
            pdVar9 = pdVar9 + 4;
            dVar16 = dVar16 + *pdVar1 * pdVar10[1] + *pdVar2 * pdVar10[2] + pdVar10[3] * *pdVar3 +
                     *pdVar9 * pdVar10[4];
            pdVar10 = pdVar10 + 4;
          } while ((iVar14 - 7U & 0xfffffffc) + 5 != iVar5);
        }
        pdVar10 = pdVar12 + iVar5;
        pdVar9 = pdVar6 + iVar5;
        do {
          dVar15 = *pdVar10;
          pdVar10 = pdVar10 + 1;
          iVar5 = iVar5 + 1;
          dVar17 = *pdVar9;
          pdVar9 = pdVar9 + 1;
          dVar16 = dVar16 + dVar15 * dVar17;
        } while (iVar5 < iVar7);
      }
    }
    *pdVar4 = dVar16;
    pdVar4 = pdVar4 + 1;
    pdVar6 = pdVar6 + iVar8;
  } while (pdVar4 != param_4 + 3);
  dVar16 = *param_4;
  dVar17 = *pdVar11;
  *param_4 = dVar17 + dVar16;
  param_4[1] = param_4[1] + pdVar11[3];
  param_4[2] = param_4[2] + pdVar11[6];
  dVar15 = *param_3;
  *pdVar11 = *pdVar11 - dVar15 * (dVar17 + dVar16);
  pdVar11[3] = pdVar11[3] - dVar15 * param_4[1];
  pdVar11[6] = pdVar11[6] - dVar15 * param_4[2];
  dVar16 = *param_3;
  if (0 < iVar7) {
    iVar8 = 0;
    do {
      if (iVar14 < 6) {
        iVar5 = 0;
      }
      else {
        iVar5 = 0;
        pdVar4 = pdVar12 + 0xb;
        pdVar6 = pdVar11;
        do {
          iVar5 = iVar5 + 4;
          HintPreloadData(pdVar4);
          pdVar9 = pdVar6 + 4;
          pdVar6[1] = pdVar6[1] - dVar16 * pdVar4[-0xb] * *param_4;
          pdVar6[2] = pdVar6[2] - dVar16 * pdVar4[-10] * *param_4;
          pdVar6[3] = pdVar6[3] - dVar16 * pdVar4[-9] * *param_4;
          pdVar6 = pdVar6 + 4;
          *pdVar6 = *pdVar9 - dVar16 * pdVar4[-8] * *param_4;
          pdVar4 = pdVar4 + 4;
        } while (iVar5 != (iVar14 - 6U & 0xfffffffc) + 4);
      }
      pdVar6 = pdVar12 + iVar5;
      pdVar4 = pdVar13 + iVar5 + iVar8;
      do {
        dVar15 = *pdVar6;
        pdVar6 = pdVar6 + 1;
        iVar5 = iVar5 + 1;
        *pdVar4 = *pdVar4 - dVar16 * dVar15 * *param_4;
        pdVar4 = pdVar4 + 1;
      } while (iVar5 < iVar7);
      iVar8 = iVar8 + 3;
      param_4 = param_4 + 1;
      pdVar11 = pdVar11 + 3;
    } while (iVar8 != 9);
  }
  return;
}


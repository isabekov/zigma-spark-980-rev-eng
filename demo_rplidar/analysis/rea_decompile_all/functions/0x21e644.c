// rea decompile_all
// name: FUN_0021e644
// address: 0x21e644
// body: available
// range: 0x21e644-0x21e839 inclusive
// range: 0x21e86e-0x21e871 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021e644(int *param_1,int *param_2,double *param_3,double *param_4)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  double *pdVar9;
  double *pdVar10;
  double *pdVar11;
  double *pdVar12;
  double *pdVar13;
  int in_r12;
  double dVar14;
  double dVar15;
  double dVar16;
  
  iVar8 = param_1[6];
  pdVar11 = (double *)*param_1;
  iVar7 = in_r12 + -1;
  pdVar12 = (double *)*param_2;
  pdVar13 = pdVar11 + 1;
  pdVar5 = pdVar13;
  pdVar4 = param_4;
  do {
    if (in_r12 == 1) {
      dVar15 = 0.0;
    }
    else {
      dVar15 = *pdVar12 * *pdVar5;
      if (1 < iVar7) {
        if (in_r12 < 7) {
          iVar6 = 1;
        }
        else {
          iVar6 = 1;
          pdVar9 = pdVar12;
          pdVar10 = pdVar5;
          do {
            pdVar1 = pdVar9 + 1;
            iVar6 = iVar6 + 4;
            pdVar2 = pdVar9 + 2;
            pdVar3 = pdVar9 + 3;
            HintPreloadData(pdVar9 + 0x12);
            pdVar9 = pdVar9 + 4;
            dVar15 = dVar15 + *pdVar1 * pdVar10[1] + *pdVar2 * pdVar10[2] + pdVar10[3] * *pdVar3 +
                     *pdVar9 * pdVar10[4];
            pdVar10 = pdVar10 + 4;
          } while ((in_r12 - 7U & 0xfffffffc) + 5 != iVar6);
        }
        pdVar10 = pdVar12 + iVar6;
        pdVar9 = pdVar5 + iVar6;
        do {
          dVar14 = *pdVar10;
          pdVar10 = pdVar10 + 1;
          iVar6 = iVar6 + 1;
          dVar16 = *pdVar9;
          pdVar9 = pdVar9 + 1;
          dVar15 = dVar15 + dVar14 * dVar16;
        } while (iVar6 < iVar7);
      }
    }
    *pdVar4 = dVar15;
    pdVar4 = pdVar4 + 1;
    pdVar5 = pdVar5 + iVar8;
  } while (pdVar4 != param_4 + 3);
  dVar15 = *param_4;
  dVar16 = *pdVar11;
  *param_4 = dVar16 + dVar15;
  param_4[1] = param_4[1] + pdVar11[3];
  param_4[2] = param_4[2] + pdVar11[6];
  dVar14 = *param_3;
  *pdVar11 = *pdVar11 - dVar14 * (dVar16 + dVar15);
  pdVar11[3] = pdVar11[3] - dVar14 * param_4[1];
  pdVar11[6] = pdVar11[6] - dVar14 * param_4[2];
  dVar15 = *param_3;
  if (0 < iVar7) {
    iVar8 = 0;
    do {
      if (in_r12 < 6) {
        iVar6 = 0;
      }
      else {
        iVar6 = 0;
        pdVar4 = pdVar12 + 0xb;
        pdVar5 = pdVar11;
        do {
          iVar6 = iVar6 + 4;
          HintPreloadData(pdVar4);
          pdVar9 = pdVar5 + 4;
          pdVar5[1] = pdVar5[1] - dVar15 * pdVar4[-0xb] * *param_4;
          pdVar5[2] = pdVar5[2] - dVar15 * pdVar4[-10] * *param_4;
          pdVar5[3] = pdVar5[3] - dVar15 * pdVar4[-9] * *param_4;
          pdVar5 = pdVar5 + 4;
          *pdVar5 = *pdVar9 - dVar15 * pdVar4[-8] * *param_4;
          pdVar4 = pdVar4 + 4;
        } while (iVar6 != (in_r12 - 6U & 0xfffffffc) + 4);
      }
      pdVar5 = pdVar12 + iVar6;
      pdVar4 = pdVar13 + iVar6 + iVar8;
      do {
        dVar14 = *pdVar5;
        pdVar5 = pdVar5 + 1;
        iVar6 = iVar6 + 1;
        *pdVar4 = *pdVar4 - dVar15 * dVar14 * *param_4;
        pdVar4 = pdVar4 + 1;
      } while (iVar6 < iVar7);
      iVar8 = iVar8 + 3;
      param_4 = param_4 + 1;
      pdVar11 = pdVar11 + 3;
    } while (iVar8 != 9);
  }
  return;
}


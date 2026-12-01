// rea decompile_all
// name: FUN_00295f30
// address: 0x295f30
// body: available
// range: 0x295f30-0x296101 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00295f30(double *param_1,double *param_2,char *param_3,double *param_4,int param_5,int param_6)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  bool bVar5;
  char *pcVar7;
  char *pcVar6;
  int iVar8;
  double *pdVar9;
  int iVar10;
  double *pdVar11;
  int iVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  dVar13 = *param_4;
  if (param_3 == (char *)0x0) {
    param_6 = param_6 * param_5;
    dVar14 = 0.0;
    iVar12 = param_6 + -3;
    iVar8 = 0;
    if (0 < iVar12) {
      iVar8 = 0;
      pdVar9 = param_1;
      pdVar11 = param_2;
      do {
        iVar8 = iVar8 + 4;
        pdVar1 = pdVar9 + 1;
        dVar15 = *pdVar9;
        pdVar2 = pdVar9 + 2;
        pdVar3 = pdVar9 + 3;
        HintPreloadData(pdVar9 + 0x17);
        pdVar9 = pdVar9 + 4;
        dVar14 = dVar14 + (*pdVar1 - pdVar11[1]) * (*pdVar1 - pdVar11[1]) +
                          (dVar15 - *pdVar11) * (dVar15 - *pdVar11) +
                          (*pdVar2 - pdVar11[2]) * (*pdVar2 - pdVar11[2]) +
                          (*pdVar3 - pdVar11[3]) * (*pdVar3 - pdVar11[3]);
        pdVar11 = pdVar11 + 4;
      } while (iVar8 < iVar12);
      iVar8 = (param_6 - 4U & 0xfffffffc) + 4;
    }
    if (iVar8 < param_6) {
      iVar10 = iVar8 + 1;
      if (iVar10 < iVar12) {
        pdVar11 = param_1 + iVar8 + 0x10;
        pdVar9 = param_2 + iVar8;
        do {
          iVar10 = iVar8;
          pdVar1 = pdVar11 + -0x10;
          iVar8 = iVar10 + 4;
          pdVar2 = pdVar11 + -0xf;
          pdVar3 = pdVar11 + -0xe;
          pdVar4 = pdVar11 + -0xd;
          HintPreloadData(pdVar11);
          pdVar11 = pdVar11 + 4;
          dVar14 = dVar14 + (*pdVar1 - *pdVar9) * (*pdVar1 - *pdVar9) +
                   (*pdVar2 - pdVar9[1]) * (*pdVar2 - pdVar9[1]) +
                   (*pdVar3 - pdVar9[2]) * (*pdVar3 - pdVar9[2]) +
                   (*pdVar4 - pdVar9[3]) * (*pdVar4 - pdVar9[3]);
          pdVar9 = pdVar9 + 4;
        } while (iVar10 + 5 < iVar12);
        iVar10 = iVar10 + 5;
      }
      param_1 = param_1 + iVar8;
      param_2 = param_2 + iVar8;
      do {
        dVar16 = *param_1;
        param_1 = param_1 + 1;
        dVar15 = *param_2;
        param_2 = param_2 + 1;
        dVar14 = dVar14 + (dVar16 - dVar15) * (dVar16 - dVar15);
        bVar5 = iVar10 < param_6;
        iVar10 = iVar10 + 1;
      } while (bVar5);
    }
    *param_4 = dVar13 + dVar14;
    return 0;
  }
  if (0 < param_5) {
    pcVar7 = param_3;
    do {
      pcVar6 = pcVar7 + 1;
      if ((*pcVar7 != '\0') && (0 < param_6)) {
        if (param_6 < 5) {
          iVar8 = 0;
        }
        else {
          pdVar11 = param_1 + 0x10;
          iVar8 = 0;
          pdVar9 = param_2;
          do {
            pdVar1 = pdVar11 + -0x10;
            iVar8 = iVar8 + 4;
            pdVar2 = pdVar11 + -0xf;
            pdVar3 = pdVar11 + -0xe;
            pdVar4 = pdVar11 + -0xd;
            HintPreloadData(pdVar11);
            pdVar11 = pdVar11 + 4;
            dVar13 = dVar13 + (*pdVar1 - *pdVar9) * (*pdVar1 - *pdVar9) +
                     (*pdVar2 - pdVar9[1]) * (*pdVar2 - pdVar9[1]) +
                     (*pdVar3 - pdVar9[2]) * (*pdVar3 - pdVar9[2]) +
                     (*pdVar4 - pdVar9[3]) * (*pdVar4 - pdVar9[3]);
            pdVar9 = pdVar9 + 4;
          } while (iVar8 != (param_6 - 5U & 0xfffffffc) + 4);
        }
        pdVar11 = param_1 + iVar8;
        pdVar9 = param_2 + iVar8;
        do {
          dVar15 = *pdVar11;
          pdVar11 = pdVar11 + 1;
          iVar8 = iVar8 + 1;
          dVar14 = *pdVar9;
          pdVar9 = pdVar9 + 1;
          dVar13 = dVar13 + (dVar15 - dVar14) * (dVar15 - dVar14);
        } while (iVar8 < param_6);
      }
      param_1 = param_1 + param_6;
      param_2 = param_2 + param_6;
      pcVar7 = pcVar6;
    } while (pcVar6 != param_3 + param_5);
  }
  *param_4 = dVar13;
  return 0;
}


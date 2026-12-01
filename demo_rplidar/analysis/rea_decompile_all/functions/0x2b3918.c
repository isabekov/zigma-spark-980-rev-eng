// rea decompile_all
// name: FUN_002b3918
// address: 0x2b3918
// body: available
// range: 0x2b3918-0x2b3ad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b3918(double *param_1,uint param_2,double *param_3,uint param_4,double *param_5,
                 uint param_6,int *param_7,double *param_8)

{
  bool bVar1;
  int iVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  iVar7 = param_7[1];
  iVar9 = *param_7;
  dVar13 = *param_8;
  dVar11 = param_8[1];
  dVar10 = param_8[2];
  if (iVar7 != 0) {
    iVar8 = iVar9 + -3;
    do {
      if (iVar8 < 1) {
        iVar6 = 0;
      }
      else {
        iVar6 = 0;
        pdVar3 = param_5;
        pdVar4 = param_1;
        pdVar5 = param_3;
        do {
          iVar6 = iVar6 + 4;
          dVar14 = *pdVar5;
          dVar12 = *pdVar4;
          HintPreloadData(pdVar4 + 0x13);
          pdVar3[1] = dVar11 * pdVar5[1] + dVar13 * pdVar4[1] + dVar10;
          *pdVar3 = dVar11 * dVar14 + dVar13 * dVar12 + dVar10;
          dVar14 = pdVar5[2];
          dVar12 = pdVar4[2];
          pdVar3[3] = dVar11 * pdVar5[3] + dVar13 * pdVar4[3] + dVar10;
          pdVar3[2] = dVar11 * dVar14 + dVar13 * dVar12 + dVar10;
          pdVar3 = pdVar3 + 4;
          pdVar4 = pdVar4 + 4;
          pdVar5 = pdVar5 + 4;
        } while (iVar6 < iVar8);
        iVar6 = (iVar9 - 4U & 0xfffffffc) + 4;
      }
      if (iVar6 < iVar9) {
        iVar2 = iVar6 + 1;
        if (-0x7ffffffe < iVar9 && iVar2 < iVar8) {
          pdVar3 = param_1 + iVar6 + 0xc;
          pdVar4 = param_5 + iVar6;
          pdVar5 = param_3 + iVar6;
          do {
            iVar2 = iVar6;
            HintPreloadData(pdVar3);
            iVar6 = iVar2 + 4;
            *pdVar4 = dVar11 * *pdVar5 + dVar13 * pdVar3[-0xc] + dVar10;
            pdVar4[1] = dVar13 * pdVar3[-0xb] + dVar11 * pdVar5[1] + dVar10;
            pdVar4[2] = dVar13 * pdVar3[-10] + dVar11 * pdVar5[2] + dVar10;
            pdVar4[3] = dVar13 * pdVar3[-9] + dVar11 * pdVar5[3] + dVar10;
            pdVar3 = pdVar3 + 4;
            pdVar4 = pdVar4 + 4;
            pdVar5 = pdVar5 + 4;
          } while (iVar2 + 5 < iVar8);
          iVar2 = iVar2 + 5;
        }
        pdVar5 = param_1 + iVar6;
        pdVar4 = param_3 + iVar6;
        pdVar3 = param_5 + iVar6;
        do {
          dVar14 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          dVar12 = *pdVar4;
          pdVar4 = pdVar4 + 1;
          *pdVar3 = dVar13 * dVar14 + dVar11 * dVar12 + dVar10;
          pdVar3 = pdVar3 + 1;
          bVar1 = iVar2 < iVar9;
          iVar2 = iVar2 + 1;
        } while (bVar1);
      }
      iVar7 = iVar7 + -1;
      param_1 = (double *)((int)param_1 + (param_2 & 0xfffffff8));
      param_3 = (double *)((int)param_3 + (param_4 & 0xfffffff8));
      param_5 = (double *)((int)param_5 + (param_6 & 0xfffffff8));
    } while (iVar7 != 0);
  }
  return;
}


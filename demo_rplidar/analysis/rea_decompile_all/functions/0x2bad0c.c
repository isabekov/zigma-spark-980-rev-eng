// rea decompile_all
// name: FUN_002bad0c
// address: 0x2bad0c
// body: available
// range: 0x2bad0c-0x2baed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bad0c(double *param_1,uint param_2,double *param_3,uint param_4,double *param_5,
                 uint param_6,int *param_7)

{
  int iVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  double dVar10;
  double dVar11;
  
  iVar5 = param_7[1];
  param_7[1] = iVar5 + -1;
  if (iVar5 != 0) {
    iVar8 = *param_7;
    iVar5 = iVar5 + -2;
    iVar7 = iVar8 + -3;
    do {
      if (iVar7 < 1) {
        iVar6 = 0;
      }
      else {
        iVar6 = 0;
        pdVar2 = param_5;
        pdVar3 = param_1;
        pdVar4 = param_3;
        do {
          iVar6 = iVar6 + 4;
          HintPreloadData(pdVar3 + 0x13);
          dVar11 = *pdVar3;
          if (*pdVar4 < *pdVar3) {
            dVar11 = *pdVar4;
          }
          dVar10 = pdVar3[1];
          if (pdVar4[1] < pdVar3[1]) {
            dVar10 = pdVar4[1];
          }
          *pdVar2 = dVar11;
          pdVar2[1] = dVar10;
          dVar11 = pdVar3[2];
          if (pdVar4[2] < pdVar3[2]) {
            dVar11 = pdVar4[2];
          }
          dVar10 = pdVar3[3];
          if (pdVar4[3] < pdVar3[3]) {
            dVar10 = pdVar4[3];
          }
          pdVar2[2] = dVar11;
          pdVar2[3] = dVar10;
          pdVar2 = pdVar2 + 4;
          pdVar3 = pdVar3 + 4;
          pdVar4 = pdVar4 + 4;
        } while (iVar6 < iVar7);
        iVar6 = (iVar8 - 4U & 0xfffffffc) + 4;
      }
      if (iVar6 < iVar8) {
        iVar1 = iVar6 + 1;
        if (-0x7ffffffe < iVar8 && iVar1 < iVar7) {
          pdVar2 = param_1 + iVar6 + 0xf;
          pdVar3 = param_5 + iVar6;
          pdVar4 = param_3 + iVar6;
          do {
            iVar1 = iVar6;
            HintPreloadData(pdVar2);
            iVar6 = iVar1 + 4;
            dVar11 = pdVar2[-0xf];
            if (*pdVar4 < pdVar2[-0xf]) {
              dVar11 = *pdVar4;
            }
            *pdVar3 = dVar11;
            dVar11 = pdVar2[-0xe];
            if (pdVar4[1] < pdVar2[-0xe]) {
              dVar11 = pdVar4[1];
            }
            pdVar3[1] = dVar11;
            dVar11 = pdVar2[-0xd];
            if (pdVar4[2] < pdVar2[-0xd]) {
              dVar11 = pdVar4[2];
            }
            pdVar3[2] = dVar11;
            dVar11 = pdVar2[-0xc];
            if (pdVar4[3] < pdVar2[-0xc]) {
              dVar11 = pdVar4[3];
            }
            pdVar3[3] = dVar11;
            pdVar2 = pdVar2 + 4;
            pdVar3 = pdVar3 + 4;
            pdVar4 = pdVar4 + 4;
          } while (iVar1 + 5 < iVar7);
          iVar1 = iVar1 + 5;
        }
        pdVar4 = param_1 + iVar6;
        pdVar3 = param_3 + iVar6;
        pdVar2 = param_5 + iVar6;
        do {
          dVar11 = *pdVar4;
          pdVar4 = pdVar4 + 1;
          dVar10 = *pdVar3;
          pdVar3 = pdVar3 + 1;
          if (dVar10 < dVar11) {
            dVar11 = dVar10;
          }
          *pdVar2 = dVar11;
          pdVar2 = pdVar2 + 1;
          bVar9 = iVar1 < iVar8;
          iVar1 = iVar1 + 1;
        } while (bVar9);
      }
      bVar9 = iVar5 != -1;
      param_1 = (double *)((int)param_1 + (param_2 & 0xfffffff8));
      param_7[1] = iVar5;
      param_3 = (double *)((int)param_3 + (param_4 & 0xfffffff8));
      param_5 = (double *)((int)param_5 + (param_6 & 0xfffffff8));
      iVar5 = iVar5 + -1;
    } while (bVar9);
  }
  return;
}


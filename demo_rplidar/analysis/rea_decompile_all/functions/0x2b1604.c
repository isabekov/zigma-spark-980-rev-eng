// rea decompile_all
// name: FUN_002b1604
// address: 0x2b1604
// body: available
// range: 0x2b1604-0x2b18ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b1604(double *param_1,uint param_2,double *param_3,uint param_4,double *param_5,
                 uint param_6,int *param_7,double *param_8)

{
  bool bVar1;
  int iVar2;
  double *pdVar3;
  double *pdVar4;
  int iVar5;
  double *pdVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  dVar10 = *param_8;
  iVar8 = *param_7;
  iVar5 = param_7[1];
  if (dVar10 == 1.0) {
    if (iVar5 != 0) {
      iVar9 = iVar8 + -3;
      do {
        if (iVar9 < 1) {
          iVar7 = 0;
        }
        else {
          iVar7 = 0;
          pdVar3 = param_5;
          pdVar4 = param_1;
          pdVar6 = param_3;
          do {
            iVar7 = iVar7 + 4;
            dVar10 = *pdVar4;
            dVar11 = *pdVar6;
            HintPreloadData(pdVar4 + 0x13);
            pdVar3[1] = pdVar4[1] * pdVar6[1];
            *pdVar3 = dVar10 * dVar11;
            dVar10 = pdVar4[2];
            dVar11 = pdVar6[2];
            pdVar3[3] = pdVar4[3] * pdVar6[3];
            pdVar3[2] = dVar10 * dVar11;
            pdVar3 = pdVar3 + 4;
            pdVar4 = pdVar4 + 4;
            pdVar6 = pdVar6 + 4;
          } while (iVar7 < iVar9);
          iVar7 = (iVar8 - 4U & 0xfffffffc) + 4;
        }
        if (iVar7 < iVar8) {
          iVar2 = iVar7 + 1;
          if (-0x7ffffffe < iVar8 && iVar2 < iVar9) {
            pdVar3 = param_1 + iVar7 + 0xf;
            pdVar4 = param_5 + iVar7;
            pdVar6 = param_3 + iVar7;
            do {
              iVar2 = iVar7;
              HintPreloadData(pdVar3);
              iVar7 = iVar2 + 4;
              *pdVar4 = pdVar3[-0xf] * *pdVar6;
              pdVar4[1] = pdVar6[1] * pdVar3[-0xe];
              pdVar4[2] = pdVar6[2] * pdVar3[-0xd];
              pdVar4[3] = pdVar6[3] * pdVar3[-0xc];
              pdVar3 = pdVar3 + 4;
              pdVar4 = pdVar4 + 4;
              pdVar6 = pdVar6 + 4;
            } while (iVar2 + 5 < iVar9);
            iVar2 = iVar2 + 5;
          }
          pdVar6 = param_1 + iVar7;
          pdVar4 = param_3 + iVar7;
          pdVar3 = param_5 + iVar7;
          do {
            dVar11 = *pdVar6;
            pdVar6 = pdVar6 + 1;
            dVar10 = *pdVar4;
            pdVar4 = pdVar4 + 1;
            *pdVar3 = dVar10 * dVar11;
            pdVar3 = pdVar3 + 1;
            bVar1 = iVar2 < iVar8;
            iVar2 = iVar2 + 1;
          } while (bVar1);
        }
        iVar5 = iVar5 + -1;
        param_1 = (double *)((int)param_1 + (param_2 & 0xfffffff8));
        param_3 = (double *)((int)param_3 + (param_4 & 0xfffffff8));
        param_5 = (double *)((int)param_5 + (param_6 & 0xfffffff8));
      } while (iVar5 != 0);
      return;
    }
  }
  else if (iVar5 != 0) {
    iVar9 = iVar8 + -3;
    do {
      if (iVar9 < 1) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0;
        pdVar3 = param_5;
        pdVar4 = param_1;
        pdVar6 = param_3;
        do {
          iVar7 = iVar7 + 4;
          dVar11 = *pdVar4;
          dVar12 = *pdVar6;
          HintPreloadData(pdVar4 + 0x13);
          pdVar3[1] = dVar10 * pdVar4[1] * pdVar6[1];
          *pdVar3 = dVar10 * dVar11 * dVar12;
          dVar12 = pdVar4[2];
          dVar11 = pdVar6[2];
          pdVar3[3] = dVar10 * pdVar4[3] * pdVar6[3];
          pdVar3[2] = dVar10 * dVar12 * dVar11;
          pdVar3 = pdVar3 + 4;
          pdVar4 = pdVar4 + 4;
          pdVar6 = pdVar6 + 4;
        } while (iVar7 < iVar9);
        iVar7 = (iVar8 - 4U & 0xfffffffc) + 4;
      }
      if (iVar7 < iVar8) {
        iVar2 = iVar7 + 1;
        if (-0x7ffffffe < iVar8 && iVar2 < iVar9) {
          pdVar3 = param_1 + iVar7 + 0xe;
          pdVar4 = param_5 + iVar7;
          pdVar6 = param_3 + iVar7;
          do {
            iVar2 = iVar7;
            HintPreloadData(pdVar3);
            iVar7 = iVar2 + 4;
            *pdVar4 = dVar10 * pdVar3[-0xe] * *pdVar6;
            pdVar4[1] = dVar10 * pdVar3[-0xd] * pdVar6[1];
            pdVar4[2] = dVar10 * pdVar3[-0xc] * pdVar6[2];
            pdVar4[3] = dVar10 * pdVar3[-0xb] * pdVar6[3];
            pdVar3 = pdVar3 + 4;
            pdVar4 = pdVar4 + 4;
            pdVar6 = pdVar6 + 4;
          } while (iVar2 + 5 < iVar9);
          iVar2 = iVar2 + 5;
        }
        pdVar6 = param_1 + iVar7;
        pdVar4 = param_3 + iVar7;
        pdVar3 = param_5 + iVar7;
        do {
          dVar12 = *pdVar6;
          pdVar6 = pdVar6 + 1;
          dVar11 = *pdVar4;
          pdVar4 = pdVar4 + 1;
          *pdVar3 = dVar10 * dVar12 * dVar11;
          pdVar3 = pdVar3 + 1;
          bVar1 = iVar2 < iVar8;
          iVar2 = iVar2 + 1;
        } while (bVar1);
      }
      iVar5 = iVar5 + -1;
      param_1 = (double *)((int)param_1 + (param_2 & 0xfffffff8));
      param_3 = (double *)((int)param_3 + (param_4 & 0xfffffff8));
      param_5 = (double *)((int)param_5 + (param_6 & 0xfffffff8));
    } while (iVar5 != 0);
  }
  return;
}


// rea decompile_all
// name: FUN_0024a5a8
// address: 0x24a5a8
// body: available
// range: 0x24a5a8-0x24a725 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024a5a8(int *param_1,int *param_2,double *param_3,double *param_4)

{
  double *pdVar1;
  double *pdVar2;
  int iVar3;
  double *pdVar4;
  void *__s;
  double *pdVar5;
  double *pdVar6;
  int iVar7;
  double *pdVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  pdVar6 = (double *)*param_1;
  iVar7 = param_1[1];
  if (iVar7 == 1) {
    dVar10 = *pdVar6;
  }
  else {
    dVar9 = pdVar6[1] * pdVar6[1];
    if (1 < iVar7 + -1) {
      if (iVar7 < 7) {
        iVar3 = 1;
      }
      else {
        iVar3 = 1;
        pdVar8 = pdVar6;
        do {
          pdVar4 = pdVar8 + 2;
          iVar3 = iVar3 + 4;
          pdVar5 = pdVar8 + 3;
          pdVar1 = pdVar8 + 4;
          pdVar2 = pdVar8 + 5;
          HintPreloadData(pdVar8 + 0x19);
          pdVar8 = pdVar8 + 4;
          dVar9 = dVar9 + *pdVar4 * *pdVar4 + *pdVar5 * *pdVar5 + *pdVar1 * *pdVar1 +
                  *pdVar2 * *pdVar2;
        } while (iVar3 != (iVar7 - 7U & 0xfffffffc) + 5);
      }
      pdVar8 = pdVar6 + iVar3 + 1;
      do {
        dVar10 = *pdVar8;
        pdVar8 = pdVar8 + 1;
        iVar3 = iVar3 + 1;
        dVar9 = dVar9 + dVar10 * dVar10;
      } while (iVar3 < iVar7 + -1);
    }
    dVar10 = *pdVar6;
    if (2.2250738585072014e-308 < dVar9) {
      dVar9 = dVar9 + dVar10 * dVar10;
      dVar11 = SQRT(dVar9);
      if (dVar9 < 0.0) {
        sqrt(dVar9);
      }
      iVar7 = param_2[1];
      if (0.0 <= dVar10) {
        dVar11 = -dVar11;
      }
      pdVar8 = (double *)*param_2;
      *param_4 = dVar11;
      dVar9 = dVar10 - dVar11;
      if (0 < iVar7) {
        if (iVar7 < 5) {
          iVar3 = 0;
        }
        else {
          iVar3 = 0;
          pdVar4 = pdVar6 + 0xb;
          pdVar5 = pdVar8;
          do {
            iVar3 = iVar3 + 4;
            HintPreloadData(pdVar4);
            *pdVar5 = pdVar4[-10] / dVar9;
            pdVar5[1] = pdVar4[-9] / dVar9;
            pdVar5[2] = pdVar4[-8] / dVar9;
            pdVar5[3] = pdVar4[-7] / dVar9;
            pdVar4 = pdVar4 + 4;
            pdVar5 = pdVar5 + 4;
          } while (iVar3 != (iVar7 - 5U & 0xfffffffc) + 4);
        }
        pdVar6 = pdVar6 + iVar3 + 1;
        pdVar8 = pdVar8 + iVar3;
        do {
          dVar11 = *pdVar6;
          pdVar6 = pdVar6 + 1;
          iVar3 = iVar3 + 1;
          *pdVar8 = dVar11 / dVar9;
          pdVar8 = pdVar8 + 1;
        } while (iVar3 < iVar7);
        dVar11 = *param_4;
      }
      *param_3 = (dVar11 - dVar10) / dVar11;
      return;
    }
  }
  __s = (void *)*param_2;
  iVar7 = param_2[1];
  *(undefined4 *)param_3 = 0;
  *(undefined4 *)((int)param_3 + 4) = 0;
  *param_4 = dVar10;
  if (iVar7 < 1) {
    return;
  }
  memset(__s,0,iVar7 << 3);
  return;
}


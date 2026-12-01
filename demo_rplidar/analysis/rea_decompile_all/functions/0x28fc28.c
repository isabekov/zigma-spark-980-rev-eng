// rea decompile_all
// name: FUN_0028fc28
// address: 0x28fc28
// body: available
// range: 0x28fc28-0x28fdd9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028fc28(double *param_1,int param_2,double *param_3,double *param_4,int *param_5,
                 int *param_6,int param_7,int param_8)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  double *pdVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  dVar10 = *param_3;
  iVar5 = *param_5;
  dVar12 = *param_4;
  iVar4 = *param_6;
  if (param_2 == 0) {
    if (0 < param_7) {
      if (param_7 < 5) {
        iVar3 = 0;
      }
      else {
        pdVar8 = param_1 + 0x10;
        iVar6 = param_8 + 1;
        iVar7 = param_8;
        do {
          dVar9 = pdVar8[-0x10];
          dVar11 = pdVar8[-0xf];
          iVar1 = iVar7 + 3;
          dVar13 = pdVar8[-0xe];
          dVar14 = pdVar8[-0xd];
          if (dVar9 < dVar10) {
            dVar10 = dVar9;
            iVar5 = iVar7;
          }
          if (dVar12 < dVar9) {
            iVar4 = iVar7;
            dVar12 = dVar9;
          }
          if (dVar11 < dVar10) {
            dVar10 = dVar11;
            iVar5 = iVar6;
          }
          if (dVar12 < dVar11) {
            iVar4 = iVar6;
            dVar12 = dVar11;
          }
          iVar6 = iVar6 + 4;
          if (dVar13 < dVar10) {
            dVar10 = dVar13;
            iVar5 = iVar7 + 2;
          }
          if (dVar12 < dVar13) {
            iVar4 = iVar7 + 2;
            dVar12 = dVar13;
          }
          iVar3 = (4 - param_8) + iVar7;
          iVar7 = iVar7 + 4;
          if (dVar14 < dVar10) {
            dVar10 = dVar14;
            iVar5 = iVar1;
          }
          if (dVar12 < dVar14) {
            dVar12 = dVar14;
            iVar4 = iVar1;
          }
          HintPreloadData(pdVar8);
          pdVar8 = pdVar8 + 4;
        } while (iVar7 != (param_7 - 5U & 0xfffffffc) + param_8 + 4);
      }
      param_1 = param_1 + iVar3;
      param_8 = param_8 + iVar3;
      do {
        dVar14 = *param_1;
        param_1 = param_1 + 1;
        iVar3 = iVar3 + 1;
        if (dVar14 < dVar10) {
          dVar10 = dVar14;
          iVar5 = param_8;
        }
        else {
        }
        if (dVar14 <= dVar12) {
        }
        else {
          iVar4 = param_8;
          dVar12 = dVar14;
        }
        param_8 = param_8 + 1;
      } while (iVar3 < param_7);
    }
  }
  else if (0 < param_7) {
    pcVar2 = (char *)(param_2 + -1);
    param_7 = param_7 + param_8;
    do {
      pcVar2 = pcVar2 + 1;
      dVar14 = *param_1;
      param_1 = param_1 + 1;
      if (*pcVar2 != '\0') {
        if (dVar14 < dVar10) {
          dVar10 = dVar14;
          iVar5 = param_8;
        }
        if (dVar12 < dVar14) {
          iVar4 = param_8;
          dVar12 = dVar14;
        }
      }
      param_8 = param_8 + 1;
    } while (param_8 != param_7);
  }
  *param_5 = iVar5;
  *param_6 = iVar4;
  *param_3 = dVar10;
  *param_4 = dVar12;
  return;
}


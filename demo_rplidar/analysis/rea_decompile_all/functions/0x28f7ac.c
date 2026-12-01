// rea decompile_all
// name: FUN_0028f7ac
// address: 0x28f7ac
// body: available
// range: 0x28f7ac-0x28f9b5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028f7ac(int param_1,int param_2,int *param_3,int *param_4,int *param_5,int *param_6,
                 int param_7,int param_8)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  
  iVar12 = *param_3;
  iVar6 = *param_4;
  iVar5 = *param_5;
  iVar8 = *param_6;
  if (param_2 == 0) {
    if (0 < param_7) {
      if (param_7 < 9) {
        iVar1 = 0;
      }
      else {
        iVar13 = param_8 + 1;
        iVar7 = param_8 + 2;
        iVar10 = param_8;
        iVar9 = param_1 + 0x44;
        do {
          iVar4 = *(int *)(iVar9 + -0x44);
          iVar1 = *(int *)(iVar9 + -0x40);
          iVar3 = *(int *)(iVar9 + -0x3c);
          if (iVar4 < iVar12) {
            iVar5 = iVar10;
          }
          if (iVar4 <= iVar12) {
            iVar12 = iVar4;
          }
          if (iVar6 < iVar4) {
            iVar8 = iVar10;
          }
          HintPreloadData(iVar9);
          if (iVar6 < iVar4) {
            iVar6 = iVar4;
          }
          if (iVar1 < iVar12) {
            iVar5 = iVar13;
          }
          iVar10 = iVar10 + 8;
          if (iVar1 <= iVar12) {
            iVar12 = iVar1;
          }
          if (iVar6 < iVar1) {
            iVar6 = iVar1;
            iVar8 = iVar13;
          }
          iVar1 = *(int *)(iVar9 + -0x38);
          if (iVar3 < iVar12) {
            iVar5 = iVar7;
          }
          if (iVar3 <= iVar12) {
            iVar12 = iVar3;
          }
          if (iVar6 < iVar3) {
            iVar6 = iVar3;
            iVar8 = iVar7;
          }
          iVar4 = *(int *)(iVar9 + -0x34);
          iVar3 = iVar12;
          if (iVar1 <= iVar12) {
            iVar3 = iVar1;
          }
          if (iVar1 < iVar12) {
            iVar5 = iVar13 + 2;
          }
          iVar11 = iVar13 + 2;
          if (iVar1 <= iVar6) {
            iVar11 = iVar8;
          }
          iVar8 = *(int *)(iVar9 + -0x30);
          iVar7 = iVar7 + 8;
          if (iVar6 < iVar1) {
            iVar6 = iVar1;
          }
          iVar12 = iVar3;
          if (iVar4 <= iVar3) {
            iVar12 = iVar4;
          }
          if (iVar6 < iVar4) {
            iVar11 = iVar13 + 3;
          }
          if (iVar4 < iVar3) {
            iVar5 = iVar13 + 3;
          }
          iVar3 = *(int *)(iVar9 + -0x2c);
          if (iVar6 < iVar4) {
            iVar6 = iVar4;
          }
          iVar1 = iVar12;
          if (iVar8 <= iVar12) {
            iVar1 = iVar8;
          }
          if (iVar6 < iVar8) {
            iVar11 = iVar13 + 4;
          }
          if (iVar8 < iVar12) {
            iVar5 = iVar13 + 4;
          }
          iVar12 = iVar6;
          if (iVar6 < iVar8) {
            iVar12 = iVar8;
          }
          iVar6 = *(int *)(iVar9 + -0x28);
          iVar4 = iVar1;
          if (iVar3 <= iVar1) {
            iVar4 = iVar3;
          }
          if (iVar3 < iVar1) {
            iVar5 = iVar13 + 5;
          }
          if (iVar12 < iVar3) {
            iVar11 = iVar13 + 5;
          }
          iVar8 = iVar13 + 6;
          if (iVar3 < iVar12) {
            iVar3 = iVar12;
          }
          iVar12 = iVar4;
          if (iVar6 <= iVar4) {
            iVar12 = iVar6;
          }
          if (iVar6 < iVar4) {
            iVar5 = iVar8;
          }
          iVar1 = (7 - param_8) + iVar13;
          if (iVar6 <= iVar3) {
            iVar6 = iVar3;
            iVar8 = iVar11;
          }
          iVar13 = iVar13 + 8;
          iVar9 = iVar9 + 0x20;
        } while (iVar13 != param_8 + 9 + (param_7 - 9U & 0xfffffff8));
      }
      param_8 = param_8 + iVar1;
      iVar13 = iVar6;
      iVar10 = iVar12;
      piVar14 = (int *)(param_1 + iVar1 * 4);
      do {
        iVar9 = *piVar14;
        iVar1 = iVar1 + 1;
        iVar12 = iVar9;
        if (iVar10 <= iVar9) {
          iVar12 = iVar10;
        }
        iVar6 = iVar9;
        if (iVar9 < iVar13) {
          iVar6 = iVar13;
        }
        if (iVar9 < iVar10) {
          iVar5 = param_8;
        }
        if (iVar13 < iVar9) {
          iVar8 = param_8;
        }
        param_8 = param_8 + 1;
        iVar13 = iVar6;
        iVar10 = iVar12;
        piVar14 = piVar14 + 1;
      } while (iVar1 < param_7);
    }
  }
  else if (0 < param_7) {
    pcVar2 = (char *)(param_2 + -1);
    piVar14 = (int *)(param_1 + -4);
    param_7 = param_7 + param_8;
    do {
      pcVar2 = pcVar2 + 1;
      piVar14 = piVar14 + 1;
      iVar1 = *piVar14;
      if (*pcVar2 != '\0') {
        if (iVar1 < iVar12) {
          iVar12 = iVar1;
          iVar5 = param_8;
        }
        if (iVar6 < iVar1) {
          iVar6 = iVar1;
          iVar8 = param_8;
        }
      }
      param_8 = param_8 + 1;
    } while (param_8 != param_7);
  }
  *param_5 = iVar5;
  *param_6 = iVar8;
  *param_3 = iVar12;
  *param_4 = iVar6;
  return;
}


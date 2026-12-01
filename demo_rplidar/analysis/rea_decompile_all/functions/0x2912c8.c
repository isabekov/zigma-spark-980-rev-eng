// rea decompile_all
// name: FUN_002912c8
// address: 0x2912c8
// body: available
// range: 0x2912c8-0x29157f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002912c8(int param_1,int param_2,char *param_3,int *param_4,int param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcVar5;
  char *pcVar4;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  iVar3 = *param_4;
  if (param_3 == (char *)0x0) {
    param_6 = param_6 * param_5;
    iVar12 = 0;
    if (0 < param_6) {
      if (param_6 < 9) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0;
        iVar8 = param_2 + 0x4c;
        iVar1 = param_1 + 0x4c;
        do {
          iVar7 = iVar7 + 8;
          HintPreloadData(iVar1);
          uVar9 = *(int *)(iVar1 + -0x4c) - *(int *)(iVar8 + -0x4c);
          uVar6 = (int)uVar9 >> 0x1f;
          HintPreloadData(iVar8);
          iVar10 = (uVar9 ^ uVar6) - uVar6;
          uVar9 = *(int *)(iVar1 + -0x48) - *(int *)(iVar8 + -0x48);
          uVar6 = (int)uVar9 >> 0x1f;
          iVar14 = (uVar9 ^ uVar6) - uVar6;
          uVar6 = *(int *)(iVar1 + -0x44) - *(int *)(iVar8 + -0x44);
          if (iVar10 < iVar14) {
            iVar10 = iVar14;
          }
          uVar9 = (int)uVar6 >> 0x1f;
          iVar14 = (uVar6 ^ uVar9) - uVar9;
          uVar6 = *(int *)(iVar1 + -0x40) - *(int *)(iVar8 + -0x40);
          if (iVar10 < iVar14) {
            iVar10 = iVar14;
          }
          uVar9 = (int)uVar6 >> 0x1f;
          iVar14 = (uVar6 ^ uVar9) - uVar9;
          if (iVar10 < iVar14) {
            iVar10 = iVar14;
          }
          uVar9 = *(int *)(iVar1 + -0x3c) - *(int *)(iVar8 + -0x3c);
          uVar6 = (int)uVar9 >> 0x1f;
          iVar14 = (uVar9 ^ uVar6) - uVar6;
          uVar6 = *(int *)(iVar1 + -0x38) - *(int *)(iVar8 + -0x38);
          if (iVar14 < iVar10) {
            iVar14 = iVar10;
          }
          uVar9 = (int)uVar6 >> 0x1f;
          iVar10 = (uVar6 ^ uVar9) - uVar9;
          uVar9 = *(int *)(iVar1 + -0x34) - *(int *)(iVar8 + -0x34);
          uVar6 = (int)uVar9 >> 0x1f;
          iVar13 = (uVar9 ^ uVar6) - uVar6;
          if (iVar10 < iVar14) {
            iVar10 = iVar14;
          }
          uVar9 = *(int *)(iVar1 + -0x30) - *(int *)(iVar8 + -0x30);
          uVar6 = (int)uVar9 >> 0x1f;
          if (iVar10 < iVar13) {
            iVar10 = iVar13;
          }
          iVar14 = (uVar9 ^ uVar6) - uVar6;
          if (iVar10 < iVar14) {
            iVar10 = iVar14;
          }
          if (iVar12 < iVar10) {
            iVar12 = iVar10;
          }
          iVar8 = iVar8 + 0x20;
          iVar1 = iVar1 + 0x20;
        } while (iVar7 != (param_6 - 9U & 0xfffffff8) + 8);
      }
      piVar2 = (int *)(param_1 + iVar7 * 4);
      piVar11 = (int *)(param_2 + iVar7 * 4);
      do {
        iVar7 = iVar7 + 1;
        uVar6 = *piVar2 - *piVar11 >> 0x1f;
        iVar8 = (*piVar2 - *piVar11 ^ uVar6) - uVar6;
        if (iVar12 < iVar8) {
          iVar12 = iVar8;
        }
        piVar2 = piVar2 + 1;
        piVar11 = piVar11 + 1;
      } while (iVar7 < param_6);
    }
    if (iVar3 < iVar12) {
      iVar3 = iVar12;
    }
  }
  else if (0 < param_5) {
    pcVar5 = param_3;
    do {
      pcVar4 = pcVar5 + 1;
      if ((*pcVar5 != '\0') && (0 < param_6)) {
        if (param_6 < 9) {
          iVar12 = 0;
        }
        else {
          iVar12 = 0;
          iVar7 = param_2 + 0x4c;
          iVar8 = param_1 + 0x4c;
          do {
            iVar12 = iVar12 + 8;
            HintPreloadData(iVar8);
            uVar9 = *(int *)(iVar8 + -0x4c) - *(int *)(iVar7 + -0x4c);
            HintPreloadData(iVar7);
            uVar6 = (int)uVar9 >> 0x1f;
            iVar1 = (uVar9 ^ uVar6) - uVar6;
            uVar9 = *(int *)(iVar8 + -0x48) - *(int *)(iVar7 + -0x48);
            uVar6 = (int)uVar9 >> 0x1f;
            iVar10 = (uVar9 ^ uVar6) - uVar6;
            if (iVar1 < iVar10) {
              iVar1 = iVar10;
            }
            uVar9 = *(int *)(iVar8 + -0x44) - *(int *)(iVar7 + -0x44);
            uVar6 = (int)uVar9 >> 0x1f;
            iVar10 = (uVar9 ^ uVar6) - uVar6;
            uVar9 = *(int *)(iVar8 + -0x40) - *(int *)(iVar7 + -0x40);
            uVar6 = (int)uVar9 >> 0x1f;
            if (iVar10 < iVar1) {
              iVar10 = iVar1;
            }
            iVar1 = (uVar9 ^ uVar6) - uVar6;
            uVar6 = *(int *)(iVar8 + -0x3c) - *(int *)(iVar7 + -0x3c);
            if (iVar10 < iVar1) {
              iVar10 = iVar1;
            }
            uVar9 = (int)uVar6 >> 0x1f;
            iVar14 = (uVar6 ^ uVar9) - uVar9;
            iVar1 = *(int *)(iVar8 + -0x38) - *(int *)(iVar7 + -0x38);
            if (iVar10 < iVar14) {
              iVar10 = iVar14;
            }
            if (iVar1 < 0) {
              iVar1 = -iVar1;
            }
            iVar14 = *(int *)(iVar8 + -0x34) - *(int *)(iVar7 + -0x34);
            if (iVar10 < iVar1) {
              iVar10 = iVar1;
            }
            if (iVar14 < 0) {
              iVar14 = -iVar14;
            }
            if (iVar10 < iVar14) {
              iVar10 = iVar14;
            }
            uVar9 = *(int *)(iVar8 + -0x30) - *(int *)(iVar7 + -0x30);
            uVar6 = (int)uVar9 >> 0x1f;
            iVar1 = (uVar9 ^ uVar6) - uVar6;
            if (iVar10 < iVar1) {
              iVar10 = iVar1;
            }
            if (iVar3 < iVar10) {
              iVar3 = iVar10;
            }
            iVar7 = iVar7 + 0x20;
            iVar8 = iVar8 + 0x20;
          } while (iVar12 != (param_6 - 9U & 0xfffffff8) + 8);
        }
        piVar2 = (int *)(iVar12 * 4 + param_2);
        piVar11 = (int *)(param_1 + iVar12 * 4);
        do {
          iVar12 = iVar12 + 1;
          uVar6 = *piVar11 - *piVar2 >> 0x1f;
          iVar7 = (*piVar11 - *piVar2 ^ uVar6) - uVar6;
          if (iVar3 < iVar7) {
            iVar3 = iVar7;
          }
          piVar2 = piVar2 + 1;
          piVar11 = piVar11 + 1;
        } while (iVar12 < param_6);
      }
      param_1 = param_1 + param_6 * 4;
      param_2 = param_2 + param_6 * 4;
      pcVar5 = pcVar4;
    } while (pcVar4 != param_3 + param_5);
  }
  *param_4 = iVar3;
  return 0;
}


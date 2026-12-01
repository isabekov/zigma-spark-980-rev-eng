// rea decompile_all
// name: FUN_002910c8
// address: 0x2910c8
// body: available
// range: 0x2910c8-0x2912c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002910c8(int param_1,char *param_2,int *param_3,int param_4,int param_5)

{
  uint uVar1;
  uint *puVar2;
  char *pcVar4;
  char *pcVar3;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar5 = *param_3;
  if (param_2 == (char *)0x0) {
    param_5 = param_5 * param_4;
    iVar9 = 0;
    if (0 < param_5) {
      if (param_5 < 9) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0;
        iVar8 = param_1 + 100;
        do {
          iVar7 = iVar7 + 8;
          HintPreloadData(iVar8);
          uVar1 = (int)*(uint *)(iVar8 + -100) >> 0x1f;
          iVar11 = (*(uint *)(iVar8 + -100) ^ uVar1) - uVar1;
          iVar6 = *(int *)(iVar8 + -0x60);
          if (iVar6 < 0) {
            iVar6 = -iVar6;
          }
          if (iVar11 < iVar6) {
            iVar11 = iVar6;
          }
          uVar1 = (int)*(uint *)(iVar8 + -0x5c) >> 0x1f;
          iVar6 = (*(uint *)(iVar8 + -0x5c) ^ uVar1) - uVar1;
          if (iVar11 < iVar6) {
            iVar11 = iVar6;
          }
          uVar1 = (int)*(uint *)(iVar8 + -0x58) >> 0x1f;
          iVar6 = (*(uint *)(iVar8 + -0x58) ^ uVar1) - uVar1;
          uVar1 = (int)*(uint *)(iVar8 + -0x54) >> 0x1f;
          if (iVar6 < iVar11) {
            iVar6 = iVar11;
          }
          iVar11 = (*(uint *)(iVar8 + -0x54) ^ uVar1) - uVar1;
          if (iVar11 < iVar6) {
            iVar11 = iVar6;
          }
          iVar6 = *(int *)(iVar8 + -0x50);
          uVar1 = (int)*(uint *)(iVar8 + -0x4c) >> 0x1f;
          iVar10 = (*(uint *)(iVar8 + -0x4c) ^ uVar1) - uVar1;
          if (iVar6 < 0) {
            iVar6 = -iVar6;
          }
          if (iVar11 < iVar6) {
            iVar11 = iVar6;
          }
          if (iVar10 < iVar11) {
            iVar10 = iVar11;
          }
          uVar1 = (int)*(uint *)(iVar8 + -0x48) >> 0x1f;
          iVar6 = (*(uint *)(iVar8 + -0x48) ^ uVar1) - uVar1;
          if (iVar10 < iVar6) {
            iVar10 = iVar6;
          }
          if (iVar9 < iVar10) {
            iVar9 = iVar10;
          }
          iVar8 = iVar8 + 0x20;
        } while ((param_5 - 9U & 0xfffffff8) + 8 != iVar7);
      }
      puVar2 = (uint *)(param_1 + iVar7 * 4);
      do {
        iVar7 = iVar7 + 1;
        uVar1 = (int)*puVar2 >> 0x1f;
        iVar8 = (*puVar2 ^ uVar1) - uVar1;
        if (iVar9 < iVar8) {
          iVar9 = iVar8;
        }
        puVar2 = puVar2 + 1;
      } while (iVar7 < param_5);
    }
    if (iVar5 < iVar9) {
      iVar5 = iVar9;
    }
    *param_3 = iVar5;
    return 0;
  }
  if (0 < param_4) {
    pcVar4 = param_2;
    do {
      pcVar3 = pcVar4 + 1;
      if ((*pcVar4 != '\0') && (0 < param_5)) {
        if (param_5 < 9) {
          iVar9 = 0;
        }
        else {
          iVar9 = 0;
          iVar7 = param_1 + 100;
          do {
            iVar9 = iVar9 + 8;
            iVar8 = *(int *)(iVar7 + -0x5c);
            HintPreloadData(iVar7);
            uVar1 = (int)*(uint *)(iVar7 + -100) >> 0x1f;
            iVar11 = (*(uint *)(iVar7 + -100) ^ uVar1) - uVar1;
            uVar1 = (int)*(uint *)(iVar7 + -0x60) >> 0x1f;
            iVar6 = (*(uint *)(iVar7 + -0x60) ^ uVar1) - uVar1;
            if (iVar6 < iVar11) {
              iVar6 = iVar11;
            }
            iVar11 = *(int *)(iVar7 + -0x58);
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            if (iVar11 < 0) {
              iVar11 = -iVar11;
            }
            if (iVar8 < iVar6) {
              iVar8 = iVar6;
            }
            iVar6 = *(int *)(iVar7 + -0x54);
            if (iVar11 < iVar8) {
              iVar11 = iVar8;
            }
            if (iVar6 < 0) {
              iVar6 = -iVar6;
            }
            uVar1 = (int)*(uint *)(iVar7 + -0x48) >> 0x1f;
            if (iVar11 < iVar6) {
              iVar11 = iVar6;
            }
            iVar8 = *(int *)(iVar7 + -0x50);
            iVar6 = (*(uint *)(iVar7 + -0x48) ^ uVar1) - uVar1;
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            if (iVar11 < iVar8) {
              iVar11 = iVar8;
            }
            iVar8 = *(int *)(iVar7 + -0x4c);
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            if (iVar11 < iVar8) {
              iVar11 = iVar8;
            }
            if (iVar6 < iVar11) {
              iVar6 = iVar11;
            }
            if (iVar5 < iVar6) {
              iVar5 = iVar6;
            }
            iVar7 = iVar7 + 0x20;
          } while (iVar9 != (param_5 - 9U & 0xfffffff8) + 8);
        }
        puVar2 = (uint *)(param_1 + iVar9 * 4);
        do {
          iVar9 = iVar9 + 1;
          uVar1 = (int)*puVar2 >> 0x1f;
          iVar7 = (*puVar2 ^ uVar1) - uVar1;
          if (iVar5 < iVar7) {
            iVar5 = iVar7;
          }
          puVar2 = puVar2 + 1;
        } while (iVar9 < param_5);
      }
      param_1 = param_1 + param_5 * 4;
      pcVar4 = pcVar3;
    } while (pcVar3 != param_2 + param_4);
  }
  *param_3 = iVar5;
  return 0;
}


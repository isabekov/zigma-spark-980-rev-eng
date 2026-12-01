// rea decompile_all
// name: FUN_001acb58
// address: 0x1acb58
// body: available
// range: 0x1acb58-0x1accd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001acb58(int param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  
  uVar5 = *(uint *)(param_1 + 0x14);
  if (uVar5 != 0) {
    iVar15 = *(int *)(param_1 + 8);
    uVar1 = uVar5;
    if (uVar5 < 9) {
      uVar2 = 0;
    }
    else {
      iVar4 = iVar15 + 100;
      uVar2 = (uVar5 - 9 & 0xfffffff8) + 8;
      uVar16 = 0;
      do {
        uVar16 = uVar16 + 8;
        if (*(int *)(iVar4 + -0x60) == 1) {
          iVar9 = -1;
        }
        else {
          iVar9 = 0;
        }
        if (*(int *)(iVar4 + -100) == 1) {
          iVar11 = -1;
        }
        else {
          iVar11 = 0;
        }
        if (*(int *)(iVar4 + -0x5c) == 1) {
          iVar12 = -1;
        }
        else {
          iVar12 = 0;
        }
        if (*(int *)(iVar4 + -0x58) == 1) {
          iVar13 = -1;
        }
        else {
          iVar13 = 0;
        }
        if (*(int *)(iVar4 + -0x54) == 1) {
          iVar14 = -1;
        }
        else {
          iVar14 = 0;
        }
        if (*(int *)(iVar4 + -0x50) == 1) {
          iVar10 = -1;
        }
        else {
          iVar10 = 0;
        }
        if (*(int *)(iVar4 + -0x4c) == 1) {
          iVar8 = -1;
        }
        else {
          iVar8 = 0;
        }
        if (*(int *)(iVar4 + -0x48) == 1) {
          iVar6 = -1;
        }
        else {
          iVar6 = 0;
        }
        HintPreloadData(iVar4);
        uVar1 = uVar1 + iVar9 + iVar11 + iVar12 + iVar13 + iVar14 + iVar10 + iVar8 + iVar6;
        iVar4 = iVar4 + 0x20;
      } while (uVar16 != uVar2);
    }
    piVar7 = (int *)(iVar15 + uVar2 * 4);
    do {
      uVar2 = uVar2 + 1;
      if (*piVar7 == 1) {
        iVar4 = -1;
      }
      else {
        iVar4 = 0;
      }
      uVar1 = uVar1 + iVar4;
      piVar7 = piVar7 + 1;
    } while (uVar2 < uVar5);
    if (uVar5 != uVar1) {
      iVar4 = 0;
      piVar7 = (int *)(iVar15 + -4);
      uVar2 = 0;
      if (uVar1 == 0) {
        FUN_001acacc(param_1 + 4);
        *(undefined4 *)(param_1 + 0x18) = 1;
        return;
      }
      do {
        piVar7 = piVar7 + 1;
        if (*piVar7 != 1) {
          iVar9 = *(int *)(param_1 + 0x10);
          *(int *)(iVar15 + iVar4 * 4) = *piVar7;
          *(undefined4 *)(iVar9 + iVar4 * 4) = *(undefined4 *)(iVar9 + uVar2 * 4);
          iVar4 = iVar4 + 1;
          uVar5 = *(uint *)(param_1 + 0x14);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar5);
      FUN_001acacc(param_1 + 4);
      FUN_001a4530(*(int *)(param_1 + 8),*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14) * 4,
                   *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x1c));
      if (*(int *)(param_1 + 0x14) != 0) {
        piVar7 = *(int **)(param_1 + 0xc);
        piVar3 = *(int **)(param_1 + 0x10);
        if (*piVar3 == *piVar7) {
          iVar15 = 0;
          do {
            iVar15 = iVar15 + 1;
            if (iVar15 == *(int *)(param_1 + 0x14)) goto LAB_001accae;
            piVar7 = piVar7 + 1;
            piVar3 = piVar3 + 1;
          } while (*piVar7 == *piVar3);
        }
        *(undefined1 *)(param_1 + 0x20) = 0;
        return;
      }
LAB_001accae:
      *(undefined1 *)(param_1 + 0x20) = 1;
    }
  }
  return;
}


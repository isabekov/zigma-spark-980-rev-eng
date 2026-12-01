// rea decompile_all
// name: FUN_00282c00
// address: 0x282c00
// body: available
// range: 0x282c00-0x282d49 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00282c00(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int extraout_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  int iVar14;
  int *piVar15;
  
  if ((uint)param_1[7] < param_1[4] - 1U) {
    iVar6 = param_1[6];
    iVar4 = param_1[7] + 1;
    param_1[7] = iVar4;
    if (iVar6 == 1) {
      piVar2 = (int *)param_1[2];
      if (piVar2 == (int *)0x0) {
        iVar6 = param_1[1];
        if ((iVar6 != 0) && (iVar5 = param_1[3], 0 < iVar5)) {
LAB_00282d0c:
          iVar14 = 0;
          do {
            if (*(int *)(iVar6 + 0x10) != 0) {
              iVar7 = *(int *)(*param_1 + iVar14 * 4);
              *(int *)(iVar6 + 0x10) = **(int **)(iVar7 + 0x2c) * iVar4 + *(int *)(iVar7 + 0x10);
            }
            iVar14 = iVar14 + 1;
            iVar6 = iVar6 + 0x38;
          } while (iVar14 < iVar5);
          return param_1;
        }
      }
      else {
        iVar5 = param_1[3];
        if (0 < iVar5) {
          piVar8 = piVar2;
          do {
            if (*piVar8 != 0) {
              iVar6 = *(int *)((int)piVar8 + (*param_1 - (int)piVar2));
              *piVar8 = **(int **)(iVar6 + 0x2c) * iVar4 + *(int *)(iVar6 + 0x10);
            }
            piVar8 = piVar8 + 1;
          } while (piVar2 + iVar5 != piVar8);
          iVar6 = param_1[1];
          if (iVar6 != 0) goto LAB_00282d0c;
        }
      }
    }
    else {
      iVar5 = param_1[3];
      if (0 < iVar5) {
        piVar2 = (int *)*param_1;
        uVar3 = iVar6 - 1U >> 0x1f;
        if (iVar4 < 1) {
          uVar3 = 1;
        }
        iVar14 = 0;
        piVar8 = piVar2;
        do {
          piVar12 = piVar8 + 1;
          iVar7 = *piVar8;
          iVar11 = *(int *)(iVar7 + 0x10);
          if (iVar11 != 0) {
            if (uVar3 == 0) {
              puVar13 = (undefined4 *)(*(int *)(iVar7 + 0x28) + iVar6 * 4);
              piVar15 = (int *)(*(int *)(iVar7 + 0x2c) + iVar6 * 4);
              iVar7 = iVar4;
              uVar9 = iVar6 - 1U;
              do {
                puVar13 = puVar13 + -1;
                uVar10 = *puVar13;
                uVar9 = uVar9 - 1;
                iVar1 = __aeabi_idiv(iVar7,uVar10);
                __aeabi_idivmod(iVar7,uVar10);
                piVar15 = piVar15 + -1;
                iVar11 = *piVar15 * extraout_r1 + iVar11;
                iVar7 = iVar1;
              } while (0 < iVar1 && -1 < (int)uVar9);
            }
            if (param_1[2] != 0) {
              *(int *)((int)piVar8 + (param_1[2] - (int)piVar2)) = iVar11;
            }
            if (param_1[1] != 0) {
              *(int *)(param_1[1] + iVar14 + 0x10) = iVar11;
            }
          }
          iVar14 = iVar14 + 0x38;
          piVar8 = piVar12;
        } while (piVar2 + iVar5 != piVar12);
      }
    }
  }
  return param_1;
}


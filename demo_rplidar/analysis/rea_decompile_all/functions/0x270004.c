// rea decompile_all
// name: FUN_00270004
// address: 0x270004
// body: available
// range: 0x270004-0x2700e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00270004(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int *piVar8;
  int iVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *local_40;
  
  if (0 < param_6) {
    piVar12 = (int *)(param_4 + -4);
    puVar14 = (undefined4 *)(param_3 + -4);
    local_40 = (undefined4 *)(param_1 + -4);
    iVar13 = param_5 + -1;
    piVar8 = param_2 + param_6;
    iVar3 = (param_5 - 2U >> 1) + 1;
    do {
      puVar14 = puVar14 + 1;
      puVar11 = (undefined2 *)*puVar14;
      piVar12 = piVar12 + 1;
      iVar4 = *piVar12;
      local_40 = local_40 + 1;
      puVar10 = (undefined2 *)*local_40;
      if (puVar10 == (undefined2 *)0x0) {
        iVar5 = 0;
        if (0 < iVar13) {
          iVar5 = 0;
          puVar10 = puVar11;
          do {
            iVar5 = iVar5 + 2;
            puVar10[iVar4] = 0;
            *puVar10 = 0;
            puVar10 = puVar10 + iVar4 * 2;
          } while (iVar5 < iVar13);
          puVar11 = (undefined2 *)(iVar4 * 4 * iVar3 + (int)puVar11);
          iVar5 = iVar3 * 2;
        }
        if (iVar5 < param_5) {
          *puVar11 = 0;
        }
      }
      else {
        if (iVar13 < 1) {
          iVar4 = 0;
        }
        else {
          iVar9 = *param_2;
          iVar5 = 0;
          puVar6 = puVar11;
          puVar7 = puVar10;
          do {
            uVar1 = *puVar7;
            iVar5 = iVar5 + 2;
            uVar2 = puVar7[iVar9];
            puVar7 = puVar7 + iVar9 * 2;
            *puVar6 = uVar1;
            puVar6[iVar4] = uVar2;
            puVar6 = puVar6 + iVar4 * 2;
          } while (iVar5 < iVar13);
          puVar10 = (undefined2 *)(iVar9 * 4 * iVar3 + (int)puVar10);
          puVar11 = (undefined2 *)(iVar4 * 4 * iVar3 + (int)puVar11);
          iVar4 = iVar3 * 2;
        }
        if (iVar4 < param_5) {
          *puVar11 = *puVar10;
        }
      }
      param_2 = param_2 + 1;
    } while (param_2 != piVar8);
  }
  return;
}


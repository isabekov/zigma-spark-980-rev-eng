// rea decompile_all
// name: FUN_002700e4
// address: 0x2700e4
// body: available
// range: 0x2700e4-0x2701c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002700e4(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *local_40;
  
  if (0 < param_6) {
    piVar12 = (int *)(param_4 + -4);
    puVar14 = (undefined4 *)(param_3 + -4);
    local_40 = (undefined4 *)(param_1 + -4);
    iVar13 = param_5 + -1;
    piVar6 = param_2 + param_6;
    iVar1 = (param_5 - 2U >> 1) + 1;
    do {
      puVar14 = puVar14 + 1;
      puVar11 = (undefined4 *)*puVar14;
      piVar12 = piVar12 + 1;
      iVar2 = *piVar12;
      local_40 = local_40 + 1;
      puVar10 = (undefined4 *)*local_40;
      if (puVar10 == (undefined4 *)0x0) {
        iVar3 = 0;
        if (0 < iVar13) {
          iVar3 = 0;
          puVar10 = puVar11;
          do {
            iVar3 = iVar3 + 2;
            puVar10[iVar2] = 0;
            *puVar10 = 0;
            puVar10 = puVar10 + iVar2 * 2;
          } while (iVar3 < iVar13);
          puVar11 = (undefined4 *)(iVar2 * 8 * iVar1 + (int)puVar11);
          iVar3 = iVar1 * 2;
        }
        if (iVar3 < param_5) {
          *puVar11 = 0;
        }
      }
      else {
        if (iVar13 < 1) {
          iVar2 = 0;
        }
        else {
          iVar7 = *param_2;
          iVar3 = 0;
          puVar4 = puVar11;
          puVar5 = puVar10;
          do {
            uVar9 = *puVar5;
            iVar3 = iVar3 + 2;
            uVar8 = puVar5[iVar7];
            puVar5 = puVar5 + iVar7 * 2;
            *puVar4 = uVar9;
            puVar4[iVar2] = uVar8;
            puVar4 = puVar4 + iVar2 * 2;
          } while (iVar3 < iVar13);
          puVar10 = (undefined4 *)(iVar7 * 8 * iVar1 + (int)puVar10);
          puVar11 = (undefined4 *)(iVar2 * 8 * iVar1 + (int)puVar11);
          iVar2 = iVar1 * 2;
        }
        if (iVar2 < param_5) {
          *puVar11 = *puVar10;
        }
      }
      param_2 = param_2 + 1;
    } while (param_2 != piVar6);
  }
  return;
}


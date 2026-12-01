// rea decompile_all
// name: FUN_0026ff28
// address: 0x26ff28
// body: available
// range: 0x26ff28-0x270003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026ff28(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  undefined4 *local_40;
  undefined4 *local_3c;
  int *local_38;
  
  if (0 < param_6) {
    local_38 = (int *)(param_4 + -4);
    local_40 = (undefined4 *)(param_1 + -4);
    piVar7 = param_2 + param_6;
    iVar3 = (param_5 - 2U >> 1) + 1;
    iVar9 = param_5 + -1;
    local_3c = (undefined4 *)(param_3 + -4);
    do {
      local_40 = local_40 + 1;
      puVar10 = (undefined1 *)*local_40;
      local_3c = local_3c + 1;
      puVar11 = (undefined1 *)*local_3c;
      local_38 = local_38 + 1;
      iVar8 = *local_38;
      if (puVar10 == (undefined1 *)0x0) {
        iVar4 = 0;
        if (0 < iVar9) {
          iVar4 = 0;
          puVar10 = puVar11;
          do {
            iVar4 = iVar4 + 2;
            puVar10[iVar8] = 0;
            *puVar10 = 0;
            puVar10 = puVar10 + iVar8 * 2;
          } while (iVar4 < iVar9);
          puVar11 = puVar11 + iVar8 * 2 * iVar3;
          iVar4 = iVar3 * 2;
        }
        if (iVar4 < param_5) {
          *puVar11 = 0;
        }
      }
      else {
        if (iVar9 < 1) {
          iVar8 = 0;
        }
        else {
          iVar13 = *param_2;
          iVar4 = 0;
          iVar12 = iVar13 * 2;
          puVar5 = puVar11;
          puVar6 = puVar10;
          do {
            uVar1 = *puVar6;
            iVar4 = iVar4 + 2;
            uVar2 = puVar6[iVar13];
            puVar6 = puVar6 + iVar12;
            *puVar5 = uVar1;
            puVar5[iVar8] = uVar2;
            puVar5 = puVar5 + iVar8 * 2;
          } while (iVar4 < iVar9);
          puVar10 = puVar10 + iVar12 * iVar3;
          puVar11 = puVar11 + iVar8 * 2 * iVar3;
          iVar8 = iVar3 * 2;
        }
        if (iVar8 < param_5) {
          *puVar11 = *puVar10;
        }
      }
      param_2 = param_2 + 1;
    } while (param_2 != piVar7);
  }
  return;
}


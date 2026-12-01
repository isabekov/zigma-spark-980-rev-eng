// rea decompile_all
// name: FUN_000d8944
// address: 0xd8944
// body: available
// range: 0xd8944-0xd8b9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_000d8944(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int local_90;
  int local_58;
  undefined4 local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int *local_2c;
  
  if (param_2 != param_1) {
    local_4c = *(int *)(param_1 + 0x14);
    local_2c = *(int **)(param_2 + 0x24);
    iVar12 = *(int *)(param_2 + 0x14);
    local_38 = *(int *)(param_2 + 0x18);
    local_34 = *(int *)(param_2 + 0x1c);
    local_50 = *(int *)(param_1 + 0x10);
    local_58 = *(int *)(param_1 + 8);
    iVar6 = *(int *)(param_2 + 0x10);
    iVar1 = *(int *)(param_2 + 8);
    uVar3 = (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x1c) >> 2) +
            ((*(int *)(param_1 + 0x24) - local_4c >> 2) + -1) * 0x80 + (local_50 - local_58 >> 2);
    if ((uint)((local_38 - local_34 >> 2) + (((int)local_2c - iVar12 >> 2) + -1) * 0x80 +
              (iVar6 - iVar1 >> 2)) <= uVar3) {
      local_30 = *(undefined4 *)(param_2 + 0x20);
      local_54 = *(undefined4 *)(param_1 + 0xc);
      FUN_000d7cf0(&local_48,iVar1,*(undefined4 *)(param_2 + 0xc),iVar6,iVar12,local_38,local_34,
                   local_30,local_2c,&local_58);
      puVar9 = (undefined4 *)(*(int *)(param_1 + 0x24) + 4);
      if ((undefined4 *)(local_3c + 4) < puVar9) {
        uVar3 = *(int *)(param_1 + 0x24) - 0x18;
        puVar7 = (undefined4 *)(local_3c + 4);
        if (local_3c + 8U < uVar3 &&
            (&DAT_0000001c <= puVar9 && (undefined4 *)(local_3c + 5) <= puVar9)) {
          iVar1 = local_3c + 0x3c;
          do {
            puVar7 = (undefined4 *)(iVar1 + -0x18);
            HintPreloadData(iVar1);
            operator_delete(*(void **)(iVar1 + -0x38));
            operator_delete(*(void **)(iVar1 + -0x34));
            operator_delete(*(void **)(iVar1 + -0x30));
            operator_delete(*(void **)(iVar1 + -0x2c));
            operator_delete(*(void **)(iVar1 + -0x28));
            operator_delete(*(void **)(iVar1 + -0x24));
            operator_delete(*(void **)(iVar1 + -0x20));
            operator_delete(*(void **)(iVar1 + -0x1c));
            uVar5 = iVar1 - 0x14;
            iVar1 = iVar1 + 0x20;
          } while (uVar5 < uVar3);
        }
        do {
          puVar8 = puVar7 + 1;
          operator_delete((void *)*puVar7);
          puVar7 = puVar8;
        } while (puVar8 < puVar9);
      }
      *(int *)(param_1 + 0x18) = local_48;
      *(int *)(param_1 + 0x1c) = local_44;
      *(int *)(param_1 + 0x20) = local_40;
      *(int *)(param_1 + 0x24) = local_3c;
      return param_1;
    }
    iVar2 = *(int *)(param_2 + 0xc);
    uVar5 = uVar3 + (iVar1 - iVar2 >> 2);
    if (uVar5 < 0x80) {
      local_90 = iVar1 + uVar3 * 4;
      iVar4 = iVar12;
      iVar10 = iVar2;
      iVar11 = iVar6;
    }
    else {
      if ((int)uVar5 < 1) {
        uVar3 = ~(~uVar5 >> 7);
      }
      else {
        uVar3 = (int)uVar5 >> 7;
      }
      iVar10 = *(int *)(iVar12 + uVar3 * 4);
      local_90 = iVar10 + (uVar5 + uVar3 * -0x80) * 4;
      iVar4 = iVar12 + uVar3 * 4;
      iVar11 = iVar10 + 0x200;
    }
    local_44 = *(undefined4 *)(param_1 + 0xc);
    local_48 = local_58;
    local_40 = local_50;
    local_3c = local_4c;
    FUN_000d7cf0(&local_38,iVar1,iVar2,iVar6,iVar12,local_90,iVar10,iVar11,iVar4,&local_48);
    local_2c = *(int **)(param_1 + 0x24);
    local_54 = *(undefined4 *)(param_2 + 0x1c);
    local_50 = *(undefined4 *)(param_2 + 0x20);
    local_4c = *(undefined4 *)(param_2 + 0x24);
    local_58 = *(int *)(param_2 + 0x18);
    local_34 = *local_2c;
    local_30 = local_34 + 0x200;
    local_38 = *(int *)(param_1 + 0x18);
    local_48 = local_90;
    local_44 = iVar10;
    local_40 = iVar11;
    local_3c = iVar4;
    FUN_000d8778(param_1,&local_38,local_90,iVar10,iVar11,iVar4,local_58,local_54,local_50,local_4c,
                 0);
  }
  return param_1;
}


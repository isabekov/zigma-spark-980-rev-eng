// rea decompile_all
// name: FUN_00383dd4
// address: 0x383dd4
// body: available
// range: 0x383dd4-0x383edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00383dd4(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 *local_1040;
  undefined1 auStack_1038 [4120];
  
  iVar5 = *param_2;
  iVar8 = param_2[1];
  uVar6 = *(int *)(*(int *)(param_1 + 0x1c) + 0x20) * 0x10;
  iVar1 = FUN_00383dd0(*(undefined4 *)(param_1 + 0x18));
  local_1040 = auStack_1038;
  if (uVar6 < 0x1009) {
    if (iVar8 <= iVar5) {
      return;
    }
  }
  else {
    local_1040 = operator_new__(uVar6);
    if (iVar8 <= iVar5) goto LAB_00383e78;
  }
  iVar7 = iVar5 << 2;
  do {
    iVar2 = FUN_0037ebc8(iVar1,iVar5);
    iVar3 = *(int *)(param_1 + 0x1c);
    iVar4 = *(int *)(iVar3 + 0x20);
    if (*(int *)(iVar3 + 0x28) != 0) {
      iVar4 = *(int *)(*(int *)(iVar3 + 0x28) + iVar7);
    }
    if (1 < iVar4) {
      if (*(char *)(iVar1 + 0x22) == '\0') {
        iVar4 = **(int **)(param_1 + 0x18);
        if (iVar2 < 0) {
          iVar2 = (**(code **)(iVar4 + 0x60))
                            (*(undefined4 *)(*(int *)(param_1 + 4) + 0xc),*(int **)(param_1 + 0x18),
                             iVar3,iVar5,*(undefined4 *)(param_1 + 0xc),local_1040);
        }
        else {
          iVar2 = (**(code **)(iVar4 + 100))();
        }
      }
      else {
        iVar4 = **(int **)(param_1 + 0x18);
        if (iVar2 < 0) {
          iVar2 = (**(code **)(iVar4 + 0x58))
                            (*(undefined4 *)(*(int *)(param_1 + 4) + 0xc),*(int **)(param_1 + 0x18),
                             iVar3,iVar5,*(undefined4 *)(param_1 + 0xc),local_1040);
        }
        else {
          iVar2 = (**(code **)(iVar4 + 0x5c))();
        }
      }
      if (iVar2 != 0) {
        if (*(float *)((int)*(void **)(param_1 + 4) + 0xc) <
            *(float *)((int)*(void **)(param_1 + 0xc) + 0xc)) {
          memcpy(*(void **)(param_1 + 4),*(void **)(param_1 + 0xc),*(size_t *)(param_1 + 0x14));
        }
      }
    }
    iVar5 = iVar5 + 1;
    iVar7 = iVar7 + 4;
  } while (iVar5 < iVar8);
LAB_00383e78:
  if (local_1040 != (undefined1 *)0x0 && local_1040 != auStack_1038) {
    operator_delete__(local_1040);
  }
  return;
}


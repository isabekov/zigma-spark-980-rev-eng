// rea decompile_all
// name: FUN_00210dbc
// address: 0x210dbc
// body: available
// range: 0x210dbc-0x210ec9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00210dbc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  bool bVar10;
  int local_2c;
  
  local_2c = *(int *)(param_1 + 0x7c);
  iVar1 = *(int *)(param_1 + 0x8c) - local_2c;
  iVar2 = *(int *)(param_1 + 0x78);
  iVar3 = *(int *)(param_1 + 0x70);
  iVar6 = *(int *)(param_1 + 0x80) - *(int *)(param_1 + 0x84);
  while( true ) {
    if (((uint)((iVar2 - iVar3 >> 3) * -0x49249249 +
               (iVar6 >> 3) * -0x49249249 + ((iVar1 >> 2) + -1) * 9) < 2) ||
       (iVar7 = *(int *)(param_1 + 0x20), iVar7 == *(int *)(param_1 + 0x10))) {
      return;
    }
    uVar8 = (iVar3 - (int)*(void **)(param_1 + 0x74) >> 3) * -0x49249249 + 1;
    if (uVar8 < 9) {
      puVar9 = (uint *)(iVar3 + 0x38);
    }
    else {
      if ((int)uVar8 < 1) {
        uVar4 = ~(~uVar8 / 9);
      }
      else {
        uVar4 = (int)uVar8 / 9;
      }
      puVar9 = (uint *)(*(int *)(local_2c + uVar4 * 4) + (uVar8 + uVar4 * -9) * 0x38);
    }
    if (iVar7 == *(int *)(param_1 + 0x24)) {
      iVar7 = *(int *)(*(int *)(param_1 + 0x2c) + -4) + 0x1e0;
    }
    iVar5 = *(int *)(iVar7 + -0x4c);
    uVar8 = puVar9[1];
    bVar10 = *(uint *)(iVar7 + -0x50) < *puVar9;
    if ((int)((iVar5 - uVar8) - (uint)bVar10) < 0 !=
        (SBORROW4(iVar5,uVar8) != SBORROW4(iVar5 - uVar8,(uint)bVar10))) break;
    if (iVar3 == iVar2 + -0x38) {
      operator_delete(*(void **)(param_1 + 0x74));
      iVar3 = *(int *)(*(int *)(param_1 + 0x7c) + 4);
      local_2c = *(int *)(param_1 + 0x7c) + 4;
      iVar1 = *(int *)(param_1 + 0x8c) - local_2c;
      *(int *)(param_1 + 0x7c) = local_2c;
      iVar2 = iVar3 + 0x1f8;
      *(int *)(param_1 + 0x74) = iVar3;
      iVar6 = *(int *)(param_1 + 0x80) - *(int *)(param_1 + 0x84);
      *(int *)(param_1 + 0x70) = iVar3;
      *(int *)(param_1 + 0x78) = iVar2;
    }
    else {
      iVar3 = iVar3 + 0x38;
      *(int *)(param_1 + 0x70) = iVar3;
    }
  }
  return;
}


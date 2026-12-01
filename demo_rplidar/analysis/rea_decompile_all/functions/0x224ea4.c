// rea decompile_all
// name: FUN_00224ea4
// address: 0x224ea4
// body: available
// range: 0x224ea4-0x224f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00224ea4(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  int local_2c;
  
  puVar10 = (undefined4 *)*param_1;
  puVar8 = (undefined4 *)param_1[1];
  iVar11 = (int)puVar8 - (int)puVar10;
  uVar6 = iVar11 >> 5;
  if (uVar6 == 0) {
    uVar6 = 0x20;
  }
  else if ((CARRY4(uVar6,uVar6)) || (0x7ffffff < uVar6 * 2)) {
    uVar6 = 0xffffffe0;
  }
  else {
    if (uVar6 * 2 == 0) {
      puVar5 = (undefined4 *)&DAT_00000020;
      puVar1 = (undefined4 *)0x0;
      local_2c = 0;
      goto LAB_00224eee;
    }
    uVar6 = uVar6 << 6;
  }
  puVar1 = operator_new(uVar6);
  puVar8 = (undefined4 *)param_1[1];
  puVar10 = (undefined4 *)*param_1;
  puVar5 = puVar1 + 8;
  local_2c = (int)puVar1 + uVar6;
  iVar11 = (int)puVar8 - (int)puVar10;
LAB_00224eee:
  puVar12 = (undefined4 *)((int)puVar1 + iVar11);
  if (puVar12 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar9 = *param_2;
    *puVar12 = *param_2;
    puVar12[1] = uVar2;
    puVar12[2] = uVar3;
    *puVar12 = uVar9;
    uVar2 = param_2[4];
    uVar3 = param_2[5];
    uVar9 = param_2[6];
    uVar4 = param_2[7];
    uVar7 = param_2[2];
    puVar12[1] = param_2[1];
    puVar12[2] = uVar7;
    puVar12[4] = uVar2;
    puVar12[5] = uVar3;
    puVar12[6] = uVar9;
    puVar12[7] = uVar4;
  }
  if (puVar10 != puVar8) {
    puVar5 = puVar10;
    puVar12 = puVar1;
    do {
      if (puVar12 != (undefined4 *)0x0) {
        uVar2 = puVar5[1];
        uVar3 = puVar5[2];
        *puVar12 = *puVar5;
        puVar12[1] = uVar2;
        puVar12[2] = uVar3;
        uVar2 = puVar5[5];
        uVar3 = puVar5[6];
        uVar9 = puVar5[7];
        puVar12[4] = puVar5[4];
        puVar12[5] = uVar2;
        puVar12[6] = uVar3;
        puVar12[7] = uVar9;
      }
      puVar5 = puVar5 + 8;
      puVar12 = puVar12 + 8;
    } while (puVar5 != puVar8);
    puVar5 = (undefined4 *)(((int)puVar5 - (int)(puVar10 + 8) & 0xffffffe0U) + 0x40 + (int)puVar1);
  }
  if (puVar10 != (undefined4 *)0x0) {
    operator_delete(puVar10);
  }
  *param_1 = puVar1;
  param_1[1] = puVar5;
  param_1[2] = local_2c;
  return;
}


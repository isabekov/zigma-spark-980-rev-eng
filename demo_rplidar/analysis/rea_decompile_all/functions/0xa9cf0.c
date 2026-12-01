// rea decompile_all
// name: FUN_000a9cf0
// address: 0xa9cf0
// body: available
// range: 0xa9cf0-0xa9d99 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000a9cf0(undefined4 *param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  
  puVar12 = (undefined4 *)*param_1;
  puVar10 = (undefined4 *)param_1[1];
  iVar4 = (int)puVar10 - (int)puVar12;
  uVar8 = iVar4 >> 4;
  if (uVar8 == 0) {
    uVar8 = 0x10;
  }
  else if ((CARRY4(uVar8,uVar8)) || (0xfffffff < uVar8 * 2)) {
    uVar8 = 0xfffffff0;
  }
  else {
    puVar7 = (undefined4 *)&DAT_00000010;
    puVar1 = (undefined4 *)0x0;
    iVar11 = 0;
    if (uVar8 * 2 == 0) goto LAB_000a9d38;
    uVar8 = uVar8 << 5;
  }
  puVar1 = operator_new(uVar8);
  puVar10 = (undefined4 *)param_1[1];
  puVar12 = (undefined4 *)*param_1;
  iVar11 = (int)puVar1 + uVar8;
  puVar7 = puVar1 + 4;
  iVar4 = (int)puVar10 - (int)puVar12;
LAB_000a9d38:
  puVar5 = (undefined8 *)((int)puVar1 + iVar4);
  uVar2 = *param_3;
  uVar3 = param_3[1];
  if (puVar5 != (undefined8 *)0x0) {
    *puVar5 = *param_2;
    *(undefined4 *)(puVar5 + 1) = uVar2;
    *(undefined4 *)((int)puVar5 + 0xc) = uVar3;
  }
  if (puVar12 != puVar10) {
    puVar7 = puVar12;
    puVar9 = puVar1;
    do {
      if (puVar9 != (undefined4 *)0x0) {
        uVar2 = puVar7[1];
        uVar3 = puVar7[2];
        uVar6 = puVar7[3];
        *puVar9 = *puVar7;
        puVar9[1] = uVar2;
        puVar9[2] = uVar3;
        puVar9[3] = uVar6;
      }
      puVar7 = puVar7 + 4;
      puVar9 = puVar9 + 4;
    } while (puVar7 != puVar10);
    puVar7 = (undefined4 *)(((int)puVar7 - (int)(puVar12 + 4) & 0xfffffff0U) + 0x20 + (int)puVar1);
  }
  if (puVar12 != (undefined4 *)0x0) {
    operator_delete(puVar12);
  }
  *param_1 = puVar1;
  param_1[1] = puVar7;
  param_1[2] = iVar11;
  return;
}


// rea decompile_all
// name: FUN_00071ca8
// address: 0x71ca8
// body: available
// range: 0x71ca8-0x71d49 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00071ca8(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  
  puVar9 = (undefined4 *)*param_1;
  puVar6 = (undefined4 *)param_1[1];
  iVar3 = (int)puVar6 - (int)puVar9;
  uVar7 = iVar3 >> 3;
  if (uVar7 == 0) {
    uVar7 = 8;
  }
  else if ((CARRY4(uVar7,uVar7)) || (0x1fffffff < uVar7 * 2)) {
    uVar7 = 0xfffffff8;
  }
  else {
    puVar5 = (undefined4 *)&DAT_00000008;
    iVar8 = 0;
    puVar1 = (undefined4 *)0x0;
    if (uVar7 * 2 == 0) goto LAB_00071cea;
    uVar7 = uVar7 << 4;
  }
  puVar1 = operator_new(uVar7);
  puVar6 = (undefined4 *)param_1[1];
  puVar9 = (undefined4 *)*param_1;
  iVar8 = uVar7 + (int)puVar1;
  puVar5 = puVar1 + 2;
  iVar3 = (int)puVar6 - (int)puVar9;
LAB_00071cea:
  if ((int)puVar1 + iVar3 != 0) {
    uVar2 = *param_3;
    *(undefined4 *)((int)puVar1 + iVar3) = *param_2;
    *(undefined4 *)((int)puVar1 + iVar3 + 4) = uVar2;
  }
  if (puVar9 != puVar6) {
    puVar5 = puVar1;
    puVar4 = puVar9;
    do {
      if (puVar5 != (undefined4 *)0x0) {
        uVar2 = puVar4[1];
        *puVar5 = *puVar4;
        puVar5[1] = uVar2;
      }
      puVar4 = puVar4 + 2;
      puVar5 = puVar5 + 2;
    } while (puVar4 != puVar6);
    puVar5 = (undefined4 *)(((int)puVar4 - (int)(puVar9 + 2) & 0xfffffff8U) + 0x10 + (int)puVar1);
  }
  if (puVar9 != (undefined4 *)0x0) {
    operator_delete(puVar9);
  }
  *param_1 = puVar1;
  param_1[1] = puVar5;
  param_1[2] = iVar8;
  return;
}


// rea decompile_all
// name: FUN_000b5c94
// address: 0xb5c94
// body: available
// range: 0xb5c94-0xb5d2d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000b5c94(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  puVar9 = (undefined4 *)*param_1;
  puVar8 = (undefined4 *)param_1[1];
  iVar3 = (int)puVar8 - (int)puVar9;
  uVar6 = iVar3 >> 3;
  if (uVar6 == 0) {
    uVar6 = 8;
  }
  else if ((CARRY4(uVar6,uVar6)) || (0x1fffffff < uVar6 * 2)) {
    uVar6 = 0xfffffff8;
  }
  else {
    puVar5 = (undefined4 *)&DAT_00000008;
    iVar7 = 0;
    puVar1 = (undefined4 *)0x0;
    if (uVar6 * 2 == 0) goto LAB_000b5cd8;
    uVar6 = uVar6 << 4;
  }
  puVar1 = operator_new(uVar6);
  puVar8 = (undefined4 *)param_1[1];
  puVar9 = (undefined4 *)*param_1;
  iVar7 = uVar6 + (int)puVar1;
  puVar5 = puVar1 + 2;
  iVar3 = (int)puVar8 - (int)puVar9;
LAB_000b5cd8:
  puVar4 = (undefined4 *)((int)puVar1 + iVar3);
  if (puVar4 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    *puVar4 = *param_2;
    puVar4[1] = uVar2;
  }
  if (puVar9 != puVar8) {
    puVar5 = puVar1;
    puVar4 = puVar9;
    do {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *puVar4;
        puVar5[1] = puVar4[1];
      }
      puVar4 = puVar4 + 2;
      puVar5 = puVar5 + 2;
    } while (puVar4 != puVar8);
    puVar5 = (undefined4 *)(((int)puVar4 - (int)(puVar9 + 2) & 0xfffffff8U) + 0x10 + (int)puVar1);
  }
  if (puVar9 != (undefined4 *)0x0) {
    operator_delete(puVar9);
  }
  *param_1 = puVar1;
  param_1[1] = puVar5;
  param_1[2] = iVar7;
  return;
}


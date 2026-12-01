// rea decompile_all
// name: FUN_000529a8
// address: 0x529a8
// body: available
// range: 0x529a8-0x52a5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000529a8(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  
  puVar11 = (undefined4 *)*param_1;
  puVar9 = (undefined4 *)param_1[1];
  iVar5 = (int)puVar9 - (int)puVar11;
  uVar8 = iVar5 >> 4;
  if (uVar8 == 0) {
    uVar8 = 0x10;
  }
  else if ((CARRY4(uVar8,uVar8)) || (0xfffffff < uVar8 * 2)) {
    uVar8 = 0xfffffff0;
  }
  else {
    puVar7 = (undefined4 *)&DAT_00000010;
    puVar1 = (undefined4 *)0x0;
    iVar10 = 0;
    if (uVar8 * 2 == 0) goto LAB_000529f0;
    uVar8 = uVar8 << 5;
  }
  puVar1 = operator_new(uVar8);
  puVar9 = (undefined4 *)param_1[1];
  puVar11 = (undefined4 *)*param_1;
  iVar10 = (int)puVar1 + uVar8;
  puVar7 = puVar1 + 4;
  iVar5 = (int)puVar9 - (int)puVar11;
LAB_000529f0:
  puVar6 = (undefined4 *)((int)puVar1 + iVar5);
  uVar2 = param_2[1];
  uVar3 = *param_3;
  uVar4 = param_3[1];
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = *param_2;
    puVar6[1] = uVar2;
    puVar6[2] = uVar3;
    puVar6[3] = uVar4;
  }
  if (puVar11 != puVar9) {
    puVar7 = puVar11;
    puVar6 = puVar1;
    do {
      if (puVar6 != (undefined4 *)0x0) {
        uVar2 = puVar7[1];
        uVar3 = puVar7[2];
        uVar4 = puVar7[3];
        *puVar6 = *puVar7;
        puVar6[1] = uVar2;
        puVar6[2] = uVar3;
        puVar6[3] = uVar4;
      }
      puVar7 = puVar7 + 4;
      puVar6 = puVar6 + 4;
    } while (puVar7 != puVar9);
    puVar7 = (undefined4 *)(((int)puVar7 - (int)(puVar11 + 4) & 0xfffffff0U) + 0x20 + (int)puVar1);
  }
  if (puVar11 != (undefined4 *)0x0) {
    operator_delete(puVar11);
  }
  *param_1 = puVar1;
  param_1[1] = puVar7;
  param_1[2] = iVar10;
  return;
}


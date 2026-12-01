// rea decompile_all
// name: FUN_002288e8
// address: 0x2288e8
// body: available
// range: 0x2288e8-0x228993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002288e8(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  puVar11 = (undefined4 *)*param_1;
  puVar8 = (undefined4 *)param_1[1];
  iVar4 = (int)puVar8 - (int)puVar11;
  uVar7 = iVar4 >> 4;
  if (uVar7 == 0) {
    uVar7 = 0x10;
  }
  else if ((CARRY4(uVar7,uVar7)) || (0xfffffff < uVar7 * 2)) {
    uVar7 = 0xfffffff0;
  }
  else {
    puVar6 = (undefined4 *)&DAT_00000010;
    puVar1 = (undefined4 *)0x0;
    iVar9 = 0;
    if (uVar7 * 2 == 0) goto LAB_00228930;
    uVar7 = uVar7 << 5;
  }
  puVar1 = operator_new(uVar7);
  puVar8 = (undefined4 *)param_1[1];
  puVar11 = (undefined4 *)*param_1;
  iVar9 = (int)puVar1 + uVar7;
  puVar6 = puVar1 + 4;
  iVar4 = (int)puVar8 - (int)puVar11;
LAB_00228930:
  puVar10 = (undefined4 *)((int)puVar1 + iVar4);
  if (puVar10 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    uVar3 = *param_3;
    uVar5 = param_3[1];
    *puVar10 = *param_2;
    puVar10[1] = uVar2;
    puVar10[2] = uVar3;
    puVar10[3] = uVar5;
  }
  if (puVar11 != puVar8) {
    puVar6 = puVar11;
    puVar10 = puVar1;
    do {
      if (puVar10 != (undefined4 *)0x0) {
        uVar2 = puVar6[1];
        uVar3 = puVar6[2];
        uVar5 = puVar6[3];
        *puVar10 = *puVar6;
        puVar10[1] = uVar2;
        puVar10[2] = uVar3;
        puVar10[3] = uVar5;
      }
      puVar6 = puVar6 + 4;
      puVar10 = puVar10 + 4;
    } while (puVar6 != puVar8);
    puVar6 = (undefined4 *)(((int)puVar6 - (int)(puVar11 + 4) & 0xfffffff0U) + 0x20 + (int)puVar1);
  }
  if (puVar11 != (undefined4 *)0x0) {
    operator_delete(puVar11);
  }
  *param_1 = puVar1;
  param_1[1] = puVar6;
  param_1[2] = iVar9;
  return;
}


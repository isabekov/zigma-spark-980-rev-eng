// rea decompile_all
// name: FUN_001a3868
// address: 0x1a3868
// body: available
// range: 0x1a3868-0x1a393b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a3868(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  
  puVar12 = (undefined4 *)param_1[1];
  puVar1 = (undefined4 *)*param_1;
  iVar4 = (int)puVar12 - (int)puVar1;
  uVar9 = iVar4 >> 5;
  if (uVar9 == 0) {
    uVar9 = 0x20;
  }
  else if ((CARRY4(uVar9,uVar9)) || (0x7ffffff < uVar9 * 2)) {
    uVar9 = 0xffffffe0;
  }
  else {
    puVar8 = (undefined4 *)&DAT_00000020;
    iVar10 = 0;
    puVar2 = (undefined4 *)0x0;
    if (uVar9 * 2 == 0) goto LAB_001a38a8;
    uVar9 = uVar9 << 6;
  }
  puVar2 = operator_new(uVar9);
  puVar12 = (undefined4 *)param_1[1];
  iVar10 = uVar9 + (int)puVar2;
  puVar1 = (undefined4 *)*param_1;
  puVar8 = puVar2 + 8;
  iVar4 = (int)puVar12 - (int)puVar1;
LAB_001a38a8:
  iVar6 = (int)puVar2 + iVar4;
  if (iVar6 != 0) {
    uVar11 = param_2[1];
    uVar3 = param_2[2];
    *(undefined4 *)((int)puVar2 + iVar4) = *param_2;
    uVar5 = param_2[3];
    *(undefined4 *)(iVar6 + 4) = uVar11;
    *(undefined4 *)(iVar6 + 8) = uVar3;
    *(undefined4 *)(iVar6 + 0xc) = uVar5;
    uVar11 = param_2[5];
    uVar3 = param_2[6];
    uVar5 = param_2[7];
    *(undefined4 *)(iVar6 + 0x10) = param_2[4];
    *(undefined4 *)(iVar6 + 0x14) = uVar11;
    *(undefined4 *)(iVar6 + 0x18) = uVar3;
    *(undefined4 *)(iVar6 + 0x1c) = uVar5;
  }
  if (puVar12 != puVar1) {
    puVar8 = puVar2;
    puVar7 = puVar1;
    do {
      if (puVar8 != (undefined4 *)0x0) {
        uVar3 = puVar7[1];
        *puVar8 = *puVar7;
        puVar8[1] = uVar3;
        uVar3 = puVar7[3];
        puVar8[2] = puVar7[2];
        puVar8[3] = uVar3;
        uVar3 = puVar7[5];
        puVar8[4] = puVar7[4];
        puVar8[5] = uVar3;
        uVar3 = puVar7[7];
        puVar8[6] = puVar7[6];
        puVar8[7] = uVar3;
      }
      puVar7 = puVar7 + 8;
      puVar8 = puVar8 + 8;
    } while (puVar7 != puVar12);
    puVar8 = (undefined4 *)(((int)puVar7 - (int)(puVar1 + 8) & 0xffffffe0U) + 0x40 + (int)puVar2);
  }
  if (puVar1 != (undefined4 *)0x0) {
    operator_delete(puVar1);
  }
  *param_1 = (int)puVar2;
  param_1[1] = (int)puVar8;
  param_1[2] = iVar10;
  return;
}


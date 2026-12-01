// rea decompile_all
// name: FUN_0022c9a8
// address: 0x22c9a8
// body: available
// range: 0x22c9a8-0x22ca63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022c9a8(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  puVar10 = (undefined4 *)*param_1;
  puVar1 = (undefined4 *)param_1[1];
  iVar5 = (int)puVar1 - (int)puVar10;
  uVar7 = iVar5 >> 2;
  if (uVar7 == 0) {
    uVar7 = 4;
  }
  else if ((CARRY4(uVar7,uVar7)) || (0x3fffffff < uVar7 * 2)) {
    uVar7 = 0xfffffffc;
  }
  else {
    puVar9 = (undefined4 *)0x4;
    iVar8 = 0;
    puVar2 = (undefined4 *)0x0;
    if (uVar7 * 2 == 0) goto LAB_0022c9ec;
    uVar7 = uVar7 << 3;
  }
  puVar2 = operator_new(uVar7);
  puVar10 = (undefined4 *)*param_1;
  puVar1 = (undefined4 *)param_1[1];
  iVar8 = uVar7 + (int)puVar2;
  puVar9 = puVar2 + 1;
  iVar5 = (int)puVar1 - (int)puVar10;
LAB_0022c9ec:
  if ((int)puVar2 + iVar5 != 0) {
    *(undefined4 *)((int)puVar2 + iVar5) = *param_2;
  }
  if (puVar10 != puVar1) {
    puVar9 = puVar2;
    puVar6 = puVar10;
    do {
      if (puVar9 != (undefined4 *)0x0) {
        uVar4 = *puVar6;
        *puVar6 = 0;
        *puVar9 = uVar4;
      }
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    } while (puVar6 != puVar1);
    puVar9 = (undefined4 *)((int)puVar6 + (4 - (int)puVar10) + (int)puVar2);
LAB_0022ca26:
    do {
      puVar1 = puVar10 + 1;
      piVar3 = (int *)*puVar10;
      puVar10 = puVar1;
      if (piVar3 != (int *)0x0) {
        if (*(code **)(*piVar3 + 4) != FUN_0020e560 + 1) {
          (**(code **)(*piVar3 + 4))(piVar3);
          if (puVar6 == puVar1) break;
          goto LAB_0022ca26;
        }
        operator_delete(piVar3);
      }
    } while (puVar6 != puVar1);
    puVar1 = (undefined4 *)*param_1;
  }
  if (puVar1 != (undefined4 *)0x0) {
    operator_delete(puVar1);
  }
  *param_1 = puVar2;
  param_1[1] = puVar9;
  param_1[2] = iVar8;
  return;
}


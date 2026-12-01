// rea decompile_all
// name: FUN_00033b08
// address: 0x33b08
// body: available
// range: 0x33b08-0x33bb1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00033b08(int *param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  
  puVar7 = (undefined4 *)param_1[1];
  if (puVar7 != (undefined4 *)param_1[2]) {
    uVar1 = *param_3;
    if (puVar7 != (undefined4 *)0x0) {
      *(undefined2 *)puVar7 = *param_2;
      *(undefined2 *)((int)puVar7 + 2) = uVar1;
    }
    param_1[1] = (int)(puVar7 + 1);
    return;
  }
  uVar8 = (int)puVar7 - *param_1 >> 2;
  if (uVar8 == 0) {
    uVar9 = 4;
  }
  else if ((CARRY4(uVar8,uVar8)) || (0x3fffffff < uVar8 * 2)) {
    uVar9 = 0xfffffffc;
  }
  else {
    uVar9 = 0;
    puVar2 = (undefined4 *)0x0;
    if (uVar8 * 2 == 0) goto LAB_00033b50;
    uVar9 = uVar8 << 3;
  }
  puVar2 = operator_new(uVar9);
  puVar7 = (undefined4 *)param_1[1];
LAB_00033b50:
  puVar3 = (undefined4 *)*param_1;
  uVar1 = *param_3;
  iVar4 = (int)puVar2 + ((int)puVar7 - (int)puVar3);
  if (iVar4 != 0) {
    *(undefined2 *)((int)puVar2 + ((int)puVar7 - (int)puVar3)) = *param_2;
    *(undefined2 *)(iVar4 + 2) = uVar1;
  }
  if (puVar7 == puVar3) {
    puVar7 = puVar2;
  }
  else {
    puVar5 = puVar2;
    puVar6 = puVar3;
    do {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *puVar6;
      }
      puVar6 = puVar6 + 1;
      puVar5 = puVar5 + 1;
    } while (puVar7 != puVar6);
    puVar7 = (undefined4 *)(((int)puVar7 - (int)(puVar3 + 1) & 0xfffffffcU) + 4 + (int)puVar2);
  }
  if (puVar3 != (undefined4 *)0x0) {
    operator_delete(puVar3);
  }
  *param_1 = (int)puVar2;
  param_1[2] = uVar9 + (int)puVar2;
  param_1[1] = (int)(puVar7 + 1);
  return;
}


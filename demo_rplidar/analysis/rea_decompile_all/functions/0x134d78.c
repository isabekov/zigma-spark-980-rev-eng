// rea decompile_all
// name: FUN_00134d78
// address: 0x134d78
// body: available
// range: 0x134d78-0x134ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00134d78(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  
  puVar7 = (undefined4 *)param_1[1];
  if (puVar7 != (undefined4 *)param_1[2]) {
    if (puVar7 != (undefined4 *)0x0) {
      puVar7[2] = 0;
      *puVar7 = 0;
      puVar7[1] = 0;
      *puVar7 = *param_2;
      *param_2 = 0;
      uVar5 = puVar7[1];
      puVar7[1] = param_2[1];
      param_2[1] = uVar5;
      uVar5 = puVar7[2];
      puVar7[2] = param_2[2];
      param_2[2] = uVar5;
    }
    param_1[1] = (int)(puVar7 + 3);
    return;
  }
  iVar9 = (int)puVar7 - *param_1 >> 2;
  uVar6 = iVar9 * -0x55555555;
  if (uVar6 == 0) {
    uVar6 = 0xc;
  }
  else if ((CARRY4(uVar6,uVar6)) || (0x15555555 < (uint)(iVar9 * 0x55555556))) {
    uVar6 = 0xfffffffc;
  }
  else {
    if (iVar9 * 0x55555556 == 0) {
      puVar1 = (undefined4 *)0x0;
      uVar6 = 0;
      goto LAB_00134dec;
    }
    uVar6 = iVar9 * 8;
  }
  puVar1 = operator_new(uVar6);
  puVar7 = (undefined4 *)param_1[1];
LAB_00134dec:
  puVar12 = (undefined4 *)*param_1;
  iVar9 = (int)puVar1 + ((int)puVar7 - (int)puVar12);
  if (iVar9 != 0) {
    uVar5 = *param_2;
    *param_2 = 0;
    *(undefined4 *)((int)puVar1 + ((int)puVar7 - (int)puVar12)) = uVar5;
    uVar3 = param_2[2];
    uVar5 = param_2[1];
    param_2[2] = 0;
    param_2[1] = 0;
    *(undefined4 *)(iVar9 + 4) = uVar5;
    *(undefined4 *)(iVar9 + 8) = uVar3;
  }
  if (puVar7 == puVar12) {
    puVar10 = puVar1 + 3;
  }
  else {
    puVar8 = puVar12 + 3;
    uVar11 = ((uint)((int)puVar7 - (int)puVar8) >> 2) * 0x2aaaaaab & 0x3fffffff;
    puVar2 = puVar1;
    puVar4 = puVar8;
    puVar10 = puVar1;
    do {
      if (puVar2 != (undefined4 *)0x0) {
        puVar10[1] = 0;
        puVar10[2] = 0;
        *puVar10 = 0;
        *puVar10 = puVar4[-3];
        puVar4[-3] = 0;
        uVar5 = puVar10[1];
        puVar10[1] = puVar4[-2];
        puVar4[-2] = uVar5;
        uVar5 = puVar10[2];
        puVar10[2] = puVar4[-1];
        puVar4[-1] = uVar5;
      }
      puVar2 = puVar2 + 3;
      puVar4 = puVar4 + 3;
      puVar10 = puVar10 + 3;
    } while (puVar1 + (uVar11 + 1) * 3 != puVar2);
    puVar10 = puVar1 + uVar11 * 3 + 6;
    do {
      puVar2 = puVar8;
      if ((void *)*puVar12 != (void *)0x0) {
        operator_delete((void *)*puVar12);
      }
      puVar8 = puVar2 + 3;
      puVar12 = puVar2;
    } while (puVar7 != puVar2);
    puVar7 = (undefined4 *)*param_1;
  }
  if (puVar7 != (undefined4 *)0x0) {
    operator_delete(puVar7);
  }
  *param_1 = (int)puVar1;
  param_1[2] = (int)puVar1 + uVar6;
  param_1[1] = (int)puVar10;
  return;
}


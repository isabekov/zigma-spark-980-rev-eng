// rea decompile_all
// name: FUN_002135ac
// address: 0x2135ac
// body: available
// range: 0x2135ac-0x213733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002135ac(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  int local_2c;
  
  puVar12 = (undefined4 *)*param_1;
  puVar6 = (undefined4 *)param_1[1];
  iVar3 = (int)puVar6 - (int)puVar12;
  iVar5 = iVar3 >> 2;
  uVar9 = iVar5 * -0x49249249;
  if (uVar9 == 0) {
    uVar9 = 0x1c;
  }
  else if ((CARRY4(uVar9,uVar9)) || (0x9249249 < (uint)(iVar5 * 0x6db6db6e))) {
    uVar9 = 0xfffffffc;
  }
  else {
    if (iVar5 * 0x6db6db6e == 0) {
      puVar8 = (undefined4 *)&DAT_0000001c;
      puVar1 = (undefined4 *)0x0;
      local_2c = 0;
      goto LAB_00213604;
    }
    uVar9 = iVar5 << 3;
  }
  puVar1 = operator_new(uVar9);
  puVar6 = (undefined4 *)param_1[1];
  puVar12 = (undefined4 *)*param_1;
  puVar8 = puVar1 + 7;
  local_2c = (int)puVar1 + uVar9;
  iVar3 = (int)puVar6 - (int)puVar12;
LAB_00213604:
  iVar5 = (int)puVar1 + iVar3;
  if (iVar5 != 0) {
    *(undefined4 *)((int)puVar1 + iVar3) = 0;
    *(undefined4 *)(iVar5 + 4) = 0;
    *(undefined4 *)(iVar5 + 8) = 0;
    *(undefined4 *)(iVar5 + 0xc) = 0;
    *(undefined4 *)(iVar5 + 0x10) = 0;
    *(undefined4 *)(iVar5 + 0x14) = 0;
    *(undefined4 *)(iVar5 + 0x18) = 0;
  }
  if (puVar12 != puVar6) {
    puVar11 = puVar12 + 7;
    uVar9 = (uint)((int)puVar6 - (int)puVar11) >> 2;
    uVar13 = uVar9 * 0x36db6db7 & 0x3fffffff;
    puVar2 = puVar1;
    puVar4 = puVar11;
    puVar8 = puVar1;
    do {
      if (puVar2 != (undefined4 *)0x0) {
        puVar8[1] = 0;
        puVar8[2] = 0;
        *puVar8 = 0;
        uVar7 = puVar4[-1];
        *puVar8 = puVar4[-7];
        puVar4[-7] = 0;
        uVar10 = puVar8[1];
        puVar8[1] = puVar4[-6];
        puVar4[-6] = uVar10;
        uVar10 = puVar8[2];
        puVar8[2] = puVar4[-5];
        puVar4[-5] = uVar10;
        puVar8[4] = 0;
        puVar8[5] = 0;
        puVar8[3] = 0;
        puVar8[3] = puVar4[-4];
        puVar4[-4] = 0;
        uVar10 = puVar8[4];
        puVar8[4] = puVar4[-3];
        puVar4[-3] = uVar10;
        uVar10 = puVar8[5];
        puVar8[5] = puVar4[-2];
        puVar4[-2] = uVar10;
        puVar8[6] = uVar7;
      }
      puVar2 = puVar2 + 7;
      puVar4 = puVar4 + 7;
      puVar8 = puVar8 + 7;
    } while (puVar1 + (uVar13 + 1) * 7 != puVar2);
    puVar8 = puVar1 + (uVar9 * -0x49249248 - uVar13) + 0xe;
    do {
      puVar2 = puVar11;
      if ((void *)puVar12[3] != (void *)0x0) {
        operator_delete((void *)puVar12[3]);
      }
      if ((void *)*puVar12 != (void *)0x0) {
        operator_delete((void *)*puVar12);
      }
      puVar11 = puVar2 + 7;
      puVar12 = puVar2;
    } while (puVar2 != puVar6);
    puVar6 = (undefined4 *)*param_1;
  }
  if (puVar6 != (undefined4 *)0x0) {
    operator_delete(puVar6);
  }
  *param_1 = puVar1;
  param_1[1] = puVar8;
  param_1[2] = local_2c;
  return;
}


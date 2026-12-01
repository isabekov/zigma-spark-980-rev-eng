// rea decompile_all
// name: FUN_001a716c
// address: 0x1a716c
// body: available
// range: 0x1a716c-0x1a7397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a716c(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
  void *pvVar7;
  void *pvVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  void *pvVar14;
  undefined4 *local_30;
  int local_2c;
  
  pvVar14 = (void *)*param_1;
  pvVar8 = (void *)param_1[1];
  iVar1 = (int)pvVar8 - (int)pvVar14;
  iVar5 = iVar1 >> 2;
  uVar9 = iVar5 * 0x38e38e39;
  if (uVar9 == 0) {
    uVar9 = 0x24;
  }
  else if ((CARRY4(uVar9,uVar9)) || (0x71c71c7 < (uint)(iVar5 * 0x71c71c72))) {
    uVar9 = 0xfffffffc;
  }
  else {
    if (iVar5 * 0x71c71c72 == 0) {
      puVar11 = (undefined4 *)&DAT_00000024;
      local_30 = (undefined4 *)0x0;
      local_2c = 0;
      goto LAB_001a71cc;
    }
    uVar9 = iVar5 << 3;
  }
  local_30 = operator_new(uVar9);
  pvVar8 = (void *)param_1[1];
  pvVar14 = (void *)*param_1;
  local_2c = (int)local_30 + uVar9;
  puVar11 = local_30 + 9;
  iVar1 = (int)pvVar8 - (int)pvVar14;
LAB_001a71cc:
  iVar5 = (int)local_30 + iVar1;
  if (iVar5 != 0) {
    uVar2 = *param_2;
    uVar6 = param_2[1];
    *param_2 = 0;
    *(undefined4 *)((int)local_30 + iVar1) = uVar2;
    uVar2 = param_2[2];
    uVar3 = param_2[3];
    *(undefined4 *)(iVar5 + 4) = uVar6;
    *(undefined4 *)(iVar5 + 8) = uVar2;
    uVar6 = param_2[4];
    uVar2 = param_2[5];
    *(undefined4 *)(iVar5 + 0xc) = uVar3;
    *(undefined4 *)(iVar5 + 0x10) = uVar6;
    uVar3 = param_2[6];
    uVar6 = param_2[7];
    *(undefined4 *)(iVar5 + 0x14) = uVar2;
    uVar2 = param_2[8];
    *(undefined4 *)(iVar5 + 0x18) = uVar3;
    *(undefined4 *)(iVar5 + 0x1c) = uVar6;
    *(undefined4 *)(iVar5 + 0x20) = uVar2;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
  }
  if (pvVar14 != pvVar8) {
    pvVar7 = (void *)((int)pvVar14 + 0x24);
    uVar9 = (uint)((int)pvVar8 - (int)pvVar7) >> 2;
    uVar12 = uVar9 * 0x38e38e39 & 0x3fffffff;
    puVar10 = local_30;
    pvVar4 = pvVar7;
    puVar11 = local_30;
    do {
      if (puVar10 != (undefined4 *)0x0) {
        puVar11[1] = 0;
        puVar11[2] = 0;
        *puVar11 = 0;
        *puVar11 = *(undefined4 *)((int)pvVar4 + -0x24);
        *(undefined4 *)((int)pvVar4 + -0x24) = 0;
        uVar2 = puVar11[1];
        puVar11[1] = *(undefined4 *)((int)pvVar4 + -0x20);
        *(undefined4 *)((int)pvVar4 + -0x20) = uVar2;
        uVar2 = puVar11[2];
        puVar11[2] = *(undefined4 *)((int)pvVar4 + -0x1c);
        *(undefined4 *)((int)pvVar4 + -0x1c) = uVar2;
        puVar11[4] = 0;
        puVar11[5] = 0;
        puVar11[3] = 0;
        puVar11[3] = *(undefined4 *)((int)pvVar4 + -0x18);
        *(undefined4 *)((int)pvVar4 + -0x18) = 0;
        uVar2 = puVar11[4];
        puVar11[4] = *(undefined4 *)((int)pvVar4 + -0x14);
        *(undefined4 *)((int)pvVar4 + -0x14) = uVar2;
        uVar2 = puVar11[5];
        puVar11[5] = *(undefined4 *)((int)pvVar4 + -0x10);
        *(undefined4 *)((int)pvVar4 + -0x10) = uVar2;
        puVar11[6] = 0;
        puVar11[7] = 0;
        puVar11[8] = 0;
        puVar11[6] = *(undefined4 *)((int)pvVar4 + -0xc);
        *(undefined4 *)((int)pvVar4 + -0xc) = 0;
        uVar2 = puVar11[7];
        puVar11[7] = *(undefined4 *)((int)pvVar4 + -8);
        *(undefined4 *)((int)pvVar4 + -8) = uVar2;
        uVar2 = puVar11[8];
        puVar11[8] = *(undefined4 *)((int)pvVar4 + -4);
        *(undefined4 *)((int)pvVar4 + -4) = uVar2;
      }
      puVar10 = puVar10 + 9;
      pvVar4 = (void *)((int)pvVar4 + 0x24);
      puVar11 = puVar11 + 9;
    } while (puVar10 != local_30 + (uVar12 + 1) * 9);
    iVar1 = (int)pvVar14 + 0xc;
    puVar11 = local_30 + uVar12 + uVar9 * -0x38e38e38 + 0x12;
    while( true ) {
      puVar13 = *(undefined4 **)(iVar1 + 0xc);
      puVar10 = *(undefined4 **)(iVar1 + 0x10);
      if (puVar13 != puVar10) {
        do {
          pvVar14 = (void *)*puVar13;
          puVar13 = puVar13 + 3;
          if (pvVar14 != (void *)0x0) {
            operator_delete(pvVar14);
          }
        } while (puVar10 != puVar13);
        puVar10 = *(undefined4 **)(iVar1 + 0xc);
      }
      if (puVar10 != (undefined4 *)0x0) {
        operator_delete(puVar10);
      }
      FUN_001a5b10(iVar1);
      if (*(void **)(iVar1 + -0xc) != (void *)0x0) {
        operator_delete(*(void **)(iVar1 + -0xc));
      }
      iVar1 = iVar1 + 0x24;
      if (pvVar7 == pvVar8) break;
      pvVar7 = (void *)((int)pvVar7 + 0x24);
    }
    pvVar8 = (void *)*param_1;
  }
  if (pvVar8 != (void *)0x0) {
    operator_delete(pvVar8);
  }
  *param_1 = local_30;
  param_1[1] = puVar11;
  param_1[2] = local_2c;
  return;
}


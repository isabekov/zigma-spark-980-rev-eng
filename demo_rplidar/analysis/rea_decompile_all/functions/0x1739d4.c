// rea decompile_all
// name: FUN_001739d4
// address: 0x1739d4
// body: available
// range: 0x1739d4-0x173cad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_001739d4(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  void *pvVar12;
  void *pvVar13;
  uint uVar14;
  undefined4 *puVar15;
  void *pvVar16;
  void *local_84;
  void *local_80;
  void *local_78;
  undefined4 *local_70;
  void *local_6c;
  undefined1 auStack_68 [16];
  void *local_58;
  void *local_54;
  void *local_50;
  undefined4 *local_4c;
  void *local_48;
  void *local_44;
  undefined4 local_40;
  int local_3c;
  void *local_38;
  void *local_34;
  void *local_30;
  undefined4 *local_2c;
  
  pvVar12 = (void *)*param_3;
  pvVar13 = (void *)param_3[2];
  local_84 = (void *)param_3[1];
  local_78 = (void *)((int)pvVar12 + 0x10);
  puVar15 = (undefined4 *)param_3[3];
  if (local_78 == pvVar13) {
    local_80 = (void *)puVar15[1];
    local_70 = puVar15 + 1;
    local_6c = (void *)((int)local_80 + 0x200);
    local_78 = local_80;
  }
  else {
    local_80 = local_84;
    local_70 = puVar15;
    local_6c = pvVar13;
  }
  iVar8 = (int)pvVar12 - (int)local_84;
  iVar10 = *(int *)(param_2 + 0x24);
  pvVar6 = *(void **)(param_2 + 0x18);
  pvVar1 = *(void **)(param_2 + 0x1c);
  pvVar16 = *(void **)(param_2 + 8);
  iVar2 = *(int *)(param_2 + 0x10);
  iVar5 = iVar2 - (int)pvVar16 >> 4;
  uVar3 = (iVar8 >> 4) + (((int)puVar15 - *(int *)(param_2 + 0x14) >> 2) + -1) * 0x20 + iVar5;
  if ((uint)(((int)pvVar6 - (int)pvVar1 >> 4) +
             ((iVar10 - *(int *)(param_2 + 0x14) >> 2) + -1) * 0x20 + iVar5) >> 1 <= uVar3) {
    if (pvVar6 != local_78) {
      local_40 = *(undefined4 *)(param_2 + 0x20);
      local_38 = local_78;
      local_34 = local_80;
      local_30 = local_6c;
      local_2c = local_70;
      local_58 = pvVar12;
      local_54 = local_84;
      local_50 = pvVar13;
      local_4c = puVar15;
      local_48 = pvVar6;
      local_44 = pvVar1;
      local_3c = iVar10;
      FUN_001738b8(auStack_68,local_78,local_80,local_6c,local_70,pvVar6,pvVar1,local_40,iVar10,
                   &local_58);
      pvVar6 = *(void **)(param_2 + 0x18);
      pvVar1 = *(void **)(param_2 + 0x1c);
    }
    if (pvVar1 == pvVar6) {
      operator_delete(pvVar1);
      pvVar12 = *(void **)(param_2 + 8);
      pvVar13 = *(void **)(param_2 + 0xc);
      iVar8 = *(int *)(*(int *)(param_2 + 0x24) + -4);
      *(int *)(param_2 + 0x24) = *(int *)(param_2 + 0x24) + -4;
      iVar2 = *(int *)(param_2 + 0x10);
      iVar5 = (int)pvVar12 - (int)pvVar13 >> 4;
      *(int *)(param_2 + 0x1c) = iVar8;
      puVar15 = *(undefined4 **)(param_2 + 0x14);
      *(int *)(param_2 + 0x20) = iVar8 + 0x200;
      *(int *)(param_2 + 0x18) = iVar8 + 0x1f0;
    }
    else {
      pvVar12 = *(void **)(param_2 + 8);
      *(int *)(param_2 + 0x18) = (int)pvVar6 + -0x10;
      iVar2 = *(int *)(param_2 + 0x10);
      iVar5 = (int)pvVar12 - (int)*(void **)(param_2 + 0xc) >> 4;
      puVar15 = *(undefined4 **)(param_2 + 0x14);
      pvVar13 = *(void **)(param_2 + 0xc);
    }
    goto joined_r0x00173be6;
  }
  if (pvVar16 == pvVar12) {
LAB_00173b30:
    pvVar13 = *(void **)(param_2 + 0xc);
    if (pvVar12 != (void *)(iVar2 + -0x10)) {
LAB_00173b3e:
      pvVar12 = (void *)((int)pvVar12 + 0x10);
      puVar15 = *(undefined4 **)(param_2 + 0x14);
      *(void **)(param_2 + 8) = pvVar12;
      iVar5 = (int)pvVar12 - (int)pvVar13 >> 4;
      goto joined_r0x00173be6;
    }
  }
  else {
    if ((int)uVar3 < 1) {
      pvVar12 = pvVar16;
      goto LAB_00173b30;
    }
    uVar14 = uVar3;
    while( true ) {
      uVar9 = iVar8 >> 4;
      uVar7 = (int)local_78 - (int)local_80 >> 4;
      pvVar13 = pvVar12;
      uVar11 = uVar9;
      if (uVar9 == 0) {
        pvVar13 = (void *)(puVar15[-1] + 0x200);
        uVar11 = 0x20;
      }
      uVar4 = uVar7;
      pvVar1 = local_78;
      if (uVar7 == 0) {
        uVar4 = 0x20;
        pvVar1 = (void *)(local_70[-1] + 0x200);
      }
      if ((int)uVar14 <= (int)uVar11) {
        uVar11 = uVar14;
      }
      if ((int)uVar4 <= (int)uVar11) {
        uVar11 = uVar4;
      }
      if (uVar11 * 0x10 != 0) {
        memmove((void *)(uVar11 * -0x10 + (int)pvVar1),(void *)((int)pvVar13 + uVar11 * -0x10),
                uVar11 * 0x10);
      }
      uVar9 = uVar9 - uVar11;
      if (uVar9 < 0x20) {
        pvVar12 = (void *)((int)pvVar12 + uVar11 * -0x10);
      }
      else {
        if ((int)uVar9 < 1) {
          uVar4 = ~(~uVar9 >> 5);
        }
        else {
          uVar4 = (int)uVar9 >> 5;
        }
        puVar15 = puVar15 + uVar4;
        local_84 = (void *)*puVar15;
        pvVar12 = (void *)((int)local_84 + (uVar9 + uVar4 * -0x20) * 0x10);
      }
      uVar7 = uVar7 - uVar11;
      if (uVar7 < 0x20) {
        local_78 = (void *)((int)local_78 + uVar11 * -0x10);
      }
      else {
        if ((int)uVar7 < 1) {
          uVar9 = ~(~uVar7 >> 5);
        }
        else {
          uVar9 = (int)uVar7 >> 5;
        }
        local_70 = local_70 + uVar9;
        local_80 = (void *)*local_70;
        local_78 = (void *)((int)local_80 + (uVar7 + uVar9 * -0x20) * 0x10);
      }
      uVar14 = uVar14 - uVar11;
      if ((int)uVar14 < 1) break;
      iVar8 = (int)pvVar12 - (int)local_84;
    }
    iVar2 = *(int *)(param_2 + 0x10);
    pvVar12 = *(void **)(param_2 + 8);
    pvVar13 = *(void **)(param_2 + 0xc);
    if (pvVar12 != (void *)(iVar2 + -0x10)) goto LAB_00173b3e;
  }
  operator_delete(pvVar13);
  iVar5 = 0;
  pvVar12 = *(void **)(*(int *)(param_2 + 0x14) + 4);
  puVar15 = (undefined4 *)(*(int *)(param_2 + 0x14) + 4);
  *(undefined4 **)(param_2 + 0x14) = puVar15;
  iVar2 = (int)pvVar12 + 0x200;
  *(void **)(param_2 + 0xc) = pvVar12;
  *(void **)(param_2 + 8) = pvVar12;
  *(int *)(param_2 + 0x10) = iVar2;
  pvVar13 = pvVar12;
joined_r0x00173be6:
  uVar14 = iVar5 + uVar3;
  if (uVar14 < 0x20) {
    pvVar12 = (void *)((int)pvVar12 + uVar3 * 0x10);
  }
  else {
    if ((int)uVar14 < 1) {
      uVar3 = ~(~uVar14 >> 5);
    }
    else {
      uVar3 = (int)uVar14 >> 5;
    }
    puVar15 = puVar15 + uVar3;
    pvVar13 = (void *)*puVar15;
    iVar2 = (int)pvVar13 + 0x200;
    pvVar12 = (void *)((int)pvVar13 + (uVar14 + uVar3 * -0x20) * 0x10);
  }
  *param_1 = pvVar12;
  param_1[1] = pvVar13;
  param_1[2] = iVar2;
  param_1[3] = puVar15;
  return param_1;
}


// rea decompile_all
// name: FUN_0028d884
// address: 0x28d884
// body: available
// range: 0x28d884-0x28dc41 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0028d884(uint *param_1,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4;
  undefined4 local_c0;
  undefined1 auStack_bc [16];
  undefined1 *local_ac;
  uint local_a8;
  undefined1 auStack_a4 [16];
  uint local_94;
  uint local_90;
  undefined1 *local_8c;
  uint local_88;
  uint local_84;
  int *local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  undefined1 **local_6c;
  undefined4 *local_68;
  undefined4 local_64;
  undefined4 local_60;
  
  puVar7 = param_1 + 0xc;
  param_1[10] = (uint)(param_1 + 2);
  *param_1 = 0x42ff0000;
  param_1[0xb] = (uint)puVar7;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  if (param_2 == 0) {
    return param_1;
  }
  iVar5 = *(int *)(param_2 + 0x10);
  piVar2 = *(int **)(param_2 + 0x30);
  if (iVar5 < 0) {
    iVar8 = 0x14;
  }
  else {
    iVar8 = 0;
  }
  param_1[0xc] = *(uint *)(param_2 + 0x48);
  param_1[1] = 2;
  uVar9 = 0x43160520 >> (iVar5 >> 2 & 0x3cU) + iVar8;
  if (piVar2 == (int *)0x0) {
    if (*(int *)(param_2 + 0x1c) != 0) {
      FUN_00282598(local_dc,"img->dataOrder == IPL_DATA_ORDER_PIXEL");
      FUN_00282598(&local_c4,&DAT_003f04f4);
      FUN_00282598(&local_ac,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                  );
      FUN_002bfcc8(&local_94,0xffffff29,local_dc,&local_c4,&local_ac,0x1e3);
      FUN_002c01e0(&local_94);
      FUN_002bfaa0(&local_94);
      if (local_ac != auStack_a4) {
        operator_delete(local_ac);
      }
      if (local_c4 != auStack_bc) {
        operator_delete(local_c4);
      }
      if (local_dc[0] != auStack_d4) {
        operator_delete(local_dc[0]);
      }
      puVar7 = (uint *)param_1[0xb];
    }
    iVar5 = *(int *)(param_2 + 8);
    uVar11 = *(uint *)(param_2 + 0x2c);
    uVar10 = *(uint *)(param_2 + 0x28);
    local_7c = *(uint *)(param_2 + 0x44);
    param_1[2] = uVar11;
    param_1[3] = uVar10;
    uVar6 = (uVar9 & 7) + iVar5 * 8 + 0x42fefff8;
    param_1[4] = local_7c;
    *param_1 = uVar6;
    param_1[6] = local_7c;
    uVar3 = *puVar7;
    uVar9 = ((uVar6 & 0xfff) >> 3) + 1 << (0xba50U >> ((uVar6 & 7) << 1) & 3);
    goto LAB_0028d966;
  }
  iVar5 = *(int *)(param_2 + 0x1c);
  iVar8 = *piVar2;
  if (iVar5 == 0) {
LAB_0028d8fe:
    bVar1 = false;
    iVar5 = (*(int *)(param_2 + 8) + -1) * 8;
  }
  else {
    if (iVar8 == 0) {
      FUN_00282598(local_dc,"img->dataOrder == IPL_DATA_ORDER_PIXEL || img->roi->coi != 0");
      FUN_00282598(&local_c4,&DAT_003f04f4);
      FUN_00282598(&local_ac,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                  );
      FUN_002bfcc8(&local_94,0xffffff29,local_dc,&local_c4,&local_ac,0x1eb);
      FUN_002c01e0(&local_94);
      FUN_002bfaa0(&local_94);
      if (local_ac != auStack_a4) {
        operator_delete(local_ac);
      }
      if (local_c4 != auStack_bc) {
        operator_delete(local_c4);
      }
      if (local_dc[0] != auStack_d4) {
        operator_delete(local_dc[0]);
      }
      piVar2 = *(int **)(param_2 + 0x30);
      iVar8 = *piVar2;
      if (iVar8 == 0) {
        puVar7 = (uint *)param_1[0xb];
        goto LAB_0028d8fe;
      }
      iVar5 = *(int *)(param_2 + 0x1c);
      puVar7 = (uint *)param_1[0xb];
    }
    if (iVar5 != 1) goto LAB_0028d8fe;
    iVar5 = 0;
    bVar1 = true;
  }
  uVar9 = iVar5 + (uVar9 & 7);
  uVar11 = piVar2[4];
  uVar6 = uVar9 + 0x42ff0000;
  uVar10 = piVar2[3];
  *param_1 = uVar6;
  param_1[2] = uVar11;
  param_1[3] = uVar10;
  uVar9 = ((uVar9 & 0xfff) >> 3) + 1 << (0xba50U >> ((uVar6 & 7) << 1) & 3);
  iVar5 = 0;
  if (bVar1) {
    iVar5 = (iVar8 + -1) * param_1[0xc] * *(int *)(param_2 + 0x2c);
  }
  uVar3 = *puVar7;
  local_7c = piVar2[1] * uVar9 + piVar2[2] * uVar3 + iVar5 + *(int *)(param_2 + 0x44);
  param_1[6] = local_7c;
  param_1[4] = local_7c;
LAB_0028d966:
  if (uVar11 == 1 || uVar9 * uVar10 == uVar3) {
    uVar12 = 0x4000;
  }
  else {
    uVar12 = 0;
  }
  *param_1 = uVar12 | uVar6;
  local_74 = uVar3 * uVar11 + local_7c;
  local_78 = (uVar3 * uVar11 - uVar3) + uVar9 * uVar10 + local_7c;
  param_1[8] = local_74;
  param_1[7] = local_78;
  puVar7[1] = uVar9;
  if (param_3 == 0) {
    return param_1;
  }
  local_94 = *param_1;
  local_8c = (undefined1 *)param_1[2];
  local_88 = param_1[3];
  local_84 = param_1[4];
  local_80 = (int *)param_1[5];
  local_90 = param_1[1];
  local_70 = param_1[9];
  local_6c = &local_8c;
  local_68 = &local_64;
  local_60 = 0;
  local_64 = 0;
  uVar9 = local_90;
  if (local_80 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_80);
      bVar1 = (bool)hasExclusiveAccess(local_80);
    } while (!bVar1);
    *local_80 = *local_80 + 1;
    DataMemoryBarrier(0x1b);
    uVar9 = param_1[1];
  }
  if ((int)uVar9 < 3) {
    local_64 = *(undefined4 *)param_1[0xb];
    local_60 = ((undefined4 *)param_1[0xb])[1];
  }
  else {
    local_90 = 0;
    FUN_00288510(&local_94,param_1);
  }
  piVar2 = (int *)param_1[5];
  if (piVar2 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar5 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      FUN_0028289c(param_1);
    }
  }
  iVar5 = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  if (0 < (int)param_1[1]) {
    puVar4 = (undefined4 *)(param_1[10] - 4);
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)param_1[1]);
  }
  piVar2 = *(int **)(param_2 + 0x30);
  param_1[5] = 0;
  if (((piVar2 == (int *)0x0) || (iVar5 = *piVar2, iVar5 == 0)) || (*(int *)(param_2 + 0x1c) == 1))
  {
    FUN_002829f4(&local_ac,param_1);
    FUN_0029c588(&local_94,&local_ac);
  }
  else {
    local_c4 = (undefined1 *)(iVar5 + -1);
    local_a8 = local_88;
    local_ac = local_8c;
    local_c0 = 0;
    FUN_00284354(param_1,2,&local_ac,local_94 & 0xfff);
    FUN_0027d920(&local_94,1,param_1,1,&local_c4,1);
  }
  FUN_00050150(&local_94);
  return param_1;
}


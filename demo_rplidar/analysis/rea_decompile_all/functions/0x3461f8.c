// rea decompile_all
// name: FUN_003461f8
// address: 0x3461f8
// body: available
// range: 0x3461f8-0x346563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003461f8(uint *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7,int param_8,int param_9)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined8 in_d0;
  undefined4 uVar13;
  undefined8 uVar12;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 local_184;
  undefined4 uStack_180;
  undefined1 *local_17c [2];
  undefined1 auStack_174 [16];
  undefined1 *local_164 [2];
  undefined1 auStack_15c [16];
  undefined1 *local_14c [2];
  undefined1 auStack_144 [16];
  undefined1 auStack_134 [108];
  undefined *local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  int *local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint *local_9c;
  undefined4 *local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  int local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  int *local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  uVar13 = (undefined4)((ulonglong)in_d0 >> 0x20);
  uVar10 = *(undefined4 *)param_2[10];
  uVar9 = *(undefined4 *)param_1[10];
  local_184 = 0;
  local_c4 = *param_1;
  iVar6 = ((local_c4 & 0xfff) >> 3) + 1;
  iVar7 = ((undefined4 *)param_1[10])[1] * iVar6;
  local_c0 = param_1[1];
  iVar8 = ((undefined4 *)param_2[10])[1] * iVar6;
  local_b0 = (int *)param_1[5];
  local_c8 = &DAT_00466238;
  local_bc = param_1[2];
  local_b8 = param_1[3];
  local_b4 = param_1[4];
  local_ac = param_1[6];
  local_a8 = param_1[7];
  local_90 = 0;
  local_94 = 0;
  local_a0 = param_1[9];
  local_a4 = param_1[8];
  local_9c = &local_bc;
  uVar2 = local_c0;
  if (local_b0 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_b0);
      bVar1 = (bool)hasExclusiveAccess(local_b0);
    } while (!bVar1);
    *local_b0 = *local_b0 + 1;
    DataMemoryBarrier(0x1b);
    uVar2 = param_1[1];
  }
  uStack_180 = uVar10;
  local_98 = &local_94;
  if ((int)uVar2 < 3) {
    local_94 = *(undefined4 *)param_1[0xb];
    local_90 = ((undefined4 *)param_1[0xb])[1];
  }
  else {
    local_c0 = 0;
    FUN_00288510(&local_c4,param_1);
    uVar13 = extraout_s1_04;
  }
  local_8c = *param_2;
  local_84 = param_2[2];
  local_78 = (int *)param_2[5];
  local_64 = &local_84;
  local_80 = param_2[3];
  local_7c = param_2[4];
  local_74 = param_2[6];
  local_88 = param_2[1];
  local_6c = param_2[8];
  local_70 = param_2[7];
  local_68 = param_2[9];
  local_58 = 0;
  local_5c = 0;
  iVar3 = local_88;
  if (local_78 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_78);
      bVar1 = (bool)hasExclusiveAccess(local_78);
    } while (!bVar1);
    *local_78 = *local_78 + 1;
    DataMemoryBarrier(0x1b);
    iVar3 = param_2[1];
  }
  local_60 = &local_5c;
  if (iVar3 < 3) {
    local_5c = *(undefined4 *)param_2[0xb];
    local_58 = ((undefined4 *)param_2[0xb])[1];
  }
  else {
    local_88 = 0;
    FUN_00288510(&local_8c,param_2);
    uVar13 = extraout_s1_03;
  }
  local_50 = param_5;
  local_48 = param_6;
  local_34 = param_9;
  local_54 = param_3;
  local_4c = param_4;
  local_44 = iVar7;
  local_40 = uVar9;
  local_3c = iVar8;
  local_38 = uVar10;
  local_30 = iVar6 * param_7;
  local_2c = iVar6 * param_8;
  if (0x10 < param_9) {
    FUN_00333814(local_14c,"ksize <= MAX_ESIZE");
    FUN_00333814(local_164,"resizeGeneric_Invoker");
    FUN_00333814(local_17c,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/imgwarp.cpp"
                );
    FUN_002bfcc8(auStack_134,0xffffff29,local_14c,local_164,local_17c,0x54a);
    FUN_002c01e0(auStack_134);
    FUN_002bfaa0(auStack_134);
    uVar13 = extraout_s1;
    if (local_17c[0] != auStack_174) {
      operator_delete(local_17c[0]);
      uVar13 = extraout_s1_00;
    }
    if (local_164[0] != auStack_15c) {
      operator_delete(local_164[0]);
      uVar13 = extraout_s1_01;
    }
    if (local_14c[0] != auStack_144) {
      operator_delete(local_14c[0]);
      uVar13 = extraout_s1_02;
    }
  }
  iVar6 = param_2[1];
  if (iVar6 < 3) {
    iVar8 = param_2[3] * param_2[2];
  }
  else {
    if (iVar6 < 9) {
      iVar8 = 1;
      iVar7 = 0;
    }
    else {
      iVar8 = 1;
      iVar7 = 0;
      iVar3 = param_2[10] + 0x74;
      do {
        iVar7 = iVar7 + 8;
        HintPreloadData(iVar3);
        iVar8 = *(int *)(iVar3 + -0x58) *
                *(int *)(iVar3 + -0x5c) *
                *(int *)(iVar3 + -0x60) *
                *(int *)(iVar3 + -100) *
                *(int *)(iVar3 + -0x68) *
                *(int *)(iVar3 + -0x6c) * *(int *)(iVar3 + -0x70) * *(int *)(iVar3 + -0x74) * iVar8;
        iVar3 = iVar3 + 0x20;
      } while (iVar7 != (iVar6 - 9U & 0xfffffff8) + 8);
    }
    piVar11 = (int *)(param_2[10] + iVar7 * 4);
    do {
      iVar7 = iVar7 + 1;
      iVar8 = *piVar11 * iVar8;
      piVar11 = piVar11 + 1;
    } while (iVar7 < iVar6);
  }
  uVar12 = VectorFloatToUnsignedFixed(CONCAT44(uVar13,iVar8),0x20,0x10);
  FUN_002adfb0((int)uVar12,&local_184,&local_c8);
  local_c8 = &DAT_00466238;
  if (local_78 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_78);
      iVar6 = *local_78;
      bVar1 = (bool)hasExclusiveAccess(local_78);
    } while (!bVar1);
    *local_78 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      FUN_0028289c(&local_8c);
    }
  }
  iVar6 = 0;
  local_6c = 0;
  local_70 = 0;
  local_74 = 0;
  local_7c = 0;
  if (0 < local_88) {
    puVar4 = local_64 + -1;
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_88);
  }
  local_78 = (int *)0x0;
  if (local_60 != &local_5c) {
    FUN_0027f94c();
  }
  if (local_b0 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_b0);
      iVar6 = *local_b0;
      bVar1 = (bool)hasExclusiveAccess(local_b0);
    } while (!bVar1);
    *local_b0 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      FUN_0028289c(&local_c4);
    }
  }
  iVar6 = 0;
  local_a4 = 0;
  local_a8 = 0;
  local_ac = 0;
  local_b4 = 0;
  if (0 < (int)local_c0) {
    puVar5 = local_9c + -1;
    do {
      puVar5 = puVar5 + 1;
      *puVar5 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)local_c0);
  }
  local_b0 = (int *)0x0;
  if (local_98 != &local_94) {
    FUN_0027f94c();
  }
  FUN_002adfac(&local_c8);
  return;
}


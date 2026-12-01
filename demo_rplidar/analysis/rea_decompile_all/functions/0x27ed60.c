// rea decompile_all
// name: FUN_0027ed60
// address: 0x27ed60
// body: available
// range: 0x27ed60-0x27f11b inclusive
// range: 0x27f13c-0x27f167 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0027f162 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0027ed60(undefined4 *param_1,int *param_2,uint param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined4 in_fpscr;
  byte bVar4;
  double in_d0;
  undefined4 uVar5;
  double in_d1;
  undefined4 uVar6;
  double dVar7;
  undefined4 uVar8;
  double dVar9;
  undefined1 *local_1a0 [2];
  undefined1 auStack_198 [16];
  undefined1 *local_188 [2];
  undefined1 auStack_180 [16];
  undefined1 *local_170;
  undefined4 uStack_16c;
  undefined1 auStack_168 [16];
  uint local_158;
  int local_154;
  undefined4 local_148;
  int *local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  int local_130;
  undefined1 *local_12c;
  undefined1 auStack_128 [8];
  undefined1 auStack_120 [4];
  int local_11c;
  int local_110;
  int *local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  int local_f8;
  undefined1 *local_f4;
  undefined1 auStack_f0 [8];
  undefined4 local_e8;
  int iStack_e4;
  undefined4 local_d8;
  int *local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  int local_c0;
  undefined1 *local_bc;
  undefined1 auStack_b8 [12];
  undefined4 local_ac;
  int local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  int *local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 *local_84;
  undefined4 *local_80;
  undefined4 local_7c;
  undefined4 local_78;
  
  bVar4 = (byte)((uint)in_fpscr >> 0x18);
  (**(code **)*param_1)(&local_158,param_1,0xffffffff);
  (**(code **)*param_5)(auStack_120,param_5,0xffffffff);
  uVar5 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (param_3 == 0x20) {
    if (in_d0 <= in_d1) {
      dVar7 = in_d0;
    }
    else {
      dVar7 = in_d1;
    }
    if ((char)(bVar4 & 0xf | (byte)(((uint)(in_d0 < in_d1) << 0x1f) >> 0x18) |
               (byte)(((uint)(in_d0 == in_d1) << 0x1e) >> 0x18) |
              (byte)(((uint)(in_d1 <= in_d0) << 0x1d) >> 0x18)) < '\0') {
      in_d0 = in_d1;
    }
    local_e8 = 0;
    iStack_e4 = 0;
    local_170 = (undefined1 *)0x0;
    uStack_16c = 0;
    FUN_0028297c(&local_ac,auStack_120);
    FUN_00298c84(param_1,&local_170,&local_e8);
    dVar9 = (double)CONCAT44(iStack_e4,local_e8) - (double)CONCAT44(uStack_16c,local_170);
    if (dVar9 <= 2.220446049250313e-16) {
      dVar9 = 0.0;
    }
    else {
      dVar9 = 1.0 / dVar9;
    }
    dVar9 = dVar9 * (in_d0 - dVar7);
    uVar6 = SUB84(dVar7 - (double)CONCAT44(uStack_16c,local_170) * dVar9,0);
  }
  else {
    bVar3 = 3 < param_3;
    if (param_3 != 4) {
      bVar3 = param_3 != 1;
    }
    if (!(!bVar3 || (param_3 == 4 || param_3 == 2))) {
      FUN_0027d880(local_1a0,"Unknown/unsupported norm type");
      FUN_0027d880(local_188,"normalize");
      FUN_0027d880(&local_170,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/convert.cpp"
                  );
      FUN_002bfcc8(&local_ac,0xfffffffb,local_1a0,local_188);
      FUN_002c01e0(&local_ac);
      FUN_002bfaa0(&local_ac);
      if (local_170 != auStack_168) {
        operator_delete(local_170);
      }
      if (local_188[0] != auStack_180) {
        operator_delete(local_188[0]);
      }
      if (local_1a0[0] != auStack_198) {
        operator_delete(local_1a0[0]);
      }
      uVar6 = 0;
      uVar8 = 0;
      goto joined_r0x0027ee88;
    }
    FUN_0028297c(&local_e8,&local_158);
    FUN_0028297c(&local_ac,auStack_120);
    FUN_00299078(&local_e8,param_3,&local_ac);
    if (in_d0 <= 2.220446049250313e-16) {
      dVar9 = 0.0;
      uVar6 = 0;
    }
    else {
      dVar9 = in_d0 / in_d0;
      uVar6 = 0;
    }
  }
  uVar8 = SUB84(dVar9,0);
joined_r0x0027ee88:
  if ((int)param_4 < 0) {
    iVar1 = (**(code **)(*param_2 + 0x34))(param_2);
    if (iVar1 == 0) {
      param_4 = local_158 & 7;
    }
    else {
      param_4 = (**(code **)(*param_2 + 0x24))(param_2,0xffffffff);
    }
  }
  (**(code **)(*param_2 + 0x48))(param_2,local_154,local_130,local_158 & 0xff8 | param_4 & 7);
  (**(code **)*param_2)(&local_e8,param_2,0xffffffff);
  if (local_110 == 0) {
    FUN_002829f4(&local_ac,&local_e8);
    FUN_0027e9d8(uVar8,uVar5,uVar6,&local_158,&local_ac,param_4);
  }
  else {
    local_ac = 0x42ff0000;
    local_84 = &local_a4;
    local_78 = 0;
    local_7c = 0;
    local_a0 = 0;
    local_a4 = 0;
    local_a8 = 0;
    local_8c = 0;
    local_90 = 0;
    local_94 = 0;
    local_9c = 0;
    local_98 = (int *)0x0;
    local_88 = 0;
    local_80 = &local_7c;
    FUN_002829f4(&local_170,&local_ac);
    FUN_0027e9d8(uVar8,uVar5,uVar6,&local_158,&local_170,param_4);
    FUN_002829f4(local_188,&local_e8);
    FUN_0028297c(&local_170,auStack_120);
    FUN_0029cad4(&local_ac,local_188,&local_170);
    if (local_98 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_98);
        iVar1 = *local_98;
        bVar3 = (bool)hasExclusiveAccess(local_98);
      } while (!bVar3);
      *local_98 = iVar1 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar1 == 1) {
        FUN_0028289c(&local_ac);
      }
    }
    iVar1 = 0;
    local_8c = 0;
    local_90 = 0;
    local_94 = 0;
    local_9c = 0;
    if (0 < local_a8) {
      puVar2 = local_84 + -1;
      do {
        puVar2 = puVar2 + 1;
        *puVar2 = 0;
        iVar1 = iVar1 + 1;
      } while (iVar1 < local_a8);
    }
    local_98 = (int *)0x0;
    if (local_80 != &local_7c) {
      FUN_0027f94c();
    }
  }
  if (local_d4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_d4);
      iVar1 = *local_d4;
      bVar3 = (bool)hasExclusiveAccess(local_d4);
    } while (!bVar3);
    *local_d4 = iVar1 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar1 == 1) {
      FUN_0028289c(&local_e8);
    }
  }
  iVar1 = 0;
  local_c8 = 0;
  local_cc = 0;
  local_d0 = 0;
  local_d8 = 0;
  if (0 < iStack_e4) {
    puVar2 = (undefined4 *)(local_c0 + -4);
    do {
      puVar2 = puVar2 + 1;
      *puVar2 = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < iStack_e4);
  }
  local_d4 = (int *)0x0;
  if (local_bc != auStack_b8) {
    FUN_0027f94c();
  }
  if (local_10c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_10c);
      iVar1 = *local_10c;
      bVar3 = (bool)hasExclusiveAccess(local_10c);
    } while (!bVar3);
    *local_10c = iVar1 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar1 == 1) {
      FUN_0028289c(auStack_120);
    }
  }
  iVar1 = 0;
  local_100 = 0;
  local_104 = 0;
  local_108 = 0;
  local_110 = 0;
  if (0 < local_11c) {
    puVar2 = (undefined4 *)(local_f8 + -4);
    do {
      puVar2 = puVar2 + 1;
      *puVar2 = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < local_11c);
  }
  local_10c = (int *)0x0;
  if (local_f4 != auStack_f0) {
    FUN_0027f94c();
  }
  if (local_144 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_144);
      iVar1 = *local_144;
      bVar3 = (bool)hasExclusiveAccess(local_144);
    } while (!bVar3);
    *local_144 = iVar1 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar1 == 1) {
      FUN_0028289c(&local_158);
    }
  }
  iVar1 = 0;
  local_138 = 0;
  local_13c = 0;
  local_140 = 0;
  local_148 = 0;
  if (0 < local_154) {
    puVar2 = (undefined4 *)(local_130 + -4);
    do {
      puVar2 = puVar2 + 1;
      *puVar2 = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < local_154);
  }
  local_144 = (int *)0x0;
  if (local_12c != auStack_128) {
    FUN_0027f94c();
  }
  return;
}


// rea decompile_all
// name: FUN_0029ada0
// address: 0x29ada0
// body: available
// range: 0x29ada0-0x29b2e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0029ada0(int *param_1,int *param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined1 auStack_1e8 [20];
  undefined1 auStack_1d4 [20];
  undefined1 auStack_1c0 [20];
  undefined1 auStack_1ac [20];
  undefined1 auStack_198 [20];
  undefined1 auStack_184 [20];
  undefined1 auStack_170 [20];
  undefined1 auStack_15c [20];
  uint local_148;
  int local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  int *local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 *local_120;
  undefined4 *local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  int local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  int *local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 *local_e8;
  undefined4 *local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  uint local_d8;
  int local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  int *local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  int local_b0;
  undefined4 *local_ac;
  undefined4 auStack_a8 [2];
  undefined4 local_a0;
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  int *local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  int local_78;
  undefined4 *local_74;
  undefined4 auStack_70 [2];
  uint local_68;
  int local_64;
  undefined4 local_58;
  int *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_40;
  undefined1 *local_3c;
  undefined1 auStack_38 [12];
  
  piVar5 = param_2;
  if (param_1 == (int *)0x0) {
    piVar5 = (int *)0x0;
    param_1 = param_2;
  }
  local_dc = 0;
  local_e0 = 0;
  local_104 = 0;
  local_108 = 0;
  local_10c = 0;
  local_f0 = 0;
  local_f4 = 0;
  local_f8 = 0;
  local_100 = 0;
  local_fc = (int *)0x0;
  local_ec = 0;
  local_110 = 0x42ff0000;
  local_148 = 0x42ff0000;
  local_e8 = &local_108;
  local_114 = 0;
  local_118 = 0;
  local_13c = 0;
  local_140 = 0;
  local_144 = 0;
  local_128 = 0;
  local_12c = 0;
  local_130 = 0;
  local_138 = 0;
  local_134 = (int *)0x0;
  local_124 = 0;
  local_120 = &local_140;
  local_11c = &local_118;
  local_e4 = &local_e0;
  FUN_0028e1d0(&local_d8,param_1,0,1,1);
  if (local_c4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_c4);
      bVar1 = (bool)hasExclusiveAccess(local_c4);
    } while (!bVar1);
    *local_c4 = *local_c4 + 1;
    DataMemoryBarrier(0x1b);
  }
  if (local_134 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_134);
      iVar2 = *local_134;
      bVar1 = (bool)hasExclusiveAccess(local_134);
    } while (!bVar1);
    *local_134 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&local_148);
    }
  }
  puVar3 = local_ac;
  iVar2 = 0;
  local_128 = 0;
  local_12c = 0;
  local_130 = 0;
  local_138 = 0;
  if (local_144 < 1) {
LAB_0029ae98:
    local_148 = local_d8;
    if (2 < local_d4) goto LAB_0029aea0;
    local_144 = local_d4;
    local_13c = local_cc;
    local_140 = local_d0;
    *local_11c = *local_ac;
    local_11c[1] = puVar3[1];
  }
  else {
    puVar4 = local_120 + -1;
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_144);
    if (local_144 < 3) goto LAB_0029ae98;
LAB_0029aea0:
    local_148 = local_d8;
    local_134 = (int *)0x0;
    FUN_00288510(&local_148,&local_d8);
  }
  local_138 = local_c8;
  local_130 = local_c0;
  local_134 = local_c4;
  local_12c = local_bc;
  local_128 = local_b8;
  local_124 = local_b4;
  if (local_c4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_c4);
      iVar2 = *local_c4;
      bVar1 = (bool)hasExclusiveAccess(local_c4);
    } while (!bVar1);
    *local_c4 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&local_d8);
    }
  }
  iVar2 = 0;
  local_b8 = 0;
  local_bc = 0;
  local_c0 = 0;
  local_c8 = 0;
  if (0 < local_d4) {
    puVar3 = (undefined4 *)(local_b0 + -4);
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_d4);
  }
  local_c4 = (int *)0x0;
  if (local_ac != auStack_a8) {
    FUN_0027f94c();
  }
  if (param_4 != 0) {
    FUN_0028e1d0(&local_a0,param_4,0,1,0);
    if (local_8c != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_8c);
        bVar1 = (bool)hasExclusiveAccess(local_8c);
      } while (!bVar1);
      *local_8c = *local_8c + 1;
      DataMemoryBarrier(0x1b);
    }
    if (local_fc != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_fc);
        iVar2 = *local_fc;
        bVar1 = (bool)hasExclusiveAccess(local_fc);
      } while (!bVar1);
      *local_fc = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        FUN_0028289c(&local_110);
      }
    }
    puVar3 = local_74;
    iVar2 = 0;
    local_f0 = 0;
    local_f4 = 0;
    local_f8 = 0;
    local_100 = 0;
    if (local_10c < 1) {
LAB_0029af96:
      local_110 = local_a0;
      if (2 < local_9c) goto LAB_0029b1b2;
      local_10c = local_9c;
      local_104 = local_94;
      local_108 = local_98;
      *local_e4 = *local_74;
      local_e4[1] = puVar3[1];
    }
    else {
      puVar4 = local_e8 + -1;
      do {
        puVar4 = puVar4 + 1;
        *puVar4 = 0;
        iVar2 = iVar2 + 1;
      } while (iVar2 < local_10c);
      if (local_10c < 3) goto LAB_0029af96;
LAB_0029b1b2:
      local_110 = local_a0;
      local_fc = (int *)0x0;
      FUN_00288510(&local_110,&local_a0);
    }
    local_100 = local_90;
    local_f8 = local_88;
    local_fc = local_8c;
    local_f4 = local_84;
    local_f0 = local_80;
    local_ec = local_7c;
    if (local_8c != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_8c);
        iVar2 = *local_8c;
        bVar1 = (bool)hasExclusiveAccess(local_8c);
      } while (!bVar1);
      *local_8c = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        FUN_0028289c(&local_a0);
      }
    }
    iVar2 = 0;
    local_80 = 0;
    local_84 = 0;
    local_88 = 0;
    local_90 = 0;
    if (0 < local_9c) {
      puVar3 = (undefined4 *)(local_78 + -4);
      do {
        puVar3 = puVar3 + 1;
        *puVar3 = 0;
        iVar2 = iVar2 + 1;
      } while (iVar2 < local_9c);
    }
    local_8c = (int *)0x0;
    if (local_74 != auStack_70) {
      FUN_0027f94c();
    }
  }
  if (((((local_148 & 0xfff) >> 3 != 0 && param_1 != (int *)0x0) && (*param_1 == 0x70)) &&
      (param_1[0x11] != 0)) && (iVar2 = FUN_002d97e8(param_1), 0 < iVar2)) {
    FUN_002829f4(&local_68,&local_148);
    FUN_0028e598(param_1,&local_68,0xffffffff);
  }
  if (piVar5 == (int *)0x0) {
    if (param_4 == 0) {
      FUN_0028297c(auStack_1e8,&local_148);
      uVar6 = FUN_00282bf4();
      uVar6 = FUN_00299078(auStack_1e8,param_3,uVar6);
    }
    else {
      FUN_0028297c(auStack_1d4,&local_148);
      FUN_0028297c(auStack_1c0,&local_110);
      uVar6 = FUN_00299078(auStack_1d4,param_3,auStack_1c0);
    }
    goto LAB_0029b0f0;
  }
  FUN_0028e1d0(&local_68,piVar5,0,1,1);
  if ((((local_68 & 0xfff) >> 3 == 0) || (*piVar5 != 0x70)) ||
     ((piVar5[0x11] == 0 || (iVar2 = FUN_002d97e8(piVar5), iVar2 < 1)))) {
    if (param_4 == 0) goto LAB_0029b28c;
LAB_0029b068:
    FUN_0028297c(auStack_184,&local_148);
    FUN_0028297c(auStack_170,&local_68);
    FUN_0028297c(auStack_15c,&local_110);
    uVar6 = FUN_00299ea8(auStack_184,auStack_170,param_3,auStack_15c);
  }
  else {
    FUN_002829f4(&local_a0,&local_68);
    FUN_0028e598(piVar5,&local_a0,0xffffffff);
    if (param_4 != 0) goto LAB_0029b068;
LAB_0029b28c:
    FUN_0028297c(auStack_1ac,&local_148);
    FUN_0028297c(auStack_198,&local_68);
    uVar6 = FUN_00282bf4();
    uVar6 = FUN_00299ea8(auStack_1ac,auStack_198,param_3,uVar6);
  }
  if (local_54 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_54);
      iVar2 = *local_54;
      bVar1 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar1);
    *local_54 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&local_68);
    }
  }
  iVar2 = 0;
  local_48 = 0;
  local_4c = 0;
  local_50 = 0;
  local_58 = 0;
  if (0 < local_64) {
    puVar3 = (undefined4 *)(local_40 + -4);
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_64);
  }
  local_54 = (int *)0x0;
  if (local_3c != auStack_38) {
    FUN_0027f94c();
  }
LAB_0029b0f0:
  if (local_fc != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_fc);
      iVar2 = *local_fc;
      bVar1 = (bool)hasExclusiveAccess(local_fc);
    } while (!bVar1);
    *local_fc = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&local_110);
    }
  }
  iVar2 = 0;
  local_f0 = 0;
  local_f4 = 0;
  local_f8 = 0;
  local_100 = 0;
  if (0 < local_10c) {
    puVar3 = local_e8 + -1;
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_10c);
  }
  local_fc = (int *)0x0;
  if (local_e4 != &local_e0) {
    FUN_0027f94c();
  }
  if (local_134 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_134);
      iVar2 = *local_134;
      bVar1 = (bool)hasExclusiveAccess(local_134);
    } while (!bVar1);
    *local_134 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&local_148);
    }
  }
  iVar2 = 0;
  local_128 = 0;
  local_12c = 0;
  local_130 = 0;
  local_138 = 0;
  if (0 < local_144) {
    puVar3 = local_120 + -1;
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_144);
  }
  local_134 = (int *)0x0;
  if (local_11c != &local_118) {
    FUN_0027f94c();
  }
  return uVar6;
}


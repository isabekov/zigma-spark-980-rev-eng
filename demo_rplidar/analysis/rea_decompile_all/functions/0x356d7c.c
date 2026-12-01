// rea decompile_all
// name: FUN_00356d7c
// address: 0x356d7c
// body: available
// range: 0x356d7c-0x356f89 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00356d7c(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  uint local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  uint local_c8;
  int local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  int *local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  int *local_a0;
  undefined4 *local_9c;
  undefined4 auStack_98 [2];
  undefined1 auStack_90 [4];
  int local_8c;
  undefined4 local_80;
  int *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  int local_68;
  undefined1 *local_64;
  undefined1 auStack_60 [8];
  uint local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_30;
  undefined4 *local_2c;
  undefined4 auStack_28 [3];
  
  (**(code **)*param_1)(&local_c8,param_1,0xffffffff);
  local_54 = *local_a0;
  local_58 = local_a0[1];
  (**(code **)(*param_2 + 0x40))(param_2,&local_58,5,0xffffffff,0,0);
  (**(code **)*param_2)(auStack_90,param_2,0xffffffff);
  local_f4 = 0;
  local_e8 = 1;
  if (local_c4 != 1) {
    local_e8 = local_bc;
  }
  local_ec = local_c0;
  local_100 = local_c8 & 0x4fff | 0x42420000;
  local_f0 = local_b8;
  local_fc = *local_9c;
  local_f8 = 0;
  (**(code **)*param_2)(&local_58,param_2,0xffffffff);
  local_d0 = local_50;
  if (local_54 == 1) {
    local_4c = 1;
  }
  local_d8 = 0;
  local_e4 = local_58 & 0x4fff | 0x42420000;
  local_d4 = local_48;
  local_e0 = *local_2c;
  local_dc = 0;
  local_cc = local_4c;
  if (local_44 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_44);
      iVar3 = *local_44;
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      FUN_0028289c(&local_58);
    }
  }
  iVar3 = 0;
  local_38 = 0;
  local_3c = 0;
  local_40 = 0;
  local_48 = 0;
  if (0 < local_54) {
    puVar2 = (undefined4 *)(local_30 + -4);
    do {
      puVar2 = puVar2 + 1;
      *puVar2 = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_54);
  }
  local_44 = (int *)0x0;
  if (local_2c != auStack_28) {
    FUN_0027f94c(local_2c);
  }
  FUN_00354cf0(&local_100,&local_e4,param_3,param_4,0,0,0xffffffff);
  if (local_7c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_7c);
      iVar3 = *local_7c;
      bVar1 = (bool)hasExclusiveAccess(local_7c);
    } while (!bVar1);
    *local_7c = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      FUN_0028289c(auStack_90);
    }
  }
  iVar3 = 0;
  local_70 = 0;
  local_74 = 0;
  local_78 = 0;
  local_80 = 0;
  if (0 < local_8c) {
    puVar2 = (undefined4 *)(local_68 + -4);
    do {
      puVar2 = puVar2 + 1;
      *puVar2 = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_8c);
  }
  local_7c = (int *)0x0;
  if (local_64 != auStack_60) {
    FUN_0027f94c();
  }
  if (local_b4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_b4);
      iVar3 = *local_b4;
      bVar1 = (bool)hasExclusiveAccess(local_b4);
    } while (!bVar1);
    *local_b4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      FUN_0028289c(&local_c8);
    }
  }
  iVar3 = 0;
  local_a8 = 0;
  local_ac = 0;
  local_b0 = 0;
  local_b8 = 0;
  if (0 < local_c4) {
    local_a0 = local_a0 + -1;
    do {
      local_a0 = local_a0 + 1;
      *local_a0 = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_c4);
  }
  local_b4 = (int *)0x0;
  if (local_9c != auStack_98) {
    FUN_0027f94c();
  }
  return;
}


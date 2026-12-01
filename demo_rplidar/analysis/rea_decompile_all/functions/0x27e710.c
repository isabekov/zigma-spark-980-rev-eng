// rea decompile_all
// name: FUN_0027e710
// address: 0x27e710
// body: available
// range: 0x27e710-0x27e97f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027e710(undefined4 *param_1,int *param_2)

{
  bool bVar1;
  longlong lVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  undefined1 local_170 [20];
  undefined1 *local_15c;
  undefined4 local_158;
  undefined1 auStack_154 [16];
  undefined1 *local_144;
  undefined4 local_140;
  undefined1 auStack_13c [16];
  uint *local_12c;
  uint *local_128;
  uint local_124 [4];
  uint local_114;
  int local_110;
  int local_10c;
  int local_108;
  undefined4 local_104;
  int *local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  int local_ec;
  undefined4 *local_e8;
  undefined4 local_e4 [2];
  uint local_dc;
  int local_d8;
  undefined4 local_cc;
  int *local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  int local_b4;
  undefined4 *local_b0;
  undefined4 local_ac [2];
  int local_a4;
  int local_a0;
  uint local_94;
  int local_90;
  
  (**(code **)*param_1)(&local_114,param_1,0xffffffff);
  uVar4 = (local_114 & 0xfff) >> 3;
  (**(code **)(*param_2 + 0x48))(param_2,local_110,local_ec,uVar4 << 3,0xffffffff,0,0);
  (**(code **)*param_2)(&local_dc,param_2,0xffffffff);
  iVar5 = uVar4 + 1;
  pcVar6 = (code *)(&PTR_FUN_002702d4_1_0046341c)[local_114 & 7];
  if (pcVar6 == (code *)0x0) {
    FUN_0027d880(&local_15c,"func != 0");
    FUN_0027d880(&local_144,"convertScaleAbs");
    FUN_0027d880(&local_12c,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/convert.cpp"
                );
    FUN_002bfcc8(&local_a4,0xffffff29,&local_15c,&local_144,&local_12c,0x433);
    FUN_002c01e0(&local_a4);
    FUN_002bfaa0(&local_a4);
    if (local_12c != local_124) {
      operator_delete(local_12c);
    }
    if (local_144 != auStack_13c) {
      operator_delete(local_144);
    }
    if (local_15c != auStack_154) {
      operator_delete(local_15c);
    }
  }
  if (local_110 < 3) {
    if (((int)((local_dc & local_114) << 0x11) < 0) &&
       (lVar2 = (longlong)local_108 * (longlong)local_10c * (longlong)iVar5, local_a4 = (int)lVar2,
       (int)((ulonglong)lVar2 >> 0x20) == local_a4 >> 0x1f)) {
      local_10c = 1;
    }
    else {
      local_a4 = local_108 * iVar5;
    }
    local_a0 = local_10c;
    (*pcVar6)(local_104,local_e4[0],0,0,local_cc,local_ac[0],&local_a4,local_170);
  }
  else {
    local_124[0] = 0;
    local_12c = &local_114;
    local_128 = &local_dc;
    FUN_0028abf0(&local_a4,&local_12c,&local_15c,0xffffffff);
    for (uVar4 = 0; uVar4 < local_94; uVar4 = uVar4 + 1) {
      local_140 = 1;
      local_144 = (undefined1 *)(local_90 * iVar5);
      (*pcVar6)(local_15c,0,0,0,local_158,0,&local_144,local_170);
      FUN_00282c00(&local_a4);
    }
  }
  if (local_c8 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_c8);
      iVar5 = *local_c8;
      bVar1 = (bool)hasExclusiveAccess(local_c8);
    } while (!bVar1);
    *local_c8 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      FUN_0028289c(&local_dc);
    }
  }
  iVar5 = 0;
  local_bc = 0;
  local_c0 = 0;
  local_c4 = 0;
  local_cc = 0;
  if (0 < local_d8) {
    puVar3 = (undefined4 *)(local_b4 + -4);
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_d8);
  }
  local_c8 = (int *)0x0;
  if (local_b0 != local_ac) {
    FUN_0027f94c();
  }
  if (local_100 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_100);
      iVar5 = *local_100;
      bVar1 = (bool)hasExclusiveAccess(local_100);
    } while (!bVar1);
    *local_100 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      FUN_0028289c(&local_114);
    }
  }
  iVar5 = 0;
  local_f4 = 0;
  local_f8 = 0;
  local_fc = 0;
  local_104 = 0;
  if (0 < local_110) {
    puVar3 = (undefined4 *)(local_ec + -4);
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_110);
  }
  local_100 = (int *)0x0;
  if (local_e8 != local_e4) {
    FUN_0027f94c();
  }
  return;
}


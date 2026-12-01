// rea decompile_all
// name: FUN_002d2e78
// address: 0x2d2e78
// body: available
// range: 0x2d2e78-0x2d3199 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002d2e78(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 **ppuVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 **ppuVar10;
  bool bVar11;
  int local_188;
  undefined4 **local_184;
  undefined4 *local_180;
  undefined4 *local_17c [4];
  undefined4 *local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined2 local_160;
  undefined1 local_15e;
  undefined1 local_15d;
  int *local_154;
  int local_150;
  int local_14c [4];
  uint local_13c;
  int local_138;
  int local_134;
  int local_130;
  undefined4 local_12c;
  int *local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  int local_114;
  undefined1 *local_110;
  undefined1 auStack_10c [8];
  undefined1 auStack_104 [4];
  int local_100;
  int local_f8;
  undefined4 local_f4;
  int *local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  int local_dc;
  undefined1 *local_d8;
  undefined1 auStack_d4 [8];
  uint local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  undefined4 local_bc;
  int *local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  int local_a4;
  undefined1 *local_a0;
  undefined1 auStack_9c [8];
  undefined1 auStack_94 [112];
  
  FUN_0028e1d0(&local_13c,param_1,0,1,0);
  FUN_0028e1d0(auStack_104,param_2,0,1,0);
  FUN_0028e1d0(&local_cc,param_3,0,1,0);
  if ((((local_13c & 0xfff) != (local_cc & 0xfff)) || (local_130 != local_c4)) ||
     (local_c0 != local_f8)) {
    local_16c = (undefined4 *)0x3c;
    local_184 = local_17c;
    local_184 = (undefined4 **)std::__cxx11::string::_M_create((uint *)&local_184,(uint)&local_16c);
    local_17c[0] = local_16c;
    pcVar9 = "A.type() == x.type() && A.cols == x.rows && x.cols == b.cols";
    ppuVar1 = local_184;
    do {
      ppuVar10 = ppuVar1;
      puVar3 = *(undefined4 **)(pcVar9 + 4);
      puVar4 = *(undefined4 **)(pcVar9 + 8);
      puVar6 = *(undefined4 **)(pcVar9 + 0xc);
      bVar11 = pcVar9 != "= x.rows && x.cols == b.cols";
      *ppuVar10 = *(undefined4 **)pcVar9;
      ppuVar10[1] = puVar3;
      ppuVar10[2] = puVar4;
      ppuVar10[3] = puVar6;
      pcVar9 = pcVar9 + 0x10;
      ppuVar1 = ppuVar10 + 4;
    } while (bVar11);
    ppuVar10[5] = (undefined4 *)0x2e62203d;
    ppuVar10[4] = (undefined4 *)0x3d20736c;
    ppuVar10[6] = (undefined4 *)0x736c6f63;
    local_180 = local_16c;
    *(char *)((int)local_184 + (int)local_16c) = '\0';
    local_188 = 0x61;
    local_164 = 0x6f537663;
    local_160 = 0x766c;
    local_15e = 0x65;
    local_15d = 0;
    local_168 = 7;
    local_16c = &local_164;
    local_154 = local_14c;
    local_154 = (int *)std::__cxx11::string::_M_create((uint *)&local_154,(uint)&local_188);
    local_14c[0] = local_188;
    memcpy(local_154,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/lapack.cpp"
           ,0x61);
    local_150 = local_188;
    *(undefined1 *)((int)local_154 + local_188) = 0;
    FUN_002bfcc8(auStack_94,0xffffff29,&local_184,&local_16c,&local_154,0x6a0);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
    if (local_154 != local_14c) {
      operator_delete(local_154);
    }
    if (local_16c != &local_164) {
      operator_delete(local_16c);
    }
    if (local_184 != local_17c) {
      operator_delete(local_184);
    }
  }
  uVar8 = param_4 & 0xffffffef;
  FUN_0028297c(&local_16c,&local_13c);
  FUN_0028297c(&local_154,auStack_104);
  FUN_002829f4(auStack_94,&local_cc);
  if (uVar8 == 3) {
    uVar7 = 0x13;
  }
  else if (uVar8 == 1) {
    uVar7 = 0x11;
  }
  else if (uVar8 == 2) {
    uVar7 = 0x12;
  }
  else if (local_130 < local_134) {
    uVar7 = 0x14;
    uVar8 = 4;
  }
  else {
    uVar7 = 0x10;
    uVar8 = 0;
  }
  if ((param_4 & 0x10) == 0) {
    uVar7 = uVar8;
  }
  uVar2 = FUN_002cf468(&local_16c,&local_154,auStack_94,uVar7);
  if (local_b8 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_b8);
      iVar5 = *local_b8;
      bVar11 = (bool)hasExclusiveAccess(local_b8);
    } while (!bVar11);
    *local_b8 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      FUN_0028289c(&local_cc);
    }
  }
  iVar5 = 0;
  local_ac = 0;
  local_b0 = 0;
  local_b4 = 0;
  local_bc = 0;
  if (0 < local_c8) {
    puVar3 = (undefined4 *)(local_a4 + -4);
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_c8);
  }
  local_b8 = (int *)0x0;
  if (local_a0 != auStack_9c) {
    FUN_0027f94c();
  }
  if (local_f0 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_f0);
      iVar5 = *local_f0;
      bVar11 = (bool)hasExclusiveAccess(local_f0);
    } while (!bVar11);
    *local_f0 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      FUN_0028289c(auStack_104);
    }
  }
  iVar5 = 0;
  local_e4 = 0;
  local_e8 = 0;
  local_ec = 0;
  local_f4 = 0;
  if (0 < local_100) {
    puVar3 = (undefined4 *)(local_dc + -4);
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_100);
  }
  local_f0 = (int *)0x0;
  if (local_d8 != auStack_d4) {
    FUN_0027f94c();
  }
  if (local_128 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_128);
      iVar5 = *local_128;
      bVar11 = (bool)hasExclusiveAccess(local_128);
    } while (!bVar11);
    *local_128 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      FUN_0028289c(&local_13c);
    }
  }
  iVar5 = 0;
  local_11c = 0;
  local_120 = 0;
  local_124 = 0;
  local_12c = 0;
  if (0 < local_138) {
    puVar3 = (undefined4 *)(local_114 + -4);
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_138);
  }
  local_128 = (int *)0x0;
  if (local_110 != auStack_10c) {
    FUN_0027f94c();
  }
  return uVar2;
}


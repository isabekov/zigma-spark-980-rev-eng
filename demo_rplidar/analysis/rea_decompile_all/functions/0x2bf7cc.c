// rea decompile_all
// name: FUN_002bf7cc
// address: 0x2bf7cc
// body: available
// range: 0x2bf7cc-0x2bfa4d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bf7cc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 **ppuVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined4 **ppuVar10;
  bool bVar11;
  undefined1 local_158 [8];
  int local_150;
  undefined4 **local_14c;
  undefined4 *local_148;
  undefined4 *local_144 [4];
  undefined4 *local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined2 local_128;
  undefined1 local_126;
  int *local_11c;
  int local_118;
  int local_114 [4];
  undefined1 auStack_104 [4];
  int local_100;
  undefined4 local_f4;
  int *local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  int *local_dc;
  undefined1 *local_d8;
  undefined1 auStack_d4 [8];
  uint local_cc;
  int local_c8;
  undefined4 local_bc;
  int *local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  int *local_a4;
  undefined1 *local_a0;
  undefined1 auStack_9c [8];
  undefined1 auStack_94 [112];
  
  FUN_0028e1d0(auStack_104,param_1,0,1,0);
  FUN_0028e1d0(&local_cc,param_2,0,1,0);
  iVar8 = local_dc[-1];
  if (iVar8 == local_a4[-1]) {
    if (iVar8 == 2) {
      if ((*local_dc == *local_a4) && (local_dc[1] == local_a4[1])) goto LAB_002bf950;
    }
    else if (iVar8 < 1) {
LAB_002bf950:
      if ((local_cc & 0xfff) == 0) goto LAB_002bf95e;
    }
    else if (*local_a4 == *local_dc) {
      iVar7 = 0;
      piVar3 = local_dc;
      piVar5 = local_a4;
      do {
        iVar7 = iVar7 + 1;
        if (iVar8 == iVar7) goto LAB_002bf950;
        piVar3 = piVar3 + 1;
        piVar5 = piVar5 + 1;
      } while (*piVar3 == *piVar5);
    }
  }
  local_134 = (undefined4 *)0x2c;
  local_14c = local_144;
  local_14c = (undefined4 **)std::__cxx11::string::_M_create((uint *)&local_14c,(uint)&local_134);
  local_144[0] = local_134;
  pcVar9 = "src1.size == dst.size && dst.type() == CV_8U";
  ppuVar1 = local_14c;
  do {
    ppuVar10 = ppuVar1;
    puVar2 = *(undefined4 **)(pcVar9 + 4);
    puVar4 = *(undefined4 **)(pcVar9 + 8);
    puVar6 = *(undefined4 **)(pcVar9 + 0xc);
    bVar11 = pcVar9 != ".size && dst.type() == CV_8U";
    *ppuVar10 = *(undefined4 **)pcVar9;
    ppuVar10[1] = puVar2;
    ppuVar10[2] = puVar4;
    ppuVar10[3] = puVar6;
    pcVar9 = pcVar9 + 0x10;
    ppuVar1 = ppuVar10 + 4;
  } while (bVar11);
  ppuVar10[5] = (undefined4 *)0x43203d3d;
  ppuVar10[4] = (undefined4 *)0x20292865;
  ppuVar10[6] = (undefined4 *)0x55385f56;
  local_148 = local_134;
  *(char *)((int)local_14c + (int)local_134) = '\0';
  local_12c = 0x6d437663;
  local_128 = 0x5370;
  local_126 = 0;
  local_150 = 0x61;
  local_130 = 6;
  local_134 = &local_12c;
  local_11c = local_114;
  local_11c = (int *)std::__cxx11::string::_M_create((uint *)&local_11c,(uint)&local_150);
  local_114[0] = local_150;
  memcpy(local_11c,
         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/arithm.cpp"
         ,0x61);
  local_118 = local_150;
  *(undefined1 *)((int)local_11c + local_150) = 0;
  FUN_002bfcc8(auStack_94,0xffffff29,&local_14c,&local_134,&local_11c,0xbcd);
  FUN_002c01e0(auStack_94);
  FUN_002bfaa0(auStack_94);
  if (local_11c != local_114) {
    operator_delete(local_11c);
  }
  if (local_134 != &local_12c) {
    operator_delete(local_134);
  }
  if (local_14c != local_144) {
    operator_delete(local_14c);
  }
LAB_002bf95e:
  FUN_0028297c(&local_134,auStack_104);
  FUN_002829a4(&local_11c,local_158);
  FUN_002829f4(auStack_94,&local_cc);
  FUN_002be048(&local_134,&local_11c,auStack_94,param_3);
  if (local_b8 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_b8);
      iVar8 = *local_b8;
      bVar11 = (bool)hasExclusiveAccess(local_b8);
    } while (!bVar11);
    *local_b8 = iVar8 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar8 == 1) {
      FUN_0028289c(&local_cc);
    }
  }
  iVar8 = 0;
  local_ac = 0;
  local_b0 = 0;
  local_b4 = 0;
  local_bc = 0;
  if (0 < local_c8) {
    local_a4 = local_a4 + -1;
    do {
      local_a4 = local_a4 + 1;
      *local_a4 = 0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_c8);
  }
  local_b8 = (int *)0x0;
  if (local_a0 != auStack_9c) {
    FUN_0027f94c();
  }
  if (local_f0 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_f0);
      iVar8 = *local_f0;
      bVar11 = (bool)hasExclusiveAccess(local_f0);
    } while (!bVar11);
    *local_f0 = iVar8 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar8 == 1) {
      FUN_0028289c(auStack_104);
    }
  }
  iVar8 = 0;
  local_e4 = 0;
  local_e8 = 0;
  local_ec = 0;
  local_f4 = 0;
  if (0 < local_100) {
    local_dc = local_dc + -1;
    do {
      local_dc = local_dc + 1;
      *local_dc = 0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_100);
  }
  local_f0 = (int *)0x0;
  if (local_d8 != auStack_d4) {
    FUN_0027f94c();
  }
  return;
}


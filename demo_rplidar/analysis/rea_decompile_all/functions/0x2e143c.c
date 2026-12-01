// rea decompile_all
// name: FUN_002e143c
// address: 0x2e143c
// body: available
// range: 0x2e143c-0x2e16ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e143c(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 **ppuVar8;
  char *pcVar9;
  bool bVar10;
  int local_150;
  undefined4 **local_14c;
  undefined4 *local_148;
  undefined4 *local_144 [4];
  undefined4 *local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined1 local_128;
  undefined1 local_127;
  int *local_11c;
  int local_118;
  int local_114 [4];
  uint local_104;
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
  
  FUN_0028e1d0(&local_104,param_1,0,1,0);
  FUN_0028e1d0(&local_cc,param_2,0,1,0);
  if (((local_104 & 0xfff) == (local_cc & 0xfff)) && (iVar4 = local_dc[-1], iVar4 == local_a4[-1]))
  {
    if (iVar4 == 2) {
      if ((*local_dc == *local_a4) && (local_dc[1] == local_a4[1])) goto LAB_002e1588;
    }
    else {
      if (iVar4 < 1) goto LAB_002e1588;
      if (*local_dc == *local_a4) {
        iVar7 = 0;
        piVar2 = local_dc;
        piVar5 = local_a4;
        do {
          iVar7 = iVar7 + 1;
          if (iVar4 == iVar7) goto LAB_002e1588;
          piVar2 = piVar2 + 1;
          piVar5 = piVar5 + 1;
        } while (*piVar2 == *piVar5);
      }
    }
  }
  local_134 = (undefined4 *)0x30;
  local_14c = local_144;
  local_14c = (undefined4 **)std::__cxx11::string::_M_create((uint *)&local_14c,(uint)&local_134);
  local_144[0] = local_134;
  ppuVar8 = local_14c;
  pcVar9 = "src.type() == dst.type() && src.size == dst.size";
  do {
    puVar1 = *(undefined4 **)(pcVar9 + 4);
    puVar3 = *(undefined4 **)(pcVar9 + 8);
    puVar6 = *(undefined4 **)(pcVar9 + 0xc);
    bVar10 = pcVar9 != "size == dst.size";
    *ppuVar8 = *(undefined4 **)pcVar9;
    ppuVar8[1] = puVar1;
    ppuVar8[2] = puVar3;
    ppuVar8[3] = puVar6;
    ppuVar8 = ppuVar8 + 4;
    pcVar9 = pcVar9 + 0x10;
  } while (bVar10);
  local_148 = local_134;
  *(undefined1 *)((int)local_14c + (int)local_134) = 0;
  local_12c = 0x78457663;
  local_128 = 0x70;
  local_127 = 0;
  local_150 = 100;
  local_130 = 5;
  local_134 = &local_12c;
  local_11c = local_114;
  local_11c = (int *)std::__cxx11::string::_M_create((uint *)&local_11c,(uint)&local_150);
  local_114[0] = local_150;
  memcpy(local_11c,
         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/mathfuncs.cpp"
         ,100);
  local_118 = local_150;
  *(undefined1 *)((int)local_11c + local_150) = 0;
  FUN_002bfcc8(auStack_94,0xffffff29,&local_14c,&local_134,&local_11c,0x8f1);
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
LAB_002e1588:
  FUN_0028297c(&local_11c,&local_104);
  FUN_002829f4(auStack_94,&local_cc);
  FUN_002e07cc(&local_11c,auStack_94);
  if (local_b8 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_b8);
      iVar4 = *local_b8;
      bVar10 = (bool)hasExclusiveAccess(local_b8);
    } while (!bVar10);
    *local_b8 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      FUN_0028289c(&local_cc);
    }
  }
  iVar4 = 0;
  local_ac = 0;
  local_b0 = 0;
  local_b4 = 0;
  local_bc = 0;
  if (0 < local_c8) {
    local_a4 = local_a4 + -1;
    do {
      local_a4 = local_a4 + 1;
      *local_a4 = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_c8);
  }
  local_b8 = (int *)0x0;
  if (local_a0 != auStack_9c) {
    FUN_0027f94c();
  }
  if (local_f0 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_f0);
      iVar4 = *local_f0;
      bVar10 = (bool)hasExclusiveAccess(local_f0);
    } while (!bVar10);
    *local_f0 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      FUN_0028289c(&local_104);
    }
  }
  iVar4 = 0;
  local_e4 = 0;
  local_e8 = 0;
  local_ec = 0;
  local_f4 = 0;
  if (0 < local_100) {
    local_dc = local_dc + -1;
    do {
      local_dc = local_dc + 1;
      *local_dc = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_100);
  }
  local_f0 = (int *)0x0;
  if (local_d8 != auStack_d4) {
    FUN_0027f94c();
  }
  return;
}


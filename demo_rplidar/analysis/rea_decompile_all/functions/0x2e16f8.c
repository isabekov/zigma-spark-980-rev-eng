// rea decompile_all
// name: FUN_002e16f8
// address: 0x2e16f8
// body: available
// range: 0x2e16f8-0x2e1977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e16f8(undefined4 param_1,undefined4 param_2)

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
  int local_158;
  undefined4 **local_154;
  undefined4 *local_150;
  undefined4 *local_14c [4];
  undefined4 *local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined1 local_130;
  undefined1 local_12f;
  int *local_124;
  int local_120;
  int local_11c [4];
  uint local_10c;
  int local_108;
  undefined4 local_fc;
  int *local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  int *local_e4;
  undefined1 *local_e0;
  undefined1 auStack_dc [8];
  uint local_d4;
  int local_d0;
  undefined4 local_c4;
  int *local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  int *local_ac;
  undefined1 *local_a8;
  undefined1 auStack_a4 [8];
  undefined1 auStack_9c [112];
  
  FUN_0028e1d0(&local_10c,param_1,0,1,0);
  FUN_0028e1d0(&local_d4,param_2,0,1,0);
  if (((local_10c & 0xfff) == (local_d4 & 0xfff)) && (iVar4 = local_e4[-1], iVar4 == local_ac[-1]))
  {
    if (iVar4 == 2) {
      if ((*local_e4 == *local_ac) && (local_e4[1] == local_ac[1])) goto LAB_002e184c;
    }
    else {
      if (iVar4 < 1) goto LAB_002e184c;
      if (*local_e4 == *local_ac) {
        iVar7 = 0;
        piVar2 = local_e4;
        piVar5 = local_ac;
        do {
          iVar7 = iVar7 + 1;
          if (iVar4 == iVar7) goto LAB_002e184c;
          piVar2 = piVar2 + 1;
          piVar5 = piVar5 + 1;
        } while (*piVar2 == *piVar5);
      }
    }
  }
  local_13c = (undefined4 *)0x30;
  local_154 = local_14c;
  local_154 = (undefined4 **)std::__cxx11::string::_M_create((uint *)&local_154,(uint)&local_13c);
  local_14c[0] = local_13c;
  ppuVar8 = local_154;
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
  local_150 = local_13c;
  *(undefined1 *)((int)local_154 + (int)local_13c) = 0;
  local_134 = 0x6f507663;
  local_130 = 0x77;
  local_12f = 0;
  local_158 = 100;
  local_138 = 5;
  local_13c = &local_134;
  local_124 = local_11c;
  local_124 = (int *)std::__cxx11::string::_M_create((uint *)&local_124,(uint)&local_158);
  local_11c[0] = local_158;
  memcpy(local_124,
         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/mathfuncs.cpp"
         ,100);
  local_120 = local_158;
  *(undefined1 *)((int)local_124 + local_158) = 0;
  FUN_002bfcc8(auStack_9c,0xffffff29,&local_154,&local_13c,&local_124,0x8ff);
  FUN_002c01e0(auStack_9c);
  FUN_002bfaa0(auStack_9c);
  if (local_124 != local_11c) {
    operator_delete(local_124);
  }
  if (local_13c != &local_134) {
    operator_delete(local_13c);
  }
  if (local_154 != local_14c) {
    operator_delete(local_154);
  }
LAB_002e184c:
  FUN_0028297c(&local_124,&local_10c);
  FUN_002829f4(auStack_9c,&local_d4);
  FUN_002e0ad8(&local_124,auStack_9c);
  if (local_c0 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_c0);
      iVar4 = *local_c0;
      bVar10 = (bool)hasExclusiveAccess(local_c0);
    } while (!bVar10);
    *local_c0 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      FUN_0028289c(&local_d4);
    }
  }
  iVar4 = 0;
  local_b4 = 0;
  local_b8 = 0;
  local_bc = 0;
  local_c4 = 0;
  if (0 < local_d0) {
    local_ac = local_ac + -1;
    do {
      local_ac = local_ac + 1;
      *local_ac = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_d0);
  }
  local_c0 = (int *)0x0;
  if (local_a8 != auStack_a4) {
    FUN_0027f94c();
  }
  if (local_f8 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_f8);
      iVar4 = *local_f8;
      bVar10 = (bool)hasExclusiveAccess(local_f8);
    } while (!bVar10);
    *local_f8 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      FUN_0028289c(&local_10c);
    }
  }
  iVar4 = 0;
  local_ec = 0;
  local_f0 = 0;
  local_f4 = 0;
  local_fc = 0;
  if (0 < local_108) {
    local_e4 = local_e4 + -1;
    do {
      local_e4 = local_e4 + 1;
      *local_e4 = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_108);
  }
  local_f8 = (int *)0x0;
  if (local_e0 != auStack_dc) {
    FUN_0027f94c();
  }
  return;
}


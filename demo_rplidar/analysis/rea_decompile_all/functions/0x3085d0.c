// rea decompile_all
// name: FUN_003085d0
// address: 0x3085d0
// body: available
// range: 0x3085d0-0x308967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x003087d4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
FUN_003085d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int local_198;
  char **local_194;
  char *local_190;
  char *local_18c [4];
  char *local_17c;
  undefined4 local_178;
  char local_174 [16];
  int *local_164;
  int local_160;
  int local_15c [4];
  uint local_14c;
  int local_148;
  undefined4 local_13c;
  int *local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  int *local_124;
  undefined1 *local_120;
  undefined1 auStack_11c [8];
  uint local_114;
  int local_110;
  undefined4 local_10c;
  undefined4 local_108;
  int local_104;
  int *local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  int *local_ec;
  undefined4 *local_e8;
  undefined4 auStack_e4 [2];
  uint local_dc;
  int local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  int local_cc;
  int *local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 *local_b4;
  undefined4 *local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined1 auStack_a4 [112];
  
  FUN_0028e1d0(&local_14c,param_3,0,1);
  FUN_0028e1d0(&local_114,param_4,0,1);
  local_b4 = &local_d4;
  local_dc = local_114;
  local_d0 = local_108;
  local_d4 = local_10c;
  local_cc = local_104;
  local_c4 = local_fc;
  local_c0 = local_f8;
  local_c8 = local_100;
  local_d8 = local_110;
  local_bc = local_f4;
  local_b8 = local_f0;
  local_a8 = 0;
  local_ac = 0;
  if (local_100 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_100);
      bVar1 = (bool)hasExclusiveAccess(local_100);
    } while (!bVar1);
    *local_100 = *local_100 + 1;
    DataMemoryBarrier(0x1b);
  }
  local_b0 = &local_ac;
  if (local_110 < 3) {
    local_ac = *local_e8;
    local_a8 = local_e8[1];
  }
  else {
    local_d8 = 0;
    FUN_00288510(&local_dc,&local_114);
  }
  iVar6 = local_124[-1];
  if (iVar6 == local_ec[-1]) {
    if (iVar6 == 2) {
      if ((*local_124 == *local_ec) && (local_124[1] == local_ec[1])) goto LAB_00308924;
    }
    else if (iVar6 < 1) {
LAB_00308924:
      if ((((local_14c & 0xfff) >> 3) + 1 == ((local_114 & 0xfff) >> 3) + 1) &&
         ((local_114 & 7) == 0 || (local_14c & 7) == (local_114 & 7))) goto LAB_00308782;
    }
    else if (*local_124 == *local_ec) {
      iVar5 = 0;
      piVar2 = local_124;
      piVar4 = local_ec;
      do {
        iVar5 = iVar5 + 1;
        if (iVar6 == iVar5) goto LAB_00308924;
        piVar2 = piVar2 + 1;
        piVar4 = piVar4 + 1;
      } while (*piVar2 == *piVar4);
    }
  }
  local_17c = (char *)0x70;
  local_194 = local_18c;
  local_194 = (char **)std::__cxx11::string::_M_create((uint *)&local_194,(uint)&local_17c);
  local_18c[0] = local_17c;
  memcpy(local_194,
         "src.size == dst.size && src.channels() == dst.channels() && (src.depth() == dst.depth() || dst.depth() == CV_8U)"
         ,0x70);
  local_190 = local_17c;
  *(char *)((int)local_194 + (int)local_17c) = '\0';
  local_198 = 100;
  builtin_strncpy(local_174,"cvThreshold",0xc);
  local_178 = 0xb;
  local_17c = local_174;
  local_164 = local_15c;
  local_164 = (int *)std::__cxx11::string::_M_create((uint *)&local_164,(uint)&local_198);
  local_15c[0] = local_198;
  memcpy(local_164,
         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/thresh.cpp"
         ,100);
  local_160 = local_198;
  *(undefined1 *)((int)local_164 + local_198) = 0;
  FUN_002bfcc8(auStack_a4,0xffffff29,&local_194,&local_17c);
  FUN_002c01e0(auStack_a4);
  FUN_002bfaa0(auStack_a4);
  if (local_164 != local_15c) {
    operator_delete(local_164);
  }
  if (local_17c != local_174) {
    operator_delete(local_17c);
  }
  if (local_194 != local_18c) {
    operator_delete(local_194);
  }
LAB_00308782:
  FUN_0028297c(&local_164,&local_14c);
  FUN_002829f4(auStack_a4,&local_114);
  uVar7 = FUN_00305fe0(&local_164,auStack_a4,param_5);
  if (local_cc != local_104) {
    FUN_002829f4(auStack_a4,&local_dc);
    FUN_0027e9d8(0,param_2,0,&local_114,auStack_a4,local_dc & 7);
  }
  if (local_c8 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_c8);
      iVar6 = *local_c8;
      bVar1 = (bool)hasExclusiveAccess(local_c8);
    } while (!bVar1);
    *local_c8 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      FUN_0028289c(&local_dc);
    }
  }
  iVar6 = 0;
  local_bc = 0;
  local_c0 = 0;
  local_c4 = 0;
  local_cc = 0;
  if (0 < local_d8) {
    puVar3 = local_b4 + -1;
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_d8);
  }
  local_c8 = (int *)0x0;
  if (local_b0 != &local_ac) {
    FUN_0027f94c();
  }
  if (local_100 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_100);
      iVar6 = *local_100;
      bVar1 = (bool)hasExclusiveAccess(local_100);
    } while (!bVar1);
    *local_100 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      FUN_0028289c(&local_114);
    }
  }
  iVar6 = 0;
  local_f4 = 0;
  local_f8 = 0;
  local_fc = 0;
  local_104 = 0;
  if (0 < local_110) {
    local_ec = local_ec + -1;
    do {
      local_ec = local_ec + 1;
      *local_ec = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_110);
  }
  local_100 = (int *)0x0;
  if (local_e8 != auStack_e4) {
    FUN_0027f94c();
  }
  if (local_138 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_138);
      iVar6 = *local_138;
      bVar1 = (bool)hasExclusiveAccess(local_138);
    } while (!bVar1);
    *local_138 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      FUN_0028289c(&local_14c);
    }
  }
  iVar6 = 0;
  local_12c = 0;
  local_130 = 0;
  local_134 = 0;
  local_13c = 0;
  if (0 < local_148) {
    local_124 = local_124 + -1;
    do {
      local_124 = local_124 + 1;
      *local_124 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_148);
  }
  local_138 = (int *)0x0;
  if (local_120 != auStack_11c) {
    FUN_0027f94c();
  }
  return uVar7;
}


// rea decompile_all
// name: FUN_0027f1c0
// address: 0x27f1c0
// body: available
// range: 0x27f1c0-0x27f44f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027f1c0(undefined4 param_1,undefined4 param_2)

{
  char **ppcVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  char *pcVar5;
  int *piVar6;
  char *pcVar7;
  int iVar8;
  char **ppcVar9;
  char *pcVar10;
  bool bVar11;
  int local_160;
  char **local_15c;
  char *local_158;
  char *local_154 [4];
  char *local_144;
  undefined4 local_140;
  char local_13c [16];
  int *local_12c;
  int local_128;
  int local_124 [4];
  uint local_114;
  int local_110;
  undefined4 local_104;
  int *local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  int *local_ec;
  undefined1 *local_e8;
  undefined1 auStack_e4 [8];
  uint local_dc;
  int local_d8;
  undefined4 local_cc;
  int *local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  int *local_b4;
  undefined1 *local_b0;
  undefined1 auStack_ac [8];
  undefined1 auStack_a4 [112];
  
  FUN_0028e1d0(&local_114,param_1,0,1,0);
  FUN_0028e1d0(&local_dc,param_2,0,1,0);
  iVar2 = local_ec[-1];
  if (iVar2 == local_b4[-1]) {
    if (iVar2 == 2) {
      if ((*local_ec == *local_b4) && (local_ec[1] == local_b4[1])) goto LAB_0027f41e;
    }
    else if (iVar2 < 1) {
LAB_0027f41e:
      if (((local_114 & 0xfff) >> 3) + 1 == ((local_dc & 0xfff) >> 3) + 1) goto LAB_0027f320;
    }
    else if (*local_b4 == *local_ec) {
      iVar8 = 0;
      piVar4 = local_ec;
      piVar6 = local_b4;
      do {
        iVar8 = iVar8 + 1;
        if (iVar2 == iVar8) goto LAB_0027f41e;
        piVar4 = piVar4 + 1;
        piVar6 = piVar6 + 1;
      } while (*piVar4 == *piVar6);
    }
  }
  local_144 = (char *)0x38;
  local_15c = local_154;
  local_15c = (char **)std::__cxx11::string::_M_create((uint *)&local_15c,(uint)&local_144);
  local_154[0] = local_144;
  ppcVar1 = local_15c;
  pcVar10 = "src.size == dst.size && src.channels() == dst.channels()";
  do {
    ppcVar9 = ppcVar1;
    pcVar3 = *(char **)(pcVar10 + 4);
    pcVar5 = *(char **)(pcVar10 + 8);
    pcVar7 = *(char **)(pcVar10 + 0xc);
    bVar11 = pcVar10 != "nels() == dst.channels()";
    *ppcVar9 = *(char **)pcVar10;
    ppcVar9[1] = pcVar3;
    ppcVar9[2] = pcVar5;
    ppcVar9[3] = pcVar7;
    ppcVar1 = ppcVar9 + 4;
    pcVar10 = pcVar10 + 0x10;
  } while (bVar11);
  ppcVar9[4] = (char *)0x656e6e61;
  ppcVar9[5] = (char *)0x2928736c;
  local_158 = local_144;
  *(char *)((int)local_15c + (int)local_144) = '\0';
  builtin_strncpy(local_13c,"cvConvertScale",0xf);
  local_160 = 0x62;
  local_140 = 0xe;
  local_144 = local_13c;
  local_12c = local_124;
  local_12c = (int *)std::__cxx11::string::_M_create((uint *)&local_12c,(uint)&local_160);
  local_124[0] = local_160;
  memcpy(local_12c,
         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/convert.cpp"
         ,0x62);
  local_128 = local_160;
  *(undefined1 *)((int)local_12c + local_160) = 0;
  FUN_002bfcc8(auStack_a4,0xffffff29,&local_15c,&local_144,&local_12c,0x55c);
  FUN_002c01e0(auStack_a4);
  FUN_002bfaa0(auStack_a4);
  if (local_12c != local_124) {
    operator_delete(local_12c);
  }
  if (local_144 != local_13c) {
    operator_delete(local_144);
  }
  if (local_15c != local_154) {
    operator_delete(local_15c);
  }
LAB_0027f320:
  FUN_002829f4(auStack_a4,&local_dc);
  FUN_0027e9d8(&local_114,auStack_a4,local_dc & 0xfff);
  if (local_c8 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_c8);
      iVar2 = *local_c8;
      bVar11 = (bool)hasExclusiveAccess(local_c8);
    } while (!bVar11);
    *local_c8 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&local_dc);
    }
  }
  iVar2 = 0;
  local_bc = 0;
  local_c0 = 0;
  local_c4 = 0;
  local_cc = 0;
  if (0 < local_d8) {
    local_b4 = local_b4 + -1;
    do {
      local_b4 = local_b4 + 1;
      *local_b4 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_d8);
  }
  local_c8 = (int *)0x0;
  if (local_b0 != auStack_ac) {
    FUN_0027f94c();
  }
  if (local_100 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_100);
      iVar2 = *local_100;
      bVar11 = (bool)hasExclusiveAccess(local_100);
    } while (!bVar11);
    *local_100 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&local_114);
    }
  }
  iVar2 = 0;
  local_f4 = 0;
  local_f8 = 0;
  local_fc = 0;
  local_104 = 0;
  if (0 < local_110) {
    local_ec = local_ec + -1;
    do {
      local_ec = local_ec + 1;
      *local_ec = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_110);
  }
  local_100 = (int *)0x0;
  if (local_e8 != auStack_e4) {
    FUN_0027f94c();
  }
  return;
}


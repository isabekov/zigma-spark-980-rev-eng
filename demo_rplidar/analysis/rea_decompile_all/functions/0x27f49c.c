// rea decompile_all
// name: FUN_0027f49c
// address: 0x27f49c
// body: available
// range: 0x27f49c-0x27f8e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027f49c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  int local_1bc;
  int local_1b8;
  int *local_1b4;
  int local_1b0;
  int local_1ac [4];
  int *local_19c;
  int local_198;
  int local_194 [4];
  uint local_184;
  int local_180;
  undefined4 local_174;
  int *local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  int *local_15c;
  undefined1 *local_158;
  undefined1 auStack_154 [8];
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
  char *local_114;
  int local_110;
  char local_10c [8];
  undefined4 local_104;
  int *local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  char *local_ec;
  undefined4 *local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  char *local_dc;
  int local_d8;
  char local_d4 [8];
  undefined4 local_cc;
  int *local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  int local_b4;
  undefined4 *local_b0;
  undefined4 auStack_ac [2];
  undefined1 auStack_a4 [112];
  
  FUN_0028e1d0(&local_184,param_1,0,1,0);
  FUN_0028e1d0(&local_14c,param_2,0,1,0);
  local_114 = (char *)0x42ff0000;
  local_ec = local_10c;
  local_e0 = 0;
  local_e4 = 0;
  local_10c[4] = '\0';
  local_10c[5] = '\0';
  local_10c[6] = '\0';
  local_10c[7] = '\0';
  local_10c[0] = '\0';
  local_10c[1] = '\0';
  local_10c[2] = '\0';
  local_10c[3] = '\0';
  local_110 = 0;
  local_f4 = 0;
  local_f8 = 0;
  local_fc = 0;
  local_104 = 0;
  local_100 = (int *)0x0;
  local_f0 = 0;
  local_e8 = &local_e4;
  if (param_4 == 0) goto LAB_0027f616;
  FUN_0028e1d0(&local_dc,param_4,0,1,0);
  if (local_c8 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_c8);
      bVar9 = (bool)hasExclusiveAccess(local_c8);
    } while (!bVar9);
    *local_c8 = *local_c8 + 1;
    DataMemoryBarrier(0x1b);
  }
  if (local_100 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_100);
      iVar2 = *local_100;
      bVar9 = (bool)hasExclusiveAccess(local_100);
    } while (!bVar9);
    *local_100 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&local_114);
    }
  }
  puVar3 = local_b0;
  iVar2 = 0;
  local_f4 = 0;
  local_f8 = 0;
  local_fc = 0;
  local_104 = 0;
  if (local_110 < 1) {
LAB_0027f58c:
    local_114 = local_dc;
    if (2 < local_d8) goto LAB_0027f8b4;
    local_110 = local_d8;
    local_10c[4] = local_d4[4];
    local_10c[5] = local_d4[5];
    local_10c[6] = local_d4[6];
    local_10c[7] = local_d4[7];
    local_10c[0] = local_d4[0];
    local_10c[1] = local_d4[1];
    local_10c[2] = local_d4[2];
    local_10c[3] = local_d4[3];
    *local_e8 = *local_b0;
    local_e8[1] = puVar3[1];
  }
  else {
    pcVar5 = local_ec + -4;
    do {
      pcVar5 = pcVar5 + 4;
      pcVar5[0] = '\0';
      pcVar5[1] = '\0';
      pcVar5[2] = '\0';
      pcVar5[3] = '\0';
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_110);
    if (local_110 < 3) goto LAB_0027f58c;
LAB_0027f8b4:
    local_114 = local_dc;
    local_100 = (int *)0x0;
    FUN_00288510(&local_114,&local_dc);
  }
  local_104 = local_cc;
  local_fc = local_c4;
  local_100 = local_c8;
  local_f8 = local_c0;
  local_f4 = local_bc;
  local_f0 = local_b8;
  if (local_c8 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_c8);
      iVar2 = *local_c8;
      bVar9 = (bool)hasExclusiveAccess(local_c8);
    } while (!bVar9);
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
    puVar3 = (undefined4 *)(local_b4 + -4);
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_d8);
  }
  local_c8 = (int *)0x0;
  if (local_b0 != auStack_ac) {
    FUN_0027f94c();
  }
LAB_0027f616:
  if ((local_124[1] != local_15c[1] || *local_124 != *local_15c) ||
     (((local_14c & 0xfff) >> 3) + 1 != ((local_184 & 0xfff) >> 3) + 1)) {
    local_1bc = 0x3c;
    local_1b4 = local_1ac;
    local_1b4 = (int *)std::__cxx11::string::_M_create((uint *)&local_1b4,(uint)&local_1bc);
    local_1ac[0] = local_1bc;
    piVar1 = local_1b4;
    piVar8 = (int *)"dst.size() == src.size() && src.channels() == dst.channels()";
    do {
      piVar7 = piVar1;
      iVar2 = piVar8[1];
      iVar4 = piVar8[2];
      iVar6 = piVar8[3];
      bVar9 = piVar8 != (int *)0x3ef750;
      *piVar7 = *piVar8;
      piVar7[1] = iVar2;
      piVar7[2] = iVar4;
      piVar7[3] = iVar6;
      piVar1 = piVar7 + 4;
      piVar8 = piVar8 + 4;
    } while (bVar9);
    piVar7[4] = 0x68632e74;
    piVar7[5] = 0x656e6e61;
    piVar7[6] = 0x2928736c;
    local_1b0 = local_1bc;
    *(char *)((int)local_1b4 + local_1bc) = '\0';
    local_1b8 = 0x62;
    builtin_strncpy(local_d4,"cvNormal",8);
    local_cc = 0x657a69;
    local_d8 = 0xb;
    local_19c = local_194;
    local_dc = local_d4;
    local_19c = (int *)std::__cxx11::string::_M_create((uint *)&local_19c,(uint)&local_1b8);
    local_194[0] = local_1b8;
    memcpy(local_19c,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/convert.cpp"
           ,0x62);
    local_198 = local_1b8;
    *(undefined1 *)((int)local_19c + local_1b8) = 0;
    FUN_002bfcc8(auStack_a4,0xffffff29,&local_1b4,&local_dc,&local_19c,0x56e);
    FUN_002c01e0(auStack_a4);
    FUN_002bfaa0(auStack_a4);
    if (local_19c != local_194) {
      operator_delete(local_19c);
    }
    if (local_dc != local_d4) {
      operator_delete(local_dc);
    }
    if (local_1b4 != local_1ac) {
      operator_delete(local_1b4);
    }
  }
  FUN_0028297c(&local_19c,&local_184);
  FUN_002829f4(&local_dc,&local_14c);
  FUN_0028297c(auStack_a4,&local_114);
  FUN_0027ed60(&local_19c,&local_dc,param_3,local_14c & 0xfff,auStack_a4);
  if (local_100 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_100);
      iVar2 = *local_100;
      bVar9 = (bool)hasExclusiveAccess(local_100);
    } while (!bVar9);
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
    pcVar5 = local_ec + -4;
    do {
      pcVar5 = pcVar5 + 4;
      pcVar5[0] = '\0';
      pcVar5[1] = '\0';
      pcVar5[2] = '\0';
      pcVar5[3] = '\0';
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_110);
  }
  local_100 = (int *)0x0;
  if (local_e8 != &local_e4) {
    FUN_0027f94c();
  }
  if (local_138 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_138);
      iVar2 = *local_138;
      bVar9 = (bool)hasExclusiveAccess(local_138);
    } while (!bVar9);
    *local_138 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&local_14c);
    }
  }
  iVar2 = 0;
  local_12c = 0;
  local_130 = 0;
  local_134 = 0;
  local_13c = 0;
  if (0 < local_148) {
    local_124 = local_124 + -1;
    do {
      local_124 = local_124 + 1;
      *local_124 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_148);
  }
  local_138 = (int *)0x0;
  if (local_120 != auStack_11c) {
    FUN_0027f94c();
  }
  if (local_170 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_170);
      iVar2 = *local_170;
      bVar9 = (bool)hasExclusiveAccess(local_170);
    } while (!bVar9);
    *local_170 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&local_184);
    }
  }
  iVar2 = 0;
  local_164 = 0;
  local_168 = 0;
  local_16c = 0;
  local_174 = 0;
  if (0 < local_180) {
    local_15c = local_15c + -1;
    do {
      local_15c = local_15c + 1;
      *local_15c = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_180);
  }
  local_170 = (int *)0x0;
  if (local_158 != auStack_154) {
    FUN_0027f94c();
  }
  return;
}


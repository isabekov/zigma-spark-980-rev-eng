// rea decompile_all
// name: FUN_0032a264
// address: 0x32a264
// body: available
// range: 0x32a264-0x32a529 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032a264(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  int local_15c;
  int local_158;
  int local_154;
  int *local_150;
  int local_14c;
  int local_148 [4];
  int *local_138;
  int local_134;
  int local_130 [4];
  int *local_120;
  int local_11c;
  int local_118 [4];
  uint local_108;
  int local_104;
  int local_100;
  int local_fc;
  undefined4 local_f8;
  int *local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  int local_e0;
  undefined1 *local_dc;
  undefined1 auStack_d8 [8];
  uint local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  undefined4 local_c0;
  int *local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  int local_a8;
  undefined1 *local_a4;
  undefined1 auStack_a0 [8];
  undefined1 local_98 [8];
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  
  FUN_0028e1d0(&local_108,param_1,0,1,0);
  FUN_0028e1d0(&local_d0,param_2,0,1,0);
  if ((local_d0 & 0xfff) != (local_108 & 0xfff)) {
    local_15c = 0x18;
    local_150 = local_148;
    local_150 = (int *)std::__cxx11::string::_M_create((uint *)&local_150,(uint)&local_15c);
    local_148[0] = local_15c;
    *local_150 = 0x2e747364;
    local_150[1] = 0x65707974;
    local_150[3] = 0x7273203d;
    local_150[2] = 0x3d202928;
    local_150[4] = 0x79742e63;
    local_150[5] = 0x29286570;
    local_14c = local_15c;
    *(char *)((int)local_150 + local_15c) = '\0';
    local_158 = 0x10;
    local_138 = local_130;
    local_138 = (int *)std::__cxx11::string::_M_create((uint *)&local_138,(uint)&local_158);
    local_130[0] = local_158;
    *local_138 = 0x6f437663;
    local_138[1] = 0x614d7970;
    local_138[2] = 0x6f42656b;
    local_138[3] = 0x72656472;
    local_134 = local_158;
    *(char *)((int)local_138 + local_158) = '\0';
    local_154 = 99;
    local_120 = local_118;
    local_120 = (int *)std::__cxx11::string::_M_create((uint *)&local_120,(uint)&local_154);
    local_118[0] = local_154;
    memcpy(local_120,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/utils.cpp"
           ,99);
    local_11c = local_154;
    *(undefined1 *)((int)local_120 + local_154) = 0;
    FUN_002bfcc8(local_98,0xffffff29,&local_150,&local_138,&local_120,0x114);
    FUN_002c01e0(local_98);
    FUN_002bfaa0(local_98);
    if (local_120 != local_118) {
      operator_delete(local_120);
    }
    if (local_138 != local_130) {
      operator_delete(local_138);
    }
    if (local_150 != local_148) {
      operator_delete(local_150);
    }
  }
  FUN_0028297c(&local_138,&local_108);
  FUN_002829f4(&local_120,&local_d0);
  memset(local_98,0,0x20);
  local_180 = (undefined4)in_d1;
  uStack_17c = (undefined4)((ulonglong)in_d1 >> 0x20);
  local_178 = (undefined4)in_d2;
  uStack_174 = (undefined4)((ulonglong)in_d2 >> 0x20);
  local_170 = (undefined4)in_d3;
  uStack_16c = (undefined4)((ulonglong)in_d3 >> 0x20);
  local_90 = local_180;
  uStack_8c = uStack_17c;
  local_88 = local_178;
  uStack_84 = uStack_174;
  local_80 = local_170;
  uStack_7c = uStack_16c;
  FUN_00329188(&local_138,&local_120,param_4,(local_c8 - local_100) - param_4,param_3,
               (local_c4 - local_fc) - param_3,param_5,local_98);
  if (local_bc != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_bc);
      iVar2 = *local_bc;
      bVar1 = (bool)hasExclusiveAccess(local_bc);
    } while (!bVar1);
    *local_bc = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&local_d0);
    }
  }
  iVar2 = 0;
  local_b0 = 0;
  local_b4 = 0;
  local_b8 = 0;
  local_c0 = 0;
  if (0 < local_cc) {
    puVar3 = (undefined4 *)(local_a8 + -4);
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_cc);
  }
  local_bc = (int *)0x0;
  if (local_a4 != auStack_a0) {
    FUN_0027f94c();
  }
  if (local_f4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_f4);
      iVar2 = *local_f4;
      bVar1 = (bool)hasExclusiveAccess(local_f4);
    } while (!bVar1);
    *local_f4 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&local_108);
    }
  }
  iVar2 = 0;
  local_e8 = 0;
  local_ec = 0;
  local_f0 = 0;
  local_f8 = 0;
  if (0 < local_104) {
    puVar3 = (undefined4 *)(local_e0 + -4);
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_104);
  }
  local_f4 = (int *)0x0;
  if (local_dc != auStack_d8) {
    FUN_0027f94c();
  }
  return;
}


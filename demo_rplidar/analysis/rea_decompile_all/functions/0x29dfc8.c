// rea decompile_all
// name: FUN_0029dfc8
// address: 0x29dfc8
// body: available
// range: 0x29dfc8-0x29e367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029dfc8(undefined4 *param_1,int param_2,int param_3,int *param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *extraout_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  size_t __n;
  int iVar7;
  size_t __n_00;
  int local_1c4;
  int local_1c0;
  int local_1bc;
  int *local_1b8;
  int local_1b4;
  int local_1b0 [4];
  int *local_1a0;
  int local_19c;
  int local_198 [4];
  int *local_188;
  int local_184;
  int local_180 [4];
  uint local_170;
  int local_16c;
  int local_168;
  int local_164;
  int local_160;
  int *local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  int *local_148;
  int *local_144;
  int local_140 [2];
  char *local_138;
  int local_134;
  char local_130 [8];
  int local_128;
  int *local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  int *local_110;
  int *local_10c;
  int local_108 [2];
  char *local_100;
  undefined4 local_fc;
  char local_f8 [100];
  char *local_94;
  undefined4 local_90;
  char local_8c [104];
  
  (**(code **)*param_1)(&local_170,param_1,0xffffffff);
  if (2 < local_16c) {
    builtin_strncpy(local_8c,"repeat",7);
    builtin_strncpy(local_130,"src.dims",8);
    local_128._0_1_ = ' ';
    local_128._1_1_ = '<';
    local_128._2_1_ = '=';
    local_128._3_1_ = ' ';
    local_134 = 0xd;
    local_124 = (int *)CONCAT22(local_124._2_2_,0x32);
    local_1c4 = 0x5f;
    local_90 = 6;
    local_1b8 = local_1b0;
    local_138 = local_130;
    local_94 = local_8c;
    local_1b8 = (int *)std::__cxx11::string::_M_create((uint *)&local_1b8,(uint)&local_1c4);
    local_1b0[0] = local_1c4;
    memcpy(local_1b8,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/copy.cpp"
           ,0x5f);
    local_1b4 = local_1c4;
    *(undefined1 *)((int)local_1b8 + local_1c4) = 0;
    FUN_002bfcc8(&local_100,0xffffff29,&local_138,&local_94,&local_1b8,0x1e5);
    FUN_002c01e0(&local_100);
    FUN_002bfaa0(&local_100);
    if (local_1b8 != local_1b0) {
      operator_delete(local_1b8);
    }
    if (local_94 != local_8c) {
      operator_delete(local_94);
    }
    if (local_138 != local_130) {
      operator_delete(local_138);
    }
  }
  iVar4 = param_2;
  if (0 < param_2) {
    iVar4 = param_3;
  }
  if (iVar4 < 1) {
    local_1c0 = 0x10;
    local_1a0 = local_198;
    local_1a0 = (int *)std::__cxx11::string::_M_create((uint *)&local_1a0,(uint)&local_1c0);
    local_198[0] = local_1c0;
    *local_1a0 = 0x3e20796e;
    local_1a0[1] = 0x26203020;
    local_1a0[2] = 0x786e2026;
    local_1a0[3] = 0x30203e20;
    local_19c = local_1c0;
    *(undefined1 *)((int)local_1a0 + local_1c0) = 0;
    builtin_strncpy(local_f8,"repeat",7);
    local_1bc = 0x5f;
    local_fc = 6;
    local_188 = local_180;
    local_100 = local_f8;
    local_188 = (int *)std::__cxx11::string::_M_create((uint *)&local_188,(uint)&local_1bc);
    local_180[0] = local_1bc;
    memcpy(local_188,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/copy.cpp"
           ,0x5f);
    local_184 = local_1bc;
    *(undefined1 *)((int)local_188 + local_1bc) = 0;
    FUN_002bfcc8(&local_94,0xffffff29,&local_1a0,&local_100,&local_188,0x1e6);
    FUN_002c01e0(&local_94);
    FUN_002bfaa0(&local_94);
    if (local_188 != local_180) {
      operator_delete(local_188);
    }
    if (local_100 != local_f8) {
      operator_delete(local_100);
    }
    if (local_1a0 != local_198) {
      operator_delete(local_1a0);
    }
  }
  (**(code **)(*param_4 + 0x44))
            (param_4,local_168 * param_2,local_164 * param_3,local_170 & 0xfff,0xffffffff,0,0);
  (**(code **)*param_4)(&local_138,param_4,0xffffffff);
  iVar4 = local_16c;
  piVar2 = extraout_r1;
  if (0 < local_16c) {
    iVar4 = local_16c + 0x3fffffff;
    piVar2 = local_144;
  }
  iVar7 = *local_148;
  iVar6 = *local_110;
  if (local_16c < 1) {
    __n = 0;
    __n_00 = __n;
  }
  else {
    __n_00 = local_148[1] * piVar2[iVar4];
    __n = local_110[1] * piVar2[iVar4];
  }
  if (iVar7 < 1) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    do {
      if (0 < (int)__n) {
        iVar5 = 0;
        do {
          iVar3 = local_108[0] * iVar4 + iVar5;
          iVar5 = iVar5 + __n_00;
          memcpy((void *)(iVar3 + local_128),(void *)(local_140[0] * iVar4 + local_160),__n_00);
        } while (iVar5 < (int)__n);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != iVar7);
    iVar4 = iVar7;
  }
  if (iVar4 < iVar6) {
    do {
      iVar3 = iVar4 - iVar7;
      iVar5 = local_108[0] * iVar4;
      iVar4 = iVar4 + 1;
      memcpy((void *)(iVar5 + local_128),(void *)(local_108[0] * iVar3 + local_128),__n);
    } while (iVar4 != iVar6);
  }
  if (local_124 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_124);
      iVar4 = *local_124;
      bVar1 = (bool)hasExclusiveAccess(local_124);
    } while (!bVar1);
    *local_124 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      FUN_0028289c(&local_138);
    }
  }
  iVar4 = 0;
  local_118 = 0;
  local_11c = 0;
  local_120 = 0;
  local_128 = 0;
  if (0 < local_134) {
    local_110 = local_110 + -1;
    do {
      local_110 = local_110 + 1;
      *local_110 = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_134);
  }
  local_124 = (int *)0x0;
  if (local_10c != local_108) {
    FUN_0027f94c();
  }
  if (local_15c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_15c);
      iVar4 = *local_15c;
      bVar1 = (bool)hasExclusiveAccess(local_15c);
    } while (!bVar1);
    *local_15c = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      FUN_0028289c(&local_170);
    }
  }
  iVar4 = 0;
  local_150 = 0;
  local_154 = 0;
  local_158 = 0;
  local_160 = 0;
  if (0 < local_16c) {
    local_148 = local_148 + -1;
    do {
      local_148 = local_148 + 1;
      *local_148 = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_16c);
  }
  local_15c = (int *)0x0;
  if (local_144 != local_140) {
    FUN_0027f94c();
  }
  return;
}


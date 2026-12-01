// rea decompile_all
// name: FUN_0028e598
// address: 0x28e598
// body: available
// range: 0x28e598-0x28e889 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028e598(int *param_1,int *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_1f8;
  int local_1f4;
  int local_1f0 [2];
  undefined1 *local_1e8 [2];
  undefined1 auStack_1e0 [16];
  undefined1 *local_1d0 [2];
  undefined1 auStack_1c8 [16];
  undefined1 *local_1b8 [2];
  undefined1 auStack_1b0 [16];
  int *local_1a0;
  int local_19c;
  int local_198 [4];
  int *local_188;
  int local_184;
  int local_180 [4];
  uint local_170;
  int local_16c;
  undefined4 local_160;
  int *local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  int local_148;
  undefined1 *local_144;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [4];
  int local_134;
  undefined4 local_128;
  int *local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  int local_110;
  undefined1 *local_10c;
  undefined1 auStack_108 [8];
  char *local_100;
  undefined4 local_fc;
  char local_f8 [100];
  undefined1 auStack_94 [112];
  
  FUN_0028e1d0(&local_170,param_1,0,1,1);
  (**(code **)(*param_2 + 0x48))(param_2,local_16c,local_148,local_170 & 7,0xffffffff,0,0);
  (**(code **)*param_2)(auStack_138,param_2,0xffffffff);
  if (param_3 < 0) {
    if (((param_1 == (int *)0x0) || (*param_1 != 0x70)) || (param_1[0x11] == 0)) {
      FUN_00282598(local_1e8,"CV_IS_IMAGE(arr)");
      FUN_00282598(local_1d0,"extractImageCOI");
      FUN_00282598(local_1b8,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                  );
      FUN_002bfcc8(&local_100,0xffffff29,local_1e8,local_1d0,local_1b8,0x2ee);
      FUN_002c01e0(&local_100);
      FUN_002bfaa0(&local_100);
      if (local_1b8[0] != auStack_1b0) {
        operator_delete(local_1b8[0]);
      }
      if (local_1d0[0] != auStack_1c8) {
        operator_delete(local_1d0[0]);
      }
      if (local_1e8[0] != auStack_1e0) {
        operator_delete(local_1e8[0]);
      }
    }
    param_3 = FUN_002d97e8(param_1);
    param_3 = param_3 + -1;
    if (-1 < param_3) goto LAB_0028e5ea;
  }
  else {
LAB_0028e5ea:
    if (param_3 <= (int)((local_170 & 0xfff) >> 3)) goto LAB_0028e5f6;
  }
  local_1f8 = 0x20;
  local_1a0 = local_198;
  local_1a0 = (int *)std::__cxx11::string::_M_create((uint *)&local_1a0,(uint)&local_1f8);
  local_198[0] = local_1f8;
  *local_1a0 = 0x3d3c2030;
  local_1a0[1] = 0x696f6320;
  local_1a0[3] = 0x20696f63;
  local_1a0[2] = 0x20262620;
  local_1a0[4] = 0x616d203c;
  local_1a0[5] = 0x68632e74;
  local_1a0[6] = 0x656e6e61;
  local_1a0[7] = 0x2928736c;
  local_19c = local_1f8;
  *(char *)((int)local_1a0 + local_1f8) = '\0';
  builtin_strncpy(local_f8,"extractImageCOI",0x10);
  local_1f4 = 0x61;
  local_fc = 0xf;
  local_188 = local_180;
  local_100 = local_f8;
  local_188 = (int *)std::__cxx11::string::_M_create((uint *)&local_188,(uint)&local_1f4);
  local_180[0] = local_1f4;
  memcpy(local_188,
         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
         ,0x61);
  local_184 = local_1f4;
  *(undefined1 *)((int)local_188 + local_1f4) = 0;
  FUN_002bfcc8(auStack_94,0xffffff29,&local_1a0,&local_100,&local_188,0x2f1);
  FUN_002c01e0(auStack_94);
  FUN_002bfaa0(auStack_94);
  if (local_188 != local_180) {
    operator_delete(local_188);
  }
  if (local_100 != local_f8) {
    operator_delete(local_100);
  }
  if (local_1a0 != local_198) {
    operator_delete(local_1a0);
  }
LAB_0028e5f6:
  local_1f0[1] = 0;
  local_1f0[0] = param_3;
  FUN_0027d920(&local_170,1,auStack_138,1,local_1f0,1);
  if (local_124 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_124);
      iVar2 = *local_124;
      bVar1 = (bool)hasExclusiveAccess(local_124);
    } while (!bVar1);
    *local_124 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(auStack_138);
    }
  }
  iVar2 = 0;
  local_118 = 0;
  local_11c = 0;
  local_120 = 0;
  local_128 = 0;
  if (0 < local_134) {
    puVar3 = (undefined4 *)(local_110 + -4);
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_134);
  }
  local_124 = (int *)0x0;
  if (local_10c != auStack_108) {
    FUN_0027f94c();
  }
  if (local_15c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_15c);
      iVar2 = *local_15c;
      bVar1 = (bool)hasExclusiveAccess(local_15c);
    } while (!bVar1);
    *local_15c = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&local_170);
    }
  }
  iVar2 = 0;
  local_150 = 0;
  local_154 = 0;
  local_158 = 0;
  local_160 = 0;
  if (0 < local_16c) {
    puVar3 = (undefined4 *)(local_148 + -4);
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_16c);
  }
  local_15c = (int *)0x0;
  if (local_144 != auStack_140) {
    FUN_0027f94c();
  }
  return;
}


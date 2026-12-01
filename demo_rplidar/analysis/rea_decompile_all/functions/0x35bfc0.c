// rea decompile_all
// name: FUN_0035bfc0
// address: 0x35bfc0
// body: available
// range: 0x35bfc0-0x35c185 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0035bfc0(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_130;
  int local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  int *local_118;
  int local_114;
  int local_110 [4];
  int *local_100;
  int local_fc;
  int local_f8 [4];
  char *local_e8;
  undefined4 local_e4;
  char local_e0 [8];
  undefined4 local_d8;
  uint local_d4;
  undefined4 local_d0;
  uint local_cc;
  int local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  int *local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  int local_a4;
  undefined4 *local_a0;
  undefined4 auStack_9c [2];
  undefined1 auStack_94 [112];
  
  (**(code **)*param_2)(&local_cc,param_2,0xffffffff);
  iVar2 = FUN_002828bc(&local_cc,2,0xffffffff,1);
  if ((iVar2 < 0) || (1 < (local_cc & 7) - 4)) {
    local_130 = 0x54;
    local_118 = local_110;
    local_118 = (int *)std::__cxx11::string::_M_create((uint *)&local_118,(uint)&local_130);
    local_110[0] = local_130;
    memcpy(local_118,
           "points.checkVector(2) >= 0 && (points.depth() == CV_32F || points.depth() == CV_32S)",
           0x54);
    local_114 = local_130;
    *(undefined1 *)((int)local_118 + local_130) = 0;
    builtin_strncpy(local_e0,"bounding",8);
    local_d8._0_1_ = 'R';
    local_d8._1_1_ = 'e';
    local_d8._2_1_ = 'c';
    local_d8._3_1_ = 't';
    local_d4 = local_d4 & 0xffffff00;
    local_12c = 0x66;
    local_e4 = 0xc;
    local_100 = local_f8;
    local_e8 = local_e0;
    local_100 = (int *)std::__cxx11::string::_M_create((uint *)&local_100,(uint)&local_12c);
    local_f8[0] = local_12c;
    memcpy(local_100,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/contours.cpp"
           ,0x66);
    local_fc = local_12c;
    *(undefined1 *)((int)local_100 + local_12c) = 0;
    FUN_002bfcc8(auStack_94,0xffffff29,&local_118,&local_e8,&local_100,0x76c);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
    if (local_100 != local_f8) {
      operator_delete(local_100);
    }
    if (local_e8 != local_e0) {
      operator_delete(local_e8);
    }
    if (local_118 != local_110) {
      operator_delete(local_118);
    }
  }
  local_d0 = 1;
  if (local_c8 != 1) {
    local_d0 = local_c0;
  }
  local_d4 = local_c4;
  local_d8 = local_bc;
  local_e8 = (char *)(local_cc & 0x4fff | 0x42420000);
  local_e0[4] = '\0';
  local_e0[5] = '\0';
  local_e0[6] = '\0';
  local_e0[7] = '\0';
  local_e4 = *local_a0;
  local_e0[0] = '\0';
  local_e0[1] = '\0';
  local_e0[2] = '\0';
  local_e0[3] = '\0';
  FUN_0036e380(&local_128,&local_e8,0);
  param_1[1] = local_124;
  *param_1 = local_128;
  param_1[2] = uStack_120;
  param_1[3] = uStack_11c;
  if (local_b8 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_b8);
      iVar2 = *local_b8;
      bVar1 = (bool)hasExclusiveAccess(local_b8);
    } while (!bVar1);
    *local_b8 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&local_cc);
    }
  }
  iVar2 = 0;
  local_ac = 0;
  local_b0 = 0;
  local_b4 = 0;
  local_bc = 0;
  if (0 < local_c8) {
    puVar3 = (undefined4 *)(local_a4 + -4);
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_c8);
  }
  local_b8 = (int *)0x0;
  if (local_a0 != auStack_9c) {
    FUN_0027f94c();
  }
  return param_1;
}


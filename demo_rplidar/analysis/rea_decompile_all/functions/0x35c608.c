// rea decompile_all
// name: FUN_0035c608
// address: 0x35c608
// body: available
// range: 0x35c608-0x35c7f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035c608(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_13c;
  int local_138;
  int local_134;
  int *local_130;
  int local_12c;
  int local_128 [4];
  int *local_118;
  int local_114;
  int local_110 [4];
  int *local_100;
  int local_fc;
  int local_f8 [4];
  uint local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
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
  
  (**(code **)*param_1)(&local_cc,param_1,0xffffffff);
  iVar2 = FUN_002828bc(&local_cc,2,0xffffffff,1);
  if ((iVar2 < 0) || (1 < (local_cc & 7) - 4)) {
    local_13c = 0x54;
    local_130 = local_128;
    local_130 = (int *)std::__cxx11::string::_M_create((uint *)&local_130,(uint)&local_13c);
    local_128[0] = local_13c;
    memcpy(local_130,
           "points.checkVector(2) >= 0 && (points.depth() == CV_32F || points.depth() == CV_32S)",
           0x54);
    local_12c = local_13c;
    *(undefined1 *)((int)local_130 + local_13c) = 0;
    local_138 = 0x12;
    local_118 = local_110;
    local_118 = (int *)std::__cxx11::string::_M_create((uint *)&local_118,(uint)&local_138);
    local_110[0] = local_138;
    *local_118 = 0x456e696d;
    local_118[2] = 0x676e6973;
    local_118[1] = 0x6f6c636e;
    *(undefined2 *)(local_118 + 4) = 0x656c;
    local_118[3] = 0x63726943;
    local_114 = local_138;
    *(char *)((int)local_118 + local_138) = '\0';
    local_134 = 0x66;
    local_100 = local_f8;
    local_100 = (int *)std::__cxx11::string::_M_create((uint *)&local_100,(uint)&local_134);
    local_f8[0] = local_134;
    memcpy(local_100,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/contours.cpp"
           ,0x66);
    local_fc = local_134;
    *(undefined1 *)((int)local_100 + local_134) = 0;
    FUN_002bfcc8(auStack_94,0xffffff29,&local_130,&local_118,&local_100,0x788);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
    if (local_100 != local_f8) {
      operator_delete(local_100);
    }
    if (local_118 != local_110) {
      operator_delete(local_118);
    }
    if (local_130 != local_128) {
      operator_delete(local_130);
    }
  }
  local_d0 = 1;
  if (local_c8 != 1) {
    local_d0 = local_c0;
  }
  local_d4 = local_c4;
  local_e8 = local_cc & 0x4fff | 0x42420000;
  local_d8 = local_bc;
  local_dc = 0;
  local_e4 = *local_a0;
  local_e0 = 0;
  FUN_0036c530(&local_e8,param_2,param_3);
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
  return;
}


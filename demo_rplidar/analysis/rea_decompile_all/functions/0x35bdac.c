// rea decompile_all
// name: FUN_0035bdac
// address: 0x35bdac
// body: available
// range: 0x35bdac-0x35bf7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0035bdac(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int local_130;
  int local_12c [3];
  int *local_120;
  int local_11c;
  int local_118 [4];
  int *local_108;
  int local_104;
  int local_100 [4];
  char *local_f0;
  undefined4 local_ec;
  char local_e8 [8];
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  uint local_d4;
  int local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  int *local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  int local_ac;
  undefined4 *local_a8;
  undefined4 auStack_a4 [2];
  undefined1 auStack_9c [112];
  
  (**(code **)*param_1)(&local_d4,param_1,0xffffffff);
  iVar2 = FUN_002828bc(&local_d4,2,0xffffffff,1);
  if ((iVar2 < 0) || (1 < (local_d4 & 7) - 4)) {
    local_130 = 0x51;
    local_120 = local_118;
    local_120 = (int *)std::__cxx11::string::_M_create((uint *)&local_120,(uint)&local_130);
    local_118[0] = local_130;
    memcpy(local_120,
           "curve.checkVector(2) >= 0 && (curve.depth() == CV_32F || curve.depth() == CV_32S)",0x51)
    ;
    local_11c = local_130;
    *(undefined1 *)((int)local_120 + local_130) = 0;
    local_12c[0] = 0x66;
    builtin_strncpy(local_e8,"arcLengt",8);
    local_e0 = CONCAT22(local_e0._2_2_,0x68);
    local_ec = 9;
    local_108 = local_100;
    local_f0 = local_e8;
    local_108 = (int *)std::__cxx11::string::_M_create((uint *)&local_108,(uint)local_12c);
    local_100[0] = local_12c[0];
    memcpy(local_108,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/contours.cpp"
           ,0x66);
    local_104 = local_12c[0];
    *(undefined1 *)((int)local_108 + local_12c[0]) = 0;
    FUN_002bfcc8(auStack_9c,0xffffff29,&local_120,&local_f0,&local_108,0x763);
    FUN_002c01e0(auStack_9c);
    FUN_002bfaa0(auStack_9c);
    if (local_108 != local_100) {
      operator_delete(local_108);
    }
    if (local_f0 != local_e8) {
      operator_delete(local_f0);
    }
    if (local_120 != local_118) {
      operator_delete(local_120);
    }
  }
  local_d8 = 1;
  if (local_d0 != 1) {
    local_d8 = local_c8;
  }
  local_dc = local_cc;
  local_f0 = (char *)(local_d4 & 0x4fff | 0x42420000);
  local_e0 = local_c4;
  local_e8[4] = '\0';
  local_e8[5] = '\0';
  local_e8[6] = '\0';
  local_e8[7] = '\0';
  local_ec = *local_a8;
  local_12c[2] = 0x3fffffff;
  local_12c[1] = 0;
  local_e8[0] = '\0';
  local_e8[1] = '\0';
  local_e8[2] = '\0';
  local_e8[3] = '\0';
  uVar4 = FUN_0036c120(&local_f0,0,0x3fffffff,param_2);
  if (local_c0 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_c0);
      iVar2 = *local_c0;
      bVar1 = (bool)hasExclusiveAccess(local_c0);
    } while (!bVar1);
    *local_c0 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&local_d4);
    }
  }
  iVar2 = 0;
  local_b4 = 0;
  local_b8 = 0;
  local_bc = 0;
  local_c4 = 0;
  if (0 < local_d0) {
    puVar3 = (undefined4 *)(local_ac + -4);
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_d0);
  }
  local_c0 = (int *)0x0;
  if (local_a8 != auStack_a4) {
    FUN_0027f94c();
  }
  return uVar4;
}


// rea decompile_all
// name: FUN_003152c0
// address: 0x3152c0
// body: available
// range: 0x3152c0-0x3154a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_003152c0(undefined4 *param_1,undefined4 param_2,uint param_3,undefined4 *param_4,float *param_5,
            undefined1 param_6)

{
  char cVar1;
  uint uVar2;
  float fVar3;
  int local_e0;
  int *local_dc;
  int local_d8;
  int local_d4 [4];
  undefined4 *local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined1 local_b4;
  undefined1 local_b3;
  int *local_ac;
  int local_a8;
  int local_a4 [4];
  int local_94 [28];
  
  *param_1 = param_2;
  cVar1 = DAT_004f5461;
  *(undefined1 *)(param_1 + 0xc) = param_6;
  if (cVar1 == '\0') {
    FUN_00311bd8();
  }
  if (param_4 == (undefined4 *)0x0) {
    param_4 = &DAT_0040f444;
  }
  if (param_5 == (float *)0x0) {
    param_5 = (float *)&DAT_0040f48c;
  }
  uVar2 = param_3 ^ 2;
  param_1[uVar2 * 3 + 1] = *param_4;
  param_1[4] = param_4[3];
  param_1[param_3 * 3 + 1] = param_4[6];
  param_1[uVar2 * 3 + 2] = param_4[1];
  param_1[5] = param_4[4];
  param_1[param_3 * 3 + 2] = param_4[7];
  param_1[uVar2 * 3 + 3] = param_4[2];
  param_1[6] = param_4[5];
  param_1[param_3 * 3 + 3] = param_4[8];
  fVar3 = 1.0 / (*param_5 + param_5[1] * 15.0 + param_5[2] * 3.0);
  param_1[10] = *param_5 * 4.0 * fVar3;
  param_1[0xb] = param_5[1] * 9.0 * fVar3;
  if (param_5[1] != 1.0) {
    local_94[0] = 0x11;
    local_dc = local_d4;
    local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)local_94);
    local_d4[0] = local_94[0];
    *local_dc = 0x74696877;
    local_dc[1] = 0x5b747065;
    *(char *)(local_dc + 4) = 'f';
    local_dc[2] = 0x3d205d31;
    local_dc[3] = 0x2e31203d;
    local_d8 = local_94[0];
    *(char *)((int)local_dc + local_94[0]) = '\0';
    local_bc = 0x3276754c;
    uStack_b8 = 0x5f424752;
    local_b4 = 0x66;
    local_e0 = 99;
    local_b3 = 0;
    local_c0 = 9;
    local_c4 = &local_bc;
    local_ac = local_a4;
    local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
    local_a4[0] = local_e0;
    memcpy(local_ac,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
           ,99);
    local_a8 = local_e0;
    *(undefined1 *)((int)local_ac + local_e0) = 0;
    FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x7b2);
    FUN_002c01e0(local_94);
    FUN_002bfaa0(local_94);
    if (local_ac != local_a4) {
      operator_delete(local_ac);
    }
    if (local_c4 != &local_bc) {
      operator_delete(local_c4);
    }
    if (local_dc != local_d4) {
      operator_delete(local_dc);
      return param_1;
    }
  }
  return param_1;
}


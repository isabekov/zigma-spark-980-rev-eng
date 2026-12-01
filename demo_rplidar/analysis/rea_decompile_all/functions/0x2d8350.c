// rea decompile_all
// name: FUN_002d8350
// address: 0x2d8350
// body: available
// range: 0x2d8350-0x2d8563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_002d8350(uint *param_1,uint *param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  int local_fc;
  undefined1 *local_f8;
  undefined4 local_f4;
  undefined1 local_f0 [16];
  char *local_e0;
  undefined4 local_dc;
  char local_d8 [16];
  int *local_c8;
  int local_c4;
  int local_c0 [4];
  undefined1 auStack_b0 [28];
  undefined1 auStack_94 [112];
  
  if ((((param_1 == (uint *)0x0) || ((*param_1 & 0xffff0000) != 0x42420000)) ||
      ((int)param_1[6] < 1)) || (((int)param_1[5] < 1 || (param_1[4] == 0)))) {
    param_1 = (uint *)FUN_002d6c68(param_1,auStack_b0,0);
  }
  if (param_2 == (uint *)0x0) {
    FUN_002d31f4(&local_f8,"");
    FUN_002d31f4(&local_e0,"cvGetRows");
    FUN_002d31f4(&local_c8,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffffe5,&local_f8,&local_e0,&local_c8,0x514);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
    if (local_c8 != local_c0) {
      operator_delete(local_c8);
    }
    if (local_e0 != local_d8) {
      operator_delete(local_e0);
    }
    if (local_f8 != local_f0) {
      operator_delete(local_f8);
    }
  }
  if ((param_1[5] <= param_3) || (param_5 < 1 || param_1[5] < param_4)) {
    local_fc = 0x60;
    builtin_strncpy(local_d8,"cvGetRows",10);
    local_f4 = 0;
    local_f0[0] = 0;
    local_dc = 9;
    local_f8 = local_f0;
    local_e0 = local_d8;
    local_c8 = local_c0;
    local_c8 = (int *)std::__cxx11::string::_M_create((uint *)&local_c8,(uint)&local_fc);
    local_c0[0] = local_fc;
    memcpy(local_c8,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
           ,0x60);
    local_c4 = local_fc;
    *(undefined1 *)((int)local_c8 + local_fc) = 0;
    FUN_002bfcc8(auStack_94,0xffffff2d,&local_f8,&local_e0,&local_c8,0x518);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
    if (local_c8 != local_c0) {
      operator_delete(local_c8);
    }
    if (local_e0 != local_d8) {
      operator_delete(local_e0);
    }
    if (local_f8 != local_f0) {
      operator_delete(local_f8);
    }
  }
  param_4 = param_4 - param_3;
  if (param_5 == 1) {
    uVar2 = param_1[1];
  }
  else {
    param_4 = __aeabi_idiv(param_4 + param_5 + -1,param_5);
    uVar2 = param_1[1] * param_5;
  }
  param_2[1] = uVar2;
  param_2[5] = param_4;
  param_2[6] = param_1[6];
  if ((int)param_4 < 2) {
    uVar2 = 0;
    param_2[1] = 0;
    if (param_4 == 1) {
      uVar2 = 0x4000;
    }
    param_2[4] = param_1[1] * param_3 + param_1[4];
    uVar2 = uVar2 | *param_1;
    uVar1 = 0xffffffff;
  }
  else {
    if (param_5 == 1) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = 0xffffbfff;
    }
    param_2[4] = param_1[1] * param_3 + param_1[4];
    uVar2 = *param_1;
  }
  *param_2 = uVar1 & uVar2;
  param_2[2] = 0;
  param_2[3] = 0;
  return param_2;
}


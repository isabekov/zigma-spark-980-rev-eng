// rea decompile_all
// name: FUN_002d4804
// address: 0x2d4804
// body: available
// range: 0x2d4804-0x2d4967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002d4804(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int local_e4;
  int local_e0;
  int *local_dc;
  int local_d8;
  int local_d4 [4];
  int *local_c4;
  int local_c0;
  int local_bc [4];
  int *local_ac;
  int local_a8;
  int local_a4 [4];
  int local_94 [28];
  
  if (param_1 != (uint *)0x0) {
    uVar2 = *param_1;
    if ((uVar2 & 0xffff0000) == 0x42440000) goto LAB_002d494a;
  }
  local_94[0] = 0x1b;
  local_dc = local_d4;
  local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)local_94);
  local_dc[3] = 0x61206573;
  local_d4[0] = local_94[0];
  *local_dc = 0x61766e49;
  local_dc[1] = 0x2064696c;
  local_dc[2] = 0x72617073;
  local_dc[4] = 0x79617272;
  local_dc[5] = 0x61656820;
  *(undefined2 *)(local_dc + 6) = 0x6564;
  *(char *)((int)local_dc + 0x1a) = 'r';
  local_d8 = local_94[0];
  *(char *)((int)local_dc + local_94[0]) = '\0';
  local_e4 = 0x10;
  local_c4 = local_bc;
  local_c4 = (int *)std::__cxx11::string::_M_create((uint *)&local_c4,(uint)&local_e4);
  local_bc[0] = local_e4;
  *local_c4 = 0x6c437663;
  local_c4[1] = 0x53656e6f;
  local_c4[3] = 0x74614d65;
  local_c4[2] = 0x73726170;
  local_c0 = local_e4;
  *(char *)((int)local_c4 + local_e4) = '\0';
  local_e0 = 0x60;
  local_ac = local_a4;
  local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
  local_a4[0] = local_e0;
  memcpy(local_ac,
         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
         ,0x60);
  local_a8 = local_e0;
  *(undefined1 *)((int)local_ac + local_e0) = 0;
  FUN_002bfcc8(local_94,0xfffffffb,&local_dc,&local_c4,&local_ac,0x25e);
  FUN_002c01e0(local_94);
  FUN_002bfaa0(local_94);
  if (local_ac != local_a4) {
    operator_delete(local_ac);
  }
  if (local_c4 != local_bc) {
    operator_delete(local_c4);
  }
  if (local_dc != local_d4) {
    operator_delete(local_dc);
  }
  uVar2 = *param_1;
LAB_002d494a:
  uVar1 = FUN_002d41b4(param_1[1],param_1 + 9,uVar2);
  FUN_0029e3e0(param_1,uVar1,0);
  return uVar1;
}


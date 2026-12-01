// rea decompile_all
// name: FUN_003575ac
// address: 0x3575ac
// body: available
// range: 0x3575ac-0x3577fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003575ac(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_e4;
  int local_e0;
  undefined1 *local_dc;
  undefined4 local_d8;
  undefined1 local_d4 [16];
  int *local_c4;
  int local_c0;
  int local_bc [4];
  int *local_ac;
  int local_a8;
  int local_a4 [4];
  undefined1 auStack_94 [112];
  
  if (param_2 == 0 || param_1 == 0) {
    local_e4 = 0x16;
    local_d8 = 0;
    local_d4[0] = 0;
    local_dc = local_d4;
    local_c4 = local_bc;
    local_c4 = (int *)std::__cxx11::string::_M_create((uint *)&local_c4,(uint)&local_e4);
    local_bc[0] = local_e4;
    *local_c4 = 0x74537663;
    local_c4[2] = 0x43646165;
    local_c4[1] = 0x52747261;
    local_c4[3] = 0x6e696168;
    *(undefined2 *)(local_c4 + 5) = 0x7374;
    local_c4[4] = 0x6e696f50;
    local_c0 = local_e4;
    *(char *)((int)local_c4 + local_e4) = '\0';
    local_e0 = 0x66;
    local_ac = local_a4;
    local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
    local_a4[0] = local_e0;
    memcpy(local_ac,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/contours.cpp"
           ,0x66);
    local_a8 = local_e0;
    *(undefined1 *)((int)local_ac + local_e0) = 0;
    FUN_002bfcc8(auStack_94,0xffffffe5,&local_dc,&local_c4,&local_ac,0x3b);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
    if (local_ac != local_a4) {
      operator_delete(local_ac);
    }
    if (local_c4 != local_bc) {
      operator_delete(local_c4);
    }
    if (local_dc != local_d4) {
      operator_delete(local_dc);
    }
  }
  if ((*(int *)(param_1 + 0x1c) != 1) || (*(int *)(param_1 + 4) < 0x40)) {
    local_e4 = 0x16;
    local_d8 = 0;
    local_d4[0] = 0;
    local_dc = local_d4;
    local_c4 = local_bc;
    local_c4 = (int *)std::__cxx11::string::_M_create((uint *)&local_c4,(uint)&local_e4);
    local_bc[0] = local_e4;
    *local_c4 = 0x74537663;
    local_c4[2] = 0x43646165;
    local_c4[1] = 0x52747261;
    local_c4[3] = 0x6e696168;
    *(undefined2 *)(local_c4 + 5) = 0x7374;
    local_c4[4] = 0x6e696f50;
    local_c0 = local_e4;
    *(char *)((int)local_c4 + local_e4) = '\0';
    local_e0 = 0x66;
    local_ac = local_a4;
    local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
    local_a4[0] = local_e0;
    memcpy(local_ac,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/contours.cpp"
           ,0x66);
    local_a8 = local_e0;
    *(undefined1 *)((int)local_ac + local_e0) = 0;
    FUN_002bfcc8(auStack_94,0xffffff37,&local_dc,&local_c4,&local_ac,0x3e);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
    if (local_ac != local_a4) {
      operator_delete(local_ac);
    }
    if (local_c4 != local_bc) {
      operator_delete(local_c4);
    }
    if (local_dc != local_d4) {
      operator_delete(local_dc);
    }
  }
  FUN_002db5a8(param_1,param_2,0);
  uVar1 = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_2 + 0x28) = uVar1;
  *(undefined1 *)(param_2 + 0x2c) = 1;
  *(undefined1 *)(param_2 + 0x2e) = 1;
  *(undefined1 *)(param_2 + 0x37) = 1;
  *(undefined1 *)(param_2 + 0x39) = 1;
  *(undefined1 *)(param_2 + 0x3a) = 1;
  *(undefined1 *)(param_2 + 0x3b) = 1;
  *(undefined1 *)(param_2 + 0x2d) = 0;
  *(undefined1 *)(param_2 + 0x30) = 0;
  *(undefined1 *)(param_2 + 0x35) = 0;
  *(undefined1 *)(param_2 + 0x38) = 0;
  *(undefined1 *)(param_2 + 0x2f) = 0xff;
  *(undefined1 *)(param_2 + 0x31) = 0xff;
  *(undefined1 *)(param_2 + 0x32) = 0xff;
  *(undefined1 *)(param_2 + 0x33) = 0xff;
  *(undefined1 *)(param_2 + 0x34) = 0xff;
  *(undefined1 *)(param_2 + 0x36) = 0xff;
  return;
}


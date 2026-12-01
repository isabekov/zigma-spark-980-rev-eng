// rea decompile_all
// name: FUN_002d49a4
// address: 0x2d49a4
// body: available
// range: 0x2d49a4-0x2d4ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002d49a4(uint *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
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
  
  if ((param_1 == (uint *)0x0) || ((*param_1 & 0xffff0000) != 0x42440000)) {
    piVar3 = local_94;
    local_94[0] = 0x1c;
    local_dc = local_d4;
    local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)piVar3);
    local_d4[0] = local_94[0];
    *local_dc = 0x61766e49;
    local_dc[1] = 0x2064696c;
    local_dc[2] = 0x72617073;
    local_dc[3] = 0x6d206573;
    local_dc[4] = 0x69727461;
    local_dc[6] = 0x72656461;
    local_dc[5] = 0x65682078;
    local_d8 = local_94[0];
    *(char *)((int)local_dc + local_94[0]) = '\0';
    local_e4 = 0x17;
    local_c4 = local_bc;
    local_c4 = (int *)std::__cxx11::string::_M_create((uint *)&local_c4,(uint)&local_e4);
    local_bc[0] = local_e4;
    *local_c4 = 0x6e497663;
    local_c4[1] = 0x70537469;
    local_c4[2] = 0x65737261;
    local_c4[3] = 0x4974614d;
    local_c4[4] = 0x61726574;
    *(undefined2 *)(local_c4 + 5) = 0x6f74;
    *(char *)((int)local_c4 + 0x16) = 'r';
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
    FUN_002bfcc8(piVar3,0xfffffffb,&local_dc,&local_c4,&local_ac,0x26d);
    FUN_002c01e0(piVar3);
    FUN_002bfaa0(piVar3);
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
  if (param_2 == (int *)0x0) {
    FUN_002d31f4(&local_dc,"NULL iterator pointer");
    FUN_002d31f4(&local_c4,"cvInitSparseMatIterator");
    FUN_002d31f4(&local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(local_94,0xffffffe5,&local_dc,&local_c4,&local_ac,0x270,local_94);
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
  }
  uVar2 = param_1[6];
  uVar4 = 0;
  *param_2 = (int)param_1;
  param_2[1] = 0;
  if ((int)uVar2 < 1) {
LAB_002d4b16:
    param_2[2] = uVar4;
    return 0;
  }
  piVar3 = (int *)param_1[5];
  iVar1 = *piVar3;
  if (iVar1 == 0) {
    uVar4 = 0;
    do {
      uVar4 = uVar4 + 1;
      if (uVar4 == uVar2) goto LAB_002d4b16;
      piVar3 = piVar3 + 1;
      iVar1 = *piVar3;
    } while (iVar1 == 0);
  }
  param_2[1] = iVar1;
  param_2[2] = uVar4;
  return iVar1;
}


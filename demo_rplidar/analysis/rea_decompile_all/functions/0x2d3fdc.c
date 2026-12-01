// rea decompile_all
// name: FUN_002d3fdc
// address: 0x2d3fdc
// body: available
// range: 0x2d3fdc-0x2d4177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002d3fdc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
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
  
  if (0x1f < param_1 - 1U) {
    local_94[0] = 0x2e;
    local_dc = local_d4;
    local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)local_94);
    local_d4[0] = local_94[0];
    piVar5 = (int *)"non-positive or too large number of dimensions";
    piVar1 = local_dc;
    do {
      piVar6 = piVar1;
      iVar2 = piVar5[1];
      iVar3 = piVar5[2];
      iVar4 = piVar5[3];
      bVar7 = piVar5 != (int *)0x409b38;
      *piVar6 = *piVar5;
      piVar6[1] = iVar2;
      piVar6[2] = iVar3;
      piVar6[3] = iVar4;
      piVar5 = piVar5 + 4;
      piVar1 = piVar6 + 4;
    } while (bVar7);
    piVar6[5] = 0x656d6964;
    piVar6[6] = 0x6f69736e;
    piVar6[4] = 0x20666f20;
    *(undefined2 *)(piVar6 + 7) = 0x736e;
    local_d8 = local_94[0];
    *(char *)((int)local_dc + local_94[0]) = '\0';
    local_e4 = 0x13;
    local_c4 = local_bc;
    local_c4 = (int *)std::__cxx11::string::_M_create((uint *)&local_c4,(uint)&local_e4);
    local_bc[0] = local_e4;
    local_c4[1] = 0x65746165;
    *local_c4 = 0x72437663;
    local_c4[3] = 0x61654844;
    *(undefined2 *)(local_c4 + 4) = 0x6564;
    local_c4[2] = 0x4e74614d;
    *(char *)((int)local_c4 + 0x12) = 'r';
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
    FUN_002bfcc8(local_94,0xffffff2d,&local_dc,&local_c4,&local_ac,0x118);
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
  iVar2 = thunk_FUN_0027f95c(0x114);
  FUN_002d3a80(iVar2,param_1,param_2,param_3,0);
  *(undefined4 *)(iVar2 + 0xc) = 1;
  return iVar2;
}


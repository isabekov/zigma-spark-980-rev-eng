// rea decompile_all
// name: FUN_002ad840
// address: 0x2ad840
// body: available
// range: 0x2ad840-0x2ad939 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ad840(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  int local_d8;
  int *local_d4;
  int local_d0;
  int local_cc [4];
  undefined4 *local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 local_b0;
  int *local_a4;
  int local_a0;
  int local_9c [4];
  int local_8c [28];
  
  local_8c[0] = 0x2c;
  local_d4 = local_cc;
  local_d4 = (int *)std::__cxx11::string::_M_create((uint *)&local_d4,(uint)local_8c);
  local_cc[0] = local_8c[0];
  piVar1 = local_d4;
  piVar6 = (int *)"The library is compiled without CUDA support";
  do {
    piVar5 = piVar1;
    iVar2 = piVar6[1];
    iVar3 = piVar6[2];
    iVar4 = piVar6[3];
    bVar7 = piVar6 != (int *)0x3f2f84;
    *piVar5 = *piVar6;
    piVar5[1] = iVar2;
    piVar5[2] = iVar3;
    piVar5[3] = iVar4;
    piVar1 = piVar5 + 4;
    piVar6 = piVar6 + 4;
  } while (bVar7);
  piVar5[6] = 0x74726f70;
  piVar5[4] = 0x41445543;
  piVar5[5] = 0x70757320;
  local_d0 = local_8c[0];
  *(char *)((int)local_d4 + local_8c[0]) = '\0';
  local_d8 = 0x82;
  local_b0 = 0;
  local_b4 = 0x79706f63;
  local_b8 = 4;
  local_bc = &local_b4;
  local_a4 = local_9c;
  local_a4 = (int *)std::__cxx11::string::_M_create((uint *)&local_a4,(uint)&local_d8);
  local_9c[0] = local_d8;
  memcpy(local_a4,
         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/dynamicuda/include/opencv2/dynamicuda/dynamicuda.hpp"
         ,0x82);
  local_a0 = local_d8;
  *(undefined1 *)((int)local_a4 + local_d8) = 0;
  FUN_002bfcc8(local_8c,0xffffff28,&local_d4,&local_bc,&local_a4,0x75);
  FUN_002c01e0(local_8c);
  FUN_002bfaa0(local_8c);
  if (local_a4 != local_9c) {
    operator_delete(local_a4);
  }
  if (local_bc != &local_b4) {
    operator_delete(local_bc);
  }
  if (local_d4 != local_cc) {
    operator_delete(local_d4);
  }
  return;
}


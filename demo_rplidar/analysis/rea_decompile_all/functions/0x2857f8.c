// rea decompile_all
// name: FUN_002857f8
// address: 0x2857f8
// body: available
// range: 0x2857f8-0x285911 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002857f8(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  int local_e0;
  int *local_dc;
  int local_d8;
  int local_d4 [4];
  char *local_c4;
  undefined4 local_c0;
  char local_bc [16];
  int *local_ac;
  int local_a8;
  int local_a4 [4];
  int local_94 [28];
  
  local_94[0] = 0x2a;
  local_dc = local_d4;
  local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)local_94);
  local_d4[0] = local_94[0];
  piVar1 = local_dc;
  piVar6 = (int *)"This function in deprecated, do not use it";
  do {
    piVar5 = piVar1;
    iVar2 = piVar6[1];
    iVar3 = piVar6[2];
    iVar4 = piVar6[3];
    bVar7 = piVar6 != (int *)0x3efcf0;
    *piVar5 = *piVar6;
    piVar5[1] = iVar2;
    piVar5[2] = iVar3;
    piVar5[3] = iVar4;
    piVar1 = piVar5 + 4;
    piVar6 = piVar6 + 4;
  } while (bVar7);
  piVar5[4] = 0x20746f6e;
  piVar5[5] = 0x20657375;
  *(undefined2 *)(piVar5 + 6) = 0x7469;
  local_d8 = local_94[0];
  *(char *)((int)local_dc + local_94[0]) = '\0';
  builtin_strncpy(local_bc,"getGlBuffer",0xc);
  local_e0 = 0x61;
  local_c0 = 0xb;
  local_c4 = local_bc;
  local_ac = local_a4;
  local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
  local_a4[0] = local_e0;
  memcpy(local_ac,
         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
         ,0x61);
  local_a8 = local_e0;
  *(undefined1 *)((int)local_ac + local_e0) = 0;
  FUN_002bfcc8(local_94,0xffffff2b,&local_dc,&local_c4,&local_ac,0x43f);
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
  FUN_002adcd8(param_1,0x8892);
  return param_1;
}


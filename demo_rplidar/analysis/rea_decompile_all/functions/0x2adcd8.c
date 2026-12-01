// rea decompile_all
// name: FUN_002adcd8
// address: 0x2adcd8
// body: available
// range: 0x2adcd8-0x2addf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_002adcd8(undefined4 *param_1,undefined4 param_2)

{
  char **ppcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char **ppcVar5;
  char *pcVar6;
  bool bVar7;
  int local_e0;
  char **local_dc;
  char *local_d8;
  char *local_d4 [4];
  char *local_c4;
  undefined4 local_c0;
  char local_bc [16];
  int *local_ac;
  int local_a8;
  int local_a4 [4];
  undefined1 auStack_94 [112];
  
  param_1[3] = param_2;
  *param_1 = 0;
  param_1[1] = 0;
  local_c4 = (char *)0x2a;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  local_dc = local_d4;
  local_dc = (char **)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)&local_c4);
  local_d4[0] = local_c4;
  ppcVar1 = local_dc;
  pcVar6 = "This function in deprecated, do not use it";
  do {
    ppcVar5 = ppcVar1;
    pcVar2 = *(char **)(pcVar6 + 4);
    pcVar3 = *(char **)(pcVar6 + 8);
    pcVar4 = *(char **)(pcVar6 + 0xc);
    bVar7 = pcVar6 != " deprecated, do not use it";
    *ppcVar5 = *(char **)pcVar6;
    ppcVar5[1] = pcVar2;
    ppcVar5[2] = pcVar3;
    ppcVar5[3] = pcVar4;
    ppcVar1 = ppcVar5 + 4;
    pcVar6 = pcVar6 + 0x10;
  } while (bVar7);
  ppcVar5[4] = (char *)0x20746f6e;
  ppcVar5[5] = (char *)0x20657375;
  *(undefined2 *)(ppcVar5 + 6) = 0x7469;
  local_d8 = local_c4;
  *(char *)((int)local_dc + (int)local_c4) = '\0';
  builtin_strncpy(local_bc,"GlBuffer",9);
  local_e0 = 0x74;
  local_c0 = 8;
  local_c4 = local_bc;
  local_ac = local_a4;
  local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
  local_a4[0] = local_e0;
  memcpy(local_ac,
         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/opengl_interop_deprecated.cpp"
         ,0x74);
  local_a8 = local_e0;
  *(undefined1 *)((int)local_ac + local_e0) = 0;
  FUN_002bfcc8(auStack_94,0xffffff2b,&local_dc,&local_c4,&local_ac,0x44);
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
  return param_1;
}


// rea decompile_all
// name: FUN_0038bf04
// address: 0x38bf04
// body: available
// range: 0x38bf04-0x38c047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038bf04(undefined4 param_1,void *param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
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
  
  iVar1 = FUN_00390224();
  if ((iVar1 == 0) || (piVar2 = *(int **)(iVar1 + 0x34), piVar2 == (int *)0x0)) {
    local_94[0] = 0x19;
    local_dc = local_d4;
    local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)local_94);
    local_dc[3] = 0x646f636e;
    local_d4[0] = local_94[0];
    *local_dc = 0x6f636e65;
    local_dc[1] = 0x20726564;
    local_dc[2] = 0x65202626;
    local_dc[4] = 0x3e2d7265;
    local_dc[5] = 0x75625f6d;
    *(char *)(local_dc + 6) = 'f';
    local_d8 = local_94[0];
    *(char *)((int)local_dc + local_94[0]) = '\0';
    builtin_strncpy(local_bc,"writeDataToBuf",0xf);
    local_c0 = 0xe;
    local_e0 = 0x67;
    local_c4 = local_bc;
    local_ac = local_a4;
    local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
    local_a4[0] = local_e0;
    memcpy(local_ac,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/highgui/src/grfmt_png.cpp"
           ,0x67);
    local_a8 = local_e0;
    *(undefined1 *)((int)local_ac + local_e0) = 0;
    FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x148);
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
    piVar2 = *(int **)(iVar1 + 0x34);
  }
  iVar3 = *piVar2;
  uVar4 = piVar2[1] - iVar3;
  if (uVar4 < param_3 + uVar4) {
    FUN_0002fdbc(piVar2,param_3);
    iVar3 = **(int **)(iVar1 + 0x34);
  }
  else if (CARRY4(param_3,uVar4)) {
    piVar2[1] = param_3 + uVar4 + iVar3;
  }
  memcpy((void *)(iVar3 + uVar4),param_2,param_3);
  return;
}


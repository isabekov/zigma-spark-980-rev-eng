// rea decompile_all
// name: FUN_00284a24
// address: 0x284a24
// body: available
// range: 0x284a24-0x284bcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00284a24(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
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
  
  iVar3 = *(int *)(param_1 + 4);
  if ((2 < iVar3) || (piVar7 = *(int **)(param_1 + 0x2c), *piVar7 == 0)) {
    local_94[0] = 0x18;
    local_dc = local_d4;
    local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)local_94);
    local_d4[0] = local_94[0];
    *local_dc = 0x736d6964;
    local_dc[1] = 0x203d3c20;
    local_dc[2] = 0x26262032;
    local_dc[3] = 0x65747320;
    local_dc[4] = 0x5d305b70;
    local_dc[5] = 0x30203e20;
    local_d8 = local_94[0];
    *(char *)((int)local_dc + local_94[0]) = '\0';
    builtin_strncpy(local_bc,"locateROI",10);
    local_e0 = 0x61;
    local_c0 = 9;
    local_c4 = local_bc;
    local_ac = local_a4;
    local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
    local_a4[0] = local_e0;
    memcpy(local_ac,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
           ,0x61);
    local_a8 = local_e0;
    *(undefined1 *)((int)local_ac + local_e0) = 0;
    FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x2c0);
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
    piVar7 = *(int **)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 4);
  }
  iVar4 = iVar3;
  if (0 < iVar3) {
    iVar4 = iVar3 + 0x3fffffff;
  }
  if (iVar3 < 1) {
    iVar3 = 0;
  }
  else {
    iVar3 = piVar7[iVar4];
  }
  iVar4 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x18);
  iVar6 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18);
  if (iVar4 == 0) {
    param_3[1] = 0;
    *param_3 = 0;
    iVar4 = 0;
    iVar5 = 0;
  }
  else {
    iVar5 = __aeabi_uidiv(iVar4,*piVar7);
    param_3[1] = iVar5;
    iVar4 = __aeabi_uidiv(iVar4 - *piVar7 * iVar5,iVar3);
    *param_3 = iVar4;
  }
  iVar4 = iVar4 + *(int *)(param_1 + 0xc);
  iVar1 = __aeabi_uidiv(iVar6 - iVar3 * iVar4,*piVar7);
  iVar5 = *(int *)(param_1 + 8) + iVar5;
  iVar2 = iVar1 + 1;
  if (iVar1 + 1 < iVar5) {
    iVar2 = iVar5;
  }
  param_2[1] = iVar2;
  iVar3 = __aeabi_uidiv(iVar6 - *(int *)(param_1 + 0x30) * (iVar2 + -1),iVar3);
  if (iVar3 < iVar4) {
    iVar3 = iVar4;
  }
  *param_2 = iVar3;
  return;
}


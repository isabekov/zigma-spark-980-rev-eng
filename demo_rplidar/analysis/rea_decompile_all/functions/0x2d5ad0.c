// rea decompile_all
// name: FUN_002d5ad0
// address: 0x2d5ad0
// body: available
// range: 0x2d5ad0-0x2d5c39 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_002d5ad0(uint *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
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
  
  *param_1 = 0;
  param_1[1] = 0;
  if (param_2 != (uint *)0x0) {
    if ((*param_2 & 0xffff0000) == 0x42420000) {
      if ((-1 < (int)param_2[6]) && (uVar4 = param_2[5], -1 < (int)uVar4)) {
        *param_1 = param_2[6];
        param_1[1] = uVar4;
        return param_1;
      }
    }
    else if (*param_2 == 0x70) {
      uVar4 = param_2[0xc];
      if (uVar4 == 0) {
        uVar4 = param_2[0xb];
        *param_1 = param_2[10];
        param_1[1] = uVar4;
        return param_1;
      }
      uVar5 = *(uint *)(uVar4 + 0x10);
      *param_1 = *(uint *)(uVar4 + 0xc);
      param_1[1] = uVar5;
      return param_1;
    }
  }
  local_94[0] = 0x21;
  local_dc = local_d4;
  local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)local_94);
  local_d4[0] = local_94[0];
  piVar6 = local_dc;
  piVar8 = (int *)"Array should be CvMat or IplImage";
  do {
    piVar7 = piVar6 + 4;
    iVar1 = piVar8[1];
    iVar2 = piVar8[2];
    iVar3 = piVar8[3];
    bVar9 = piVar8 != (int *)0x409a64;
    *piVar6 = *piVar8;
    piVar6[1] = iVar1;
    piVar6[2] = iVar2;
    piVar6[3] = iVar3;
    piVar6 = piVar7;
    piVar8 = piVar8 + 4;
  } while (bVar9);
  *(char *)piVar7 = 'e';
  local_d8 = local_94[0];
  *(char *)((int)local_dc + local_94[0]) = '\0';
  builtin_strncpy(local_bc,"cvGetSize",10);
  local_e0 = 0x60;
  local_c0 = 9;
  local_c4 = local_bc;
  local_ac = local_a4;
  local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
  local_a4[0] = local_e0;
  memcpy(local_ac,
         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
         ,0x60);
  local_a8 = local_e0;
  *(undefined1 *)((int)local_ac + local_e0) = 0;
  FUN_002bfcc8(local_94,0xfffffffb,&local_dc,&local_c4,&local_ac,0x4d6);
  FUN_002c01e0(local_94);
  FUN_002bfaa0(local_94);
  if (local_ac != local_a4) {
    operator_delete(local_ac);
  }
  if (local_c4 != local_bc) {
    operator_delete(local_c4);
  }
  if (local_dc == local_d4) {
    return param_1;
  }
  operator_delete(local_dc);
  return param_1;
}


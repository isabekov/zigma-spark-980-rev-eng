// rea decompile_all
// name: FUN_002d5698
// address: 0x2d5698
// body: available
// range: 0x2d5698-0x2d5813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d5698(uint *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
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
  
  if (param_1 != (uint *)0x0) {
    uVar4 = *param_1 & 0xffff0000;
    if (uVar4 == 0x42420000) {
      if ((0 < (int)param_1[6]) && (0 < (int)param_1[5])) goto LAB_002d57d8;
    }
    else {
      if (uVar4 == 0x42430000) {
LAB_002d57d8:
        if (param_1[4] == 0) {
          return;
        }
        piVar1 = (int *)param_1[2];
        param_1[4] = 0;
        if ((piVar1 != (int *)0x0) && (iVar2 = *piVar1, *piVar1 = iVar2 + -1, iVar2 + -1 == 0)) {
          thunk_FUN_0027f94c();
        }
        param_1[2] = 0;
        return;
      }
      if (*param_1 == 0x70) {
        if (DAT_004e6bf0 == (code *)0x0) {
          uVar4 = param_1[0x1b];
          param_1[0x11] = 0;
          param_1[0x1b] = 0;
          thunk_FUN_0027f94c(uVar4);
          return;
        }
        (*DAT_004e6bf0)(param_1,2);
        return;
      }
    }
  }
  local_94[0] = 0x26;
  local_dc = local_d4;
  local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)local_94);
  local_d4[0] = local_94[0];
  piVar1 = local_dc;
  piVar7 = (int *)"unrecognized or unsupported array type";
  do {
    piVar6 = piVar1;
    iVar2 = piVar7[1];
    iVar3 = piVar7[2];
    iVar5 = piVar7[3];
    bVar8 = piVar7 != (int *)0x40984c;
    *piVar6 = *piVar7;
    piVar6[1] = iVar2;
    piVar6[2] = iVar3;
    piVar6[3] = iVar5;
    piVar1 = piVar6 + 4;
    piVar7 = piVar7 + 4;
  } while (bVar8);
  piVar6[4] = 0x79742079;
  *(undefined2 *)(piVar6 + 5) = 0x6570;
  local_d8 = local_94[0];
  *(char *)((int)local_dc + local_94[0]) = '\0';
  builtin_strncpy(local_bc,"cvReleaseData",0xe);
  local_e0 = 0x60;
  local_c0 = 0xd;
  local_c4 = local_bc;
  local_ac = local_a4;
  local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
  local_a4[0] = local_e0;
  memcpy(local_ac,
         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
         ,0x60);
  local_a8 = local_e0;
  *(undefined1 *)((int)local_ac + local_e0) = 0;
  FUN_002bfcc8(local_94,0xfffffffb,&local_dc,&local_c4,&local_ac,0x3e4);
  FUN_002c01e0(local_94);
  FUN_002bfaa0(local_94);
  if (local_ac != local_a4) {
    operator_delete(local_ac);
  }
  if (local_c4 != local_bc) {
    operator_delete(local_c4);
  }
  if (local_dc == local_d4) {
    return;
  }
  operator_delete(local_dc);
  return;
}


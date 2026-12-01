// rea decompile_all
// name: FUN_00328b70
// address: 0x328b70
// body: available
// range: 0x328b70-0x3290ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00328b70(uint param_1,uint *param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  int *local_11c;
  int local_100;
  int local_fc;
  int *local_f8;
  int local_f4;
  int local_f0 [4];
  int *local_e0;
  int local_dc;
  int local_d8 [4];
  int *local_c8;
  int local_c4;
  int local_c0 [4];
  int **local_b0;
  int *local_ac;
  int *local_a8 [5];
  int local_94 [28];
  
  if (param_2 == (uint *)0x0 || (param_3 == 0 || param_4 == 0)) {
    local_94[0] = 0x2d;
    local_e0 = local_d8;
    local_e0 = (int *)std::__cxx11::string::_M_create((uint *)&local_e0,(uint)local_94);
    local_d8[0] = local_94[0];
    piVar6 = local_e0;
    piVar8 = (int *)"arr != 0 && contour_header != 0 && block != 0";
    do {
      piVar7 = piVar6;
      iVar1 = piVar8[1];
      iVar3 = piVar8[2];
      iVar4 = piVar8[3];
      bVar9 = piVar8 != (int *)0x40f784;
      *piVar7 = *piVar8;
      piVar7[1] = iVar1;
      piVar7[2] = iVar3;
      piVar7[3] = iVar4;
      piVar6 = piVar7 + 4;
      piVar8 = piVar8 + 4;
    } while (bVar9);
    piVar7[4] = 0x62202626;
    piVar7[6] = 0x203d2120;
    piVar7[5] = 0x6b636f6c;
    *(char *)(piVar7 + 7) = '0';
    local_dc = local_94[0];
    *(char *)((int)local_e0 + local_94[0]) = '\0';
    local_fc = 0x11;
    local_c8 = local_c0;
    local_c8 = (int *)std::__cxx11::string::_M_create((uint *)&local_c8,(uint)&local_fc);
    local_c0[0] = local_fc;
    *local_c8 = 0x6f507663;
    local_c8[2] = 0x72467165;
    *(char *)(local_c8 + 4) = 't';
    local_c8[1] = 0x53746e69;
    local_c8[3] = 0x614d6d6f;
    local_c4 = local_fc;
    *(char *)((int)local_c8 + local_fc) = '\0';
    local_f8 = (int *)&DAT_00000063;
    local_b0 = local_a8;
    local_b0 = (int **)std::__cxx11::string::_M_create((uint *)&local_b0,(uint)&local_f8);
    local_a8[0] = local_f8;
    memcpy(local_b0,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/utils.cpp"
           ,99);
    local_ac = local_f8;
    *(undefined1 *)((int)local_b0 + (int)local_f8) = 0;
    FUN_002bfcc8(local_94,0xffffff29,&local_e0,&local_c8,&local_b0,0x2f);
    FUN_002c01e0(local_94);
    FUN_002bfaa0(local_94);
    if (local_b0 != local_a8) {
      operator_delete(local_b0);
    }
    if (local_c8 != local_c0) {
      operator_delete(local_c8);
    }
    if (local_e0 != local_d8) {
      operator_delete(local_e0);
    }
    if (param_2 != (uint *)0x0) goto LAB_00328b9c;
  }
  else {
LAB_00328b9c:
    local_11c = (int *)*param_2;
    if ((((((uint)local_11c & 0xffff0000) == 0x42420000) && (0 < (int)param_2[6])) &&
        (0 < (int)param_2[5])) && (param_2[4] != 0)) goto LAB_00328cec;
  }
  local_11c = &local_fc;
  local_94[0] = 0x21;
  local_e0 = local_d8;
  local_e0 = (int *)std::__cxx11::string::_M_create((uint *)&local_e0,(uint)local_94);
  local_d8[0] = local_94[0];
  piVar6 = local_e0;
  piVar8 = (int *)"Input array is not a valid matrix";
  do {
    piVar7 = piVar6 + 4;
    iVar1 = piVar8[1];
    iVar3 = piVar8[2];
    iVar4 = piVar8[3];
    bVar9 = piVar8 != (int *)0x40f818;
    *piVar6 = *piVar8;
    piVar6[1] = iVar1;
    piVar6[2] = iVar3;
    piVar6[3] = iVar4;
    piVar6 = piVar7;
    piVar8 = piVar8 + 4;
  } while (bVar9);
  *(char *)piVar7 = 'x';
  local_dc = local_94[0];
  *(char *)((int)local_e0 + local_94[0]) = '\0';
  local_fc = 0x11;
  local_c8 = local_c0;
  local_c8 = (int *)std::__cxx11::string::_M_create((uint *)&local_c8,(uint)local_11c);
  local_c0[0] = local_fc;
  *local_c8 = 0x6f507663;
  local_c8[2] = 0x72467165;
  *(char *)(local_c8 + 4) = 't';
  local_c8[1] = 0x53746e69;
  local_c8[3] = 0x614d6d6f;
  local_c4 = local_fc;
  *(char *)((int)local_c8 + local_fc) = '\0';
  local_f8 = (int *)&DAT_00000063;
  local_b0 = local_a8;
  local_b0 = (int **)std::__cxx11::string::_M_create((uint *)&local_b0,(uint)&local_f8);
  local_a8[0] = local_f8;
  memcpy(local_b0,
         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/utils.cpp"
         ,99);
  local_ac = local_f8;
  *(undefined1 *)((int)local_b0 + (int)local_f8) = 0;
  FUN_002bfcc8(local_94,0xfffffffb,&local_e0,&local_c8,&local_b0,0x36);
  FUN_002c01e0(local_94);
  FUN_002bfaa0(local_94);
  if (local_b0 != local_a8) {
    operator_delete(local_b0);
  }
  if (local_c8 != local_c0) {
    operator_delete(local_c8);
  }
  if (local_e0 != local_d8) {
    operator_delete(local_e0);
  }
  local_11c = (int *)*param_2;
LAB_00328cec:
  if ((((uint)local_11c & 0xfff) >> 3 == 0) && (param_2[6] == 2)) {
    param_2 = (uint *)FUN_002d87cc(param_2,&local_b0);
    local_11c = (int *)*param_2;
  }
  uVar5 = (uint)local_11c & 0xfff;
  if (1 < uVar5 - 0xc) {
    local_94[0] = 0x57;
    local_f8 = local_f0;
    local_f8 = (int *)std::__cxx11::string::_M_create((uint *)&local_f8,(uint)local_94);
    local_f0[0] = local_94[0];
    memcpy(local_f8,
           "The matrix can not be converted to point sequence because of inappropriate element type"
           ,0x57);
    local_f4 = local_94[0];
    *(undefined1 *)((int)local_f8 + local_94[0]) = 0;
    local_100 = 0x11;
    local_e0 = local_d8;
    local_e0 = (int *)std::__cxx11::string::_M_create((uint *)&local_e0,(uint)&local_100);
    local_d8[0] = local_100;
    *local_e0 = 0x6f507663;
    local_e0[2] = 0x72467165;
    *(char *)(local_e0 + 4) = 't';
    local_e0[1] = 0x53746e69;
    local_e0[3] = 0x614d6d6f;
    local_dc = local_100;
    *(char *)((int)local_e0 + local_100) = '\0';
    local_fc = 99;
    local_c8 = local_c0;
    local_c8 = (int *)std::__cxx11::string::_M_create((uint *)&local_c8,(uint)&local_fc);
    local_c0[0] = local_fc;
    memcpy(local_c8,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/utils.cpp"
           ,99);
    local_c4 = local_fc;
    *(char *)((int)local_c8 + local_fc) = '\0';
    FUN_002bfcc8(local_94,0xffffff2e,&local_f8,&local_e0,&local_c8,0x3f);
    FUN_002c01e0(local_94);
    FUN_002bfaa0(local_94);
    if (local_c8 != local_c0) {
      operator_delete(local_c8);
    }
    if (local_e0 != local_d8) {
      operator_delete(local_e0);
    }
    if (local_f8 != local_f0) {
      operator_delete(local_f8);
    }
  }
  uVar2 = param_2[6];
  if (((uVar2 != 1) && (param_2[5] != 1)) || (-1 < (int)(*param_2 << 0x11))) {
    local_94[0] = 0x4b;
    local_f8 = local_f0;
    local_f8 = (int *)std::__cxx11::string::_M_create((uint *)&local_f8,(uint)local_94);
    local_f0[0] = local_94[0];
    memcpy(local_f8,"The matrix converted to point sequence must be 1-dimensional and continuous",
           0x4b);
    local_f4 = local_94[0];
    *(undefined1 *)((int)local_f8 + local_94[0]) = 0;
    local_100 = 0x11;
    local_e0 = local_d8;
    local_e0 = (int *)std::__cxx11::string::_M_create((uint *)&local_e0,(uint)&local_100);
    local_d8[0] = local_100;
    *local_e0 = 0x6f507663;
    local_e0[2] = 0x72467165;
    *(char *)(local_e0 + 4) = 't';
    local_e0[1] = 0x53746e69;
    local_e0[3] = 0x614d6d6f;
    local_dc = local_100;
    *(char *)((int)local_e0 + local_100) = '\0';
    local_fc = 99;
    local_c8 = local_c0;
    local_c8 = (int *)std::__cxx11::string::_M_create((uint *)&local_c8,(uint)&local_fc);
    local_c0[0] = local_fc;
    memcpy(local_c8,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/utils.cpp"
           ,99);
    local_c4 = local_fc;
    *(char *)((int)local_c8 + local_fc) = '\0';
    FUN_002bfcc8(local_94,0xfffffffb,&local_f8,&local_e0,&local_c8,0x44);
    FUN_002c01e0(local_94);
    FUN_002bfaa0(local_94);
    if (local_c8 != local_c0) {
      operator_delete(local_c8);
    }
    if (local_e0 != local_d8) {
      operator_delete(local_e0);
    }
    if (local_f8 != local_f0) {
      operator_delete(local_f8);
    }
    uVar2 = param_2[6];
  }
  FUN_002dac08(param_1 & 0x7000 | uVar5,0x58,
               ((int)uVar5 >> 3) + 1 << (0xba50U >> (((uint)local_11c & 7) << 1) & 3),param_2[4],
               param_2[5] * uVar2,param_3,param_4);
  return param_3;
}


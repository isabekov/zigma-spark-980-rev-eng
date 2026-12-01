// rea decompile_all
// name: FUN_0038e2bc
// address: 0x38e2bc
// body: available
// range: 0x38e2bc-0x38e4ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0038e2bc(int *param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  int local_e0;
  int *local_dc;
  int local_d8;
  int local_d4 [4];
  undefined4 *local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined1 local_b8;
  int *local_ac;
  int local_a8;
  int local_a4 [4];
  int local_94 [28];
  
  if (*(code **)(*param_1 + 0x10) == FUN_0038d790 + 1) {
    if ((FILE *)param_1[5] != (FILE *)0x0) {
      fclose((FILE *)param_1[5]);
      param_1[5] = 0;
    }
    *(undefined1 *)(param_1 + 8) = 0;
    if ((char)param_1[1] == '\0') {
      param_1[4] = 0;
      param_1[3] = 0;
      param_1[2] = 0;
    }
    uVar6 = param_2[4];
  }
  else {
    (**(code **)(*param_1 + 0x10))();
    uVar6 = param_2[4];
  }
  if (uVar6 == 0) {
    return 0;
  }
  uVar8 = param_2[1];
  if ((int)uVar8 < 3) {
    uVar3 = param_2[2];
    iVar1 = uVar3 * param_2[3];
  }
  else {
    if ((int)uVar8 < 9) {
      iVar1 = 1;
      iVar5 = 0;
    }
    else {
      iVar1 = 1;
      iVar5 = 0;
      iVar4 = param_2[10] + 0x74;
      do {
        iVar5 = iVar5 + 8;
        HintPreloadData(iVar4);
        iVar1 = *(int *)(iVar4 + -0x58) *
                *(int *)(iVar4 + -0x5c) *
                *(int *)(iVar4 + -0x60) *
                *(int *)(iVar4 + -100) *
                *(int *)(iVar4 + -0x68) *
                *(int *)(iVar4 + -0x6c) * *(int *)(iVar4 + -0x70) * *(int *)(iVar4 + -0x74) * iVar1;
        iVar4 = iVar4 + 0x20;
      } while (iVar5 != (uVar8 - 9 & 0xfffffff8) + 8);
    }
    puVar7 = (uint *)(param_2[10] + iVar5 * 4);
    do {
      uVar3 = *puVar7;
      iVar5 = iVar5 + 1;
      iVar1 = uVar3 * iVar1;
      puVar7 = puVar7 + 1;
    } while (iVar5 < (int)uVar8);
  }
  uVar2 = 0;
  if (iVar1 != 0) {
    if ((*param_2 & 0x4000) == 0) {
      local_94[0] = 0x12;
      local_dc = local_d4;
      local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)local_94);
      local_d4[0] = local_94[0];
      local_dc[3] = 0x73756f75;
      *local_dc = 0x2e667562;
      local_dc[1] = 0x6f437369;
      local_dc[2] = 0x6e69746e;
      *(undefined2 *)(local_dc + 4) = 0x2928;
      local_d8 = local_94[0];
      *(char *)((int)local_dc + local_94[0]) = '\0';
      local_e0 = 0x65;
      local_b8 = 0;
      local_bc = 0x6e65706f;
      local_c0 = 4;
      local_c4 = &local_bc;
      local_ac = local_a4;
      local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
      local_a4[0] = local_e0;
      memcpy(local_ac,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/highgui/src/bitstrm.cpp"
             ,0x65);
      local_a8 = local_e0;
      *(undefined1 *)((int)local_ac + local_e0) = 0;
      FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x85);
      FUN_002c01e0(local_94);
      FUN_002bfaa0(local_94);
      uVar3 = extraout_r3;
      if (local_ac != local_a4) {
        operator_delete(local_ac);
        uVar3 = extraout_r3_00;
      }
      if (local_c4 != &local_bc) {
        operator_delete(local_c4);
        uVar3 = extraout_r3_01;
      }
      if (local_dc != local_d4) {
        operator_delete(local_dc);
        uVar3 = extraout_r3_02;
      }
      uVar6 = param_2[4];
      uVar8 = param_2[1];
    }
    param_1[2] = uVar6;
    if ((int)uVar8 < 1) {
      iVar1 = 0;
    }
    else {
      uVar3 = param_2[2] * param_2[3];
      iVar1 = *(int *)(param_2[0xb] + (uVar8 + 0x3fffffff) * 4);
    }
    *(undefined1 *)(param_1 + 1) = 0;
    if (0 < (int)uVar8) {
      iVar1 = uVar3 * iVar1;
    }
    param_1[3] = iVar1 + uVar6;
    *(undefined1 *)(param_1 + 8) = 1;
    FUN_0038d8e4(param_1);
    uVar2 = 1;
  }
  return uVar2;
}


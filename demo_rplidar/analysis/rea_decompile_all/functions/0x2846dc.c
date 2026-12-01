// rea decompile_all
// name: FUN_002846dc
// address: 0x2846dc
// body: available
// range: 0x2846dc-0x2849af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_002846dc(uint *param_1,uint *param_2,int *param_3)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int local_e0;
  int *local_dc;
  int local_d8;
  int local_d4 [4];
  undefined2 *local_c4;
  undefined4 local_c0;
  undefined2 local_bc;
  undefined1 local_ba;
  undefined1 local_b9;
  int *local_ac;
  int local_a8;
  int local_a4 [4];
  int local_94 [28];
  
  uVar2 = param_3[3];
  uVar7 = *param_2;
  piVar3 = (int *)param_2[0xb];
  iVar9 = param_3[1];
  param_1[3] = param_3[2];
  param_1[1] = 2;
  param_1[2] = uVar2;
  *param_1 = uVar7;
  uVar5 = iVar9 * *piVar3 + param_2[4];
  uVar2 = param_2[6];
  param_1[5] = param_2[5];
  uVar10 = param_2[7];
  param_1[6] = uVar2;
  param_1[7] = uVar10;
  uVar2 = param_2[8];
  param_1[4] = uVar5;
  param_1[8] = uVar2;
  uVar10 = param_2[9];
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  uVar2 = param_2[1];
  param_1[9] = uVar10;
  param_1[10] = (uint)(param_1 + 2);
  param_1[0xb] = (uint)(param_1 + 0xc);
  if (2 < (int)uVar2) {
    FUN_00282598(&local_dc,"m.dims <= 2");
    FUN_00282598(&local_c4,&DAT_003f0500);
    FUN_00282598(&local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                );
    FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x13c);
    FUN_002c01e0(local_94);
    FUN_002bfaa0(local_94);
    if (local_ac != local_a4) {
      operator_delete(local_ac);
    }
    if (local_c4 != &local_bc) {
      operator_delete(local_c4);
    }
    if (local_dc != local_d4) {
      operator_delete(local_dc);
    }
    uVar7 = *param_1;
    uVar5 = param_1[4];
  }
  uVar2 = param_2[3];
  iVar4 = param_3[2];
  iVar11 = param_3[3];
  iVar9 = *param_3;
  if (iVar4 < (int)uVar2) {
    uVar10 = 0xffffbfff;
  }
  else {
    uVar10 = 0xffffffff;
  }
  uVar7 = uVar7 & uVar10;
  if (iVar11 == 1) {
    uVar10 = 0x4000;
  }
  else {
    uVar10 = 0;
  }
  *param_1 = uVar7 | uVar10;
  iVar8 = ((uVar7 & 0xfff) >> 3) + 1 << (0xba50U >> ((uVar7 & 7) << 1) & 3);
  param_1[4] = iVar8 * iVar9 + uVar5;
  if ((((iVar9 < 0 || iVar4 < 0) || ((int)uVar2 < iVar4 + iVar9)) || (iVar11 < 0 || param_3[1] < 0))
     || ((int)param_2[2] < iVar11 + param_3[1])) {
    local_94[0] = 0x7c;
    local_dc = local_d4;
    local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)local_94);
    local_d4[0] = local_94[0];
    memcpy(local_dc,
           "0 <= roi.x && 0 <= roi.width && roi.x + roi.width <= m.cols && 0 <= roi.y && 0 <= roi.height && roi.y + roi.height <= m.rows"
           ,0x7c);
    local_d8 = local_94[0];
    *(undefined1 *)((int)local_dc + local_94[0]) = 0;
    local_b9 = 0;
    local_bc = 0x614d;
    local_ba = 0x74;
    local_e0 = 0x61;
    local_c0 = 3;
    local_c4 = &local_bc;
    local_ac = local_a4;
    local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
    local_a4[0] = local_e0;
    memcpy(local_ac,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
           ,0x61);
    local_a8 = local_e0;
    *(undefined1 *)((int)local_ac + local_e0) = 0;
    FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x143);
    FUN_002c01e0(local_94);
    FUN_002bfaa0(local_94);
    if (local_ac != local_a4) {
      operator_delete(local_ac);
    }
    if (local_c4 != &local_bc) {
      operator_delete(local_c4);
    }
    if (local_dc != local_d4) {
      operator_delete(local_dc);
    }
  }
  piVar3 = (int *)param_1[5];
  if (piVar3 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0x1b);
  }
  if ((param_3[2] < (int)param_2[3]) || (param_3[3] < (int)param_2[2])) {
    *param_1 = *param_1 | 0x8000;
  }
  puVar6 = (undefined4 *)param_1[0xb];
  *puVar6 = *(undefined4 *)param_2[0xb];
  puVar6[1] = iVar8;
  if ((0 < (int)param_1[2]) && (0 < (int)param_1[3])) {
    return param_1;
  }
  piVar3 = (int *)param_1[5];
  if (piVar3 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar9 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar9 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar9 == 1) {
      FUN_0028289c(param_1);
    }
  }
  iVar9 = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  if (0 < (int)param_1[1]) {
    puVar6 = (undefined4 *)(param_1[10] - 4);
    do {
      puVar6 = puVar6 + 1;
      *puVar6 = 0;
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)param_1[1]);
  }
  param_1[5] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return param_1;
}


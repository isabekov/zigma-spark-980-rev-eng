// rea decompile_all
// name: FUN_0028b6d0
// address: 0x28b6d0
// body: available
// range: 0x28b6d0-0x28ba9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0028b6d0(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  bool bVar16;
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
  
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[1] = 0;
  param_1[10] = (uint)(param_1 + 2);
  param_1[0xb] = (uint)(param_1 + 0xc);
  *param_1 = 0x42ff0000;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  uVar15 = param_2[1];
  if (param_3 == 0) {
    FUN_00282598(&local_dc,"ranges");
    FUN_00282598(&local_c4,&DAT_003f04f8);
    FUN_00282598(&local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                );
    FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x162);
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
  if ((int)uVar15 < 1) {
    if (param_1 == param_2) {
      puVar13 = (uint *)param_1[0xb];
      puVar11 = (uint *)param_1[10];
      goto LAB_0028b948;
    }
LAB_0028b856:
    piVar6 = (int *)param_2[5];
    if (piVar6 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        bVar16 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar16);
      *piVar6 = *piVar6 + 1;
      DataMemoryBarrier(0x1b);
    }
    piVar6 = (int *)param_1[5];
    if (piVar6 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar9 = *piVar6;
        bVar16 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar16);
      *piVar6 = iVar9 + -1;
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
    if ((int)param_1[1] < 1) {
      uVar12 = *param_2;
      param_1[5] = 0;
      *param_1 = uVar12;
LAB_0028b8c0:
      if (2 < (int)param_2[1]) goto LAB_0028b8ca;
      uVar12 = param_2[2];
      puVar11 = (uint *)param_2[0xb];
      uVar1 = param_2[3];
      puVar13 = (uint *)param_1[0xb];
      param_1[1] = param_2[1];
      param_1[2] = uVar12;
      param_1[3] = uVar1;
      *puVar13 = *puVar11;
      puVar13[1] = puVar11[1];
    }
    else {
      puVar3 = (undefined4 *)(param_1[10] - 4);
      do {
        puVar3 = puVar3 + 1;
        *puVar3 = 0;
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)param_1[1]);
      uVar12 = *param_2;
      param_1[5] = 0;
      *param_1 = uVar12;
      if ((int)param_1[1] < 3) goto LAB_0028b8c0;
LAB_0028b8ca:
      FUN_00288510(param_1,param_2);
      puVar13 = (uint *)param_1[0xb];
    }
    uVar12 = param_2[6];
    uVar1 = param_2[7];
    uVar4 = param_2[8];
    uVar10 = param_2[9];
    param_1[4] = param_2[4];
    uVar7 = param_2[5];
    param_1[6] = uVar12;
    param_1[7] = uVar1;
    param_1[8] = uVar4;
    param_1[5] = uVar7;
    param_1[9] = uVar10;
    if ((int)uVar15 < 1) {
      puVar11 = (uint *)param_1[10];
      goto LAB_0028b948;
    }
  }
  else {
    uVar12 = 0;
    iVar9 = param_3 + 0x10;
    do {
      iVar5 = *(int *)(iVar9 + -0x10);
      iVar2 = *(int *)(iVar9 + -0xc);
      HintPreloadData(iVar9);
      HintPreloadData(iVar9 + 4);
      if (iVar2 != 0x7fffffff || iVar5 != -0x80000000) {
        bVar16 = iVar5 == 0;
        if (iVar5 >= 0) {
          bVar16 = iVar2 == iVar5;
        }
        if ((bVar16 || (iVar5 < 0 || iVar2 < iVar5)) || (*(int *)(param_2[10] + uVar12 * 4) < iVar2)
           ) {
          local_94[0] = 0x4c;
          local_dc = local_d4;
          local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)local_94);
          local_d4[0] = local_94[0];
          memcpy(local_dc,
                 "r == Range::all() || (0 <= r.start && r.start < r.end && r.end <= m.size[i])",0x4c
                );
          local_d8 = local_94[0];
          *(undefined1 *)((int)local_dc + local_94[0]) = 0;
          local_e0 = 0x61;
          local_bc = 0x614d;
          local_ba = 0x74;
          local_b9 = 0;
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
          FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x166);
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
      }
      uVar12 = uVar12 + 1;
      iVar9 = iVar9 + 8;
    } while (uVar15 != uVar12);
    if (param_1 != param_2) goto LAB_0028b856;
    puVar13 = (uint *)param_1[0xb];
  }
  puVar11 = (uint *)param_1[10];
  iVar2 = 0;
  puVar8 = puVar11;
  iVar9 = param_3;
  do {
    iVar5 = *(int *)(param_3 + iVar2 * 8);
    uVar12 = *(uint *)(iVar9 + 4);
    if ((uVar12 != 0x7fffffff || iVar5 != -0x80000000) && (*puVar8 != uVar12 || iVar5 != 0)) {
      uVar1 = param_1[4];
      *puVar8 = uVar12 - iVar5;
      uVar12 = puVar13[iVar2];
      *param_1 = *param_1 | 0x8000;
      param_1[4] = uVar12 * iVar5 + uVar1;
    }
    iVar2 = iVar2 + 1;
    iVar9 = iVar9 + 8;
    puVar8 = puVar8 + 1;
  } while (iVar2 < (int)uVar15);
LAB_0028b948:
  uVar15 = param_1[1];
  if (((int)uVar15 < 1) || (1 < (int)*puVar11)) {
    uVar12 = 0;
  }
  else {
    uVar12 = 0;
    puVar8 = puVar11;
    do {
      uVar12 = uVar12 + 1;
      if (uVar12 == uVar15) break;
      puVar8 = puVar8 + 1;
    } while ((int)*puVar8 < 2);
  }
  iVar9 = uVar15 - 1;
  if ((int)uVar12 < iVar9) {
    uVar1 = uVar15 - 2;
    if (puVar13[uVar15 - 2] <= puVar13[iVar9] * puVar11[iVar9]) {
      puVar14 = puVar13 + (uVar15 - 2);
      puVar8 = puVar11 + iVar9;
      do {
        if (uVar1 == uVar12) goto LAB_0028b9ae;
        uVar15 = *puVar14;
        uVar1 = uVar1 - 1;
        puVar8 = puVar8 + -1;
        puVar14 = puVar14 + -1;
      } while (*puVar14 <= *puVar8 * uVar15);
    }
  }
  else {
LAB_0028b9ae:
    if (*puVar13 * ((int)*puVar11 >> 0x1f) +
        (int)((ulonglong)*puVar13 * (ulonglong)*puVar11 >> 0x20) == 0) {
      *param_1 = *param_1 | 0x4000;
      return param_1;
    }
  }
  *param_1 = *param_1 & 0xffffbfff;
  return param_1;
}


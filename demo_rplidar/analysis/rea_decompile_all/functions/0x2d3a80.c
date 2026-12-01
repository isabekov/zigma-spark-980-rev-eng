// rea decompile_all
// name: FUN_002d3a80
// address: 0x2d3a80
// body: available
// range: 0x2d3a80-0x2d3f21 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_002d3a80(uint *param_1,uint param_2,int param_3,uint param_4,uint param_5)

{
  ulonglong uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int *piVar9;
  uint *puVar10;
  int iVar11;
  int *piVar12;
  bool bVar13;
  uint local_114;
  int local_e4;
  int local_e0;
  int *local_dc;
  int local_d8;
  int local_d4 [4];
  int *local_c4;
  int local_c0;
  int local_bc [4];
  int *local_ac;
  int local_a8;
  int local_a4 [4];
  int local_94 [28];
  
  uVar4 = ((int)(param_4 & 0xfff) >> 3) + 1 << (0xba50U >> ((param_4 & 7) << 1) & 3);
  iVar11 = (int)uVar4 >> 0x1f;
  if (param_1 == (uint *)0x0) {
    FUN_002d31f4(&local_dc,"NULL matrix header pointer");
    FUN_002d31f4(&local_c4,"cvInitMatNDHeader");
    FUN_002d31f4(&local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(local_94,0xffffffe5,&local_dc,&local_c4,&local_ac,0xe7);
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
  }
  if (param_3 == 0) {
    FUN_002d31f4(&local_dc,"NULL <sizes> pointer");
    FUN_002d31f4(&local_c4,"cvInitMatNDHeader");
    FUN_002d31f4(&local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(local_94,0xffffffe5,&local_dc,&local_c4,&local_ac,0xed);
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
  }
  local_114 = param_2 - 1;
  if (0x1f < local_114) {
    FUN_002d31f4(&local_dc,"non-positive or too large number of dimensions");
    FUN_002d31f4(&local_c4,"cvInitMatNDHeader");
    FUN_002d31f4(&local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(local_94,0xffffff2d,&local_dc,&local_c4,&local_ac,0xf1);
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
  }
  if ((int)local_114 < 0) {
    uVar6 = 0x42434000;
  }
  else {
    puVar8 = param_1 + (param_2 + 1) * 2;
    puVar10 = (uint *)(param_3 + local_114 * 4);
    do {
      uVar6 = *puVar10;
      if ((int)uVar6 < 0) {
        local_94[0] = 0x25;
        local_dc = local_d4;
        local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)local_94);
        local_d4[0] = local_94[0];
        piVar2 = local_dc;
        piVar12 = (int *)"one of dimesion sizes is non-positive";
        do {
          piVar9 = piVar2;
          iVar5 = piVar12[1];
          iVar3 = piVar12[2];
          iVar7 = piVar12[3];
          bVar13 = piVar12 != (int *)0x409b68;
          *piVar9 = *piVar12;
          piVar9[1] = iVar5;
          piVar9[2] = iVar3;
          piVar9[3] = iVar7;
          piVar2 = piVar9 + 4;
          piVar12 = piVar12 + 4;
        } while (bVar13);
        piVar9[4] = 0x76697469;
        *(char *)(piVar9 + 5) = 'e';
        local_d8 = local_94[0];
        *(char *)((int)local_dc + local_94[0]) = '\0';
        local_e4 = 0x11;
        local_c4 = local_bc;
        local_c4 = (int *)std::__cxx11::string::_M_create((uint *)&local_c4,(uint)&local_e4);
        local_bc[0] = local_e4;
        *local_c4 = 0x6e497663;
        local_c4[2] = 0x48444e74;
        local_c4[1] = 0x614d7469;
        *(char *)(local_c4 + 4) = 'r';
        local_c4[3] = 0x65646165;
        local_c0 = local_e4;
        *(char *)((int)local_c4 + local_e4) = '\0';
        local_e0 = 0x60;
        local_ac = local_a4;
        local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
        local_a4[0] = local_e0;
        memcpy(local_ac,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
               ,0x60);
        local_a8 = local_e0;
        *(undefined1 *)((int)local_ac + local_e0) = 0;
        FUN_002bfcc8(local_94,0xffffff37,&local_dc,&local_c4,&local_ac,0xf6);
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
        uVar6 = *puVar10;
      }
      puVar8[1] = uVar6;
      HintPreloadData(puVar8 + -1);
      if ((int)(-(uint)(0x7fffffff < uVar4) - iVar11) < 0 !=
          (SBORROW4(0,iVar11) != SBORROW4(-iVar11,(uint)(0x7fffffff < uVar4)))) {
        local_94[0] = 0x14;
        local_dc = local_d4;
        local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)local_94);
        local_d4[0] = local_94[0];
        *local_dc = 0x20656854;
        local_dc[1] = 0x61727261;
        local_dc[2] = 0x73692079;
        local_dc[4] = 0x67696220;
        local_dc[3] = 0x6f6f7420;
        local_d8 = local_94[0];
        *(char *)((int)local_dc + local_94[0]) = '\0';
        local_e4 = 0x11;
        local_c4 = local_bc;
        local_c4 = (int *)std::__cxx11::string::_M_create((uint *)&local_c4,(uint)&local_e4);
        local_bc[0] = local_e4;
        *local_c4 = 0x6e497663;
        local_c4[2] = 0x48444e74;
        *(char *)(local_c4 + 4) = 'r';
        local_c4[1] = 0x614d7469;
        local_c4[3] = 0x65646165;
        local_c0 = local_e4;
        *(char *)((int)local_c4 + local_e4) = '\0';
        local_e0 = 0x60;
        local_ac = local_a4;
        local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
        local_a4[0] = local_e0;
        memcpy(local_ac,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
               ,0x60);
        local_a8 = local_e0;
        *(undefined1 *)((int)local_ac + local_e0) = 0;
        FUN_002bfcc8(local_94,0xffffff2d,&local_dc,&local_c4,&local_ac,0xf9);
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
      }
      puVar8[2] = uVar4;
      uVar6 = *puVar10;
      HintPreloadData(puVar8);
      puVar8 = puVar8 + -2;
      iVar5 = uVar4 * ((int)uVar6 >> 0x1f);
      uVar1 = (ulonglong)uVar4;
      uVar4 = (uint)(uVar1 * uVar6);
      iVar11 = (int)(uVar1 * uVar6 >> 0x20) + uVar6 * iVar11 + iVar5;
      bVar13 = local_114 != 0;
      puVar10 = puVar10 + -1;
      local_114 = local_114 - 1;
    } while (bVar13);
    uVar6 = 0x42430000;
    if ((int)(-(uint)(0x7fffffff < uVar4) - iVar11) < 0 ==
        (SBORROW4(0,iVar11) != SBORROW4(-iVar11,(uint)(0x7fffffff < uVar4)))) {
      uVar6 = 0x42434000;
    }
  }
  *param_1 = uVar6 | param_4 & 0xfff;
  param_1[1] = param_2;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = param_5;
  return param_1;
}


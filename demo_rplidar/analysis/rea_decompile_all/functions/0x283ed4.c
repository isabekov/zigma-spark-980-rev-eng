// rea decompile_all
// name: FUN_00283ed4
// address: 0x283ed4
// body: available
// range: 0x283ed4-0x284279 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00283ed4(uint *param_1,uint param_2,int param_3,int param_4,char param_5)

{
  uint *puVar1;
  ulonglong uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  bool bVar16;
  uint local_fc;
  int local_e0;
  int *local_dc;
  int local_d8;
  int local_d4;
  undefined2 local_d0;
  undefined1 local_ce;
  char *local_c4;
  undefined4 local_c0;
  char local_bc [4];
  undefined2 local_b8;
  undefined1 local_b6;
  undefined1 local_b5;
  int *local_ac;
  int local_a8;
  int local_a4 [4];
  int local_94 [28];
  
  if (0x20 < param_2) {
    FUN_00282598(&local_dc,"0 <= _dims && _dims <= CV_MAX_DIM");
    FUN_00282598(&local_c4,"setSize");
    FUN_00282598(&local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                );
    FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x59);
    FUN_002c01e0(local_94);
    FUN_002bfaa0(local_94);
    if (local_ac != local_a4) {
      operator_delete(local_ac);
    }
    if (local_c4 != local_bc) {
      operator_delete(local_c4);
    }
    if (local_dc != &local_d4) {
      operator_delete(local_dc);
    }
  }
  if (param_2 != param_1[1]) {
    if ((uint *)param_1[0xb] != param_1 + 0xc) {
      FUN_0027f94c();
      param_1[0xb] = (uint)(param_1 + 0xc);
      param_1[10] = (uint)(param_1 + 2);
    }
    if (2 < (int)param_2) {
      uVar7 = FUN_0027f95c(param_2 * 8 + 4);
      puVar9 = (uint *)(uVar7 + param_2 * 4);
      param_1[0xb] = uVar7;
      param_1[10] = (uint)(puVar9 + 1);
      *puVar9 = param_2;
      param_1[3] = 0xffffffff;
      param_1[2] = 0xffffffff;
    }
  }
  param_1[1] = param_2;
  if (param_3 != 0) {
    iVar12 = param_2 - 1;
    uVar7 = ((*param_1 & 0xfff) >> 3) + 1 << (0xba50U >> ((*param_1 & 7) << 1) & 3);
    if (-1 < iVar12) {
      iVar13 = -4 - param_3;
      iVar10 = iVar12;
      puVar9 = (uint *)(param_3 + param_2 * 4);
      local_fc = uVar7;
      do {
        while( true ) {
          puVar1 = puVar9 + -1;
          uVar11 = *puVar1;
          if ((int)uVar11 < 0) {
            local_d4 = 0x3d3e2073;
            local_e0 = 0x61;
            local_ce = 0;
            local_d0 = 0x3020;
            local_bc[0] = 's';
            local_bc[1] = 'e';
            local_bc[2] = 't';
            local_bc[3] = 'S';
            local_b5 = 0;
            local_b8 = 0x7a69;
            local_b6 = 0x65;
            local_d8 = 6;
            local_c0 = 7;
            local_dc = &local_d4;
            local_c4 = local_bc;
            local_ac = local_a4;
            local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
            local_a4[0] = local_e0;
            memcpy(local_ac,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                   ,0x61);
            local_a8 = local_e0;
            *(undefined1 *)((int)local_ac + local_e0) = 0;
            FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x74);
            FUN_002c01e0(local_94);
            FUN_002bfaa0(local_94);
            if (local_ac != local_a4) {
              operator_delete(local_ac);
            }
            if (local_c4 != local_bc) {
              operator_delete(local_c4);
            }
            if (local_dc != &local_d4) {
              operator_delete(local_dc);
            }
          }
          *(uint *)((int)puVar9 + param_1[10] + iVar13) = uVar11;
          if (param_4 == 0) break;
          if (iVar10 < iVar12) {
            uVar11 = *(uint *)(param_4 + iVar10 * 4);
          }
          else {
            uVar11 = uVar7;
          }
          *(uint *)((int)puVar9 + param_1[0xb] + iVar13) = uVar11;
LAB_00283f8e:
          bVar16 = iVar10 == 0;
          iVar10 = iVar10 + -1;
          puVar9 = puVar1;
          if (bVar16) goto LAB_002840f4;
        }
        if (param_5 == '\0') goto LAB_00283f8e;
        uVar2 = (ulonglong)local_fc;
        uVar5 = (uint)(uVar2 * uVar11);
        *(uint *)((int)puVar9 + param_1[0xb] + iVar13) = local_fc;
        iVar4 = local_fc * ((int)uVar11 >> 0x1f);
        local_fc = uVar5;
        if (iVar4 + (int)(uVar2 * uVar11 >> 0x20) == 0) goto LAB_00283f8e;
        local_94[0] = 0x33;
        local_dc = &local_d4;
        local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)local_94);
        local_d4 = local_94[0];
        piVar3 = local_dc;
        piVar15 = (int *)"The total matrix size does not fit to \"size_t\" type";
        do {
          piVar14 = piVar3;
          iVar4 = piVar15[1];
          iVar6 = piVar15[2];
          iVar8 = piVar15[3];
          bVar16 = piVar15 != (int *)0x3efccc;
          *piVar14 = *piVar15;
          piVar14[1] = iVar4;
          piVar14[2] = iVar6;
          piVar14[3] = iVar8;
          piVar3 = piVar14 + 4;
          piVar15 = piVar15 + 4;
        } while (bVar16);
        *(undefined2 *)(piVar14 + 4) = 0x7079;
        *(char *)((int)piVar14 + 0x12) = 'e';
        local_d8 = local_94[0];
        *(char *)((int)local_dc + local_94[0]) = '\0';
        local_b8 = 0x7a69;
        local_e0 = 0x61;
        builtin_strncpy(local_bc,"setS",4);
        local_b5 = 0;
        local_b6 = 0x65;
        local_c0 = 7;
        local_c4 = local_bc;
        local_ac = local_a4;
        local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
        local_a4[0] = local_e0;
        memcpy(local_ac,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
               ,0x61);
        local_a8 = local_e0;
        *(undefined1 *)((int)local_ac + local_e0) = 0;
        FUN_002bfcc8(local_94,0xffffff2d,&local_dc,&local_c4,&local_ac,0x7e);
        FUN_002c01e0(local_94);
        FUN_002bfaa0(local_94);
        if (local_ac != local_a4) {
          operator_delete(local_ac);
        }
        if (local_c4 != local_bc) {
          operator_delete(local_c4);
        }
        if (local_dc == &local_d4) goto LAB_00283f8e;
        operator_delete(local_dc);
        bVar16 = iVar10 != 0;
        iVar10 = iVar10 + -1;
        puVar9 = puVar1;
      } while (bVar16);
    }
LAB_002840f4:
    if (param_2 == 1) {
      param_1[1] = 2;
      param_1[3] = 1;
      *(uint *)(param_1[0xb] + 4) = uVar7;
      return;
    }
  }
  return;
}


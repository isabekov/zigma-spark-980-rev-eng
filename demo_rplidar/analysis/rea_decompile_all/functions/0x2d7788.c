// rea decompile_all
// name: FUN_002d7788
// address: 0x2d7788
// body: available
// range: 0x2d7788-0x2d809d inclusive
// range: 0x2d810e-0x2d8113 inclusive
// range: 0x2d8136-0x2d81d1 inclusive
// range: 0x2d81da-0x2d829d inclusive
// range: 0x2d82b8-0x2d82c1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d7788(int param_1,int param_2,uint *param_3,int param_4,int *param_5,uint param_6)

{
  code *pcVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint *puVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  bool bVar14;
  int local_128;
  uint *local_124;
  int local_118;
  int local_114;
  uint *local_108;
  int local_104;
  uint *local_100;
  int local_e8;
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
  
  if (9 < param_1 - 1U) {
    FUN_002d31f4(&local_dc,"Incorrect number of arrays");
    FUN_002d31f4(&local_c4,"cvInitNArrayIterator");
    FUN_002d31f4(&local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(local_94,0xffffff2d,&local_dc,&local_c4,&local_ac,0x182);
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
  if (param_4 == 0 || param_2 == 0) {
    FUN_002d31f4(&local_dc,"Some of required array pointers is NULL");
    FUN_002d31f4(&local_c4,"cvInitNArrayIterator");
    FUN_002d31f4(&local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(local_94,0xffffffe5,&local_dc,&local_c4,&local_ac,0x185);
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
  if (param_5 == (int *)0x0) {
    FUN_002d31f4(&local_dc,"Iterator pointer is NULL");
    FUN_002d31f4(&local_c4,"cvInitNArrayIterator");
    FUN_002d31f4(&local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(local_94,0xffffffe5,&local_dc,&local_c4,&local_ac,0x188);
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
  if (param_1 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x2d8112);
    (*pcVar1)();
  }
  local_118 = 0;
  local_100 = (uint *)0x0;
  local_108 = (uint *)(param_5 + 3);
  local_114 = -1;
  local_104 = param_4;
  do {
    if (local_118 < param_1) {
      local_124 = *(uint **)(param_2 + local_118 * 4);
    }
    else {
      local_124 = param_3;
    }
    if (local_124 == (uint *)0x0) {
      if (local_118 < param_1) {
        FUN_002d31f4(&local_dc,"Some of required array pointers is NULL");
        FUN_002d31f4(&local_c4,"cvInitNArrayIterator");
        FUN_002d31f4(&local_ac,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                    );
        FUN_002bfcc8(local_94,0xffffffe5,&local_dc,&local_c4,&local_ac,0x192);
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
      break;
    }
    if (((*local_124 & 0xffff0000) != 0x42430000) || (local_124[4] == 0)) {
      local_e8 = 0;
      local_124 = (uint *)FUN_002d7444(local_124,local_104,&local_e8);
      if (local_e8 != 0) {
        local_94[0] = 0x1b;
        local_dc = local_d4;
        local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)local_94);
        local_d4[0] = local_94[0];
        local_dc[1] = 0x20746573;
        *local_dc = 0x20494f43;
        local_dc[3] = 0x6120746f;
        local_dc[2] = 0x6e207369;
        local_dc[4] = 0x776f6c6c;
        local_dc[5] = 0x68206465;
        *(undefined2 *)(local_dc + 6) = 0x7265;
        *(char *)((int)local_dc + 0x1a) = 'e';
        local_d8 = local_94[0];
        *(char *)((int)local_dc + local_94[0]) = '\0';
        local_e4 = 0x14;
        local_c4 = local_bc;
        local_c4 = (int *)std::__cxx11::string::_M_create((uint *)&local_c4,(uint)&local_e4);
        local_bc[0] = local_e4;
        *local_c4 = 0x6e497663;
        local_c4[1] = 0x414e7469;
        local_c4[2] = 0x79617272;
        local_c4[4] = 0x726f7461;
        local_c4[3] = 0x72657449;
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
        FUN_002bfcc8(local_94,0xffffffe8,&local_dc,&local_c4,&local_ac,0x19d);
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
    }
    local_108[0x2b] = (uint)local_124;
    if (local_118 == 0) {
      uVar12 = local_124[1];
      local_100 = local_124;
    }
    else {
      if (local_124[1] != local_100[1]) {
        local_94[0] = 0x2f;
        local_dc = local_d4;
        local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)local_94);
        local_d4[0] = local_94[0];
        piVar13 = local_dc;
        piVar11 = (int *)"Number of dimensions is the same for all arrays";
        do {
          piVar9 = piVar13;
          iVar3 = piVar11[1];
          iVar6 = piVar11[2];
          iVar8 = piVar11[3];
          bVar14 = piVar11 != (int *)0x409c24;
          *piVar9 = *piVar11;
          piVar9[1] = iVar3;
          piVar9[2] = iVar6;
          piVar9[3] = iVar8;
          piVar13 = piVar9 + 4;
          piVar11 = piVar11 + 4;
        } while (bVar14);
        piVar9[4] = 0x726f6620;
        piVar9[5] = 0x6c6c6120;
        piVar9[6] = 0x72726120;
        *(undefined2 *)(piVar9 + 7) = 0x7961;
        *(char *)((int)piVar9 + 0x1e) = 's';
        local_d8 = local_94[0];
        *(char *)((int)local_dc + local_94[0]) = '\0';
        local_e4 = 0x14;
        local_c4 = local_bc;
        local_c4 = (int *)std::__cxx11::string::_M_create((uint *)&local_c4,(uint)&local_e4);
        local_bc[0] = local_e4;
        *local_c4 = 0x6e497663;
        local_c4[1] = 0x414e7469;
        local_c4[2] = 0x79617272;
        local_c4[4] = 0x726f7461;
        local_c4[3] = 0x72657449;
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
        FUN_002bfcc8(local_94,0xffffff2f,&local_dc,&local_c4,&local_ac,0x1a6);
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
      if (local_118 < param_1) {
        uVar12 = param_6 & 3;
        if (uVar12 == 1) {
          if (((*local_124 ^ *local_100) & 0xff8) != 0) {
            FUN_002d31f4(&local_dc,"Number of channels is not the same for all arrays");
            FUN_002d31f4(&local_c4,"cvInitNArrayIterator");
            FUN_002d31f4(&local_ac,
                         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                        );
            FUN_002bfcc8(local_94,0xffffff33,&local_dc,&local_c4,&local_ac,0x1b4);
            FUN_002c01e0(local_94);
            goto LAB_002d81a6;
          }
        }
        else if (uVar12 == 2) {
          if (((*local_124 ^ *local_100) & 0xff8) != 0) {
            FUN_002d31f4(&local_dc,"Depth is not the same for all arrays");
            FUN_002d31f4(&local_c4,"cvInitNArrayIterator");
            FUN_002d31f4(&local_ac,
                         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                        );
            FUN_002bfcc8(local_94,0xffffff33,&local_dc,&local_c4,&local_ac,0x1b9);
            FUN_002c01e0(local_94);
            goto LAB_002d81a6;
          }
        }
        else if ((uVar12 == 0) && (((*local_124 ^ *local_100) & 0xfff) != 0)) {
          FUN_002d31f4(&local_dc,"Data type is not the same for all arrays");
          FUN_002d31f4(&local_c4,"cvInitNArrayIterator");
          FUN_002d31f4(&local_ac,
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                      );
          FUN_002bfcc8(local_94,0xffffff33,&local_dc,&local_c4,&local_ac,0x1af);
          FUN_002c01e0(local_94);
LAB_002d81a6:
          FUN_002bfaa0(local_94);
          if (local_ac != local_a4) {
            operator_delete(local_ac);
          }
          if (local_c4 != local_bc) {
            operator_delete(local_c4);
          }
          if (local_dc != local_d4) goto LAB_002d7eae;
        }
      }
      else if ((*local_124 & 0xffe) != 0) {
        local_94[0] = 0x27;
        local_dc = local_d4;
        local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)local_94);
        local_d4[0] = local_94[0];
        piVar13 = local_dc;
        piVar11 = (int *)"Mask should have 8uC1 or 8sC1 data type";
        do {
          piVar9 = piVar13;
          iVar3 = piVar11[1];
          iVar6 = piVar11[2];
          iVar8 = piVar11[3];
          bVar14 = piVar11 != (int *)0x409cdc;
          *piVar9 = *piVar11;
          piVar9[1] = iVar3;
          piVar9[2] = iVar6;
          piVar9[3] = iVar8;
          piVar13 = piVar9 + 4;
          piVar11 = piVar11 + 4;
        } while (bVar14);
        piVar9[4] = 0x74206174;
        *(char *)((int)piVar9 + 0x16) = 'e';
        *(undefined2 *)(piVar9 + 5) = 0x7079;
        local_d8 = local_94[0];
        *(char *)((int)local_dc + local_94[0]) = '\0';
        local_e4 = 0x14;
        local_c4 = local_bc;
        local_c4 = (int *)std::__cxx11::string::_M_create((uint *)&local_c4,(uint)&local_e4);
        local_bc[0] = local_e4;
        *local_c4 = 0x6e497663;
        local_c4[1] = 0x414e7469;
        local_c4[2] = 0x79617272;
        local_c4[4] = 0x726f7461;
        local_c4[3] = 0x72657449;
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
        FUN_002bfcc8(local_94,0xffffff30,&local_dc,&local_c4,&local_ac,0x1c0);
        FUN_002c01e0(local_94);
        FUN_002bfaa0(local_94);
        if (local_ac != local_a4) {
          operator_delete(local_ac);
        }
        if (local_c4 != local_bc) {
          operator_delete(local_c4);
        }
        if (local_dc != local_d4) {
LAB_002d7eae:
          operator_delete(local_dc);
        }
      }
      if ((param_6 & 4) == 0) {
        uVar12 = local_124[1];
        if (0 < (int)uVar12) {
          puVar10 = local_124 + 9;
          puVar5 = local_100 + 9;
          local_128 = 0;
          do {
            HintPreloadData(puVar10);
            HintPreloadData(puVar5);
            if (puVar10[-4] != puVar5[-4]) {
              local_94[0] = 0x2b;
              local_dc = local_d4;
              local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)local_94);
              local_d4[0] = local_94[0];
              piVar13 = (int *)"Dimension sizes are the same for all arrays";
              piVar11 = local_dc;
              do {
                piVar9 = piVar11;
                iVar3 = piVar13[1];
                iVar6 = piVar13[2];
                iVar8 = piVar13[3];
                bVar14 = piVar13 != (int *)0x409d04;
                *piVar9 = *piVar13;
                piVar9[1] = iVar3;
                piVar9[2] = iVar6;
                piVar9[3] = iVar8;
                piVar13 = piVar13 + 4;
                piVar11 = piVar9 + 4;
              } while (bVar14);
              piVar9[4] = 0x6c6c6120;
              piVar9[5] = 0x72726120;
              *(undefined2 *)(piVar9 + 6) = 0x7961;
              *(char *)((int)piVar9 + 0x1a) = 's';
              local_d8 = local_94[0];
              *(char *)((int)local_dc + local_94[0]) = '\0';
              local_e4 = 0x14;
              local_c4 = local_bc;
              local_c4 = (int *)std::__cxx11::string::_M_create((uint *)&local_c4,(uint)&local_e4);
              local_bc[0] = local_e4;
              *local_c4 = 0x6e497663;
              local_c4[1] = 0x414e7469;
              local_c4[2] = 0x79617272;
              local_c4[4] = 0x726f7461;
              local_c4[3] = 0x72657449;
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
              FUN_002bfcc8(local_94,0xffffff2f,&local_dc,&local_c4,&local_ac,0x1c8);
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
              uVar12 = local_124[1];
            }
            puVar10 = puVar10 + 2;
            puVar5 = puVar5 + 2;
            local_128 = local_128 + 1;
          } while (local_128 < (int)uVar12);
        }
      }
      else {
        uVar12 = local_124[1];
      }
    }
    iVar6 = uVar12 - 1;
    uVar7 = ((*local_124 & 0xfff) >> 3) + 1 << (0xba50U >> ((*local_124 & 7) << 1) & 3);
    iVar3 = (int)uVar7 >> 0x1f;
    if ((local_114 < iVar6) &&
       (iVar3 == (int)local_124[uVar12 * 2 + 4] >> 0x1f && uVar7 == local_124[uVar12 * 2 + 4])) {
      puVar5 = local_124 + uVar12 * 2;
      iVar8 = iVar6;
      do {
        uVar12 = puVar5[3];
        iVar6 = iVar8 + -1;
        iVar4 = uVar7 * ((int)uVar12 >> 0x1f);
        uVar2 = (ulonglong)uVar7;
        uVar7 = (uint)(uVar2 * uVar12);
        iVar3 = (int)(uVar2 * uVar12 >> 0x20) + uVar12 * iVar3 + iVar4;
        if (iVar6 == local_114) {
          iVar6 = iVar8;
          if ((int)(-(uint)(0x7fffffff < uVar7) - iVar3) < 0 ==
              (SBORROW4(0,iVar3) != SBORROW4(-iVar3,(uint)(0x7fffffff < uVar7)))) {
            iVar6 = local_114;
          }
          break;
        }
        puVar10 = puVar5 + 2;
        puVar5 = puVar5 + -2;
        iVar8 = iVar6;
      } while ((int)*puVar10 >> 0x1f == iVar3 && *puVar10 == uVar7);
    }
    local_118 = local_118 + 1;
    local_108[0x2b] = (uint)local_124;
    if (local_114 < iVar6) {
      local_114 = iVar6;
    }
    local_104 = local_104 + 0x114;
    local_108 = local_108 + 1;
    *local_108 = local_124[4];
  } while (local_118 <= param_1);
  iVar3 = local_100[1] - 1;
  if (local_114 < iVar3) {
    puVar5 = local_100 + local_100[1] * 2;
    iVar6 = 1;
    do {
      puVar10 = puVar5 + 3;
      iVar3 = iVar3 + -1;
      puVar5 = puVar5 + -2;
      iVar6 = *puVar10 * iVar6;
    } while (iVar3 != local_114);
  }
  else {
    iVar6 = 1;
  }
  param_5[2] = iVar6;
  param_5[1] = local_114 + 1;
  *param_5 = param_1;
  param_5[3] = 1;
  if (local_114 + 1 != 0) {
    puVar5 = (uint *)(param_5 + 0xd);
    do {
      puVar10 = local_100 + 5;
      local_100 = local_100 + 2;
      puVar5 = puVar5 + 1;
      *puVar5 = *puVar10;
    } while ((uint *)(param_5 + local_114 + 0xe) != puVar5);
  }
  return;
}


// rea decompile_all
// name: FUN_00353188
// address: 0x353188
// body: available
// range: 0x353188-0x353abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00353188(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int extraout_r1;
  undefined1 *puVar15;
  undefined1 *puVar16;
  int extraout_r1_00;
  uint *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined1 *puVar21;
  undefined4 *puVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  undefined1 *puVar26;
  uint *puVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  void *__src;
  int iVar31;
  int iVar32;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  bool bVar36;
  bool bVar37;
  bool bVar38;
  bool bVar39;
  bool bVar40;
  bool bVar41;
  int local_12c;
  void *local_124;
  int local_120;
  int local_e0;
  char *local_dc;
  undefined4 local_d8;
  char local_d4 [4];
  char acStack_d0 [4];
  char acStack_cc [4];
  undefined2 local_c8;
  undefined1 local_c6;
  char *local_c4;
  undefined4 local_c0;
  char local_bc [4];
  undefined2 local_b8;
  undefined1 local_b6;
  undefined1 local_b5;
  int *local_ac;
  int local_a8;
  int local_a4 [4];
  undefined1 auStack_94 [112];
  
  if ((*(int *)(param_1 + 0x24) < 1) || (*(int *)(param_1 + 0x28) < 1)) {
    FUN_00351d30(&local_dc,"wholeSize.width > 0 && wholeSize.height > 0");
    FUN_00351d30(&local_c4,"proceed");
    FUN_00351d30(&local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/filter.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x156);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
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
  puVar17 = *(uint **)(param_1 + 0xa4);
  iVar4 = *(int *)(param_1 + 0x34);
  iVar5 = *(int *)(param_1 + 0x10);
  iVar8 = ((*(uint *)(param_1 + 4) & 0xfff) >> 3) + 1 <<
          (0xba50U >> ((*(uint *)(param_1 + 4) & 7) << 1) & 3);
  iVar9 = *(int *)(param_1 + 0xa8) - (int)puVar17 >> 2;
  iVar10 = *(int *)(param_1 + 0x4c);
  iVar11 = ((*(uint *)(param_1 + 0xc) & 0xfff) >> 3) + 1;
  iVar18 = *(int *)(param_1 + 0x40);
  iVar28 = *(int *)(param_1 + 0x3c);
  iVar32 = *(int *)(param_1 + 0x58);
  iVar6 = *(int *)(param_1 + 0x2c);
  if (*(int *)(param_1 + 0x18) <= *(int *)(param_1 + 0x2c)) {
    iVar6 = *(int *)(param_1 + 0x18);
  }
  iVar12 = *(int *)(param_1 + 0x14);
  iVar13 = *(int *)(param_1 + 0x1c);
  iVar24 = iVar18;
  if (iVar18 < 1) {
    iVar24 = iVar28;
  }
  bVar33 = 0 < iVar24;
  iVar14 = *(int *)(param_1 + 0xb0);
  if (0 < iVar24) {
    bVar33 = *(int *)(param_1 + 0x44) != 0;
  }
  local_124 = (void *)(param_2 - iVar6 * iVar8);
  iVar6 = FUN_00351f1c(param_1);
  local_120 = param_4;
  if (iVar6 <= param_4) {
    local_120 = iVar6;
  }
  if (local_120 < 1 || (local_124 == (void *)0x0 || param_5 == 0)) {
    FUN_00351d30(&local_dc,"src && dst && count > 0");
    FUN_00351d30(&local_c4,"proceed");
    FUN_00351d30(&local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/filter.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x169);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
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
  iVar5 = (iVar5 + iVar4 + -1) - iVar18;
  iVar31 = iVar28 * iVar8;
  iVar24 = iVar28 * iVar32;
  bVar38 = SBORROW4(iVar31,-0x7ffffff9);
  iVar6 = iVar31 + 0x7ffffff9;
  bVar34 = iVar31 == -0x7ffffff9;
  if (-0x7ffffffa < iVar31) {
    bVar38 = SBORROW4(iVar31,8);
    iVar6 = iVar31 + -8;
    bVar34 = iVar31 == 8;
  }
  iVar23 = iVar8 * iVar18;
  iVar18 = iVar18 * iVar32;
  bVar39 = SBORROW4(iVar23,-0x7ffffff9);
  iVar1 = iVar23 + 0x7ffffff9;
  bVar35 = iVar23 == -0x7ffffff9;
  if (-0x7ffffffa < iVar23) {
    bVar39 = SBORROW4(iVar23,8);
    iVar1 = iVar23 + -8;
    bVar35 = iVar23 == 8;
  }
  bVar40 = SBORROW4(iVar24,-0x7ffffff9);
  iVar2 = iVar24 + 0x7ffffff9;
  bVar36 = iVar24 == -0x7ffffff9;
  if (-0x7ffffffa < iVar24) {
    bVar40 = SBORROW4(iVar24,8);
    iVar2 = iVar24 + -8;
    bVar36 = iVar24 == 8;
  }
  bVar41 = SBORROW4(iVar18,-0x7ffffff9);
  iVar3 = iVar18 + 0x7ffffff9;
  bVar37 = iVar18 == -0x7ffffff9;
  if (-0x7ffffffa < iVar18) {
    bVar41 = SBORROW4(iVar18,8);
    iVar3 = iVar18 + -8;
    bVar37 = iVar18 == 8;
  }
  local_12c = 0;
LAB_0035336c:
  iVar25 = *(int *)(param_1 + 0x90);
  iVar29 = *(int *)(param_1 + 0x9c);
  iVar19 = (((iVar9 - iVar13) - iVar25) - iVar29) + *(int *)(param_1 + 0x30);
  if (iVar19 < 1) {
    iVar19 = (iVar9 - iVar12) + 1;
  }
  if (local_120 <= iVar19) {
    iVar19 = local_120;
  }
  local_120 = local_120 - iVar19;
  if (0 < iVar19) {
    __src = local_124;
    iVar30 = iVar19;
    while( true ) {
      iVar30 = iVar30 + -1;
      iVar20 = *(int *)(param_1 + 0x5c);
      __aeabi_idivmod((iVar25 - *(int *)(param_1 + 0x94)) + iVar29,iVar9);
      puVar21 = (undefined1 *)
                (*(int *)(param_1 + 0x8c) * extraout_r1 + (iVar20 + 0xfU & 0xfffffff0));
      puVar26 = puVar21;
      if (iVar14 == 0) {
        puVar26 = *(undefined1 **)(param_1 + 0x68);
      }
      if (iVar9 < iVar29 + 1) {
        *(int *)(param_1 + 0x9c) = iVar29;
        *(int *)(param_1 + 0x90) = iVar25 + 1;
      }
      else {
        *(int *)(param_1 + 0x9c) = iVar29 + 1;
      }
      memcpy(puVar26 + iVar31,__src,iVar8 * (iVar5 - iVar28));
      if (bVar33) {
        if (iVar32 << 2 == iVar8) {
          if (0 < iVar24) {
            if (bVar36 || iVar2 < 0 != bVar40) {
              iVar25 = 0;
            }
            else {
              iVar25 = 0;
              iVar29 = iVar10 + 0x4c;
              puVar15 = puVar26 + 0x4c;
              do {
                HintPreloadData(iVar29);
                iVar20 = iVar25 + 9;
                HintPreloadData(puVar15);
                iVar25 = iVar25 + 8;
                *(undefined4 *)(puVar15 + -0x4c) =
                     *(undefined4 *)((int)__src + *(int *)(iVar29 + -0x4c) * 4);
                *(undefined4 *)(puVar15 + -0x48) =
                     *(undefined4 *)((int)__src + *(int *)(iVar29 + -0x48) * 4);
                *(undefined4 *)(puVar15 + -0x44) =
                     *(undefined4 *)((int)__src + *(int *)(iVar29 + -0x44) * 4);
                *(undefined4 *)(puVar15 + -0x40) =
                     *(undefined4 *)((int)__src + *(int *)(iVar29 + -0x40) * 4);
                *(undefined4 *)(puVar15 + -0x3c) =
                     *(undefined4 *)((int)__src + *(int *)(iVar29 + -0x3c) * 4);
                *(undefined4 *)(puVar15 + -0x38) =
                     *(undefined4 *)((int)__src + *(int *)(iVar29 + -0x38) * 4);
                *(undefined4 *)(puVar15 + -0x34) =
                     *(undefined4 *)((int)__src + *(int *)(iVar29 + -0x34) * 4);
                *(undefined4 *)(puVar15 + -0x30) =
                     *(undefined4 *)((int)__src + *(int *)(iVar29 + -0x30) * 4);
                iVar29 = iVar29 + 0x20;
                puVar15 = puVar15 + 0x20;
              } while (iVar20 < iVar24 + -7);
            }
            piVar7 = (int *)(iVar10 + iVar25 * 4);
            puVar22 = (undefined4 *)(puVar26 + iVar25 * 4);
            do {
              iVar25 = iVar25 + 1;
              *puVar22 = *(undefined4 *)((int)__src + *piVar7 * 4);
              piVar7 = piVar7 + 1;
              puVar22 = puVar22 + 1;
            } while (iVar25 < iVar24);
          }
          if (0 < iVar18) {
            if (bVar37 || iVar3 < 0 != bVar41) {
              iVar25 = 0;
            }
            else {
              iVar25 = 0;
              puVar15 = puVar26 + (iVar5 * iVar32 + 0xf) * 4;
              iVar29 = iVar10 + (iVar24 + 0xf) * 4;
              do {
                HintPreloadData(iVar29);
                iVar20 = iVar25 + 9;
                HintPreloadData(puVar15);
                iVar25 = iVar25 + 8;
                *(undefined4 *)(puVar15 + -0x3c) =
                     *(undefined4 *)((int)__src + *(int *)(iVar29 + -0x3c) * 4);
                *(undefined4 *)(puVar15 + -0x38) =
                     *(undefined4 *)((int)__src + *(int *)(iVar29 + -0x38) * 4);
                *(undefined4 *)(puVar15 + -0x34) =
                     *(undefined4 *)((int)__src + *(int *)(iVar29 + -0x34) * 4);
                *(undefined4 *)(puVar15 + -0x30) =
                     *(undefined4 *)((int)__src + *(int *)(iVar29 + -0x30) * 4);
                *(undefined4 *)(puVar15 + -0x2c) =
                     *(undefined4 *)((int)__src + *(int *)(iVar29 + -0x2c) * 4);
                *(undefined4 *)(puVar15 + -0x28) =
                     *(undefined4 *)((int)__src + *(int *)(iVar29 + -0x28) * 4);
                *(undefined4 *)(puVar15 + -0x24) =
                     *(undefined4 *)((int)__src + *(int *)(iVar29 + -0x24) * 4);
                *(undefined4 *)(puVar15 + -0x20) =
                     *(undefined4 *)((int)__src + *(int *)(iVar29 + -0x20) * 4);
                puVar15 = puVar15 + 0x20;
                iVar29 = iVar29 + 0x20;
              } while (iVar20 < iVar18 + -7);
            }
            piVar7 = (int *)(iVar10 + (iVar24 + iVar25) * 4);
            puVar22 = (undefined4 *)(puVar26 + (iVar5 * iVar32 + iVar25) * 4);
            do {
              iVar25 = iVar25 + 1;
              *puVar22 = *(undefined4 *)((int)__src + *piVar7 * 4);
              piVar7 = piVar7 + 1;
              puVar22 = puVar22 + 1;
            } while (iVar25 < iVar18);
          }
        }
        else {
          if (0 < iVar31) {
            if (bVar34 || iVar6 < 0 != bVar38) {
              iVar25 = 0;
            }
            else {
              iVar25 = 0;
              puVar15 = puVar26;
              iVar29 = iVar10 + 0x50;
              do {
                HintPreloadData(iVar29);
                iVar20 = iVar25 + 9;
                iVar25 = iVar25 + 8;
                *puVar15 = *(undefined1 *)((int)__src + *(int *)(iVar29 + -0x50));
                puVar15[1] = *(undefined1 *)((int)__src + *(int *)(iVar29 + -0x4c));
                puVar15[2] = *(undefined1 *)((int)__src + *(int *)(iVar29 + -0x48));
                puVar15[3] = *(undefined1 *)((int)__src + *(int *)(iVar29 + -0x44));
                puVar15[4] = *(undefined1 *)((int)__src + *(int *)(iVar29 + -0x40));
                puVar15[5] = *(undefined1 *)((int)__src + *(int *)(iVar29 + -0x3c));
                puVar15[6] = *(undefined1 *)((int)__src + *(int *)(iVar29 + -0x38));
                puVar15[7] = *(undefined1 *)((int)__src + *(int *)(iVar29 + -0x34));
                puVar15 = puVar15 + 8;
                iVar29 = iVar29 + 0x20;
              } while (iVar20 < iVar31 + -7);
            }
            puVar15 = puVar26 + iVar25;
            piVar7 = (int *)(iVar10 + iVar25 * 4);
            do {
              puVar16 = puVar15 + 1;
              *puVar15 = *(undefined1 *)((int)__src + *piVar7);
              puVar15 = puVar16;
              piVar7 = piVar7 + 1;
            } while ((int)puVar16 - (int)puVar26 < iVar31);
          }
          if (0 < iVar23) {
            if (bVar35 || iVar1 < 0 != bVar39) {
              iVar25 = 0;
            }
            else {
              iVar25 = 0;
              iVar29 = iVar10 + (iVar31 + 0x11) * 4;
              puVar15 = puVar26 + iVar8 * iVar5 + 0x11;
              do {
                HintPreloadData(iVar29);
                iVar20 = iVar25 + 9;
                HintPreloadData(puVar15);
                iVar25 = iVar25 + 8;
                puVar15[-0x11] = *(undefined1 *)((int)__src + *(int *)(iVar29 + -0x44));
                puVar15[-0x10] = *(undefined1 *)((int)__src + *(int *)(iVar29 + -0x40));
                puVar15[-0xf] = *(undefined1 *)((int)__src + *(int *)(iVar29 + -0x3c));
                puVar15[-0xe] = *(undefined1 *)((int)__src + *(int *)(iVar29 + -0x38));
                puVar15[-0xd] = *(undefined1 *)((int)__src + *(int *)(iVar29 + -0x34));
                puVar15[-0xc] = *(undefined1 *)((int)__src + *(int *)(iVar29 + -0x30));
                puVar15[-0xb] = *(undefined1 *)((int)__src + *(int *)(iVar29 + -0x2c));
                puVar15[-10] = *(undefined1 *)((int)__src + *(int *)(iVar29 + -0x28));
                iVar29 = iVar29 + 0x20;
                puVar15 = puVar15 + 8;
              } while (iVar20 < iVar23 + -7);
            }
            piVar7 = (int *)(iVar10 + (iVar25 + iVar31) * 4);
            puVar15 = puVar26 + iVar25 + iVar8 * iVar5;
            do {
              iVar25 = iVar25 + 1;
              *puVar15 = *(undefined1 *)((int)__src + *piVar7);
              piVar7 = piVar7 + 1;
              puVar15 = puVar15 + 1;
            } while (iVar25 < iVar23);
          }
        }
      }
      if (iVar14 == 0) {
        (**(code **)(**(int **)(param_1 + 0xb8) + 8))
                  (*(int **)(param_1 + 0xb8),puVar26,puVar21,iVar4,
                   ((*(uint *)(param_1 + 4) & 0xfff) >> 3) + 1);
      }
      if (iVar30 == 0) break;
      __src = (void *)((int)__src + param_3);
      iVar25 = *(int *)(param_1 + 0x90);
      iVar29 = *(int *)(param_1 + 0x9c);
    }
    local_124 = (void *)(param_3 * iVar19 + (int)local_124);
  }
  iVar25 = *(int *)(param_1 + 0xa0) + local_12c;
  iVar29 = (*(int *)(param_1 + 0x38) - iVar25) + iVar12 + -1;
  iVar19 = iVar9;
  if (iVar29 <= iVar9) {
    iVar19 = iVar29;
  }
  if (0 < iVar19) {
    iVar29 = 0;
    puVar27 = puVar17;
    do {
      iVar25 = FUN_00351ffc((iVar25 + iVar29 + *(int *)(param_1 + 0x30)) - iVar13,
                            *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x48));
      if (iVar25 < 0) {
        *puVar27 = *(int *)(param_1 + 0x80) + 0xfU & 0xfffffff0;
      }
      else {
        iVar30 = *(int *)(param_1 + 0x90);
        if (iVar25 < iVar30) {
          local_e0 = 100;
          local_d4[0] = 's';
          local_d4[1] = 'r';
          local_d4[2] = 'c';
          local_d4[3] = 'Y';
          acStack_d0[0] = ' ';
          acStack_d0[1] = '>';
          acStack_d0[2] = '=';
          acStack_d0[3] = ' ';
          acStack_cc[0] = 's';
          acStack_cc[1] = 't';
          acStack_cc[2] = 'a';
          acStack_cc[3] = 'r';
          local_b5 = 0;
          local_c8 = 0x5974;
          local_bc[0] = 'p';
          local_bc[1] = 'r';
          local_bc[2] = 'o';
          local_bc[3] = 'c';
          local_c6 = 0;
          local_b8 = 0x6565;
          local_d8 = 0xe;
          local_b6 = 100;
          local_c0 = 7;
          local_dc = local_d4;
          local_c4 = local_bc;
          local_ac = local_a4;
          local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
          local_a4[0] = local_e0;
          memcpy(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/filter.cpp"
                 ,100);
          local_a8 = local_e0;
          *(undefined1 *)((int)local_ac + local_e0) = 0;
          FUN_002bfcc8(auStack_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x1a1);
          FUN_002c01e0(auStack_94);
          FUN_002bfaa0(auStack_94);
          if (local_ac != local_a4) {
            operator_delete(local_ac);
          }
          if (local_c4 != local_bc) {
            operator_delete(local_c4);
          }
          if (local_dc != local_d4) {
            operator_delete(local_dc);
          }
          iVar30 = *(int *)(param_1 + 0x90);
        }
        iVar20 = iVar29;
        if (iVar30 + *(int *)(param_1 + 0x9c) <= iVar25) goto LAB_00353800;
        iVar30 = *(int *)(param_1 + 0x5c);
        __aeabi_idivmod(iVar25 - *(int *)(param_1 + 0x94),iVar9);
        *puVar27 = *(int *)(param_1 + 0x8c) * extraout_r1_00 + (iVar30 + 0xfU & 0xfffffff0);
      }
      iVar20 = iVar29 + 1;
      if (iVar29 + 1 == iVar19) goto LAB_00353800;
      puVar27 = puVar27 + 1;
      iVar29 = iVar29 + 1;
      iVar25 = *(int *)(param_1 + 0xa0) + local_12c;
    } while( true );
  }
  iVar20 = 0;
  if (iVar12 < 1) goto LAB_0035380c;
LAB_00353946:
  iVar6 = *(int *)(param_1 + 0xa0) + local_12c;
  *(int *)(param_1 + 0xa0) = iVar6;
  if (*(int *)(param_1 + 0x38) < iVar6) {
    FUN_00351d30(&local_dc,"dstY <= roi.height");
    FUN_00351d30(&local_c4,"proceed");
    FUN_00351d30(&local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/filter.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x1b2);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
    if (local_ac != local_a4) {
      operator_delete(local_ac);
    }
    if (local_c4 != local_bc) {
      operator_delete(local_c4);
    }
    if (local_dc != local_d4) {
      operator_delete(local_dc);
      return local_12c;
    }
  }
  return local_12c;
LAB_00353800:
  if (iVar20 < iVar12) goto LAB_00353946;
LAB_0035380c:
  piVar7 = *(int **)(param_1 + 0xb0);
  iVar20 = iVar20 - (iVar12 + -1);
  if (piVar7 == (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc0) + 8))
              (*(int **)(param_1 + 0xc0),puVar17,param_5,param_6,iVar20,
               *(int *)(param_1 + 0x34) * iVar11);
  }
  else {
    (**(code **)(*piVar7 + 8))
              (piVar7,puVar17,param_5,param_6,iVar20,*(undefined4 *)(param_1 + 0x34),iVar11);
  }
  param_5 = param_6 * iVar20 + param_5;
  local_12c = local_12c + iVar20;
  goto LAB_0035336c;
}


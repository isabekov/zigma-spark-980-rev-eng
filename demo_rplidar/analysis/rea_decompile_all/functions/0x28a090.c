// rea decompile_all
// name: FUN_0028a090
// address: 0x28a090
// body: available
// range: 0x28a090-0x28ab31 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028a090(int *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  longlong lVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  int **ppiVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  uint *puVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int local_104;
  uint local_f4;
  int local_e0;
  uint *local_dc;
  uint local_d8;
  uint local_d4;
  char acStack_d0 [4];
  char acStack_cc [4];
  undefined2 local_c8;
  undefined1 local_c6;
  undefined4 *local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined1 local_b8;
  int *local_ac;
  int local_a8;
  int local_a4 [4];
  uint local_94;
  int *local_90;
  int *local_8c;
  int *local_88;
  int *local_84;
  int *local_80;
  int *local_7c;
  int *local_78;
  int *local_74;
  int *local_70;
  int **local_6c;
  int **local_68;
  int *local_64;
  int *local_60;
  
  if ((param_2 == (int *)0x0) || (param_3 == 0 && param_4 == 0)) {
    FUN_00282598(&local_dc,"_arrays && (_ptrs || _planes)");
    FUN_00282598(&local_c4,&DAT_003f04a8);
    FUN_00282598(&local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                );
    FUN_002bfcc8(&local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0xc53);
    FUN_002c01e0(&local_94);
    FUN_002bfaa0(&local_94);
    if (local_ac != local_a4) {
      operator_delete(local_ac);
    }
    if (local_c4 != &local_bc) {
      operator_delete(local_c4);
    }
    if (local_dc != &local_d4) {
      operator_delete(local_dc);
    }
  }
  iVar12 = 0;
  *param_1 = (int)param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[4] = 0;
  param_1[3] = param_5;
  param_1[5] = 0;
  if (param_5 < 0) {
    if (*param_2 != 0) {
      do {
        param_2 = param_2 + 1;
        iVar12 = iVar12 + 1;
      } while (*param_2 != 0);
      param_1[3] = iVar12;
      if (1000 < iVar12) {
        FUN_00282598(&local_dc,"narrays <= 1000");
        FUN_00282598(&local_c4,&DAT_003f04a8);
        FUN_00282598(&local_ac,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                    );
        FUN_002bfcc8(&local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0xc62);
        FUN_002c01e0(&local_94);
        FUN_002bfaa0(&local_94);
        if (local_ac != local_a4) {
          operator_delete(local_ac);
        }
        if (local_c4 != &local_bc) {
          operator_delete(local_c4);
        }
        if (local_dc != &local_d4) {
          operator_delete(local_dc);
        }
        param_5 = param_1[3];
        goto LAB_0028a0c8;
      }
      param_1[6] = 0;
      goto LAB_0028a0d6;
    }
    param_1[3] = 0;
  }
  else {
LAB_0028a0c8:
    param_1[6] = 0;
    if (0 < param_5) {
LAB_0028a0d6:
      uVar18 = 0;
      iVar12 = 0;
      local_f4 = 0xffffffff;
      local_104 = -1;
      do {
        iVar7 = *param_1;
        puVar15 = *(uint **)(iVar7 + iVar12 * 4);
        if (puVar15 == (uint *)0x0) {
          local_e0 = 0x61;
          local_d4._0_1_ = 'a';
          local_d4._1_1_ = 'r';
          local_d4._2_1_ = 'r';
          local_d4._3_1_ = 'a';
          acStack_d0[0] = 'y';
          acStack_d0[1] = 's';
          acStack_d0[2] = '[';
          acStack_d0[3] = 'i';
          acStack_cc[0] = ']';
          acStack_cc[1] = ' ';
          acStack_cc[2] = '!';
          acStack_cc[3] = '=';
          local_c8 = 0x3020;
          local_bc = 0x74696e69;
          local_b8 = 0;
          local_c6 = 0;
          local_d8 = 0xe;
          local_c0 = 4;
          local_dc = &local_d4;
          local_c4 = &local_bc;
          local_ac = local_a4;
          local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
          local_a4[0] = local_e0;
          memcpy(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                 ,0x61);
          local_a8 = local_e0;
          *(undefined1 *)((int)local_ac + local_e0) = 0;
          FUN_002bfcc8(&local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0xc69);
          FUN_002c01e0(&local_94);
          FUN_002bfaa0(&local_94);
          if (local_ac != local_a4) {
            operator_delete(local_ac);
          }
          if (local_c4 != &local_bc) {
            operator_delete(local_c4);
          }
          if (local_dc != &local_d4) {
            operator_delete(local_dc);
          }
          iVar7 = *param_1;
          puVar15 = *(uint **)(iVar7 + iVar12 * 4);
        }
        if (param_1[2] != 0) {
          *(uint *)(param_1[2] + iVar12 * 4) = puVar15[4];
        }
        if (puVar15[4] != 0) {
          if (local_104 == -1) {
            local_f4 = puVar15[1];
            local_104 = iVar12;
            if (((int)local_f4 < 1) || (piVar5 = (int *)puVar15[10], 1 < *piVar5)) {
              uVar18 = 0;
            }
            else {
              uVar18 = 0;
              do {
                uVar18 = uVar18 + 1;
                if (local_f4 == uVar18) break;
                piVar5 = piVar5 + 1;
              } while (*piVar5 < 2);
            }
            goto LAB_0028a224;
          }
          piVar5 = (int *)puVar15[10];
          piVar8 = *(int **)(*(int *)(iVar7 + local_104 * 4) + 0x28);
          iVar7 = piVar5[-1];
          if (iVar7 == piVar8[-1]) {
            if (iVar7 == 2) {
              if ((*piVar5 != *piVar8) || (piVar5[1] != piVar8[1])) goto LAB_0028a140;
            }
            else if (0 < iVar7) {
              if (*piVar8 == *piVar5) {
                iVar14 = 0;
                do {
                  iVar14 = iVar14 + 1;
                  if (iVar7 == iVar14) goto LAB_0028a224;
                  piVar5 = piVar5 + 1;
                  piVar8 = piVar8 + 1;
                } while (*piVar5 == *piVar8);
              }
              goto LAB_0028a140;
            }
          }
          else {
LAB_0028a140:
            local_94 = 0x1a;
            local_dc = &local_d4;
            local_dc = (uint *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)&local_94);
            local_d4 = local_94;
            *local_dc = 0x69732e41;
            local_dc[1] = 0x3d20657a;
            local_dc[3] = 0x73796172;
            local_dc[2] = 0x7261203d;
            local_dc[4] = 0x5d30695b;
            local_dc[5] = 0x69733e2d;
            *(undefined2 *)(local_dc + 6) = 0x657a;
            local_d8 = local_94;
            *(char *)((int)local_dc + local_94) = '\0';
            local_b8 = 0;
            local_e0 = 0x61;
            local_bc = 0x74696e69;
            local_c0 = 4;
            local_c4 = &local_bc;
            local_ac = local_a4;
            local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
            local_a4[0] = local_e0;
            memcpy(local_ac,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                   ,0x61);
            local_a8 = local_e0;
            *(undefined1 *)((int)local_ac + local_e0) = 0;
            FUN_002bfcc8(&local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0xc7d);
            FUN_002c01e0(&local_94);
            FUN_002bfaa0(&local_94);
            if (local_ac != local_a4) {
              operator_delete(local_ac);
            }
            if (local_c4 != &local_bc) {
              operator_delete(local_c4);
            }
            if (local_dc != &local_d4) {
              operator_delete(local_dc);
            }
          }
LAB_0028a224:
          if ((*puVar15 & 0x4000) == 0) {
            uVar17 = local_f4 - 1;
            uVar9 = puVar15[1];
            iVar7 = 0;
            if (0 < (int)uVar9) {
              iVar7 = uVar9 + 0x40000000;
            }
            if (0 < (int)uVar9) {
              iVar7 = *(int *)(puVar15[0xb] + (iVar7 + -1) * 4);
            }
            if (*(int *)(puVar15[0xb] + uVar17 * 4) != iVar7) {
              local_94 = 0x1b;
              local_dc = &local_d4;
              local_dc = (uint *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)&local_94);
              local_d4 = local_94;
              *local_dc = 0x74732e41;
              local_dc[1] = 0x645b7065;
              local_dc[3] = 0x41203d3d;
              local_dc[2] = 0x205d312d;
              local_dc[4] = 0x656c652e;
              local_dc[5] = 0x7a69536d;
              *(char *)((int)local_dc + 0x1a) = ')';
              *(undefined2 *)(local_dc + 6) = 0x2865;
              local_d8 = local_94;
              *(char *)((int)local_dc + local_94) = '\0';
              local_e0 = 0x61;
              local_bc = 0x74696e69;
              local_b8 = 0;
              local_c0 = 4;
              local_c4 = &local_bc;
              local_ac = local_a4;
              local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
              local_a4[0] = local_e0;
              memcpy(local_ac,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                     ,0x61);
              local_a8 = local_e0;
              *(undefined1 *)((int)local_ac + local_e0) = 0;
              FUN_002bfcc8(&local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0xc81);
              FUN_002c01e0(&local_94);
              FUN_002bfaa0(&local_94);
              if (local_ac != local_a4) {
                operator_delete(local_ac);
              }
              if (local_c4 != &local_bc) {
                operator_delete(local_c4);
              }
              if (local_dc != &local_d4) {
                operator_delete(local_dc);
              }
            }
            if ((int)uVar18 < (int)uVar17) {
              uVar9 = puVar15[0xb];
              iVar7 = uVar17 * 4 + -4;
              if (*(uint *)(uVar9 + iVar7) <=
                  (uint)(*(int *)(uVar9 + uVar17 * 4) * *(int *)(puVar15[10] + uVar17 * 4))) {
                puVar13 = (uint *)(iVar7 + uVar9);
                piVar5 = (int *)(puVar15[10] + uVar17 * 4);
                for (uVar17 = local_f4 - 2; uVar18 != uVar17; uVar17 = uVar17 - 1) {
                  uVar9 = *puVar13;
                  piVar5 = piVar5 + -1;
                  puVar13 = puVar13 + -1;
                  if (*piVar5 * uVar9 < *puVar13) break;
                }
              }
            }
            if ((int)uVar17 < param_1[6]) {
              uVar17 = param_1[6];
            }
            param_1[6] = uVar17;
          }
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < param_1[3]);
      if (local_104 != -1) {
        uVar17 = local_f4 - 1;
        iVar12 = *(int *)(*(int *)(*param_1 + local_104 * 4) + 0x28);
        uVar9 = *(uint *)(iVar12 + uVar17 * 4);
        param_1[5] = uVar9;
        if (param_1[6] < (int)uVar17) {
          iVar7 = uVar17 * 4 + -4;
          uVar3 = *(uint *)(iVar12 + iVar7);
          lVar1 = (ulonglong)uVar3 * (ulonglong)uVar9;
          uVar4 = (uint)lVar1;
          if (uVar9 * ((int)uVar3 >> 0x1f) + (int)((ulonglong)lVar1 >> 0x20) == (int)uVar4 >> 0x1f)
          {
            puVar15 = (uint *)(iVar7 + iVar12);
            for (uVar17 = local_f4 - 2; param_1[5] = uVar4, uVar17 != param_1[6];
                uVar17 = uVar17 - 1) {
              puVar15 = puVar15 + -1;
              lVar1 = (ulonglong)*puVar15 * (ulonglong)uVar4;
              uVar9 = (uint)lVar1;
              if ((int)((ulonglong)lVar1 >> 0x20) + uVar4 * ((int)*puVar15 >> 0x1f) !=
                  (int)uVar9 >> 0x1f) break;
              uVar4 = uVar9;
            }
          }
        }
        if (uVar18 == uVar17) {
          param_1[6] = 0;
          param_1[4] = 1;
        }
        else {
          iVar7 = uVar17 - 1;
          iVar14 = 1;
          param_1[6] = uVar17;
          param_1[4] = 1;
          if (-1 < iVar7) {
            iVar16 = uVar17 - 2;
            if (7 < iVar7) {
              iVar6 = iVar12 + (uVar17 + 0x3fffffe6) * 4;
              do {
                iVar7 = iVar16 + -7;
                HintPreloadData(iVar6);
                iVar16 = iVar16 + -8;
                iVar14 = *(int *)(iVar6 + 100) * iVar14;
                param_1[4] = iVar14;
                iVar14 = *(int *)(iVar6 + 0x60) * iVar14;
                param_1[4] = iVar14;
                iVar14 = *(int *)(iVar6 + 0x5c) * iVar14;
                param_1[4] = iVar14;
                iVar14 = *(int *)(iVar6 + 0x58) * iVar14;
                param_1[4] = iVar14;
                iVar14 = *(int *)(iVar6 + 0x54) * iVar14;
                param_1[4] = iVar14;
                iVar14 = *(int *)(iVar6 + 0x50) * iVar14;
                param_1[4] = iVar14;
                iVar14 = *(int *)(iVar6 + 0x4c) * iVar14;
                param_1[4] = iVar14;
                iVar14 = *(int *)(iVar6 + 0x48) * iVar14;
                param_1[4] = iVar14;
                iVar6 = iVar6 + -0x20;
              } while (6 < iVar16);
            }
            piVar5 = (int *)(iVar12 + iVar7 * 4);
            do {
              iVar7 = iVar7 + -1;
              iVar14 = *piVar5 * iVar14;
              param_1[4] = iVar14;
              piVar5 = piVar5 + -1;
            } while (-1 < iVar7);
          }
        }
        goto LAB_0028a4cc;
      }
    }
  }
  param_1[6] = 0;
LAB_0028a4cc:
  iVar12 = 0;
  param_1[7] = 0;
  if ((param_1[1] != 0) && (0 < param_1[3])) {
    iVar7 = 0;
    do {
      puVar15 = *(uint **)(*param_1 + iVar7 * 4);
      if (puVar15 == (uint *)0x0) {
        local_e0 = 0x61;
        local_d4._0_1_ = 'a';
        local_d4._1_1_ = 'r';
        local_d4._2_1_ = 'r';
        local_d4._3_1_ = 'a';
        acStack_d0[0] = 'y';
        acStack_d0[1] = 's';
        acStack_d0[2] = '[';
        acStack_d0[3] = 'i';
        acStack_cc[0] = ']';
        acStack_cc[1] = ' ';
        acStack_cc[2] = '!';
        acStack_cc[3] = '=';
        local_b8 = 0;
        local_c8 = 0x3020;
        local_c6 = 0;
        local_bc = 0x74696e69;
        local_d8 = 0xe;
        local_c0 = 4;
        local_dc = &local_d4;
        local_c4 = &local_bc;
        local_ac = local_a4;
        local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
        local_a4[0] = local_e0;
        memcpy(local_ac,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
               ,0x61);
        local_a8 = local_e0;
        *(undefined1 *)((int)local_ac + local_e0) = 0;
        FUN_002bfcc8(&local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0xca6);
        FUN_002c01e0(&local_94);
        FUN_002bfaa0(&local_94);
        if (local_ac != local_a4) {
          operator_delete(local_ac);
        }
        if (local_c4 != &local_bc) {
          operator_delete(local_c4);
        }
        if (local_dc != &local_d4) {
          operator_delete(local_dc);
        }
        puVar15 = *(uint **)(*param_1 + iVar7 * 4);
      }
      local_88 = (int *)puVar15[4];
      local_84 = local_88;
      local_7c = local_88;
      if (local_88 == (int *)0x0) {
        local_94 = 0x42ff0000;
        local_6c = &local_8c;
        puVar15 = (uint *)(param_1[1] + iVar12);
        local_90 = local_88;
        local_8c = local_88;
        local_70 = local_88;
        local_68 = &local_64;
        local_64 = local_88;
        local_60 = local_88;
        if (puVar15 != &local_94) {
          piVar5 = (int *)puVar15[5];
          local_80 = local_88;
          local_78 = local_88;
          local_74 = local_88;
          if (piVar5 != (int *)0x0) {
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar5);
              iVar14 = *piVar5;
              bVar2 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar2);
            *piVar5 = iVar14 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar14 == 1) {
              FUN_0028289c(puVar15);
            }
          }
          iVar14 = 0;
          puVar15[8] = 0;
          puVar15[7] = 0;
          puVar15[6] = 0;
          puVar15[4] = 0;
          if ((int)puVar15[1] < 1) {
            puVar15[5] = 0;
            *puVar15 = local_94;
LAB_0028a8d6:
            if (2 < (int)local_90) goto LAB_0028a8de;
            puVar15[1] = (uint)local_90;
            puVar15[3] = (uint)local_88;
            puVar15[2] = (uint)local_8c;
            puVar10 = (undefined4 *)puVar15[0xb];
            *puVar10 = *local_68;
            puVar10[1] = local_68[1];
          }
          else {
            puVar10 = (undefined4 *)(puVar15[10] - 4);
            do {
              puVar10 = puVar10 + 1;
              *puVar10 = 0;
              iVar14 = iVar14 + 1;
            } while (iVar14 < (int)puVar15[1]);
            puVar15[5] = 0;
            *puVar15 = local_94;
            if ((int)puVar15[1] < 3) goto LAB_0028a8d6;
LAB_0028a8de:
            FUN_00288510(puVar15,&local_94);
          }
          puVar15[5] = (uint)local_80;
          puVar15[8] = (uint)local_74;
          puVar15[6] = (uint)local_7c;
          puVar15[4] = (uint)local_84;
          puVar15[7] = (uint)local_78;
          puVar15[9] = (uint)local_70;
          if (local_80 != (int *)0x0) {
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(local_80);
              iVar14 = *local_80;
              bVar2 = (bool)hasExclusiveAccess(local_80);
            } while (!bVar2);
            *local_80 = iVar14 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar14 == 1) {
              FUN_0028289c(&local_94);
            }
          }
          iVar14 = 0;
          if (0 < (int)local_90) {
            ppiVar11 = local_6c + -1;
            do {
              ppiVar11 = ppiVar11 + 1;
              *ppiVar11 = (int *)0x0;
              iVar14 = iVar14 + 1;
            } while (iVar14 < (int)local_90);
          }
        }
        local_74 = (int *)0x0;
        local_80 = (int *)0x0;
        local_84 = local_74;
        local_7c = local_74;
        local_78 = local_74;
        if (local_68 != &local_64) {
          FUN_0027f94c();
        }
      }
      else {
        piVar5 = (int *)param_1[5];
        uVar18 = *puVar15 & 0xfff;
        local_90 = (int *)0x2;
        local_60 = (int *)(((int)uVar18 >> 3) + 1 << (0xba50U >> ((*puVar15 & 7) << 1) & 3));
        local_8c = (int *)0x1;
        local_64 = (int *)((int)local_60 * (int)piVar5);
        puVar15 = (uint *)(param_1[1] + iVar12);
        local_94 = uVar18 + 0x42ff0000 | 0x4000;
        local_78 = (int *)((int)local_88 + (int)local_64);
        local_6c = &local_8c;
        local_80 = (int *)0x0;
        local_70 = (int *)0x0;
        local_68 = &local_64;
        if (puVar15 == &local_94) {
LAB_0028a64c:
          local_88 = piVar5;
          iVar14 = 0;
          ppiVar11 = local_6c + -1;
          do {
            ppiVar11 = ppiVar11 + 1;
            *ppiVar11 = (int *)0x0;
            iVar14 = iVar14 + 1;
          } while (iVar14 < (int)local_90);
        }
        else {
          piVar8 = (int *)puVar15[5];
          local_74 = local_78;
          if (piVar8 != (int *)0x0) {
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar8);
              iVar14 = *piVar8;
              bVar2 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar2);
            *piVar8 = iVar14 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar14 == 1) {
              local_88 = piVar5;
              local_7c = local_84;
              FUN_0028289c(puVar15);
              piVar5 = local_88;
            }
          }
          local_88 = piVar5;
          iVar14 = 0;
          puVar15[8] = 0;
          puVar15[7] = 0;
          puVar15[6] = 0;
          puVar15[4] = 0;
          if ((int)puVar15[1] < 1) {
            puVar15[5] = 0;
            *puVar15 = local_94;
LAB_0028a5e0:
            if (2 < (int)local_90) goto LAB_0028a762;
            puVar15[1] = (uint)local_90;
            puVar15[3] = (uint)local_88;
            puVar15[2] = (uint)local_8c;
            puVar10 = (undefined4 *)puVar15[0xb];
            *puVar10 = *local_68;
            puVar10[1] = local_68[1];
          }
          else {
            puVar10 = (undefined4 *)(puVar15[10] - 4);
            do {
              puVar10 = puVar10 + 1;
              *puVar10 = 0;
              iVar14 = iVar14 + 1;
            } while (iVar14 < (int)puVar15[1]);
            puVar15[5] = 0;
            *puVar15 = local_94;
            if ((int)puVar15[1] < 3) goto LAB_0028a5e0;
LAB_0028a762:
            FUN_00288510(puVar15,&local_94);
          }
          puVar15[5] = (uint)local_80;
          puVar15[8] = (uint)local_74;
          puVar15[4] = (uint)local_84;
          puVar15[6] = (uint)local_7c;
          puVar15[7] = (uint)local_78;
          puVar15[9] = (uint)local_70;
          if (local_80 != (int *)0x0) {
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(local_80);
              iVar14 = *local_80;
              bVar2 = (bool)hasExclusiveAccess(local_80);
            } while (!bVar2);
            *local_80 = iVar14 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar14 == 1) {
              FUN_0028289c(&local_94);
            }
          }
          piVar5 = local_88;
          if (0 < (int)local_90) goto LAB_0028a64c;
        }
        local_74 = (int *)0x0;
        local_78 = (int *)0x0;
        local_7c = (int *)0x0;
        local_84 = (int *)0x0;
        local_80 = (int *)0x0;
        if (local_68 != &local_64) {
          FUN_0027f94c();
        }
      }
      iVar7 = iVar7 + 1;
      iVar12 = iVar12 + 0x38;
    } while (iVar7 < param_1[3]);
  }
  return;
}


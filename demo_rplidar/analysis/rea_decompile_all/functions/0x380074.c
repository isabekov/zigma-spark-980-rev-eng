// rea decompile_all
// name: FUN_00380074
// address: 0x380074
// body: available
// range: 0x380074-0x3808d3 inclusive
// range: 0x3808ea-0x3808f1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00380074(int *param_1,int param_2,undefined4 *param_3,void *param_4,undefined4 *param_5,
                 char param_6)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  void *pvVar13;
  code *pcVar14;
  int *piVar15;
  uint in_fpscr;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  int local_1088;
  void *local_1084;
  undefined4 *local_1080;
  int *local_107c;
  int local_1070;
  int local_106c;
  int iStack_1058;
  int iStack_1054;
  int local_1050;
  int local_104c;
  undefined1 *local_1048;
  uint local_1044;
  undefined1 auStack_1040 [4124];
  
  iVar12 = param_1[1];
  local_1044 = iVar12 * 0xc;
  local_1048 = auStack_1040;
  iStack_1058 = 0;
  iStack_1054 = 0;
  if (local_1044 < 0x1009) {
    local_1044 = 0x1008;
  }
  else {
    local_1048 = operator_new__(local_1044);
  }
  if (param_2 == 0) {
    piVar15 = (int *)0x0;
    local_107c = (int *)0x0;
    local_1070 = iVar12;
  }
  else {
    iStack_1058 = FUN_00378d80(param_2,param_1[1],0);
    iVar1 = FUN_002c04cc();
    if (iVar1 < 0) {
      FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__get_vectors_00474824,"Inner function failed.",
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                   ,0x38a);
      goto LAB_003804e0;
    }
    local_107c = *(int **)(iStack_1058 + 0x10);
    iStack_1054 = FUN_002d5058(1,param_1[1] << 1,4);
    iVar1 = FUN_002c04cc();
    if (iVar1 < 0) {
      FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__get_vectors_00474824,"Inner function failed.",
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                   ,0x38c);
      goto LAB_003804e0;
    }
    piVar15 = *(int **)(iStack_1054 + 0x10);
    FUN_0029c4c4(iStack_1054);
    iVar1 = *(int *)(iStack_1058 + 0x18) + *(int *)(iStack_1058 + 0x14);
    local_1070 = iVar1 + -1;
    if (0 < local_1070) {
      if (iVar1 < 10) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0;
        piVar2 = local_107c + 0x13;
        do {
          iVar7 = iVar7 + 8;
          HintPreloadData(piVar2);
          piVar15[piVar2[-0x13] * 2] = piVar15[piVar2[-0x13] * 2] + 1;
          piVar15[piVar2[-0x12] * 2] = piVar15[piVar2[-0x12] * 2] + 1;
          piVar15[piVar2[-0x11] * 2] = piVar15[piVar2[-0x11] * 2] + 1;
          piVar15[piVar2[-0x10] * 2] = piVar15[piVar2[-0x10] * 2] + 1;
          piVar15[piVar2[-0xf] * 2] = piVar15[piVar2[-0xf] * 2] + 1;
          piVar15[piVar2[-0xe] * 2] = piVar15[piVar2[-0xe] * 2] + 1;
          piVar15[piVar2[-0xd] * 2] = piVar15[piVar2[-0xd] * 2] + 1;
          piVar15[piVar2[-0xc] * 2] = piVar15[piVar2[-0xc] * 2] + 1;
          piVar2 = piVar2 + 8;
        } while (iVar7 != (iVar1 - 10U & 0xfffffff8) + 8);
      }
      piVar2 = local_107c + iVar7;
      do {
        iVar7 = iVar7 + 1;
        piVar15[*piVar2 * 2] = piVar15[*piVar2 * 2] + 1;
        piVar2 = piVar2 + 1;
      } while (iVar7 < local_1070);
    }
    if (0 < iVar12) {
      iVar1 = 0;
      piVar2 = piVar15;
      do {
        if (*piVar2 != 0) {
          iVar7 = iVar1 * param_1[3];
          iVar1 = iVar1 + *piVar2;
          piVar2[1] = iVar7;
        }
        piVar2 = piVar2 + 2;
      } while (piVar2 != piVar15 + iVar12 * 2);
    }
  }
  if (param_4 != (void *)0x0) {
    memset(param_4,1,param_1[3] * local_1070);
  }
  if (0 < param_1[3]) {
    local_1088 = 0;
    local_1084 = param_4;
    local_1080 = param_3;
    do {
      iVar12 = FUN_0037ebc8(param_1,local_1088);
      if (iVar12 < 0) {
        pvVar13 = local_1084;
        if (param_4 == (void *)0x0) {
          pvVar13 = (void *)0x0;
        }
        local_106c = *(int *)(param_1[0x25] + 0x20);
        iVar12 = *(int *)(param_1[0x25] + 0x28);
        if (iVar12 != 0) {
          local_106c = *(int *)(iVar12 + local_1088 * 4);
        }
        local_104c = 0;
        local_1050 = 0;
        (**(code **)(*param_1 + 0x38))(param_1);
        if (0 < local_106c) {
          iVar12 = 0;
          do {
            while( true ) {
              iVar1 = *(int *)(local_104c + iVar12 * 4);
              if (piVar15 == (int *)0x0) break;
              iVar7 = piVar15[iVar1 * 2];
              if (iVar7 != 0) {
                iVar1 = piVar15[iVar1 * 2 + 1];
                uVar23 = *(undefined4 *)(local_1050 + iVar12 * 4);
                if (0 < iVar7) goto LAB_00380526;
              }
joined_r0x00380562:
              iVar12 = iVar12 + 1;
              if (iVar12 == local_106c) goto LAB_0038036c;
            }
            iVar7 = 1;
            uVar23 = *(undefined4 *)(local_1050 + iVar12 * 4);
            iVar1 = param_1[3] * iVar1;
LAB_00380526:
            if (pvVar13 == (void *)0x0) {
              iVar8 = param_1[3];
              puVar4 = param_3 + iVar1 + local_1088;
              do {
                iVar7 = iVar7 + -1;
                *puVar4 = uVar23;
                puVar4 = puVar4 + iVar8;
              } while (iVar7 != 0);
              goto joined_r0x00380562;
            }
            do {
              iVar7 = iVar7 + -1;
              param_3[iVar1 + local_1088] = uVar23;
              *(undefined1 *)((int)pvVar13 + iVar1) = 0;
              iVar1 = iVar1 + param_1[3];
            } while (iVar7 != 0);
            iVar12 = iVar12 + 1;
          } while (iVar12 != local_106c);
        }
LAB_0038036c:
        iVar12 = param_1[3];
      }
      else {
        pvVar13 = local_1084;
        if (param_4 == (void *)0x0) {
          pvVar13 = (void *)0x0;
        }
        piVar2 = (int *)(**(code **)(*param_1 + 0x34))(param_1,param_1[0x25],local_1088,local_1048);
        if (local_1070 < 1) goto LAB_0038036c;
        piVar3 = local_107c;
        puVar4 = local_1080;
        if (local_107c == (int *)0x0) {
          piVar3 = piVar2;
          do {
            piVar5 = piVar3 + 1;
            iVar12 = *piVar3;
            uVar23 = VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
            *puVar4 = uVar23;
            if (pvVar13 == (void *)0x0) {
              iVar12 = param_1[3];
            }
            else {
              if (param_1[0x10] == 0) {
                bVar6 = SUB41((uint)iVar12 >> 0x1f,0);
              }
              else {
                bVar6 = iVar12 == 0xffff;
              }
              *(bool *)pvVar13 = bVar6;
              iVar12 = param_1[3];
              pvVar13 = (void *)((int)pvVar13 + iVar12);
            }
            puVar4 = puVar4 + iVar12;
            piVar3 = piVar5;
          } while (piVar5 != piVar2 + local_1070);
        }
        else {
          do {
            piVar5 = piVar3 + 1;
            iVar12 = piVar2[*piVar3];
            uVar23 = VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
            *puVar4 = uVar23;
            if (pvVar13 == (void *)0x0) {
              iVar12 = param_1[3];
            }
            else {
              if (param_1[0x10] == 0) {
                bVar6 = SUB41((uint)iVar12 >> 0x1f,0);
              }
              else {
                bVar6 = iVar12 == 0xffff;
              }
              *(bool *)pvVar13 = bVar6;
              iVar12 = param_1[3];
              pvVar13 = (void *)((int)pvVar13 + iVar12);
            }
            puVar4 = puVar4 + iVar12;
            piVar3 = piVar5;
          } while (piVar5 != local_107c + local_1070);
        }
      }
      local_1084 = (void *)((int)local_1084 + 1);
      local_1088 = local_1088 + 1;
      local_1080 = local_1080 + 1;
    } while (local_1088 < iVar12);
  }
  if (param_5 != (undefined4 *)0x0) {
    if (*(char *)((int)param_1 + 0x22) == '\0') {
      iVar12 = (**(code **)(*param_1 + 0x24))
                         (param_1,param_1[0x25],local_1048,local_1048 + param_1[1] * 4);
      if (0 < local_1070) {
        if (local_107c == (int *)0x0) {
          if (local_1070 < 9) {
            iVar1 = 0;
          }
          else {
            iVar1 = 0;
            puVar4 = param_5;
            iVar7 = iVar12 + 100;
            do {
              iVar1 = iVar1 + 8;
              HintPreloadData(iVar7);
              *puVar4 = *(undefined4 *)(iVar7 + -100);
              puVar4[1] = *(undefined4 *)(iVar7 + -0x60);
              puVar4[2] = *(undefined4 *)(iVar7 + -0x5c);
              puVar4[3] = *(undefined4 *)(iVar7 + -0x58);
              puVar4[4] = *(undefined4 *)(iVar7 + -0x54);
              puVar4[5] = *(undefined4 *)(iVar7 + -0x50);
              puVar4[6] = *(undefined4 *)(iVar7 + -0x4c);
              puVar4[7] = *(undefined4 *)(iVar7 + -0x48);
              puVar4 = puVar4 + 8;
              iVar7 = iVar7 + 0x20;
            } while (iVar1 != (local_1070 - 9U & 0xfffffff8) + 8);
          }
          puVar4 = (undefined4 *)(iVar12 + iVar1 * 4);
          puVar11 = param_5 + iVar1;
          do {
            iVar1 = iVar1 + 1;
            *puVar11 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar11 = puVar11 + 1;
          } while (iVar1 < local_1070);
        }
        else {
          if (local_1070 < 9) {
            iVar1 = 0;
          }
          else {
            iVar1 = 0;
            puVar4 = param_5 + 0x13;
            piVar15 = local_107c + 0x13;
            do {
              iVar1 = iVar1 + 8;
              iVar7 = piVar15[-0x12];
              HintPreloadData(piVar15);
              HintPreloadData(puVar4);
              iVar8 = piVar15[-0x11];
              iVar9 = piVar15[-0x10];
              puVar4[-0x13] = *(undefined4 *)(iVar12 + piVar15[-0x13] * 4);
              puVar4[-0x12] = *(undefined4 *)(iVar12 + iVar7 * 4);
              iVar7 = piVar15[-0xf];
              puVar4[-0x11] = *(undefined4 *)(iVar12 + iVar8 * 4);
              iVar10 = piVar15[-0xe];
              puVar4[-0x10] = *(undefined4 *)(iVar12 + iVar9 * 4);
              iVar8 = piVar15[-0xd];
              puVar4[-0xf] = *(undefined4 *)(iVar12 + iVar7 * 4);
              iVar7 = piVar15[-0xc];
              puVar4[-0xe] = *(undefined4 *)(iVar12 + iVar10 * 4);
              puVar4[-0xd] = *(undefined4 *)(iVar12 + iVar8 * 4);
              puVar4[-0xc] = *(undefined4 *)(iVar12 + iVar7 * 4);
              puVar4 = puVar4 + 8;
              piVar15 = piVar15 + 8;
            } while (iVar1 != (local_1070 - 9U & 0xfffffff8) + 8);
          }
          puVar4 = param_5 + iVar1;
          piVar15 = local_107c + iVar1;
          do {
            iVar1 = iVar1 + 1;
            *puVar4 = *(undefined4 *)(iVar12 + *piVar15 * 4);
            puVar4 = puVar4 + 1;
            piVar15 = piVar15 + 1;
          } while (iVar1 < local_1070);
        }
      }
    }
    else {
      pcVar14 = *(code **)(*param_1 + 0x28);
      if (pcVar14 == (code *)&LAB_003796e4_1) {
        iVar12 = (**(code **)(*param_1 + 0x34))(param_1);
      }
      else {
        iVar12 = (*pcVar14)(param_1,param_1[0x25],local_1048);
      }
      if (0 < local_1070) {
        if (local_107c == (int *)0x0) {
          if (param_6 == '\0') {
            piVar15 = (int *)(iVar12 + -4);
            iVar1 = *(int *)(param_1[0x13] + 0x10);
            puVar4 = param_5 + local_1070;
            iVar12 = *(int *)(*(int *)(param_1[0x12] + 0x10) + param_1[6] * 4);
            do {
              piVar15 = piVar15 + 1;
              uVar23 = VectorSignedToFloat(*(undefined4 *)(iVar1 + (*piVar15 + iVar12) * 4),
                                           (byte)(in_fpscr >> 0x16) & 3);
              *param_5 = uVar23;
              param_5 = param_5 + 1;
            } while (puVar4 != param_5);
          }
          else {
            if (local_1070 < 9) {
              iVar1 = 0;
            }
            else {
              iVar1 = 0;
              puVar4 = param_5;
              iVar7 = iVar12 + 0x5c;
              do {
                iVar1 = iVar1 + 8;
                HintPreloadData(iVar7);
                uVar23 = VectorSignedToFloat(*(undefined4 *)(iVar7 + -0x5c),
                                             (byte)(in_fpscr >> 0x16) & 3);
                uVar16 = VectorSignedToFloat(*(undefined4 *)(iVar7 + -0x58),
                                             (byte)(in_fpscr >> 0x16) & 3);
                uVar17 = VectorSignedToFloat(*(undefined4 *)(iVar7 + -0x54),
                                             (byte)(in_fpscr >> 0x16) & 3);
                uVar18 = VectorSignedToFloat(*(undefined4 *)(iVar7 + -0x50),
                                             (byte)(in_fpscr >> 0x16) & 3);
                uVar19 = VectorSignedToFloat(*(undefined4 *)(iVar7 + -0x4c),
                                             (byte)(in_fpscr >> 0x16) & 3);
                uVar20 = VectorSignedToFloat(*(undefined4 *)(iVar7 + -0x48),
                                             (byte)(in_fpscr >> 0x16) & 3);
                uVar21 = VectorSignedToFloat(*(undefined4 *)(iVar7 + -0x44),
                                             (byte)(in_fpscr >> 0x16) & 3);
                uVar22 = *(undefined4 *)(iVar7 + -0x40);
                *puVar4 = uVar23;
                puVar4[1] = uVar16;
                puVar4[2] = uVar17;
                uVar23 = VectorSignedToFloat(uVar22,(byte)(in_fpscr >> 0x16) & 3);
                puVar4[3] = uVar18;
                puVar4[4] = uVar19;
                puVar4[5] = uVar20;
                puVar4[6] = uVar21;
                puVar4[7] = uVar23;
                puVar4 = puVar4 + 8;
                iVar7 = iVar7 + 0x20;
              } while (iVar1 != (local_1070 - 9U & 0xfffffff8) + 8);
            }
            puVar4 = (undefined4 *)(iVar12 + iVar1 * 4);
            param_5 = param_5 + iVar1;
            do {
              uVar23 = *puVar4;
              puVar4 = puVar4 + 1;
              iVar1 = iVar1 + 1;
              uVar23 = VectorSignedToFloat(uVar23,(byte)(in_fpscr >> 0x16) & 3);
              *param_5 = uVar23;
              param_5 = param_5 + 1;
            } while (iVar1 < local_1070);
          }
        }
        else if (param_6 == '\0') {
          puVar4 = param_5 + local_1070;
          iVar7 = *(int *)(param_1[0x13] + 0x10);
          iVar1 = *(int *)(*(int *)(param_1[0x12] + 0x10) + param_1[6] * 4);
          local_107c = local_107c + -1;
          do {
            local_107c = local_107c + 1;
            uVar23 = VectorSignedToFloat(*(undefined4 *)
                                          (iVar7 + (*(int *)(iVar12 + *local_107c * 4) + iVar1) * 4)
                                         ,(byte)(in_fpscr >> 0x16) & 3);
            *param_5 = uVar23;
            param_5 = param_5 + 1;
          } while (param_5 != puVar4);
        }
        else {
          if (local_1070 < 9) {
            iVar1 = 0;
          }
          else {
            piVar15 = local_107c + 0x11;
            iVar1 = 0;
            puVar4 = param_5 + 0x11;
            do {
              iVar1 = iVar1 + 8;
              uVar23 = VectorSignedToFloat(*(undefined4 *)(iVar12 + piVar15[-0x11] * 4),
                                           (byte)(in_fpscr >> 0x16) & 3);
              uVar16 = VectorSignedToFloat(*(undefined4 *)(iVar12 + piVar15[-0x10] * 4),
                                           (byte)(in_fpscr >> 0x16) & 3);
              uVar17 = VectorSignedToFloat(*(undefined4 *)(iVar12 + piVar15[-0xf] * 4),
                                           (byte)(in_fpscr >> 0x16) & 3);
              piVar2 = piVar15 + -10;
              uVar18 = VectorSignedToFloat(*(undefined4 *)(iVar12 + piVar15[-0xe] * 4),
                                           (byte)(in_fpscr >> 0x16) & 3);
              uVar19 = VectorSignedToFloat(*(undefined4 *)(iVar12 + piVar15[-0xd] * 4),
                                           (byte)(in_fpscr >> 0x16) & 3);
              uVar20 = VectorSignedToFloat(*(undefined4 *)(iVar12 + piVar15[-0xc] * 4),
                                           (byte)(in_fpscr >> 0x16) & 3);
              uVar21 = VectorSignedToFloat(*(undefined4 *)(iVar12 + piVar15[-0xb] * 4),
                                           (byte)(in_fpscr >> 0x16) & 3);
              HintPreloadData(piVar15);
              piVar15 = piVar15 + 8;
              HintPreloadData(puVar4);
              uVar22 = VectorSignedToFloat(*(undefined4 *)(iVar12 + *piVar2 * 4),
                                           (byte)(in_fpscr >> 0x16) & 3);
              puVar4[-0x11] = uVar23;
              puVar4[-0x10] = uVar16;
              puVar4[-0xf] = uVar17;
              puVar4[-0xe] = uVar18;
              puVar4[-0xd] = uVar19;
              puVar4[-0xc] = uVar20;
              puVar4[-0xb] = uVar21;
              puVar4[-10] = uVar22;
              puVar4 = puVar4 + 8;
            } while (iVar1 != (local_1070 - 9U & 0xfffffff8) + 8);
          }
          param_5 = param_5 + iVar1;
          piVar15 = local_107c + iVar1;
          do {
            iVar1 = iVar1 + 1;
            uVar23 = VectorSignedToFloat(*(undefined4 *)(iVar12 + *piVar15 * 4),
                                         (byte)(in_fpscr >> 0x16) & 3);
            *param_5 = uVar23;
            param_5 = param_5 + 1;
            piVar15 = piVar15 + 1;
          } while (iVar1 < local_1070);
        }
      }
    }
  }
LAB_003804e0:
  if (local_1048 != (undefined1 *)0x0 && local_1048 != auStack_1040) {
    operator_delete__(local_1048);
  }
  FUN_002d389c(&iStack_1058);
  FUN_002d389c(&iStack_1054);
  return;
}


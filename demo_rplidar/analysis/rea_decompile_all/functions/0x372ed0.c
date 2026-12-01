// rea decompile_all
// name: FUN_00372ed0
// address: 0x372ed0
// body: available
// range: 0x372ed0-0x3731df inclusive
// range: 0x373200-0x3738c5 inclusive
// range: 0x3738ec-0x373c9f inclusive
// range: 0x373cb0-0x3743cd inclusive
// range: 0x374432-0x374487 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x003737c0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00372ed0(int param_1,int *param_2,double *param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  double *pdVar4;
  uint uVar5;
  double *pdVar6;
  int *piVar7;
  uint uVar8;
  double *pdVar9;
  undefined2 *puVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  undefined4 *puVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  double *pdVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int *piVar28;
  int iVar29;
  uint in_fpscr;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  double dVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  double dVar33;
  float fVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  undefined1 *local_10f0;
  uint local_10e0;
  int *local_10dc;
  int local_10d8;
  undefined4 uStack_10c4;
  int iStack_10c0;
  undefined4 local_10bc;
  undefined4 uStack_10b8;
  undefined1 *local_10b4;
  undefined4 local_10b0;
  int local_10ac;
  undefined8 local_10a8;
  double local_10a0;
  undefined1 *local_1098;
  undefined4 local_1094;
  int local_1090;
  double local_1088 [4];
  undefined1 *local_1068;
  uint local_1064;
  undefined1 auStack_1060 [4124];
  
  piVar17 = *(int **)(param_1 + 8);
  iVar25 = piVar17[1];
  local_1068 = auStack_1060;
  uVar8 = *(int *)(param_1 + 0x2c) - 2;
  local_1064 = 0x1008;
  if (uVar8 < 2) {
    uVar5 = iVar25 << 2;
  }
  else {
    uVar5 = 0;
  }
  if (param_2 == (int *)0x0) {
    uVar5 = uVar5 + iVar25 * 4;
LAB_00372f1a:
    if (uVar5 < 0x1009) goto LAB_00372f24;
LAB_00373670:
    local_1064 = uVar5;
    local_1068 = operator_new__(uVar5);
    piVar17 = *(int **)(param_1 + 8);
    if (*(int *)(param_1 + 0x2c) - 2U < 2) goto LAB_00373690;
LAB_00372f30:
    local_10dc = (int *)0x0;
    local_10e0 = 0;
    local_10d8 = 0;
    local_10f0 = local_1068;
  }
  else {
    if (*(char *)(param_1 + 0x68) == '\0') goto LAB_00372f1a;
    uVar5 = uVar5 + piVar17[7] * piVar17[1] * 5 + piVar17[1] * 5;
    if (0x1008 < uVar5) goto LAB_00373670;
LAB_00372f24:
    if (1 < uVar8) goto LAB_00372f30;
LAB_00373690:
    puVar23 = local_1068;
    puVar12 = (uint *)piVar17[0xc];
    uVar8 = *puVar12;
    if ((int)(uVar8 << 0x11) < 0) {
      local_10d8 = 1;
    }
    else {
      local_10d8 = __aeabi_idiv(puVar12[1],
                                ((uVar8 & 0xfff) >> 3) + 1 << (0xba50U >> (uVar8 & 7) * 2 & 3));
    }
    local_10e0 = puVar12[4];
    local_10f0 = puVar23 + piVar17[1] * 4;
    local_10dc = (int *)(**(code **)(*piVar17 + 0x30))(piVar17,piVar17[0x25],puVar23);
    piVar17 = *(int **)(param_1 + 8);
  }
  iVar11 = piVar17[7] * piVar17[1] + piVar17[1];
  if (param_2 == (int *)0x0) {
    iVar29 = piVar17[0x15];
    piVar17 = (int *)(**(code **)(*piVar17 + 0x28))(piVar17,piVar17[0x25],local_10f0);
    local_1088[0] = *param_3;
    local_1088[1] = param_3[1];
    FUN_002d389c(param_1 + 0x50);
    FUN_002d389c(param_1 + 0x54);
    FUN_002d389c(param_1 + 0x58);
    FUN_002d389c(param_1 + 0x5c);
    FUN_002d389c(param_1 + 0x60);
    FUN_002d389c(param_1 + 100);
    uVar31 = FUN_002d5058(1,iVar25,4);
    *(undefined4 *)(param_1 + 0x50) = uVar31;
    iVar26 = FUN_002c04cc();
    if (iVar26 < 0) {
      FUN_002c04d0(0xffffffff,s_CvBoost__update_weights_impl_0047473c,"Inner function failed.",
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/boost.cpp"
                  );
    }
    else {
      uVar31 = FUN_002d5058(1,iVar25,6);
      *(undefined4 *)(param_1 + 0x58) = uVar31;
      iVar26 = FUN_002c04cc();
      if (iVar26 < 0) {
        FUN_002c04d0(0xffffffff,s_CvBoost__update_weights_impl_0047473c,"Inner function failed.",
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/boost.cpp"
                    );
      }
      else {
        uVar31 = FUN_002d5058(1,iVar25,0);
        *(undefined4 *)(param_1 + 0x5c) = uVar31;
        iVar26 = FUN_002c04cc();
        if (iVar26 < 0) {
          FUN_002c04d0(0xffffffff,s_CvBoost__update_weights_impl_0047473c,"Inner function failed.",
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/boost.cpp"
                      );
        }
        else {
          uVar31 = FUN_002d5058(1,iVar25,6);
          *(undefined4 *)(param_1 + 0x60) = uVar31;
          iVar26 = FUN_002c04cc();
          if (iVar26 < 0) {
            FUN_002c04d0(0xffffffff,s_CvBoost__update_weights_impl_0047473c,"Inner function failed."
                         ,
                         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/boost.cpp"
                        );
          }
          else {
            uVar31 = FUN_002d5058(1,iVar25 + 2,6);
            *(undefined4 *)(param_1 + 100) = uVar31;
            iVar26 = FUN_002c04cc();
            if (iVar26 < 0) {
              FUN_002c04d0(0xffffffff,s_CvBoost__update_weights_impl_0047473c,
                           "Inner function failed.",
                           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/boost.cpp"
                          );
            }
            else {
              iVar26 = *(int *)(param_1 + 8);
              if (*(char *)(iVar26 + 0x21) != '\0') {
                if (iVar25 < 1) {
                  dVar38 = 0.0;
                  pdVar4 = *(double **)(*(int *)(iVar26 + 0x68) + 0x10);
                  dVar37 = pdVar4[1];
                  local_1088[0] = *pdVar4 * 0.0;
                }
                else {
                  if (iVar25 < 9) {
                    iVar2 = 0;
                    iVar19 = 0;
                  }
                  else {
                    iVar2 = 0;
                    iVar19 = 0;
                    piVar7 = piVar17 + 0x1d;
                    do {
                      iVar19 = iVar19 + 8;
                      HintPreloadData(piVar7);
                      iVar2 = piVar7[-0x19] +
                              piVar7[-0x1a] + iVar2 + piVar7[-0x1d] + piVar7[-0x1c] + piVar7[-0x1b]
                              + piVar7[-0x18] + piVar7[-0x17] + piVar7[-0x16];
                      piVar7 = piVar7 + 8;
                    } while (iVar19 != (iVar25 - 9U & 0xfffffff8) + 8);
                  }
                  piVar7 = piVar17 + iVar19;
                  do {
                    iVar19 = iVar19 + 1;
                    iVar2 = iVar2 + *piVar7;
                    piVar7 = piVar7 + 1;
                  } while (iVar19 < iVar25);
                  pdVar4 = *(double **)(*(int *)(iVar26 + 0x68) + 0x10);
                  if (iVar2 < iVar25) {
                    local_1088[0] =
                         (double)VectorSignedToFloat(iVar25 - iVar2,(byte)(in_fpscr >> 0x16) & 3);
                    local_1088[0] = 1.0 / local_1088[0];
                  }
                  else {
                    local_1088[0] = 0.0;
                  }
                  local_1088[0] = local_1088[0] * *pdVar4;
                  dVar37 = pdVar4[1];
                  if (iVar2 < 1) {
                    dVar38 = 0.0;
                  }
                  else {
                    dVar38 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
                    dVar38 = 1.0 / dVar38;
                  }
                }
                local_1088[0] = local_1088[0] / (local_1088[0] + dVar38 * dVar37);
                local_1088[1] = 1.0 - local_1088[0];
              }
              dVar37 = (double)VectorSignedToFloat(iVar25,(byte)(in_fpscr >> 0x16) & 3);
              iVar2 = *(int *)(iVar26 + 0x94);
              if (*(int *)(iVar26 + 0x40) == 0) {
                if (0 < iVar25) {
                  piVar17 = piVar17 + -1;
                  iVar19 = 0;
                  piVar7 = (int *)((*(int *)(iVar2 + 0x30) * iVar11 +
                                   *(int *)(iVar26 + 4) * (*(int *)(iVar26 + 0x1c) + -1) +
                                   *(int *)(iVar2 + 0x2c)) * 4 + *(int *)(iVar29 + 0x10));
                  do {
                    iVar11 = *(int *)(param_1 + 0x5c);
                    *(int *)(*(int *)(*(int *)(param_1 + 0x50) + 0x10) + iVar19 * 4) =
                         piVar17[1] * 2 + -1;
                    *(undefined1 *)(*(int *)(iVar11 + 0x10) + iVar19) = 1;
                    piVar17 = piVar17 + 1;
                    *(double *)(*(int *)(*(int *)(param_1 + 0x60) + 0x10) + iVar19 * 8) =
                         local_1088[*piVar17] * (1.0 / dVar37);
                    *piVar7 = iVar19;
                    iVar19 = iVar19 + 1;
                    piVar7 = piVar7 + 1;
                  } while (iVar25 != iVar19);
                }
              }
              else {
                if (0 < iVar25) {
                  piVar17 = piVar17 + -1;
                }
                iVar26 = *(int *)(iVar26 + 4) * (*(int *)(iVar26 + 0x1c) + -1) +
                         *(int *)(iVar2 + 0x2c);
                iVar2 = *(int *)(iVar2 + 0x30) * iVar11 + iVar26;
                if (0 < iVar25) {
                  iVar26 = 0;
                  iVar11 = 1;
                }
                if (0 < iVar25) {
                  puVar10 = (undefined2 *)(iVar2 * 2 + *(int *)(iVar29 + 0x10));
                  do {
                    iVar29 = *(int *)(param_1 + 0x5c);
                    *(int *)(*(int *)(*(int *)(param_1 + 0x50) + 0x10) + iVar26 * 4) =
                         piVar17[1] * 2 + -1;
                    *(char *)(*(int *)(iVar29 + 0x10) + iVar26) = (char)iVar11;
                    piVar17 = piVar17 + 1;
                    *(double *)(*(int *)(*(int *)(param_1 + 0x60) + 0x10) + iVar26 * 8) =
                         local_1088[*piVar17] * (1.0 / dVar37);
                    *puVar10 = (short)iVar26;
                    iVar26 = iVar26 + 1;
                    puVar10 = puVar10 + 1;
                  } while (iVar25 != iVar26);
                }
              }
              if (*(int *)(param_1 + 0x2c) == 2) {
                uVar31 = FUN_002d5058(1,iVar25,6);
                *(undefined4 *)(param_1 + 0x54) = uVar31;
                iVar11 = FUN_002c04cc();
                if (iVar11 < 0) {
                  FUN_002c04d0(0xffffffff,s_CvBoost__update_weights_impl_0047473c,
                               "Inner function failed.",
                               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/boost.cpp"
                              );
                  goto LAB_0037376a;
                }
                if (0 < iVar25) {
                  piVar17 = *(int **)(*(int *)(param_1 + 0x50) + 0x10);
                  iVar11 = *(int *)(*(int *)(param_1 + 0x54) + 0x10);
                  if (iVar25 < 9) {
                    iVar26 = 0;
                  }
                  else {
                    iVar26 = 0;
                    piVar7 = local_10dc;
                    piVar28 = piVar17;
                    iVar29 = iVar11 + 0x60;
                    do {
                      iVar26 = iVar26 + 8;
                      iVar2 = *piVar7;
                      iVar19 = piVar7[2];
                      if (*piVar28 < 1) {
                        uVar31 = 0xc0000000;
                      }
                      else {
                        uVar31 = 0x40000000;
                      }
                      if (piVar28[1] < 1) {
                        uVar35 = 0xc0000000;
                      }
                      else {
                        uVar35 = 0x40000000;
                      }
                      iVar27 = piVar28[4];
                      if (piVar28[2] < 1) {
                        uVar32 = 0xc0000000;
                      }
                      else {
                        uVar32 = 0x40000000;
                      }
                      HintPreloadData(iVar29);
                      if (piVar28[3] < 1) {
                        uVar36 = 0xc0000000;
                      }
                      else {
                        uVar36 = 0x40000000;
                      }
                      iVar15 = piVar7[6];
                      iVar21 = piVar7[1];
                      iVar13 = piVar7[5];
                      HintPreloadData(iVar29 + 0x20);
                      iVar20 = piVar7[3];
                      iVar14 = piVar7[4];
                      *(undefined8 *)(iVar29 + -0x60) = 0;
                      *(undefined4 *)(local_10e0 + iVar2 * local_10d8 * 4) = uVar31;
                      iVar16 = piVar28[5];
                      iVar2 = piVar28[6];
                      if (iVar27 < 1) {
                        uVar31 = 0xc0000000;
                      }
                      else {
                        uVar31 = 0x40000000;
                      }
                      *(undefined8 *)(iVar29 + -0x58) = 0;
                      *(undefined4 *)(local_10e0 + iVar21 * local_10d8 * 4) = uVar35;
                      if (iVar16 < 1) {
                        uVar35 = 0xc0000000;
                      }
                      else {
                        uVar35 = 0x40000000;
                      }
                      *(undefined8 *)(iVar29 + -0x50) = 0;
                      *(undefined4 *)(local_10e0 + iVar19 * local_10d8 * 4) = uVar32;
                      *(undefined8 *)(iVar29 + -0x48) = 0;
                      *(undefined4 *)(local_10e0 + iVar20 * local_10d8 * 4) = uVar36;
                      iVar19 = piVar7[7];
                      *(undefined8 *)(iVar29 + -0x40) = 0;
                      *(undefined4 *)(local_10e0 + iVar14 * local_10d8 * 4) = uVar31;
                      *(undefined8 *)(iVar29 + -0x38) = 0;
                      if (iVar2 < 1) {
                        uVar31 = 0xc0000000;
                      }
                      else {
                        uVar31 = 0x40000000;
                      }
                      *(undefined4 *)(local_10e0 + iVar13 * local_10d8 * 4) = uVar35;
                      iVar2 = piVar28[7];
                      *(undefined8 *)(iVar29 + -0x30) = 0;
                      *(undefined4 *)(local_10e0 + iVar15 * local_10d8 * 4) = uVar31;
                      *(undefined8 *)(iVar29 + -0x28) = 0;
                      if (iVar2 < 1) {
                        uVar31 = 0xc0000000;
                      }
                      else {
                        uVar31 = 0x40000000;
                      }
                      *(undefined4 *)(local_10e0 + iVar19 * local_10d8 * 4) = uVar31;
                      piVar7 = piVar7 + 8;
                      piVar28 = piVar28 + 8;
                      iVar29 = iVar29 + 0x40;
                    } while ((iVar25 - 9U & 0xfffffff8) + 8 != iVar26);
                  }
                  piVar7 = local_10dc + iVar26;
                  piVar17 = piVar17 + iVar26;
                  puVar18 = (undefined4 *)(iVar11 + iVar26 * 8);
                  do {
                    iVar11 = *piVar7;
                    iVar26 = iVar26 + 1;
                    iVar29 = *piVar17;
                    *puVar18 = 0;
                    puVar18[1] = 0;
                    if (iVar29 < 1) {
                      uVar31 = 0xc0000000;
                    }
                    else {
                      uVar31 = 0x40000000;
                    }
                    *(undefined4 *)(local_10e0 + iVar11 * local_10d8 * 4) = uVar31;
                    piVar7 = piVar7 + 1;
                    piVar17 = piVar17 + 1;
                    puVar18 = puVar18 + 2;
                  } while (iVar26 < iVar25);
                }
              }
              else {
                if (*(int *)(param_1 + 0x2c) != 3) goto LAB_0037376a;
                if (0 < iVar25) {
                  iVar11 = *(int *)(*(int *)(param_1 + 0x50) + 0x10);
                  if (iVar25 < 9) {
                    iVar26 = 0;
                  }
                  else {
                    iVar26 = 0;
                    piVar17 = local_10dc + 0x10;
                    iVar29 = iVar11 + 0x40;
                    do {
                      iVar26 = iVar26 + 8;
                      iVar2 = piVar17[-0xc];
                      iVar15 = piVar17[-0xe];
                      iVar20 = piVar17[-0xf];
                      uVar31 = VectorSignedToFloat(*(undefined4 *)(iVar29 + -0x40),
                                                   (byte)(in_fpscr >> 0x16) & 3);
                      iVar19 = piVar17[-0xb];
                      iVar13 = piVar17[-0xd];
                      HintPreloadData(piVar17);
                      HintPreloadData(iVar29);
                      iVar27 = piVar17[-10];
                      *(undefined4 *)(local_10e0 + piVar17[-0x10] * local_10d8 * 4) = uVar31;
                      uVar31 = VectorSignedToFloat(*(undefined4 *)(iVar29 + -0x3c),
                                                   (byte)(in_fpscr >> 0x16) & 3);
                      uVar35 = *(undefined4 *)(iVar29 + -0x34);
                      uVar32 = VectorSignedToFloat(*(undefined4 *)(iVar29 + -0x38),
                                                   (byte)(in_fpscr >> 0x16) & 3);
                      iVar14 = piVar17[-9];
                      *(undefined4 *)(local_10e0 + iVar20 * local_10d8 * 4) = uVar31;
                      uVar36 = VectorSignedToFloat(uVar35,(byte)(in_fpscr >> 0x16) & 3);
                      uVar31 = *(undefined4 *)(iVar29 + -0x30);
                      uVar35 = *(undefined4 *)(iVar29 + -0x2c);
                      *(undefined4 *)(local_10e0 + iVar15 * local_10d8 * 4) = uVar32;
                      uVar32 = *(undefined4 *)(iVar29 + -0x28);
                      *(undefined4 *)(local_10e0 + iVar13 * local_10d8 * 4) = uVar36;
                      uVar31 = VectorSignedToFloat(uVar31,(byte)(in_fpscr >> 0x16) & 3);
                      uVar35 = VectorSignedToFloat(uVar35,(byte)(in_fpscr >> 0x16) & 3);
                      uVar32 = VectorSignedToFloat(uVar32,(byte)(in_fpscr >> 0x16) & 3);
                      uVar36 = VectorSignedToFloat(*(undefined4 *)(iVar29 + -0x24),
                                                   (byte)(in_fpscr >> 0x16) & 3);
                      *(undefined4 *)(local_10e0 + iVar2 * local_10d8 * 4) = uVar31;
                      *(undefined4 *)(local_10e0 + iVar19 * local_10d8 * 4) = uVar35;
                      *(undefined4 *)(local_10e0 + iVar27 * local_10d8 * 4) = uVar32;
                      *(undefined4 *)(local_10e0 + iVar14 * local_10d8 * 4) = uVar36;
                      piVar17 = piVar17 + 8;
                      iVar29 = iVar29 + 0x20;
                    } while ((iVar25 - 9U & 0xfffffff8) + 8 != iVar26);
                  }
                  puVar18 = (undefined4 *)(iVar11 + iVar26 * 4);
                  piVar17 = local_10dc + iVar26;
                  do {
                    iVar26 = iVar26 + 1;
                    uVar31 = *puVar18;
                    puVar18 = puVar18 + 1;
                    uVar31 = VectorSignedToFloat(uVar31,(byte)(in_fpscr >> 0x16) & 3);
                    *(undefined4 *)(local_10e0 + *piVar17 * local_10d8 * 4) = uVar31;
                    piVar17 = piVar17 + 1;
                  } while (iVar26 < iVar25);
                }
              }
              *(undefined1 *)(*(int *)(param_1 + 8) + 0x22) = 0;
            }
          }
        }
      }
    }
    goto LAB_0037376a;
  }
  if (*(char *)(param_1 + 0x68) != '\0') {
    local_1088[1] = 0.0;
    local_1088[2] = 0.0;
    local_1088[3] = 0.0;
    local_1088[0] = 1.0;
    FUN_002bf34c(0,(int)((ulonglong)in_d0 >> 0x20),0,(int)((ulonglong)in_d1 >> 0x20),0,
                 (int)((ulonglong)in_d2 >> 0x20),0,*(undefined4 *)(param_1 + 0x5c),
                 *(undefined4 *)(param_1 + 0x5c),0);
    (**(code **)(**(int **)(param_1 + 8) + 0x10))
              (*(int **)(param_1 + 8),*(undefined4 *)(param_1 + 0x5c),local_10f0,
               local_10f0 + iVar11 * 4);
    local_1090 = *(int *)(*(int *)(param_1 + 8) + 0xc);
    uStack_10c4 = 0x42424005;
    local_10a8 = CONCAT44(local_1090,0x42424000);
    iStack_10c0 = local_1090 << 2;
    local_10ac = local_1090;
    local_10bc = 0;
    uStack_10b8 = 0;
    local_10b4 = (undefined1 *)0x0;
    local_10a0 = 0.0;
    local_1098 = (undefined1 *)0x0;
    local_10b0 = 1;
    local_1094 = 1;
    if (0 < iVar25) {
      iVar26 = 0;
      puVar23 = local_10f0 + iVar11 * 4;
      do {
        puVar24 = puVar23;
        if (*(char *)(*(int *)(*(int *)(param_1 + 0x5c) + 0x10) + iVar26) != '\0') {
          local_10b4 = local_10f0;
          puVar18 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x58) + 0x10) + iVar26 * 8);
          local_10f0 = local_10f0 + local_10ac * 4;
          puVar24 = puVar23 + local_1090;
          local_1098 = puVar23;
          iVar11 = (**(code **)(*param_2 + 0x2c))(param_2,&uStack_10c4,&local_10a8,1);
          uVar31 = *(undefined4 *)(iVar11 + 0xc);
          *puVar18 = *(undefined4 *)(iVar11 + 8);
          puVar18[1] = uVar31;
        }
        iVar26 = iVar26 + 1;
        puVar23 = puVar24;
      } while (iVar25 != iVar26);
    }
  }
  iVar11 = *(int *)(param_1 + 0x2c);
  if (iVar11 == 0) {
    local_10a8 = 0x3ff0000000000000;
    if (iVar25 < 1) {
      dVar38 = 11.512915464920228;
      dVar37 = 0.0;
      exp(11.512915464920228);
    }
    else {
      iVar11 = *(int *)(param_1 + 0x58);
      iVar29 = *(int *)(param_1 + 0x50);
      iVar26 = *(int *)(param_1 + 0x60);
      dVar37 = 0.0;
      dVar38 = dVar37;
      if (iVar25 < 9) {
        iVar2 = 0;
      }
      else {
        iVar2 = 0;
        pdVar4 = *(double **)(iVar11 + 0x10);
        puVar18 = *(undefined4 **)(iVar29 + 0x10);
        iVar19 = *(int *)(iVar26 + 0x10) + 0x60;
        dVar33 = dVar37;
        do {
          iVar2 = iVar2 + 8;
          dVar39 = (double)VectorSignedToFloat(*puVar18,(byte)(in_fpscr >> 0x16) & 3);
          uVar8 = in_fpscr & 0xfffffff;
          dVar30 = dVar37;
          if (*pdVar4 != dVar39) {
            dVar30 = 1.0;
          }
          dVar40 = (double)VectorSignedToFloat(puVar18[1],(byte)(uVar8 >> 0x16) & 3);
          HintPreloadData(iVar19);
          dVar39 = dVar37;
          if (dVar40 != pdVar4[1]) {
            dVar39 = 1.0;
          }
          HintPreloadData(iVar19 + 0x20);
          dVar41 = (double)VectorSignedToFloat(puVar18[2],(byte)(uVar8 >> 0x16) & 3);
          dVar40 = dVar37;
          if (pdVar4[2] != dVar41) {
            dVar40 = 1.0;
          }
          dVar42 = (double)VectorSignedToFloat(puVar18[3],(byte)(uVar8 >> 0x16) & 3);
          dVar41 = dVar37;
          if (pdVar4[3] != dVar42) {
            dVar41 = 1.0;
          }
          dVar43 = (double)VectorSignedToFloat(puVar18[4],(byte)(uVar8 >> 0x16) & 3);
          dVar42 = dVar37;
          if (pdVar4[4] != dVar43) {
            dVar42 = 1.0;
          }
          dVar45 = (double)VectorSignedToFloat(puVar18[5],(byte)(uVar8 >> 0x16) & 3);
          dVar43 = dVar37;
          if (pdVar4[5] != dVar45) {
            dVar43 = 1.0;
          }
          dVar44 = (double)VectorSignedToFloat(puVar18[6],(byte)(uVar8 >> 0x16) & 3);
          dVar45 = dVar37;
          if (pdVar4[6] != dVar44) {
            dVar45 = 1.0;
          }
          dVar44 = (double)VectorSignedToFloat(puVar18[7],(byte)(uVar8 >> 0x16) & 3);
          in_fpscr = uVar8 | (uint)(pdVar4[7] == dVar44) << 0x1e;
          dVar44 = dVar37;
          if ((byte)(in_fpscr >> 0x1e) == 0) {
            dVar44 = 1.0;
          }
          dVar38 = dVar38 + dVar30 * *(double *)(iVar19 + -0x60) +
                   dVar39 * *(double *)(iVar19 + -0x58) + dVar40 * *(double *)(iVar19 + -0x50) +
                   dVar41 * *(double *)(iVar19 + -0x48) + dVar42 * *(double *)(iVar19 + -0x40) +
                   dVar43 * *(double *)(iVar19 + -0x38) + dVar45 * *(double *)(iVar19 + -0x30) +
                   dVar44 * *(double *)(iVar19 + -0x28);
          dVar33 = *(double *)(iVar19 + -0x48) +
                   *(double *)(iVar19 + -0x50) +
                   *(double *)(iVar19 + -0x60) + dVar33 + *(double *)(iVar19 + -0x58) +
                   *(double *)(iVar19 + -0x40) + *(double *)(iVar19 + -0x38) +
                   *(double *)(iVar19 + -0x30) + *(double *)(iVar19 + -0x28);
          pdVar4 = pdVar4 + 8;
          puVar18 = puVar18 + 8;
          iVar19 = iVar19 + 0x40;
        } while (iVar2 != (iVar25 - 9U & 0xfffffff8) + 8);
        dVar37 = dVar33;
      }
      puVar18 = *(undefined4 **)(iVar29 + 0x10) + iVar2;
      pdVar4 = *(double **)(iVar11 + 0x10) + iVar2;
      pdVar22 = (double *)(*(int *)(iVar26 + 0x10) + iVar2 * 8);
      do {
        uVar31 = *puVar18;
        puVar18 = puVar18 + 1;
        iVar2 = iVar2 + 1;
        dVar33 = *pdVar4;
        pdVar4 = pdVar4 + 1;
        dVar30 = *pdVar22;
        pdVar22 = pdVar22 + 1;
        dVar39 = (double)VectorSignedToFloat(uVar31,(byte)(in_fpscr >> 0x16) & 3);
        dVar37 = dVar37 + dVar30;
        uVar8 = in_fpscr & 0xfffffff;
        in_fpscr = uVar8 | (uint)(dVar39 == dVar33) << 0x1e;
        dVar33 = 0.0;
        if ((byte)(in_fpscr >> 0x1e) == 0) {
          dVar33 = 1.0;
        }
        dVar38 = dVar38 + dVar33 * dVar30;
      } while (iVar2 < iVar25);
      if (dVar37 != 0.0) {
        dVar38 = dVar38 / dVar37;
      }
      uVar5 = uVar8 | (uint)(dVar38 < 1e-05) << 0x1f | (uint)(dVar38 == 1e-05) << 0x1e |
              (uint)(1e-05 <= dVar38) << 0x1d;
      if ((int)uVar5 < 0) {
        dVar38 = 11.512915464920228;
        local_10a0 = 99999.0;
      }
      else {
        uVar8 = uVar8 | (uint)(dVar38 < 0.99999) << 0x1f | (uint)(dVar38 == 0.99999) << 0x1e;
        uVar5 = uVar8 | (uint)NAN(dVar38) << 0x1c;
        bVar1 = (byte)(uVar8 >> 0x18);
        if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar5 >> 0x1c) & 1)) {
          dVar38 = dVar38 / (1.0 - dVar38);
        }
        else {
          dVar38 = 99999.0000004551;
        }
        dVar38 = log(dVar38);
        dVar38 = -dVar38;
        local_10a0 = exp(dVar38);
        iVar29 = *(int *)(param_1 + 0x50);
        iVar26 = *(int *)(param_1 + 0x60);
        iVar11 = *(int *)(param_1 + 0x58);
      }
      iVar2 = *(int *)(iVar11 + 0x10);
      iVar11 = *(int *)(iVar26 + 0x10);
      puVar18 = *(undefined4 **)(iVar29 + 0x10);
      if (iVar25 < 9) {
        dVar37 = 0.0;
        iVar26 = 0;
      }
      else {
        dVar37 = 0.0;
        iVar26 = 0;
        puVar3 = puVar18;
        iVar29 = iVar2 + 0x50;
        iVar19 = iVar11 + 0x50;
        do {
          iVar26 = iVar26 + 8;
          dVar33 = (double)VectorSignedToFloat(*puVar3,(byte)(uVar5 >> 0x16) & 3);
          HintPreloadData(iVar29);
          HintPreloadData(iVar29 + 0x20);
          uVar5 = uVar5 & 0xfffffff;
          if (*(double *)(iVar29 + -0x50) == dVar33) {
            iVar27 = 0;
          }
          else {
            iVar27 = 8;
          }
          dVar33 = (double)VectorSignedToFloat(puVar3[2],(byte)(uVar5 >> 0x16) & 3);
          dVar30 = (double)VectorSignedToFloat(puVar3[3],(byte)(uVar5 >> 0x16) & 3);
          dVar39 = *(double *)((int)local_1088 + iVar27 + -0x20) * *(double *)(iVar19 + -0x50);
          uVar31 = puVar3[1];
          HintPreloadData(iVar19);
          *(double *)(iVar19 + -0x50) = dVar39;
          dVar40 = (double)VectorSignedToFloat(uVar31,(byte)(uVar5 >> 0x16) & 3);
          HintPreloadData(iVar19 + 0x20);
          if (dVar40 == *(double *)(iVar29 + -0x48)) {
            iVar27 = 0;
          }
          else {
            iVar27 = 8;
          }
          dVar41 = (double)VectorSignedToFloat(puVar3[4],(byte)(uVar5 >> 0x16) & 3);
          dVar40 = *(double *)((int)local_1088 + iVar27 + -0x20) * *(double *)(iVar19 + -0x48);
          uVar31 = puVar3[5];
          *(double *)(iVar19 + -0x48) = dVar40;
          dVar42 = (double)VectorSignedToFloat(uVar31,(byte)(uVar5 >> 0x16) & 3);
          if (dVar33 == *(double *)(iVar29 + -0x40)) {
            iVar27 = 0;
          }
          else {
            iVar27 = 8;
          }
          dVar33 = *(double *)((int)local_1088 + iVar27 + -0x20) * *(double *)(iVar19 + -0x40);
          *(double *)(iVar19 + -0x40) = dVar33;
          if (dVar30 == *(double *)(iVar29 + -0x38)) {
            iVar27 = 0;
          }
          else {
            iVar27 = 8;
          }
          dVar30 = *(double *)((int)local_1088 + iVar27 + -0x20) * *(double *)(iVar19 + -0x38);
          *(double *)(iVar19 + -0x38) = dVar30;
          if (dVar41 == *(double *)(iVar29 + -0x30)) {
            iVar27 = 0;
          }
          else {
            iVar27 = 8;
          }
          dVar41 = *(double *)((int)local_1088 + iVar27 + -0x20) * *(double *)(iVar19 + -0x30);
          *(double *)(iVar19 + -0x30) = dVar41;
          if (dVar42 == *(double *)(iVar29 + -0x28)) {
            iVar27 = 0;
          }
          else {
            iVar27 = 8;
          }
          dVar45 = *(double *)((int)local_1088 + iVar27 + -0x20) * *(double *)(iVar19 + -0x28);
          uVar31 = puVar3[6];
          dVar43 = (double)VectorSignedToFloat(puVar3[7],(byte)(uVar5 >> 0x16) & 3);
          *(double *)(iVar19 + -0x28) = dVar45;
          dVar42 = (double)VectorSignedToFloat(uVar31,(byte)(uVar5 >> 0x16) & 3);
          if (dVar42 == *(double *)(iVar29 + -0x20)) {
            iVar27 = 0;
          }
          else {
            iVar27 = 8;
          }
          dVar42 = *(double *)((int)local_1088 + iVar27 + -0x20) * *(double *)(iVar19 + -0x20);
          *(double *)(iVar19 + -0x20) = dVar42;
          uVar5 = uVar5 | (uint)(dVar43 == *(double *)(iVar29 + -0x18)) << 0x1e;
          if ((byte)(uVar5 >> 0x1e) == 0) {
            iVar27 = 8;
          }
          else {
            iVar27 = 0;
          }
          dVar43 = *(double *)((int)local_1088 + iVar27 + -0x20) * *(double *)(iVar19 + -0x18);
          *(double *)(iVar19 + -0x18) = dVar43;
          dVar37 = dVar43 + dVar42 + dVar45 + dVar30 + dVar33 + dVar39 + dVar37 + dVar40 + dVar41;
          puVar3 = puVar3 + 8;
          iVar29 = iVar29 + 0x40;
          iVar19 = iVar19 + 0x40;
        } while (iVar26 != (iVar25 - 9U & 0xfffffff8) + 8);
      }
      puVar18 = puVar18 + iVar26;
      pdVar22 = (double *)(iVar11 + iVar26 * 8);
      pdVar4 = (double *)(iVar26 * 8 + iVar2);
      do {
        uVar31 = *puVar18;
        puVar18 = puVar18 + 1;
        iVar26 = iVar26 + 1;
        dVar30 = *pdVar4;
        pdVar4 = pdVar4 + 1;
        dVar33 = (double)VectorSignedToFloat(uVar31,(byte)(uVar5 >> 0x16) & 3);
        uVar5 = uVar5 & 0xfffffff | (uint)(dVar33 == dVar30) << 0x1e;
        if ((byte)(uVar5 >> 0x1e) == 0) {
          iVar11 = 8;
        }
        else {
          iVar11 = 0;
        }
        dVar33 = *(double *)((int)local_1088 + iVar11 + -0x20) * *pdVar22;
        dVar37 = dVar37 + dVar33;
        *pdVar22 = dVar33;
        pdVar22 = pdVar22 + 1;
      } while (iVar26 < iVar25);
    }
    if (*(code **)(*param_2 + 0xb0) == (code *)&LAB_0037185c_1) {
      iVar11 = param_2[2];
      do {
        *(double *)(iVar11 + 8) = *(double *)(iVar11 + 8) * dVar38;
        iVar26 = *(int *)(iVar11 + 0x14);
        if (*(int *)(iVar11 + 0x14) == 0) {
          iVar29 = *(int *)(iVar11 + 0x10);
          if (iVar29 == 0) goto LAB_003736de;
          iVar26 = *(int *)(iVar29 + 0x18);
          if (iVar11 == *(int *)(iVar29 + 0x18)) {
            while( true ) {
              iVar11 = *(int *)(iVar29 + 0x10);
              if (iVar11 == 0) goto LAB_003736de;
              iVar26 = *(int *)(iVar11 + 0x18);
              if (*(int *)(iVar11 + 0x18) != iVar29) break;
              iVar29 = iVar11;
            }
          }
        }
        iVar11 = iVar26;
      } while( true );
    }
    (**(code **)(*param_2 + 0xb0))(SUB84(dVar38,0),param_2);
LAB_003736de:
    if ((dVar37 <= 1.1920928955078125e-07) || (iVar25 < 1)) goto LAB_0037376a;
    pdVar22 = *(double **)(*(int *)(param_1 + 0x60) + 0x10);
  }
  else {
    iVar26 = *(int *)(param_1 + 0x58);
    if (iVar11 == 1) {
      if (0 < iVar25) {
        iVar11 = *(int *)(iVar26 + 0x10);
        piVar17 = *(int **)(*(int *)(param_1 + 0x50) + 0x10);
        if (iVar25 < 9) {
          iVar29 = 0;
        }
        else {
          iVar29 = 0;
          piVar7 = piVar17;
          iVar2 = iVar11 + 0x70;
          do {
            iVar29 = iVar29 + 8;
            dVar41 = (double)VectorSignedToFloat(-*piVar7,(byte)(in_fpscr >> 0x16) & 3);
            dVar37 = (double)VectorSignedToFloat(-piVar7[2],(byte)(in_fpscr >> 0x16) & 3);
            dVar38 = (double)VectorSignedToFloat(-piVar7[3],(byte)(in_fpscr >> 0x16) & 3);
            dVar30 = (double)VectorSignedToFloat(-piVar7[4],(byte)(in_fpscr >> 0x16) & 3);
            dVar33 = (double)VectorSignedToFloat(-piVar7[6],(byte)(in_fpscr >> 0x16) & 3);
            dVar39 = (double)VectorSignedToFloat(-piVar7[1],(byte)(in_fpscr >> 0x16) & 3);
            dVar42 = (double)VectorSignedToFloat(-piVar7[5],(byte)(in_fpscr >> 0x16) & 3);
            dVar40 = (double)VectorSignedToFloat(-piVar7[7],(byte)(in_fpscr >> 0x16) & 3);
            HintPreloadData(iVar2);
            HintPreloadData(iVar2 + 0x20);
            *(double *)(iVar2 + -0x70) = *(double *)(iVar2 + -0x70) * dVar41;
            *(double *)(iVar2 + -0x68) = *(double *)(iVar2 + -0x68) * dVar39;
            *(double *)(iVar2 + -0x60) = *(double *)(iVar2 + -0x60) * dVar37;
            *(double *)(iVar2 + -0x58) = *(double *)(iVar2 + -0x58) * dVar38;
            *(double *)(iVar2 + -0x50) = *(double *)(iVar2 + -0x50) * dVar30;
            *(double *)(iVar2 + -0x48) = *(double *)(iVar2 + -0x48) * dVar42;
            *(double *)(iVar2 + -0x40) = *(double *)(iVar2 + -0x40) * dVar33;
            *(double *)(iVar2 + -0x38) = *(double *)(iVar2 + -0x38) * dVar40;
            piVar7 = piVar7 + 8;
            iVar2 = iVar2 + 0x40;
          } while (iVar29 != (iVar25 - 9U & 0xfffffff8) + 8);
        }
        pdVar4 = (double *)(iVar11 + iVar29 * 8);
        piVar17 = piVar17 + iVar29;
        do {
          iVar29 = iVar29 + 1;
          dVar37 = (double)VectorSignedToFloat(-*piVar17,(byte)(in_fpscr >> 0x16) & 3);
          *pdVar4 = *pdVar4 * dVar37;
          pdVar4 = pdVar4 + 1;
          piVar17 = piVar17 + 1;
        } while (iVar29 < iVar25);
      }
      FUN_002e143c(iVar26);
      if (iVar25 < 1) goto LAB_0037376a;
      pdVar22 = *(double **)(*(int *)(param_1 + 0x60) + 0x10);
      pdVar4 = *(double **)(*(int *)(param_1 + 0x58) + 0x10);
      if (iVar25 < 5) {
        dVar37 = 0.0;
        iVar11 = 0;
      }
      else {
        dVar37 = 0.0;
        iVar11 = 0;
        pdVar6 = pdVar4;
        pdVar9 = pdVar22 + 0xf;
        do {
          dVar30 = *pdVar6;
          iVar11 = iVar11 + 4;
          dVar33 = pdVar9[-0xf];
          dVar39 = pdVar9[-0xe];
          dVar40 = pdVar9[-0xd];
          dVar41 = pdVar9[-0xc];
          HintPreloadData(pdVar9);
          pdVar9[-0xf] = dVar33 * dVar30;
          dVar42 = pdVar6[1];
          pdVar9[-0xe] = dVar39 * dVar42;
          dVar43 = pdVar6[2];
          pdVar9[-0xd] = dVar40 * dVar43;
          dVar38 = pdVar6[3];
          pdVar9[-0xc] = dVar41 * dVar38;
          dVar37 = dVar33 * dVar30 + dVar37 + dVar39 * dVar42 + dVar40 * dVar43 + dVar41 * dVar38;
          pdVar6 = pdVar6 + 4;
          pdVar9 = pdVar9 + 4;
        } while (iVar11 != (iVar25 - 5U & 0xfffffffc) + 4);
      }
      pdVar4 = pdVar4 + iVar11;
      pdVar6 = pdVar22 + iVar11;
      do {
        dVar38 = *pdVar4;
        pdVar4 = pdVar4 + 1;
        iVar11 = iVar11 + 1;
        dVar37 = dVar37 + dVar38 * *pdVar6;
        *pdVar6 = dVar38 * *pdVar6;
        pdVar6 = pdVar6 + 1;
      } while (iVar11 < iVar25);
    }
    else if (iVar11 == 2) {
      if (0 < iVar25) {
        pdVar4 = *(double **)(iVar26 + 0x10);
        iVar11 = *(int *)(*(int *)(param_1 + 0x54) + 0x10);
        if (iVar25 < 5) {
          iVar29 = 0;
        }
        else {
          iVar29 = 0;
          pdVar22 = pdVar4;
          iVar2 = iVar11 + 0x60;
          do {
            iVar29 = iVar29 + 4;
            HintPreloadData(iVar2);
            dVar37 = *(double *)(iVar2 + -0x60) + *pdVar22 * 0.5;
            *(double *)(iVar2 + -0x60) = dVar37;
            *pdVar22 = dVar37 * -2.0;
            dVar37 = *(double *)(iVar2 + -0x58) + pdVar22[1] * 0.5;
            *(double *)(iVar2 + -0x58) = dVar37;
            pdVar22[1] = dVar37 * -2.0;
            dVar37 = *(double *)(iVar2 + -0x50) + pdVar22[2] * 0.5;
            *(double *)(iVar2 + -0x50) = dVar37;
            pdVar22[2] = dVar37 * -2.0;
            dVar37 = *(double *)(iVar2 + -0x48) + pdVar22[3] * 0.5;
            *(double *)(iVar2 + -0x48) = dVar37;
            pdVar22[3] = dVar37 * -2.0;
            pdVar22 = pdVar22 + 4;
            iVar2 = iVar2 + 0x20;
          } while (iVar29 != (iVar25 - 5U & 0xfffffffc) + 4);
        }
        pdVar22 = (double *)(iVar11 + iVar29 * 8);
        pdVar4 = pdVar4 + iVar29;
        do {
          iVar29 = iVar29 + 1;
          dVar37 = *pdVar22 + *pdVar4 * 0.5;
          *pdVar22 = dVar37;
          pdVar22 = pdVar22 + 1;
          *pdVar4 = dVar37 * -2.0;
          pdVar4 = pdVar4 + 1;
        } while (iVar29 < iVar25);
      }
      FUN_002e143c(iVar26);
      if (iVar25 < 1) goto LAB_0037376a;
      iVar11 = 0;
      pdVar22 = *(double **)(*(int *)(param_1 + 0x60) + 0x10);
      pdVar6 = *(double **)(*(int *)(param_1 + 0x58) + 0x10);
      piVar17 = (int *)(*(int *)(*(int *)(param_1 + 0x50) + 0x10) + -4);
      dVar37 = 0.0;
      pdVar4 = pdVar22;
      do {
        HintPreloadData(pdVar6 + 3);
        dVar38 = *pdVar6;
        pdVar6 = pdVar6 + 1;
        piVar17 = piVar17 + 1;
        iVar26 = *piVar17;
        dVar33 = 1.0 / (dVar38 + 1.0);
        dVar38 = dVar33 * (1.0 - dVar33);
        uVar8 = in_fpscr & 0xfffffff;
        if ((int)(uVar8 | (uint)(dVar38 < 1.1920928955078125e-07) << 0x1f |
                  (uint)(dVar38 == 1.1920928955078125e-07) << 0x1e |
                 (uint)(1.1920928955078125e-07 <= dVar38) << 0x1d) < 0) {
          dVar38 = 1.1920928955078125e-07;
        }
        dVar37 = dVar37 + dVar38;
        *pdVar4 = dVar38;
        pdVar4 = pdVar4 + 1;
        if (iVar26 < 1) {
          dVar38 = 1.0 / (1.0 - dVar33);
          uVar8 = uVar8 | (uint)(dVar38 < 10.0) << 0x1f | (uint)(dVar38 == 10.0) << 0x1e;
          in_fpscr = uVar8 | (uint)NAN(dVar38) << 0x1c;
          bVar1 = (byte)(uVar8 >> 0x18);
          if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
            fVar34 = -(float)dVar38;
          }
          else {
            fVar34 = -10.0;
          }
          *(float *)(local_10e0 + *local_10dc * local_10d8 * 4) = fVar34;
        }
        else {
          dVar33 = 1.0 / dVar33;
          uVar8 = uVar8 | (uint)(dVar33 < 10.0) << 0x1f | (uint)(dVar33 == 10.0) << 0x1e;
          in_fpscr = uVar8 | (uint)NAN(dVar33) << 0x1c;
          bVar1 = (byte)(uVar8 >> 0x18);
          if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
            fVar34 = (float)dVar33;
          }
          else {
            fVar34 = 10.0;
          }
          *(float *)(local_10e0 + *local_10dc * local_10d8 * 4) = fVar34;
        }
        iVar11 = iVar11 + 1;
        local_10dc = local_10dc + 1;
      } while (iVar25 != iVar11);
    }
    else {
      if (0 < iVar25) {
        iVar11 = *(int *)(iVar26 + 0x10);
        piVar17 = *(int **)(*(int *)(param_1 + 0x50) + 0x10);
        if (iVar25 < 9) {
          iVar29 = 0;
        }
        else {
          iVar29 = 0;
          piVar7 = piVar17;
          iVar2 = iVar11 + 0x70;
          do {
            iVar29 = iVar29 + 8;
            dVar37 = (double)VectorSignedToFloat(-piVar7[1],(byte)(in_fpscr >> 0x16) & 3);
            dVar40 = (double)VectorSignedToFloat(-piVar7[2],(byte)(in_fpscr >> 0x16) & 3);
            dVar38 = (double)VectorSignedToFloat(-piVar7[3],(byte)(in_fpscr >> 0x16) & 3);
            dVar33 = (double)VectorSignedToFloat(-*piVar7,(byte)(in_fpscr >> 0x16) & 3);
            dVar39 = (double)VectorSignedToFloat(-piVar7[4],(byte)(in_fpscr >> 0x16) & 3);
            dVar30 = (double)VectorSignedToFloat(-piVar7[5],(byte)(in_fpscr >> 0x16) & 3);
            dVar42 = (double)VectorSignedToFloat(-piVar7[6],(byte)(in_fpscr >> 0x16) & 3);
            dVar41 = (double)VectorSignedToFloat(-piVar7[7],(byte)(in_fpscr >> 0x16) & 3);
            HintPreloadData(iVar2);
            HintPreloadData(iVar2 + 0x20);
            *(double *)(iVar2 + -0x70) = *(double *)(iVar2 + -0x70) * dVar33;
            *(double *)(iVar2 + -0x68) = *(double *)(iVar2 + -0x68) * dVar37;
            *(double *)(iVar2 + -0x60) = *(double *)(iVar2 + -0x60) * dVar40;
            *(double *)(iVar2 + -0x58) = *(double *)(iVar2 + -0x58) * dVar38;
            *(double *)(iVar2 + -0x50) = *(double *)(iVar2 + -0x50) * dVar39;
            *(double *)(iVar2 + -0x48) = *(double *)(iVar2 + -0x48) * dVar30;
            *(double *)(iVar2 + -0x40) = *(double *)(iVar2 + -0x40) * dVar42;
            *(double *)(iVar2 + -0x38) = *(double *)(iVar2 + -0x38) * dVar41;
            piVar7 = piVar7 + 8;
            iVar2 = iVar2 + 0x40;
          } while (iVar29 != (iVar25 - 9U & 0xfffffff8) + 8);
        }
        pdVar4 = (double *)(iVar11 + iVar29 * 8);
        piVar17 = piVar17 + iVar29;
        do {
          iVar29 = iVar29 + 1;
          dVar37 = (double)VectorSignedToFloat(-*piVar17,(byte)(in_fpscr >> 0x16) & 3);
          *pdVar4 = *pdVar4 * dVar37;
          pdVar4 = pdVar4 + 1;
          piVar17 = piVar17 + 1;
        } while (iVar29 < iVar25);
      }
      FUN_002e143c(iVar26);
      if (iVar25 < 1) goto LAB_0037376a;
      pdVar22 = *(double **)(*(int *)(param_1 + 0x60) + 0x10);
      pdVar4 = *(double **)(*(int *)(param_1 + 0x58) + 0x10);
      if (iVar25 < 5) {
        dVar37 = 0.0;
        iVar11 = 0;
      }
      else {
        dVar37 = 0.0;
        iVar11 = 0;
        pdVar6 = pdVar4;
        pdVar9 = pdVar22 + 0xf;
        do {
          dVar40 = *pdVar6;
          iVar11 = iVar11 + 4;
          dVar39 = pdVar9[-0xf];
          dVar41 = pdVar9[-0xe];
          dVar42 = pdVar9[-0xd];
          dVar43 = pdVar9[-0xc];
          HintPreloadData(pdVar9);
          pdVar9[-0xf] = dVar39 * dVar40;
          dVar33 = pdVar6[1];
          pdVar9[-0xe] = dVar41 * dVar33;
          dVar30 = pdVar6[2];
          pdVar9[-0xd] = dVar42 * dVar30;
          dVar38 = pdVar6[3];
          pdVar9[-0xc] = dVar43 * dVar38;
          dVar37 = dVar39 * dVar40 + dVar37 + dVar41 * dVar33 + dVar42 * dVar30 + dVar43 * dVar38;
          pdVar6 = pdVar6 + 4;
          pdVar9 = pdVar9 + 4;
        } while (iVar11 != (iVar25 - 5U & 0xfffffffc) + 4);
      }
      pdVar4 = pdVar4 + iVar11;
      pdVar6 = pdVar22 + iVar11;
      do {
        dVar38 = *pdVar4;
        pdVar4 = pdVar4 + 1;
        iVar11 = iVar11 + 1;
        dVar33 = *pdVar6;
        *pdVar6 = dVar38 * dVar33;
        pdVar6 = pdVar6 + 1;
        dVar37 = dVar37 + dVar38 * dVar33;
      } while (iVar11 < iVar25);
    }
    if (dVar37 <= 1.1920928955078125e-07) goto LAB_0037376a;
  }
  dVar37 = 1.0 / dVar37;
  if (iVar25 < 5) {
    iVar11 = 0;
  }
  else {
    iVar11 = 0;
    pdVar4 = pdVar22;
    do {
      iVar11 = iVar11 + 4;
      HintPreloadData(pdVar4 + 0x14);
      *pdVar4 = *pdVar4 * dVar37;
      pdVar4[1] = pdVar4[1] * dVar37;
      pdVar4[2] = pdVar4[2] * dVar37;
      pdVar4[3] = pdVar4[3] * dVar37;
      pdVar4 = pdVar4 + 4;
    } while (iVar11 != (iVar25 - 5U & 0xfffffffc) + 4);
  }
  pdVar22 = pdVar22 + iVar11;
  do {
    iVar11 = iVar11 + 1;
    *pdVar22 = *pdVar22 * dVar37;
    pdVar22 = pdVar22 + 1;
  } while (iVar11 < iVar25);
LAB_0037376a:
  if (local_1068 != auStack_1060 && local_1068 != (undefined1 *)0x0) {
    operator_delete__(local_1068);
  }
  return;
}


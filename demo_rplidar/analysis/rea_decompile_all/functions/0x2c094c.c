// rea decompile_all
// name: FUN_002c094c
// address: 0x2c094c
// body: available
// range: 0x2c094c-0x2c13b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c094c(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined1 *puVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined4 *puVar23;
  int iVar24;
  int iVar25;
  undefined4 *puVar26;
  undefined4 *puVar27;
  uint uVar28;
  undefined4 *puVar29;
  uint unaff_r8;
  uint uVar30;
  undefined4 *puVar31;
  uint unaff_r11;
  uint uVar32;
  bool bVar33;
  bool bVar34;
  int local_74;
  int local_70;
  int local_6c;
  uint local_68;
  int local_54;
  int local_48;
  
  iVar19 = *(int *)(param_1 + 0x30);
  iVar10 = *(int *)(param_1 + 4);
  uVar20 = (*(uint **)(param_1 + 0x28))[1];
  if (iVar10 < 1) {
    unaff_r11 = 0;
    iVar11 = iVar10;
  }
  else {
    iVar11 = iVar10 + 0x3fffffff;
  }
  uVar21 = **(uint **)(param_1 + 0x28);
  uVar5 = uVar21;
  uVar30 = unaff_r11;
  if (0 < iVar10) {
    uVar5 = *(uint *)(param_1 + 0x2c);
    uVar30 = unaff_r8;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (0 < iVar10) {
    uVar30 = *(uint *)(uVar5 + iVar11 * 4);
  }
  iVar11 = *param_2;
  local_68 = param_3 * 2 - 1;
  if (0 < iVar10) {
    unaff_r11 = uVar30;
  }
  if (((iVar11 < param_3) || ((int)(uVar20 - param_3) <= iVar11)) || (param_2[1] < param_3)) {
    bVar1 = false;
  }
  else {
    bVar1 = param_2[1] < (int)(uVar21 - param_3);
  }
  if (param_3 < 0) {
    return;
  }
  uVar12 = unaff_r11 - 4 >> 2;
  local_70 = 0;
  local_6c = 0;
  uVar5 = unaff_r11 - 1;
  uVar28 = uVar12 + 1;
  uVar12 = uVar12 - 8;
  uVar6 = uVar28 * 4;
  uVar32 = (uVar12 & 0xfffffff8) + 8;
  puVar13 = param_4 + 1;
  puVar31 = (undefined4 *)((int)param_4 + unaff_r11);
  local_74 = param_3;
  do {
    iVar14 = param_2[1];
    uVar3 = iVar11 - local_74;
    iVar10 = local_74 + iVar11;
    uVar7 = iVar14 - local_70;
    uVar8 = iVar14 + local_70;
    uVar9 = iVar14 - local_74;
    uVar15 = iVar14 + local_74;
    uVar16 = iVar11 - local_70;
    iVar11 = local_70 + iVar11;
    if (!bVar1) {
      bVar33 = -1 < iVar10;
      bVar34 = iVar10 == 0;
      if (bVar33) {
        bVar34 = uVar20 == uVar3;
      }
      uVar22 = uVar20;
      if (!bVar34 && (bVar33 && (int)uVar3 <= (int)uVar20)) {
        uVar22 = 1;
      }
      if (bVar34 || (!bVar33 || (int)uVar20 < (int)uVar3)) {
        uVar22 = 0;
      }
      if ((int)uVar9 < (int)uVar21) {
        uVar22 = uVar22 & 1;
      }
      else {
        uVar22 = 0;
      }
      if ((int)uVar15 < 0) {
        uVar22 = 0;
      }
      if (uVar22 != 0) {
        uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
        if ((int)uVar20 <= iVar10) {
          iVar10 = uVar20 - 1;
        }
        if (uVar7 < uVar21) {
          iVar14 = uVar7 * iVar19 + iVar2;
          puVar29 = (undefined4 *)(uVar3 * unaff_r11 + iVar14);
          puVar23 = (undefined4 *)(iVar10 * unaff_r11 + iVar14);
          if ((puVar29 <= puVar23) && (0 < (int)unaff_r11)) {
            do {
              if (unaff_r11 < 9 || puVar29 < puVar13 && param_4 < puVar29 + 1) {
                puVar18 = (undefined1 *)((int)puVar29 + -1);
                puVar4 = param_4;
                do {
                  puVar27 = (undefined4 *)((int)puVar4 + 1);
                  puVar18 = puVar18 + 1;
                  *puVar18 = *(undefined1 *)puVar4;
                  puVar4 = puVar27;
                } while (puVar27 != puVar31);
              }
              else {
                if (uVar5 < 3) {
                  uVar7 = 0;
                }
                else {
                  if (uVar12 < 0xfffffff7) {
                    uVar7 = 0;
                    puVar17 = puVar29;
                    puVar26 = param_4;
                    do {
                      puVar4 = puVar26 + 8;
                      uVar7 = uVar7 + 8;
                      HintPreloadData(puVar26 + 0x1d);
                      puVar27 = puVar17 + 8;
                      *puVar17 = *puVar26;
                      puVar17[1] = puVar26[1];
                      puVar17[2] = puVar26[2];
                      puVar17[3] = puVar26[3];
                      puVar17[4] = puVar26[4];
                      puVar17[5] = puVar26[5];
                      puVar17[6] = puVar26[6];
                      puVar17[7] = puVar26[7];
                      puVar17 = puVar27;
                      puVar26 = puVar4;
                    } while (uVar7 != uVar32);
                    uVar7 = uVar32;
                  }
                  else {
                    uVar7 = 0;
                    puVar4 = param_4;
                    puVar27 = puVar29;
                  }
                  do {
                    uVar7 = uVar7 + 1;
                    *puVar27 = *puVar4;
                    puVar4 = puVar4 + 1;
                    puVar27 = puVar27 + 1;
                  } while (uVar7 < uVar28);
                  uVar7 = uVar6;
                  if (unaff_r11 == uVar6) goto LAB_002c0b48;
                }
                iVar14 = uVar7 + 1;
                *(undefined1 *)((int)puVar29 + uVar7) = *(undefined1 *)((int)param_4 + uVar7);
                if (iVar14 < (int)unaff_r11) {
                  iVar24 = uVar7 + 2;
                  *(undefined1 *)((int)puVar29 + iVar14) = *(undefined1 *)((int)param_4 + iVar14);
                  if (iVar24 < (int)unaff_r11) {
                    *(undefined1 *)((int)puVar29 + iVar24) = *(undefined1 *)((int)param_4 + iVar24);
                  }
                }
              }
LAB_002c0b48:
              puVar29 = (undefined4 *)((int)puVar29 + uVar30);
            } while (puVar29 <= puVar23);
          }
        }
        if (uVar8 < uVar21) {
          iVar14 = uVar8 * iVar19 + iVar2;
          puVar23 = (undefined4 *)(iVar10 * unaff_r11 + iVar14);
          puVar29 = (undefined4 *)(uVar3 * unaff_r11 + iVar14);
          if ((puVar29 <= puVar23) && (0 < (int)unaff_r11)) {
            do {
              if (unaff_r11 < 9 || puVar29 < puVar13 && param_4 < puVar29 + 1) {
                puVar18 = (undefined1 *)((int)puVar29 + -1);
                puVar4 = param_4;
                do {
                  puVar27 = (undefined4 *)((int)puVar4 + 1);
                  puVar18 = puVar18 + 1;
                  *puVar18 = *(undefined1 *)puVar4;
                  puVar4 = puVar27;
                } while (puVar27 != puVar31);
              }
              else {
                if (uVar5 < 3) {
                  uVar3 = 0;
                }
                else {
                  if (uVar12 < 0xfffffff7) {
                    uVar3 = 0;
                    puVar17 = puVar29;
                    puVar26 = param_4;
                    do {
                      puVar4 = puVar26 + 8;
                      uVar3 = uVar3 + 8;
                      HintPreloadData(puVar26 + 0x1d);
                      puVar27 = puVar17 + 8;
                      *puVar17 = *puVar26;
                      puVar17[1] = puVar26[1];
                      puVar17[2] = puVar26[2];
                      puVar17[3] = puVar26[3];
                      puVar17[4] = puVar26[4];
                      puVar17[5] = puVar26[5];
                      puVar17[6] = puVar26[6];
                      puVar17[7] = puVar26[7];
                      puVar17 = puVar27;
                      puVar26 = puVar4;
                    } while (uVar3 != uVar32);
                    uVar3 = uVar32;
                  }
                  else {
                    uVar3 = 0;
                    puVar4 = param_4;
                    puVar27 = puVar29;
                  }
                  do {
                    uVar3 = uVar3 + 1;
                    *puVar27 = *puVar4;
                    puVar4 = puVar4 + 1;
                    puVar27 = puVar27 + 1;
                  } while (uVar3 < uVar28);
                  uVar3 = uVar6;
                  if (unaff_r11 == uVar6) goto LAB_002c0c34;
                }
                iVar10 = uVar3 + 1;
                *(undefined1 *)((int)puVar29 + uVar3) = *(undefined1 *)((int)param_4 + uVar3);
                if (iVar10 < (int)unaff_r11) {
                  iVar14 = uVar3 + 2;
                  *(undefined1 *)((int)puVar29 + iVar10) = *(undefined1 *)((int)param_4 + iVar10);
                  if (iVar14 < (int)unaff_r11) {
                    *(undefined1 *)((int)puVar29 + iVar14) = *(undefined1 *)((int)param_4 + iVar14);
                  }
                }
              }
LAB_002c0c34:
              puVar29 = (undefined4 *)((int)puVar29 + uVar30);
            } while (puVar29 <= puVar23);
          }
        }
        bVar34 = iVar11 == 0;
        if (-1 < iVar11) {
          bVar34 = uVar20 == uVar16;
        }
        if (!bVar34 && (-1 < iVar11 && (int)uVar16 <= (int)uVar20)) {
          uVar16 = uVar16 & ~((int)uVar16 >> 0x1f);
          if ((int)uVar20 <= iVar11) {
            iVar11 = uVar20 - 1;
          }
          if (uVar9 < uVar21) {
            iVar10 = uVar9 * iVar19 + iVar2;
            puVar23 = (undefined4 *)(uVar16 * unaff_r11 + iVar10);
            puVar29 = (undefined4 *)(iVar11 * unaff_r11 + iVar10);
            if ((puVar23 <= puVar29) && (0 < (int)unaff_r11)) {
              do {
                if (unaff_r11 < 9 || puVar23 < puVar13 && param_4 < puVar23 + 1) {
                  puVar18 = (undefined1 *)((int)puVar23 + -1);
                  puVar4 = param_4;
                  do {
                    puVar27 = (undefined4 *)((int)puVar4 + 1);
                    puVar18 = puVar18 + 1;
                    *puVar18 = *(undefined1 *)puVar4;
                    puVar4 = puVar27;
                  } while (puVar27 != puVar31);
                }
                else {
                  if (uVar5 < 3) {
                    uVar3 = 0;
                  }
                  else {
                    if (uVar12 < 0xfffffff7) {
                      uVar3 = 0;
                      puVar26 = puVar23;
                      puVar17 = param_4;
                      do {
                        puVar4 = puVar17 + 8;
                        uVar3 = uVar3 + 8;
                        HintPreloadData(puVar17 + 0x1d);
                        puVar27 = puVar26 + 8;
                        *puVar26 = *puVar17;
                        puVar26[1] = puVar17[1];
                        puVar26[2] = puVar17[2];
                        puVar26[3] = puVar17[3];
                        puVar26[4] = puVar17[4];
                        puVar26[5] = puVar17[5];
                        puVar26[6] = puVar17[6];
                        puVar26[7] = puVar17[7];
                        puVar26 = puVar27;
                        puVar17 = puVar4;
                      } while (uVar3 != uVar32);
                      uVar3 = uVar32;
                    }
                    else {
                      uVar3 = 0;
                      puVar4 = param_4;
                      puVar27 = puVar23;
                    }
                    do {
                      uVar3 = uVar3 + 1;
                      *puVar27 = *puVar4;
                      puVar4 = puVar4 + 1;
                      puVar27 = puVar27 + 1;
                    } while (uVar3 < uVar28);
                    uVar3 = uVar6;
                    if (unaff_r11 == uVar6) goto LAB_002c0d30;
                  }
                  iVar10 = uVar3 + 1;
                  *(undefined1 *)((int)puVar23 + uVar3) = *(undefined1 *)((int)param_4 + uVar3);
                  if (iVar10 < (int)unaff_r11) {
                    iVar14 = uVar3 + 2;
                    *(undefined1 *)((int)puVar23 + iVar10) = *(undefined1 *)((int)param_4 + iVar10);
                    if (iVar14 < (int)unaff_r11) {
                      *(undefined1 *)((int)puVar23 + iVar14) =
                           *(undefined1 *)((int)param_4 + iVar14);
                    }
                  }
                }
LAB_002c0d30:
                puVar23 = (undefined4 *)((int)puVar23 + uVar30);
              } while (puVar23 <= puVar29);
            }
          }
          if (uVar15 < uVar21) {
            iVar10 = uVar15 * iVar19 + iVar2;
            puVar23 = (undefined4 *)(uVar16 * unaff_r11 + iVar10);
            puVar29 = (undefined4 *)(iVar11 * unaff_r11 + iVar10);
            if ((puVar23 <= puVar29) && (0 < (int)unaff_r11)) {
              do {
                if (unaff_r11 < 9 || puVar23 < puVar13 && param_4 < puVar23 + 1) {
                  puVar18 = (undefined1 *)((int)puVar23 + -1);
                  puVar4 = param_4;
                  do {
                    puVar27 = (undefined4 *)((int)puVar4 + 1);
                    puVar18 = puVar18 + 1;
                    *puVar18 = *(undefined1 *)puVar4;
                    puVar4 = puVar27;
                  } while (puVar31 != puVar27);
                }
                else {
                  if (uVar5 < 3) {
                    uVar3 = 0;
                  }
                  else {
                    if (uVar12 < 0xfffffff7) {
                      uVar3 = 0;
                      puVar26 = puVar23;
                      puVar17 = param_4;
                      do {
                        puVar27 = puVar17 + 8;
                        uVar3 = uVar3 + 8;
                        HintPreloadData(puVar17 + 0x1d);
                        puVar4 = puVar26 + 8;
                        *puVar26 = *puVar17;
                        puVar26[1] = puVar17[1];
                        puVar26[2] = puVar17[2];
                        puVar26[3] = puVar17[3];
                        puVar26[4] = puVar17[4];
                        puVar26[5] = puVar17[5];
                        puVar26[6] = puVar17[6];
                        puVar26[7] = puVar17[7];
                        puVar26 = puVar4;
                        puVar17 = puVar27;
                      } while (uVar3 != uVar32);
                      uVar3 = uVar32;
                    }
                    else {
                      uVar3 = 0;
                      puVar4 = puVar23;
                      puVar27 = param_4;
                    }
                    do {
                      uVar3 = uVar3 + 1;
                      *puVar4 = *puVar27;
                      puVar4 = puVar4 + 1;
                      puVar27 = puVar27 + 1;
                    } while (uVar3 < uVar28);
                    uVar3 = uVar6;
                    if (unaff_r11 == uVar6) goto LAB_002c133e;
                  }
                  iVar10 = uVar3 + 1;
                  *(undefined1 *)((int)puVar23 + uVar3) = *(undefined1 *)((int)param_4 + uVar3);
                  if (iVar10 < (int)unaff_r11) {
                    iVar11 = uVar3 + 2;
                    *(undefined1 *)((int)puVar23 + iVar10) = *(undefined1 *)((int)param_4 + iVar10);
                    if (iVar11 < (int)unaff_r11) {
                      *(undefined1 *)((int)puVar23 + iVar11) =
                           *(undefined1 *)((int)param_4 + iVar11);
                    }
                  }
                }
LAB_002c133e:
                puVar23 = (undefined4 *)((int)puVar23 + uVar30);
              } while (puVar23 <= puVar29);
            }
          }
        }
      }
    }
    else {
      iVar24 = iVar19 * uVar7 + iVar2;
      iVar14 = unaff_r11 * uVar3;
      iVar10 = unaff_r11 * iVar10;
      puVar23 = (undefined4 *)(iVar24 + iVar14);
      puVar29 = (undefined4 *)(iVar24 + iVar10);
      if ((puVar29 < puVar23) || ((int)unaff_r11 < 1)) {
        iVar24 = iVar19 * uVar8 + iVar2;
        puVar23 = (undefined4 *)(iVar14 + iVar24);
        puVar29 = (undefined4 *)(iVar24 + iVar10);
        if ((puVar29 < puVar23) || ((int)unaff_r11 < 1)) goto LAB_002c11ec;
LAB_002c0ebc:
        do {
          if (unaff_r11 < 9 || param_4 < puVar23 + 1 && puVar23 < puVar13) {
            puVar18 = (undefined1 *)((int)puVar23 + -1);
            puVar4 = param_4;
            do {
              puVar27 = (undefined4 *)((int)puVar4 + 1);
              puVar18 = puVar18 + 1;
              *puVar18 = *(undefined1 *)puVar4;
              puVar4 = puVar27;
            } while (puVar27 != puVar31);
          }
          else {
            if (uVar5 < 3) {
              uVar3 = 0;
            }
            else {
              if (uVar12 < 0xfffffff7) {
                uVar3 = 0;
                puVar26 = puVar23;
                puVar17 = param_4;
                do {
                  puVar27 = puVar17 + 8;
                  uVar3 = uVar3 + 8;
                  HintPreloadData(puVar17 + 0x1d);
                  puVar4 = puVar26 + 8;
                  *puVar26 = *puVar17;
                  puVar26[1] = puVar17[1];
                  puVar26[2] = puVar17[2];
                  puVar26[3] = puVar17[3];
                  puVar26[4] = puVar17[4];
                  puVar26[5] = puVar17[5];
                  puVar26[6] = puVar17[6];
                  puVar26[7] = puVar17[7];
                  puVar26 = puVar4;
                  puVar17 = puVar27;
                } while (uVar3 != uVar32);
                uVar3 = uVar32;
              }
              else {
                uVar3 = 0;
                puVar4 = puVar23;
                puVar27 = param_4;
              }
              do {
                uVar3 = uVar3 + 1;
                *puVar4 = *puVar27;
                puVar4 = puVar4 + 1;
                puVar27 = puVar27 + 1;
              } while (uVar3 < uVar28);
              uVar3 = uVar6;
              if (unaff_r11 == uVar6) goto LAB_002c0f80;
            }
            iVar10 = uVar3 + 1;
            *(undefined1 *)((int)puVar23 + uVar3) = *(undefined1 *)((int)param_4 + uVar3);
            if (iVar10 < (int)unaff_r11) {
              iVar14 = uVar3 + 2;
              *(undefined1 *)((int)puVar23 + iVar10) = *(undefined1 *)((int)param_4 + iVar10);
              if (iVar14 < (int)unaff_r11) {
                *(undefined1 *)((int)puVar23 + iVar14) = *(undefined1 *)((int)param_4 + iVar14);
              }
            }
          }
LAB_002c0f80:
          puVar23 = (undefined4 *)((int)puVar23 + uVar30);
        } while (puVar23 <= puVar29);
        iVar10 = iVar19 * uVar9 + iVar2;
        puVar23 = (undefined4 *)(iVar10 + unaff_r11 * uVar16);
        puVar29 = (undefined4 *)(iVar10 + unaff_r11 * iVar11);
        if (puVar29 < puVar23) goto LAB_002c1238;
LAB_002c0faa:
        do {
          local_48 = unaff_r11 * uVar16;
          local_54 = unaff_r11 * iVar11;
          if (unaff_r11 < 9 || param_4 < puVar23 + 1 && puVar23 < puVar13) {
            puVar18 = (undefined1 *)((int)puVar23 + -1);
            puVar4 = param_4;
            do {
              puVar27 = (undefined4 *)((int)puVar4 + 1);
              puVar18 = puVar18 + 1;
              *puVar18 = *(undefined1 *)puVar4;
              puVar4 = puVar27;
            } while (puVar31 != puVar27);
          }
          else {
            if (uVar5 < 3) {
              uVar3 = 0;
            }
            else {
              if (uVar12 < 0xfffffff7) {
                uVar3 = 0;
                puVar26 = puVar23;
                puVar17 = param_4;
                do {
                  puVar27 = puVar17 + 8;
                  uVar3 = uVar3 + 8;
                  HintPreloadData(puVar17 + 0x1d);
                  puVar4 = puVar26 + 8;
                  *puVar26 = *puVar17;
                  puVar26[1] = puVar17[1];
                  puVar26[2] = puVar17[2];
                  puVar26[3] = puVar17[3];
                  puVar26[4] = puVar17[4];
                  puVar26[5] = puVar17[5];
                  puVar26[6] = puVar17[6];
                  puVar26[7] = puVar17[7];
                  puVar26 = puVar4;
                  puVar17 = puVar27;
                } while (uVar3 != uVar32);
                uVar3 = uVar32;
              }
              else {
                uVar3 = 0;
                puVar4 = puVar23;
                puVar27 = param_4;
              }
              do {
                uVar3 = uVar3 + 1;
                *puVar4 = *puVar27;
                puVar4 = puVar4 + 1;
                puVar27 = puVar27 + 1;
              } while (uVar3 < uVar28);
              uVar3 = uVar6;
              if (unaff_r11 == uVar6) goto LAB_002c106e;
            }
            iVar10 = uVar3 + 1;
            *(undefined1 *)((int)puVar23 + uVar3) = *(undefined1 *)((int)param_4 + uVar3);
            if (iVar10 < (int)unaff_r11) {
              iVar14 = uVar3 + 2;
              *(undefined1 *)((int)puVar23 + iVar10) = *(undefined1 *)((int)param_4 + iVar10);
              if (iVar14 < (int)unaff_r11) {
                *(undefined1 *)((int)puVar23 + iVar14) = *(undefined1 *)((int)param_4 + iVar14);
              }
            }
          }
LAB_002c106e:
          puVar23 = (undefined4 *)((int)puVar23 + uVar30);
        } while (puVar23 <= puVar29);
        iVar10 = iVar19 * uVar15 + iVar2;
        puVar23 = (undefined4 *)(local_48 + iVar10);
        puVar29 = (undefined4 *)(iVar10 + local_54);
        if (puVar29 < puVar23) goto LAB_002c0d6a;
      }
      else {
        do {
          if (unaff_r11 < 9 || puVar23 < puVar13 && param_4 < puVar23 + 1) {
            puVar18 = (undefined1 *)((int)puVar23 + -1);
            puVar4 = param_4;
            do {
              puVar27 = (undefined4 *)((int)puVar4 + 1);
              puVar18 = puVar18 + 1;
              *puVar18 = *(undefined1 *)puVar4;
              puVar4 = puVar27;
            } while (puVar31 != puVar27);
          }
          else {
            if (uVar5 < 3) {
              uVar3 = 0;
            }
            else {
              if (uVar12 < 0xfffffff7) {
                uVar3 = 0;
                puVar26 = puVar23;
                puVar17 = param_4;
                do {
                  puVar27 = puVar17 + 8;
                  uVar3 = uVar3 + 8;
                  HintPreloadData(puVar17 + 0x1d);
                  puVar4 = puVar26 + 8;
                  *puVar26 = *puVar17;
                  puVar26[1] = puVar17[1];
                  puVar26[2] = puVar17[2];
                  puVar26[3] = puVar17[3];
                  puVar26[4] = puVar17[4];
                  puVar26[5] = puVar17[5];
                  puVar26[6] = puVar17[6];
                  puVar26[7] = puVar17[7];
                  puVar26 = puVar4;
                  puVar17 = puVar27;
                } while (uVar3 != uVar32);
                uVar3 = uVar32;
              }
              else {
                uVar3 = 0;
                puVar4 = puVar23;
                puVar27 = param_4;
              }
              do {
                uVar3 = uVar3 + 1;
                *puVar4 = *puVar27;
                puVar4 = puVar4 + 1;
                puVar27 = puVar27 + 1;
              } while (uVar3 < uVar28);
              uVar3 = uVar6;
              if (unaff_r11 == uVar6) goto LAB_002c0e9c;
            }
            iVar24 = uVar3 + 1;
            *(undefined1 *)((int)puVar23 + uVar3) = *(undefined1 *)((int)param_4 + uVar3);
            if (iVar24 < (int)unaff_r11) {
              iVar25 = uVar3 + 2;
              *(undefined1 *)((int)puVar23 + iVar24) = *(undefined1 *)((int)param_4 + iVar24);
              if (iVar25 < (int)unaff_r11) {
                *(undefined1 *)((int)puVar23 + iVar25) = *(undefined1 *)((int)param_4 + iVar25);
              }
            }
          }
LAB_002c0e9c:
          puVar23 = (undefined4 *)((int)puVar23 + uVar30);
        } while (puVar23 <= puVar29);
        iVar24 = iVar19 * uVar8 + iVar2;
        puVar23 = (undefined4 *)(iVar14 + iVar24);
        puVar29 = (undefined4 *)(iVar24 + iVar10);
        if (puVar23 <= puVar29) goto LAB_002c0ebc;
LAB_002c11ec:
        iVar10 = iVar19 * uVar9 + iVar2;
        puVar23 = (undefined4 *)(iVar10 + unaff_r11 * uVar16);
        puVar29 = (undefined4 *)(iVar10 + unaff_r11 * iVar11);
        if (puVar23 <= puVar29) {
          if ((int)unaff_r11 < 1) goto LAB_002c0d6a;
          goto LAB_002c0faa;
        }
LAB_002c1238:
        local_48 = unaff_r11 * uVar16;
        local_54 = unaff_r11 * iVar11;
        iVar10 = iVar19 * uVar15 + iVar2;
        puVar23 = (undefined4 *)(local_48 + iVar10);
        puVar29 = (undefined4 *)(iVar10 + local_54);
        if ((puVar29 < puVar23) || ((int)unaff_r11 < 1)) goto LAB_002c0d6a;
      }
      do {
        if (unaff_r11 < 9 || param_4 < puVar23 + 1 && puVar23 < puVar13) {
          puVar18 = (undefined1 *)((int)puVar23 + -1);
          puVar4 = param_4;
          do {
            puVar27 = (undefined4 *)((int)puVar4 + 1);
            puVar18 = puVar18 + 1;
            *puVar18 = *(undefined1 *)puVar4;
            puVar4 = puVar27;
          } while (puVar31 != puVar27);
        }
        else {
          if (uVar5 < 3) {
            uVar3 = 0;
          }
          else {
            if (uVar12 < 0xfffffff7) {
              uVar3 = 0;
              puVar26 = puVar23;
              puVar17 = param_4;
              do {
                puVar27 = puVar17 + 8;
                uVar3 = uVar3 + 8;
                HintPreloadData(puVar17 + 0x1d);
                puVar4 = puVar26 + 8;
                *puVar26 = *puVar17;
                puVar26[1] = puVar17[1];
                puVar26[2] = puVar17[2];
                puVar26[3] = puVar17[3];
                puVar26[4] = puVar17[4];
                puVar26[5] = puVar17[5];
                puVar26[6] = puVar17[6];
                puVar26[7] = puVar17[7];
                puVar26 = puVar4;
                puVar17 = puVar27;
              } while (uVar3 != uVar32);
              uVar3 = uVar32;
            }
            else {
              uVar3 = 0;
              puVar4 = puVar23;
              puVar27 = param_4;
            }
            do {
              uVar3 = uVar3 + 1;
              *puVar4 = *puVar27;
              puVar4 = puVar4 + 1;
              puVar27 = puVar27 + 1;
            } while (uVar3 < uVar28);
            uVar3 = uVar6;
            if (unaff_r11 == uVar6) goto LAB_002c114c;
          }
          iVar10 = uVar3 + 1;
          *(undefined1 *)((int)puVar23 + uVar3) = *(undefined1 *)((int)param_4 + uVar3);
          if (iVar10 < (int)unaff_r11) {
            iVar11 = uVar3 + 2;
            *(undefined1 *)((int)puVar23 + iVar10) = *(undefined1 *)((int)param_4 + iVar10);
            if (iVar11 < (int)unaff_r11) {
              *(undefined1 *)((int)puVar23 + iVar11) = *(undefined1 *)((int)param_4 + iVar11);
            }
          }
        }
LAB_002c114c:
        puVar23 = (undefined4 *)((int)puVar23 + uVar30);
      } while (puVar23 <= puVar29);
    }
LAB_002c0d6a:
    local_6c = local_6c + local_70 * 2 + 1;
    uVar7 = (uint)(0 < local_6c);
    local_70 = local_70 + 1;
    uVar3 = -uVar7;
    local_74 = local_74 - uVar7;
    local_6c = local_6c - (uVar3 & local_68);
    local_68 = local_68 - (uVar3 & 2);
    if (local_74 < local_70) {
      return;
    }
    iVar11 = *param_2;
  } while( true );
}


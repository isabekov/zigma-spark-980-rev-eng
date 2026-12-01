// rea decompile_all
// name: FUN_00113fc8
// address: 0x113fc8
// body: available
// range: 0x113fc8-0x1143ad inclusive
// range: 0x1143c8-0x114881 inclusive
// range: 0x1148b4-0x1148f1 inclusive
// range: 0x114906-0x114913 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00113fc8(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  ostream *poVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  bool bVar17;
  float fVar18;
  float fVar19;
  int *local_dc;
  int local_d4;
  int local_c4;
  int local_b8;
  int local_ac;
  int local_98;
  int **local_90;
  int *local_8c;
  int *local_88;
  int *local_84;
  int *local_80;
  int *local_7c;
  int *local_78;
  int local_74 [3];
  int *local_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int local_50;
  int local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int local_3c;
  
  local_8c = (int *)0x0;
  iVar4 = (param_2[1] - *param_2 >> 2) * -0x55555555;
  local_88 = (int *)0x0;
  local_84 = (int *)0x0;
  local_50 = 0;
  do {
    if (local_88 == local_84) {
      FUN_00033a18(&local_8c,&local_50);
    }
    else {
      if (local_88 != (int *)0x0) {
        *local_88 = local_50;
      }
      local_88 = local_88 + 1;
    }
    local_50 = local_50 + 1;
  } while (local_50 < 4);
  local_d4 = 0;
  iVar9 = *param_3;
  local_80 = (int *)0x0;
  local_7c = (int *)0x0;
  iVar5 = param_3[1] - iVar9;
  local_78 = (int *)0x0;
  if (3 < iVar5) {
    iVar12 = 0;
    do {
      iVar14 = iVar12 * 4;
      if (*(int *)(iVar9 + iVar12 * 4) != -1) {
        piVar1 = (int *)FUN_00108164(local_80,local_7c,iVar9 + iVar14);
        iVar9 = *param_3;
        if (local_7c == piVar1) {
          if (local_7c == local_78) {
            FUN_00033a18(&local_80,iVar9 + iVar14);
            iVar9 = *param_3;
          }
          else {
            if (local_7c != (int *)0x0) {
              *local_7c = *(int *)(iVar9 + iVar14);
            }
            local_7c = local_7c + 1;
          }
        }
        local_d4 = local_d4 + 1;
        iVar5 = param_3[1] - iVar9;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar5 >> 2);
  }
  FUN_0024f8a8(&local_50,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x345);
  poVar2 = (ostream *)FUN_0024ffcc(&local_50);
  std::operator<<(poVar2,"getConnectList start...");
  FUN_0024ff84(&local_50);
  FUN_0010c11c(local_74,param_2);
  FUN_0024f8a8(&local_5c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x347);
  poVar2 = (ostream *)FUN_0024ffcc(&local_5c);
  std::operator<<(poVar2,"getConnectList end...");
  FUN_0024ff84(&local_5c);
  if (local_d4 < iVar4) {
    do {
      iVar5 = 0;
      local_c4 = 0;
      local_68 = (int *)0x0;
      local_4c = 0;
      local_48 = (int *)0x0;
      local_64 = (int *)0x0;
      local_60 = (int *)0x0;
      local_3c = 0;
      local_44 = &local_4c;
      local_40 = &local_4c;
      do {
        if (*(int *)(*param_3 + local_c4 * 4) == -1) {
          local_5c = (int *)(*(int *)(local_74[0] + iVar5 + 4) - *(int *)(local_74[0] + iVar5) >> 2)
          ;
          piVar1 = &local_4c;
          piVar7 = local_48;
          if (local_48 == (int *)0x0) {
LAB_00114174:
            local_90 = &local_5c;
            piVar1 = (int *)FUN_00113eac(&local_50,piVar1,&local_90);
          }
          else {
            do {
              if ((int)local_5c < piVar7[4]) {
                piVar10 = (int *)piVar7[3];
              }
              else {
                piVar10 = (int *)piVar7[2];
                piVar1 = piVar7;
              }
              piVar7 = piVar10;
            } while (piVar10 != (int *)0x0);
            if ((piVar1 == &local_4c) || (piVar1[4] < (int)local_5c)) goto LAB_00114174;
          }
          piVar1[5] = local_c4;
        }
        iVar5 = iVar5 + 0xc;
        local_c4 = local_c4 + 1;
      } while (iVar4 != local_c4);
      if (local_3c == 0) {
        FUN_00109508(&local_50,local_48);
        if (local_68 != (int *)0x0) {
          operator_delete(local_68);
        }
        break;
      }
      if (local_64 == local_60) {
        FUN_00033a18(&local_68,local_44 + 5);
      }
      else {
        if (local_64 != (int *)0x0) {
          *local_64 = local_44[5];
        }
        local_64 = local_64 + 1;
      }
      if (local_68 != local_64) {
        do {
          local_dc = local_64;
          local_d4 = local_d4 + 1;
          piVar1 = local_68 + 1;
          iVar5 = *local_68;
          if ((piVar1 != local_64) && ((uint)((int)local_64 - (int)piVar1) >> 2 != 0)) {
            memmove(local_68,piVar1,(int)local_64 - (int)piVar1);
            local_dc = local_64;
          }
          iVar9 = iVar5 * 4;
          local_64 = local_dc + -1;
          if ((1200.0 <= *(float *)(*param_1 + iVar9)) || (iVar12 = iVar5 + -1, iVar12 < 0)) {
            iVar14 = *param_3;
            puVar15 = (undefined4 *)(local_74[0] + iVar5 * 0xc);
          }
          else {
            iVar14 = *param_3;
            puVar15 = (undefined4 *)(local_74[0] + iVar5 * 0xc);
            piVar1 = (int *)(iVar9 + iVar14);
            do {
              piVar1 = piVar1 + -1;
              if (*piVar1 != -1) {
                piVar7 = (int *)*puVar15;
                piVar10 = (int *)puVar15[1];
                iVar6 = (int)piVar10 - (int)piVar7;
                if (iVar6 >> 4 < 1) {
LAB_00114286:
                  iVar6 = iVar6 >> 2;
                  if (iVar6 == 2) {
LAB_001144ea:
                    if (*piVar7 == iVar12) goto joined_r0x001144c8;
                    piVar7 = piVar7 + 1;
                  }
                  else {
                    if (iVar6 == 3) {
                      if (*piVar7 == iVar12) goto joined_r0x001144c8;
                      piVar7 = piVar7 + 1;
                      goto LAB_001144ea;
                    }
                    if (iVar6 != 1) goto LAB_00114298;
                  }
                  if (*piVar7 != iVar12) goto LAB_00114298;
                }
                else if (*piVar7 != iVar12) {
                  if (piVar7[1] == iVar12) {
                    piVar7 = piVar7 + 1;
                  }
                  else if (piVar7[2] == iVar12) {
                    piVar7 = piVar7 + 2;
                  }
                  else {
                    if (piVar7[3] != iVar12) {
                      piVar3 = piVar7 + (iVar6 >> 4) * 4;
                      piVar8 = piVar7;
                      while (piVar7 = piVar8 + 4, piVar3 != piVar7) {
                        if (piVar8[4] == iVar12) goto joined_r0x001144c8;
                        if (piVar8[5] == iVar12) {
                          piVar7 = piVar8 + 5;
                          goto joined_r0x001144c8;
                        }
                        if (piVar8[6] == iVar12) {
                          piVar7 = piVar8 + 6;
                          goto joined_r0x001144c8;
                        }
                        if (piVar8[7] == iVar12) {
                          piVar7 = piVar8 + 7;
                          goto joined_r0x001144c8;
                        }
                        piVar8 = piVar7;
                      }
                      iVar6 = (int)piVar10 - (int)piVar3;
                      piVar7 = piVar3;
                      goto LAB_00114286;
                    }
                    piVar7 = piVar7 + 3;
                  }
                }
joined_r0x001144c8:
                if (piVar10 != piVar7) {
                  *(int *)(iVar9 + iVar14) = *piVar1;
                  goto LAB_0011444c;
                }
              }
LAB_00114298:
              bVar17 = iVar12 != 0;
              iVar12 = iVar12 + -1;
            } while (bVar17);
          }
          iVar12 = iVar5 * 0xc;
          local_5c = (int *)0x0;
          local_58 = (int *)0x0;
          local_54 = (int *)0x0;
          piVar1 = (int *)*puVar15;
          piVar7 = (int *)puVar15[1];
          if (piVar1 == piVar7) {
            iVar12 = 0;
            local_98 = 0;
LAB_0011455a:
            iVar6 = 0;
            bVar17 = false;
            local_b8 = (int)local_7c - (int)local_80 >> 2;
            piVar1 = local_8c;
            if (local_b8 == 4) {
              iVar16 = 0;
              local_b8 = 0;
              local_7c = local_80;
            }
            else {
              iVar16 = (int)local_7c - (int)local_80 >> 4;
            }
            do {
              iVar11 = *piVar1;
              iVar13 = local_98;
              piVar7 = local_5c;
              if (iVar12 < 1) {
LAB_001145f6:
                if (iVar13 == 2) {
LAB_001147b0:
                  if (*piVar7 != iVar11) {
                    piVar7 = piVar7 + 1;
LAB_001147b8:
                    if (*piVar7 != iVar11) goto LAB_00114608;
                  }
                  goto LAB_0011471a;
                }
                if (iVar13 == 3) {
                  if (*piVar7 == iVar11) goto LAB_0011471a;
                  piVar7 = piVar7 + 1;
                  goto LAB_001147b0;
                }
                if (iVar13 == 1) goto LAB_001147b8;
LAB_00114608:
                if (!bVar17) {
                  local_ac = iVar6;
                }
                piVar7 = local_80;
                if (iVar16 < 1) {
                  iVar13 = local_b8;
LAB_0011467a:
                  if (iVar13 == 2) {
LAB_00114826:
                    if (*piVar7 != iVar11) {
                      piVar7 = piVar7 + 1;
LAB_0011482e:
                      if (*piVar7 != iVar11) goto LAB_0011468c;
                    }
                    goto LAB_0011479a;
                  }
                  if (iVar13 == 3) {
                    if (*piVar7 == iVar11) goto LAB_0011479a;
                    piVar7 = piVar7 + 1;
                    goto LAB_00114826;
                  }
                  if (iVar13 == 1) goto LAB_0011482e;
                }
                else {
                  if (*local_80 != iVar11) {
                    if (local_80[1] == iVar11) {
                      piVar7 = local_80 + 1;
                    }
                    else if (local_80[2] == iVar11) {
                      piVar7 = local_80 + 2;
                    }
                    else {
                      if (local_80[3] != iVar11) {
                        piVar10 = local_80;
                        iVar13 = iVar16;
                        while( true ) {
                          iVar13 = iVar13 + -1;
                          piVar7 = piVar10 + 4;
                          if (iVar13 == 0) break;
                          if (piVar10[4] == iVar11) goto LAB_0011479a;
                          if (piVar10[5] == iVar11) {
                            piVar7 = piVar10 + 5;
                            goto LAB_0011479a;
                          }
                          if (piVar10[6] == iVar11) {
                            piVar7 = piVar10 + 6;
                            goto LAB_0011479a;
                          }
                          if (piVar10[7] == iVar11) {
                            piVar7 = piVar10 + 7;
                            goto LAB_0011479a;
                          }
                          piVar10 = piVar7;
                        }
                        iVar13 = (int)local_7c - (int)piVar7 >> 2;
                        goto LAB_0011467a;
                      }
                      piVar7 = local_80 + 3;
                    }
                  }
LAB_0011479a:
                  if (piVar7 != local_7c) {
                    bVar17 = true;
                    goto LAB_00114722;
                  }
                }
LAB_0011468c:
                *(int *)(iVar14 + iVar5 * 4) = iVar11;
                goto joined_r0x0011469a;
              }
              if (iVar11 != *local_5c) {
                if (local_5c[1] == iVar11) {
                  piVar7 = local_5c + 1;
                }
                else if (local_5c[2] == iVar11) {
                  piVar7 = local_5c + 2;
                }
                else {
                  if (local_5c[3] != iVar11) {
                    iVar13 = iVar12;
                    piVar10 = local_5c;
                    while( true ) {
                      iVar13 = iVar13 + -1;
                      piVar7 = piVar10 + 4;
                      if (iVar13 == 0) break;
                      if (piVar10[4] == iVar11) goto LAB_0011471a;
                      if (piVar10[5] == iVar11) {
                        piVar7 = piVar10 + 5;
                        goto LAB_0011471a;
                      }
                      if (piVar10[6] == iVar11) {
                        piVar7 = piVar10 + 6;
                        goto LAB_0011471a;
                      }
                      if (piVar10[7] == iVar11) {
                        piVar7 = piVar10 + 7;
                        goto LAB_0011471a;
                      }
                      piVar10 = piVar7;
                    }
                    iVar13 = (int)local_58 - (int)piVar7 >> 2;
                    goto LAB_001145f6;
                  }
                  piVar7 = local_5c + 3;
                }
              }
LAB_0011471a:
              if (piVar7 == local_58) goto LAB_00114608;
LAB_00114722:
              iVar6 = iVar6 + 1;
              piVar1 = piVar1 + 1;
            } while (iVar6 != 4);
            if (bVar17) {
              iVar11 = local_8c[local_ac];
            }
            else {
              iVar11 = *local_8c;
            }
            *(int *)(iVar14 + iVar5 * 4) = iVar11;
joined_r0x0011469a:
            piVar1 = local_80;
            if (iVar16 < 1) {
joined_r0x001146f2:
              if (local_b8 == 2) {
LAB_00114758:
                if (*piVar1 != iVar11) {
                  piVar1 = piVar1 + 1;
LAB_00114760:
                  if (*piVar1 != iVar11) goto LAB_001146fe;
                }
                goto joined_r0x001147ea;
              }
              if (local_b8 == 3) {
                if (*piVar1 == iVar11) goto joined_r0x001147ea;
                piVar1 = piVar1 + 1;
                goto LAB_00114758;
              }
              if (local_b8 == 1) goto LAB_00114760;
            }
            else {
              if (*local_80 != iVar11) {
                if (local_80[1] == iVar11) {
                  piVar1 = local_80 + 1;
                }
                else if (local_80[2] == iVar11) {
                  piVar1 = local_80 + 2;
                }
                else {
                  piVar7 = local_80;
                  if (local_80[3] != iVar11) {
                    while( true ) {
                      iVar16 = iVar16 + -1;
                      piVar1 = piVar7 + 4;
                      if (iVar16 == 0) break;
                      if (piVar7[4] == iVar11) goto joined_r0x001147ea;
                      if (piVar7[5] == iVar11) {
                        piVar1 = piVar7 + 5;
                        goto joined_r0x001147ea;
                      }
                      if (piVar7[6] == iVar11) {
                        piVar1 = piVar7 + 6;
                        goto joined_r0x001147ea;
                      }
                      if (piVar7[7] == iVar11) {
                        piVar1 = piVar7 + 7;
                        goto joined_r0x001147ea;
                      }
                      piVar7 = piVar1;
                    }
                    local_b8 = (int)local_7c - (int)piVar1 >> 2;
                    goto joined_r0x001146f2;
                  }
                  piVar1 = local_80 + 3;
                }
              }
joined_r0x001147ea:
              if (piVar1 != local_7c) goto joined_r0x00114780;
            }
LAB_001146fe:
            if (local_78 == local_7c) {
              FUN_00033a18(&local_80,iVar9 + iVar14);
            }
            else {
              if (local_7c != (int *)0x0) {
                *local_7c = iVar11;
              }
              local_7c = local_7c + 1;
            }
          }
          else {
            iVar16 = -1;
            iVar6 = local_74[0];
            fVar19 = -3.4028235e+38;
            do {
              while (local_90 = *(int ***)(iVar14 + *piVar1 * 4), local_90 == (int **)0xffffffff) {
                iVar11 = (int)local_64 - (int)local_68;
                piVar10 = local_68;
                if (iVar11 >> 4 < 1) {
LAB_001143f8:
                  iVar11 = iVar11 >> 2;
                  if (iVar11 == 2) {
                    iVar11 = *piVar1;
LAB_00114528:
                    if (*piVar10 != iVar11) {
                      piVar10 = piVar10 + 1;
LAB_00114506:
                      if (*piVar10 != iVar11) goto joined_r0x0011440c;
                    }
                    goto joined_r0x0011448e;
                  }
                  if (iVar11 == 3) {
                    iVar11 = *piVar1;
                    if (*piVar10 == iVar11) goto joined_r0x0011448e;
                    piVar10 = piVar10 + 1;
                    goto LAB_00114528;
                  }
                  if (iVar11 == 1) {
                    iVar11 = *piVar1;
                    goto LAB_00114506;
                  }
                }
                else {
                  iVar13 = *piVar1;
                  if (iVar13 != *local_68) {
                    if (local_68[1] == iVar13) {
                      piVar10 = local_68 + 1;
                    }
                    else if (local_68[2] == iVar13) {
                      piVar10 = local_68 + 2;
                    }
                    else {
                      if (local_68[3] != iVar13) {
                        piVar8 = local_68;
                        while (piVar10 = piVar8 + 4, piVar10 != local_68 + (iVar11 >> 4) * 4) {
                          if (piVar8[4] == iVar13) goto joined_r0x0011448e;
                          if (piVar8[5] == iVar13) {
                            piVar10 = piVar8 + 5;
                            goto joined_r0x0011448e;
                          }
                          if (piVar8[6] == iVar13) {
                            piVar10 = piVar8 + 6;
                            goto joined_r0x0011448e;
                          }
                          if (piVar8[7] == iVar13) {
                            piVar10 = piVar8 + 7;
                            goto joined_r0x0011448e;
                          }
                          piVar8 = piVar10;
                        }
                        iVar11 = (int)local_64 - (int)(local_68 + (iVar11 >> 4) * 4);
                        goto LAB_001143f8;
                      }
                      piVar10 = local_68 + 3;
                    }
                  }
joined_r0x0011448e:
                  if (local_64 != piVar10) goto LAB_001142d6;
                }
joined_r0x0011440c:
                if (local_60 != local_64) {
                  if (local_64 != (int *)0x0) {
                    *local_64 = *piVar1;
                  }
                  local_64 = local_64 + 1;
                  piVar7 = *(int **)(iVar6 + iVar12 + 4);
                  goto LAB_001142d6;
                }
                FUN_00033a18(&local_68,piVar1);
                iVar14 = *param_3;
                piVar7 = *(int **)(local_74[0] + iVar12 + 4);
LAB_00114322:
                piVar1 = piVar1 + 1;
                iVar6 = local_74[0];
                if (piVar1 == piVar7) goto LAB_00114328;
              }
              if (local_58 == local_54) {
                FUN_00033a18(&local_5c,&local_90);
              }
              else {
                if (local_58 != (int *)0x0) {
                  *local_58 = (int)local_90;
                }
                local_58 = local_58 + 1;
              }
              fVar18 = (float)FUN_0010cdd4(*param_2 + iVar12,*param_2 + *piVar1 * 0xc);
              if (fVar18 <= fVar19) {
                iVar14 = *param_3;
                piVar7 = *(int **)(local_74[0] + iVar12 + 4);
                goto LAB_00114322;
              }
              iVar16 = *piVar1;
              iVar14 = *param_3;
              piVar7 = *(int **)(local_74[0] + iVar12 + 4);
              iVar6 = local_74[0];
              fVar19 = fVar18;
LAB_001142d6:
              piVar1 = piVar1 + 1;
            } while (piVar1 != piVar7);
LAB_00114328:
            if (iVar16 == -1 || 1200.0 <= *(float *)(*param_1 + iVar9)) {
              local_98 = (int)local_58 - (int)local_5c >> 2;
              iVar12 = (int)local_58 - (int)local_5c >> 4;
              goto LAB_0011455a;
            }
            *(undefined4 *)(iVar14 + iVar5 * 4) = *(undefined4 *)(iVar14 + iVar16 * 4);
          }
joined_r0x00114780:
          if (local_5c != (int *)0x0) {
            operator_delete(local_5c);
          }
LAB_0011444c:
        } while (local_68 != local_64);
      }
      FUN_00109508(&local_50,local_48);
      if (local_68 != (int *)0x0) {
        operator_delete(local_68);
      }
    } while (local_d4 < local_c4);
  }
  FUN_00108138(local_74);
  if (local_80 != (int *)0x0) {
    operator_delete(local_80);
  }
  if (local_8c != (int *)0x0) {
    operator_delete(local_8c);
  }
  return;
}


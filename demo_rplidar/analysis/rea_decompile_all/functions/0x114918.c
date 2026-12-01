// rea decompile_all
// name: FUN_00114918
// address: 0x114918
// body: available
// range: 0x114918-0x11504d inclusive
// range: 0x115096-0x1150a1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00114918(int *param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  ostream *poVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int local_bc;
  int local_b4;
  int local_b0;
  int local_a0;
  int local_9c;
  int **local_80;
  int *local_7c;
  int *local_78;
  int *local_74;
  int *local_70;
  int *local_6c;
  int *local_68;
  int local_64 [3];
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int local_40 [2];
  int *local_38;
  int *local_34;
  int *local_30;
  int local_2c;
  
  local_7c = (int *)0x0;
  local_78 = (int *)0x0;
  iVar5 = (param_1[1] - *param_1 >> 2) * -0x55555555;
  local_74 = (int *)0x0;
  local_40[0] = 0;
  do {
    if (local_78 == local_74) {
      FUN_00033a18(&local_7c,local_40);
    }
    else {
      if (local_78 != (int *)0x0) {
        *local_78 = local_40[0];
      }
      local_78 = local_78 + 1;
    }
    local_40[0] = local_40[0] + 1;
  } while (local_40[0] < 4);
  iVar12 = 0;
  local_70 = (int *)0x0;
  local_6c = (int *)0x0;
  iVar8 = *param_2;
  local_68 = (int *)0x0;
  iVar6 = param_2[1] - iVar8;
  if (iVar6 < 4) {
    local_bc = 0;
  }
  else {
    local_bc = 0;
    do {
      iVar15 = iVar12 * 4;
      if (*(int *)(iVar8 + iVar12 * 4) != -1) {
        piVar2 = (int *)FUN_00108164(local_70,local_6c,iVar8 + iVar15);
        iVar8 = *param_2;
        if (local_6c == piVar2) {
          if (local_6c == local_68) {
            FUN_00033a18(&local_70,iVar8 + iVar15);
            iVar8 = *param_2;
          }
          else {
            if (local_6c != (int *)0x0) {
              *local_6c = *(int *)(iVar8 + iVar15);
            }
            local_6c = local_6c + 1;
          }
        }
        iVar6 = param_2[1] - iVar8;
        local_bc = local_bc + 1;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar6 >> 2);
  }
  FUN_0024f8a8(&local_4c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x299);
  poVar3 = (ostream *)FUN_0024ffcc(&local_4c);
  std::operator<<(poVar3,"getConnectList start...");
  FUN_0024ff84(&local_4c);
  FUN_0010c11c(local_64,param_1);
  FUN_0024f8a8(local_40,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x29b);
  poVar3 = (ostream *)FUN_0024ffcc(local_40);
  std::operator<<(poVar3,"getConnectList end...");
  FUN_0024ff84(local_40);
  if (local_bc < iVar5) {
    piVar2 = local_40 + 1;
    do {
      iVar6 = 0;
      local_58 = (int *)0x0;
      local_b4 = 0;
      local_54 = (int *)0x0;
      local_40[1] = 0;
      local_38 = (int *)0x0;
      local_50 = (int *)0x0;
      local_2c = 0;
      local_34 = piVar2;
      local_30 = piVar2;
      do {
        if (*(int *)(*param_2 + local_b4 * 4) == -1) {
          local_4c = (int *)(*(int *)(local_64[0] + iVar6 + 4) - *(int *)(local_64[0] + iVar6) >> 2)
          ;
          piVar4 = piVar2;
          piVar13 = local_38;
          if (local_38 == (int *)0x0) {
LAB_00114ac6:
            local_80 = &local_4c;
            piVar4 = (int *)FUN_00113eac(local_40,piVar4,&local_80);
          }
          else {
            do {
              if ((int)local_4c < piVar13[4]) {
                piVar9 = (int *)piVar13[3];
              }
              else {
                piVar9 = (int *)piVar13[2];
                piVar4 = piVar13;
              }
              piVar13 = piVar9;
            } while (piVar9 != (int *)0x0);
            if ((piVar4 == piVar2) || (piVar4[4] < (int)local_4c)) goto LAB_00114ac6;
          }
          piVar4[5] = local_b4;
        }
        iVar6 = iVar6 + 0xc;
        local_b4 = local_b4 + 1;
      } while (local_b4 != iVar5);
      if (local_2c == 0) {
        FUN_00109508(local_40,local_38);
        if (local_58 != (int *)0x0) {
          operator_delete(local_58);
        }
        break;
      }
      if (local_54 == local_50) {
        FUN_00033a18(&local_58,local_34 + 5);
      }
      else {
        if (local_54 != (int *)0x0) {
          *local_54 = local_34[5];
        }
        local_54 = local_54 + 1;
      }
      if (local_58 != local_54) {
        do {
          piVar4 = local_58 + 1;
          iVar6 = *local_58;
          if ((piVar4 != local_54) && ((uint)((int)local_54 - (int)piVar4) >> 2 != 0)) {
            memmove(local_58,piVar4,(int)local_54 - (int)piVar4);
          }
          local_54 = local_54 + -1;
          local_4c = (int *)0x0;
          local_48 = (int *)0x0;
          local_44 = (int *)0x0;
          piVar13 = *(int **)(local_64[0] + iVar6 * 0xc);
          iVar8 = local_64[0] + iVar6 * 0xc;
          piVar4 = *(int **)(iVar8 + 4);
          if (piVar4 == piVar13) {
            iVar8 = 0;
            local_9c = 0;
            iVar12 = *param_2;
          }
          else {
            iVar12 = *param_2;
LAB_00114b5e:
            do {
              local_80 = *(int ***)(iVar12 + *piVar13 * 4);
              if (local_80 == (int **)0xffffffff) {
                iVar15 = (int)local_54 - (int)local_58;
                piVar9 = local_58;
                if (iVar15 >> 4 < 1) {
LAB_00114bea:
                  iVar15 = iVar15 >> 2;
                  if (iVar15 == 2) {
                    iVar15 = *piVar13;
LAB_00114f42:
                    if (*piVar9 != iVar15) {
                      piVar9 = piVar9 + 1;
LAB_00114f20:
                      if (*piVar9 != iVar15) goto joined_r0x00114c00;
                    }
                    goto joined_r0x00114e68;
                  }
                  if (iVar15 == 3) {
                    iVar15 = *piVar13;
                    if (*piVar9 == iVar15) goto joined_r0x00114e68;
                    piVar9 = piVar9 + 1;
                    goto LAB_00114f42;
                  }
                  if (iVar15 == 1) {
                    iVar15 = *piVar13;
                    goto LAB_00114f20;
                  }
                }
                else {
                  iVar10 = *piVar13;
                  if (iVar10 != *local_58) {
                    if (iVar10 == local_58[1]) {
                      piVar9 = local_58 + 1;
                    }
                    else if (iVar10 == local_58[2]) {
                      piVar9 = local_58 + 2;
                    }
                    else {
                      if (iVar10 != local_58[3]) {
                        piVar7 = local_58;
                        while (piVar9 = piVar7 + 4, piVar9 != local_58 + (iVar15 >> 4) * 4) {
                          if (iVar10 == piVar7[4]) goto joined_r0x00114e68;
                          if (iVar10 == piVar7[5]) {
                            piVar9 = piVar7 + 5;
                            goto joined_r0x00114e68;
                          }
                          if (iVar10 == piVar7[6]) {
                            piVar9 = piVar7 + 6;
                            goto joined_r0x00114e68;
                          }
                          if (iVar10 == piVar7[7]) {
                            piVar9 = piVar7 + 7;
                            goto joined_r0x00114e68;
                          }
                          piVar7 = piVar9;
                        }
                        iVar15 = (int)local_54 - (int)(local_58 + (iVar15 >> 4) * 4);
                        goto LAB_00114bea;
                      }
                      piVar9 = local_58 + 3;
                    }
                  }
joined_r0x00114e68:
                  if (local_54 != piVar9) goto LAB_00114b58;
                }
joined_r0x00114c00:
                if (local_50 != local_54) {
                  if (local_54 != (int *)0x0) {
                    *local_54 = *piVar13;
                  }
                  local_54 = local_54 + 1;
                  piVar13 = piVar13 + 1;
                  piVar4 = *(int **)(iVar8 + 4);
                  if (piVar13 == piVar4) break;
                  goto LAB_00114b5e;
                }
                FUN_00033a18(&local_58,piVar13);
LAB_00114e76:
                iVar8 = local_64[0] + iVar6 * 0xc;
                iVar12 = *param_2;
                piVar4 = *(int **)(iVar8 + 4);
              }
              else {
                if (local_48 == local_44) {
                  FUN_00033a18(&local_4c,&local_80);
                  goto LAB_00114e76;
                }
                if (local_48 != (int *)0x0) {
                  *local_48 = (int)local_80;
                }
                local_48 = local_48 + 1;
                piVar4 = *(int **)(iVar8 + 4);
              }
LAB_00114b58:
              piVar13 = piVar13 + 1;
            } while (piVar13 != piVar4);
            local_9c = (int)local_48 - (int)local_4c >> 2;
            iVar8 = (int)local_48 - (int)local_4c >> 4;
          }
          iVar15 = 0;
          bVar1 = false;
          local_b0 = (int)local_6c - (int)local_70 >> 2;
          piVar4 = local_7c;
          if (local_b0 == 4) {
            iVar10 = 0;
            local_b0 = 0;
            local_6c = local_70;
          }
          else {
            iVar10 = (int)local_6c - (int)local_70 >> 4;
          }
          do {
            iVar11 = *piVar4;
            iVar14 = local_9c;
            piVar9 = local_4c;
            piVar13 = local_70;
            if (iVar8 < 1) {
LAB_00114cd4:
              if (iVar14 == 2) {
LAB_00114f00:
                if (*piVar9 != iVar11) {
                  piVar9 = piVar9 + 1;
LAB_00114f08:
                  if (*piVar9 != iVar11) goto LAB_00114ce6;
                }
                goto LAB_00114e86;
              }
              if (iVar14 == 3) {
                if (*piVar9 == iVar11) goto LAB_00114e86;
                piVar9 = piVar9 + 1;
                goto LAB_00114f00;
              }
              if (iVar14 == 1) goto LAB_00114f08;
LAB_00114ce6:
              if (!bVar1) {
                local_a0 = iVar15;
              }
              piVar9 = local_70;
              if (iVar10 < 1) {
                iVar14 = local_b0;
LAB_00114d58:
                if (iVar14 == 2) {
LAB_00114fbc:
                  if (*piVar9 != iVar11) {
                    piVar9 = piVar9 + 1;
LAB_00114fc4:
                    if (*piVar9 != iVar11) goto LAB_00114d6a;
                  }
                  goto LAB_00114f14;
                }
                if (iVar14 == 3) {
                  if (*piVar9 == iVar11) goto LAB_00114f14;
                  piVar9 = piVar9 + 1;
                  goto LAB_00114fbc;
                }
                if (iVar14 == 1) goto LAB_00114fc4;
              }
              else {
                if (*local_70 != iVar11) {
                  if (local_70[1] == iVar11) {
                    piVar9 = local_70 + 1;
                  }
                  else if (local_70[2] == iVar11) {
                    piVar9 = local_70 + 2;
                  }
                  else {
                    if (local_70[3] != iVar11) {
                      iVar14 = iVar10;
                      piVar7 = local_70;
                      while( true ) {
                        iVar14 = iVar14 + -1;
                        piVar9 = piVar7 + 4;
                        if (iVar14 == 0) break;
                        if (piVar7[4] == iVar11) goto LAB_00114f14;
                        if (piVar7[5] == iVar11) {
                          piVar9 = piVar7 + 5;
                          goto LAB_00114f14;
                        }
                        if (piVar7[6] == iVar11) {
                          piVar9 = piVar7 + 6;
                          goto LAB_00114f14;
                        }
                        if (piVar7[7] == iVar11) {
                          piVar9 = piVar7 + 7;
                          goto LAB_00114f14;
                        }
                        piVar7 = piVar9;
                      }
                      iVar14 = (int)local_6c - (int)piVar9 >> 2;
                      goto LAB_00114d58;
                    }
                    piVar9 = local_70 + 3;
                  }
                }
LAB_00114f14:
                if (piVar9 != local_6c) {
                  bVar1 = true;
                  goto LAB_00114e8c;
                }
              }
LAB_00114d6a:
              *(int *)(iVar12 + iVar6 * 4) = iVar11;
              goto LAB_00114d78;
            }
            if (iVar11 != *local_4c) {
              if (iVar11 == local_4c[1]) {
                piVar9 = local_4c + 1;
              }
              else if (iVar11 == local_4c[2]) {
                piVar9 = local_4c + 2;
              }
              else {
                if (local_4c[3] != iVar11) {
                  iVar14 = iVar8;
                  piVar7 = local_4c;
                  while( true ) {
                    iVar14 = iVar14 + -1;
                    piVar9 = piVar7 + 4;
                    if (iVar14 == 0) break;
                    if (piVar7[4] == iVar11) goto LAB_00114e86;
                    if (piVar7[5] == iVar11) {
                      piVar9 = piVar7 + 5;
                      goto LAB_00114e86;
                    }
                    if (piVar7[6] == iVar11) {
                      piVar9 = piVar7 + 6;
                      goto LAB_00114e86;
                    }
                    if (piVar7[7] == iVar11) {
                      piVar9 = piVar7 + 7;
                      goto LAB_00114e86;
                    }
                    piVar7 = piVar9;
                  }
                  iVar14 = (int)local_48 - (int)piVar9 >> 2;
                  goto LAB_00114cd4;
                }
                piVar9 = local_4c + 3;
              }
            }
LAB_00114e86:
            if (piVar9 == local_48) goto LAB_00114ce6;
LAB_00114e8c:
            iVar15 = iVar15 + 1;
            piVar4 = piVar4 + 1;
          } while (iVar15 != 4);
          if (bVar1) {
            iVar11 = local_7c[local_a0];
            iVar8 = iVar12 + iVar6 * 4;
            *(int *)(iVar12 + iVar6 * 4) = iVar11;
            if (0 < iVar10) goto LAB_00114d7e;
joined_r0x00114ec0:
            if (local_b0 == 2) {
LAB_00114ec2:
              if (*piVar13 != iVar11) {
                piVar13 = piVar13 + 1;
LAB_00114eca:
                if (*piVar13 != iVar11) goto LAB_00114de8;
              }
              goto joined_r0x00114f68;
            }
            if (local_b0 == 3) {
              if (*piVar13 == iVar11) goto joined_r0x00114f68;
              piVar13 = piVar13 + 1;
              goto LAB_00114ec2;
            }
            if (local_b0 == 1) goto LAB_00114eca;
LAB_00114de8:
            if (local_68 != local_6c) goto LAB_00114dee;
LAB_00114eda:
            FUN_00033a18(&local_70,iVar8);
          }
          else {
            iVar11 = *local_7c;
            *(int *)(iVar12 + iVar6 * 4) = iVar11;
LAB_00114d78:
            iVar8 = iVar12 + iVar6 * 4;
            if (iVar10 < 1) goto joined_r0x00114ec0;
LAB_00114d7e:
            if (*local_70 != iVar11) {
              if (local_70[1] == iVar11) {
                piVar13 = local_70 + 1;
              }
              else if (local_70[2] == iVar11) {
                piVar13 = local_70 + 2;
              }
              else {
                piVar4 = local_70;
                if (local_70[3] != iVar11) {
                  while( true ) {
                    iVar10 = iVar10 + -1;
                    piVar13 = piVar4 + 4;
                    if (iVar10 == 0) break;
                    if (piVar4[4] == iVar11) goto joined_r0x00114f68;
                    if (piVar4[5] == iVar11) {
                      piVar13 = piVar4 + 5;
                      goto joined_r0x00114f68;
                    }
                    if (piVar4[6] == iVar11) {
                      piVar13 = piVar4 + 6;
                      goto joined_r0x00114f68;
                    }
                    if (piVar4[7] == iVar11) {
                      piVar13 = piVar4 + 7;
                      goto joined_r0x00114f68;
                    }
                    piVar4 = piVar13;
                  }
                  local_b0 = (int)local_6c - (int)piVar13 >> 2;
                  goto joined_r0x00114ec0;
                }
                piVar13 = local_70 + 3;
              }
            }
joined_r0x00114f68:
            if (piVar13 == local_6c) {
              if (local_68 == local_6c) goto LAB_00114eda;
LAB_00114dee:
              if (local_6c != (int *)0x0) {
                *local_6c = iVar11;
              }
              local_6c = local_6c + 1;
            }
          }
          local_bc = local_bc + 1;
          if (local_4c != (int *)0x0) {
            operator_delete(local_4c);
          }
        } while (local_58 != local_54);
      }
      FUN_00109508(local_40,local_38);
      if (local_58 != (int *)0x0) {
        operator_delete(local_58);
      }
    } while (local_bc < local_b4);
  }
  FUN_00108138(local_64);
  if (local_70 != (int *)0x0) {
    operator_delete(local_70);
  }
  if (local_7c != (int *)0x0) {
    operator_delete(local_7c);
  }
  return;
}


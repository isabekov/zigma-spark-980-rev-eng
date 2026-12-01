
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_000b2830(int *param_1,int *param_2,int param_3,int *param_4,int *param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  void *pvVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  void *pvVar17;
  void *pvVar18;
  int iVar19;
  void *pvVar20;
  int iVar21;
  int iVar22;
  void *pvVar23;
  int iVar24;
  int iVar25;
  int *local_78;
  int local_64;
  int *local_5c;
  int local_58;
  int *local_48;
  int *local_44;
  undefined4 local_40;
  void *local_3c;
  void *local_38;
  int local_34;
  
  iVar3 = (int)param_2 - (int)param_1;
  if (0xcb < iVar3) {
    local_5c = (int *)(param_2);
    if (param_3 != 0) {
      local_5c = (int *)(param_2);
      local_58 = param_3;
      do {
        iVar3 = param_1[3];
        iVar24 = *(int *)(iVar3 + 4);
        local_58 = local_58 + -1;
        iVar7 = (((int)local_5c - (int)param_1 >> 2) * -0x55555555) / 2;
        iVar22 = *param_5;
        if (iVar24 == iVar22) {
          local_78 = (int *)((int *)param_1[iVar7 * 3]);
          iVar1 = *(int *)((int)local_78 + 4);
          if (iVar24 == iVar1) goto LAB_000b2aa8;
LAB_000b29c8:
          local_64 = local_5c[-3];
          iVar16 = *(int *)(local_64 + 4);
          if (iVar22 == iVar16) {
            if (iVar24 == iVar22) goto LAB_000b3320;
            goto LAB_000b34a8;
          }
          piVar8 = (int *)((int *)*param_4);
          iVar25 = param_4[1];
          iVar14 = (iVar25 - (int)piVar8 >> 2) * -0x45d1745d;
          iVar19 = iVar14 >> 2;
          piVar4 = (int *)(piVar8);
          if (0 < iVar19) {
            if (iVar1 == *piVar8) {
              iVar1 = iVar14;
            }
            else {
              if (iVar1 == piVar8[0xb]) {
                piVar9 = (int *)(piVar8 + 0xb);
              }
              else if (iVar1 == piVar8[0x16]) {
                piVar9 = (int *)(piVar8 + 0x16);
              }
              else {
                if (piVar8[0x21] != iVar1) {
                  piVar9 = (int *)(piVar8);
                  iVar21 = iVar19;
                  while( true ) {
                    iVar21 = iVar21 + -1;
                    piVar10 = (int *)(piVar9 + 0x2c);
                    if (iVar21 == 0) break;
                    if (piVar9[0x2c] == iVar1) {
                      iVar1 = (iVar25 - (int)piVar10 >> 2) * -0x45d1745d;
                      goto LAB_000b3360;
                    }
                    if (piVar9[0x37] == iVar1) {
                      piVar9 = (int *)(piVar9 + 0x37);
                      goto LAB_000b3356;
                    }
                    if (piVar9[0x42] == iVar1) {
                      piVar9 = (int *)(piVar9 + 0x42);
                      goto LAB_000b3356;
                    }
                    if (piVar9[0x4d] == iVar1) {
                      piVar9 = (int *)(piVar9 + 0x4d);
                      goto LAB_000b3356;
                    }
                    piVar9 = (int *)(piVar10);
                  }
                  iVar21 = (iVar25 - (int)piVar10 >> 2) * -0x45d1745d;
                  if (iVar21 == 2) goto LAB_000b2a78;
                  if (iVar21 == 3) goto LAB_000b2a6c;
                  if (iVar21 == 1) goto LAB_000b37de;
                  iVar1 = 0;
                  goto LAB_000b3360;
                }
                piVar9 = (int *)(piVar8 + 0x21);
              }
LAB_000b3356:
              iVar1 = (iVar25 - (int)piVar9 >> 2) * -0x45d1745d;
            }
LAB_000b3360:
            if (iVar16 == *piVar8) {
LAB_000b2aa2:
              if (iVar14 < iVar1) goto LAB_000b2aa8;
            }
            else {
LAB_000b3366:
              if (iVar16 == piVar8[0xb]) {
                piVar4 = (int *)(piVar8 + 0xb);
              }
              else if (iVar16 == piVar8[0x16]) {
                piVar4 = (int *)(piVar8 + 0x16);
              }
              else {
                if (piVar8[0x21] != iVar16) {
                  piVar9 = (int *)(piVar8);
                  while( true ) {
                    iVar19 = iVar19 + -1;
                    piVar4 = (int *)(piVar9 + 0x2c);
                    if (iVar19 == 0) break;
                    if (iVar16 == piVar9[0x2c]) goto LAB_000b3848;
                    if (iVar16 == piVar9[0x37]) {
                      iVar19 = (iVar25 - (int)(piVar9 + 0x37) >> 2) * -0x45d1745d;
                      goto LAB_000b34d4;
                    }
                    if (iVar16 == piVar9[0x42]) {
                      iVar19 = (iVar25 - (int)(piVar9 + 0x42) >> 2) * -0x45d1745d;
                      goto LAB_000b34d4;
                    }
                    if (iVar16 == piVar9[0x4d]) {
                      iVar19 = (iVar25 - (int)(piVar9 + 0x4d) >> 2) * -0x45d1745d;
                      goto LAB_000b34d4;
                    }
                    piVar9 = (int *)(piVar4);
                  }
                  iVar14 = (iVar25 - (int)piVar4 >> 2) * -0x45d1745d;
                  goto LAB_000b33cc;
                }
                piVar4 = (int *)(piVar8 + 0x21);
              }
              iVar19 = (iVar25 - (int)piVar4 >> 2) * -0x45d1745d;
LAB_000b34d4:
              if (iVar19 < iVar1) goto LAB_000b2aa8;
            }
            goto LAB_000b33ee;
          }
          piVar10 = (int *)(piVar8);
          if (iVar14 != 2) {
            if (iVar14 == 3) {
LAB_000b2a6c:
              if (*piVar10 != iVar1) {
                piVar10 = (int *)(piVar10 + 0xb);
                goto LAB_000b2a78;
              }
              iVar1 = 3;
              goto LAB_000b2a8c;
            }
            if (iVar14 == 1) goto LAB_000b37de;
            if (iVar14 != 2) {
              if (iVar14 == 3) {
                iVar1 = 0;
                goto LAB_000b3824;
              }
              if (iVar14 == 1) {
                iVar1 = 0;
                goto LAB_000b3ba8;
              }
              goto LAB_000b33ee;
            }
            iVar1 = 0;
            goto LAB_000b3830;
          }
LAB_000b2a78:
          if (*piVar10 != iVar1) {
            piVar10 = (int *)(piVar10 + 0xb);
LAB_000b37de:
            if (*piVar10 != iVar1) {
              iVar1 = 0;
              goto LAB_000b2a8c;
            }
          }
          iVar1 = (iVar25 - (int)piVar10 >> 2) * -0x45d1745d;
LAB_000b2a8c:
          if (0 < iVar19) {
            if (iVar16 != *piVar8) goto LAB_000b3366;
            goto LAB_000b2aa2;
          }
LAB_000b33cc:
          if (iVar14 == 2) {
LAB_000b3830:
            if (iVar16 != *piVar4) {
              piVar4 = (int *)(piVar4 + 0xb);
LAB_000b3ba8:
              if (iVar16 != *piVar4) goto LAB_000b33e4;
            }
LAB_000b3848:
            if ((iVar25 - (int)piVar4 >> 2) * -0x45d1745d < iVar1) goto LAB_000b2aa8;
LAB_000b33ee:
            if (iVar24 == iVar22) goto LAB_000b3320;
            iVar7 = (iVar25 - (int)piVar8 >> 2) * -0x45d1745d;
            iVar1 = iVar7 >> 2;
            if (0 < iVar1) {
              iVar14 = *piVar8;
              iVar19 = iVar7;
              if (iVar14 != iVar24) {
                if (piVar8[0xb] == iVar24) {
                  piVar4 = (int *)(piVar8 + 0xb);
                }
                else if (iVar24 == piVar8[0x16]) {
                  piVar4 = (int *)(piVar8 + 0x16);
                }
                else {
                  if (iVar24 != piVar8[0x21]) {
                    piVar4 = (int *)(piVar8);
                    iVar19 = iVar1;
                    while( true ) {
                      iVar19 = iVar19 + -1;
                      piVar9 = (int *)(piVar4 + 0x2c);
                      if (iVar19 == 0) break;
                      if (iVar24 == piVar4[0x2c]) {
                        iVar19 = (iVar25 - (int)piVar9 >> 2) * -0x45d1745d;
                        goto joined_r0x000b349e;
                      }
                      if (iVar24 == piVar4[0x37]) {
                        piVar4 = (int *)(piVar4 + 0x37);
                        goto LAB_000b3a90;
                      }
                      if (iVar24 == piVar4[0x42]) {
                        piVar4 = (int *)(piVar4 + 0x42);
                        goto LAB_000b3a90;
                      }
                      if (iVar24 == piVar4[0x4d]) {
                        piVar4 = (int *)(piVar4 + 0x4d);
                        goto LAB_000b3a90;
                      }
                      piVar4 = (int *)(piVar9);
                    }
                    iVar19 = (iVar25 - (int)piVar9 >> 2) * -0x45d1745d;
                    if (iVar19 == 2) goto LAB_000b3b2e;
                    if (iVar19 == 3) goto LAB_000b3b24;
                    if (iVar19 == 1) goto LAB_000b3486;
                    iVar19 = 0;
                    goto joined_r0x000b349e;
                  }
                  piVar4 = (int *)(piVar8 + 0x21);
                }
LAB_000b3a90:
                iVar19 = (iVar25 - (int)piVar4 >> 2) * -0x45d1745d;
              }
joined_r0x000b349e:
              if (iVar16 == iVar14) {
                if (iVar7 < iVar19) goto LAB_000b3320;
                goto LAB_000b34a8;
              }
              if (iVar16 == piVar8[0xb]) {
                piVar8 = (int *)(piVar8 + 0xb);
              }
              else if (iVar16 == piVar8[0x16]) {
                piVar8 = (int *)(piVar8 + 0x16);
              }
              else if (piVar8[0x21] == iVar16) {
                piVar8 = (int *)(piVar8 + 0x21);
              }
              else {
                do {
                  piVar4 = (int *)(piVar8);
                  iVar1 = iVar1 + -1;
                  piVar8 = (int *)(piVar4 + 0x2c);
                  if (iVar1 == 0) {
                    iVar7 = (iVar25 - (int)piVar8 >> 2) * -0x45d1745d;
                    goto LAB_000b3aec;
                  }
                  if (iVar16 == piVar4[0x2c]) goto LAB_000b3b06;
                  if (iVar16 == piVar4[0x37]) {
                    piVar8 = (int *)(piVar4 + 0x37);
                    goto LAB_000b3b06;
                  }
                  if (iVar16 == piVar4[0x42]) {
                    piVar8 = (int *)(piVar4 + 0x42);
                    goto LAB_000b3b06;
                  }
                } while (iVar16 != piVar4[0x4d]);
                piVar8 = (int *)(piVar4 + 0x4d);
              }
LAB_000b3b06:
              if ((iVar25 - (int)piVar8 >> 2) * -0x45d1745d < iVar19) goto LAB_000b3320;
LAB_000b34a8:
              iVar7 = param_1[4];
              iVar1 = param_1[5];
              param_1[3] = *param_1;
              *param_1 = iVar3;
              param_1[4] = param_1[1];
              param_1[1] = iVar7;
              param_1[5] = param_1[2];
              param_1[2] = iVar1;
              goto LAB_000b2ad4;
            }
            piVar9 = (int *)(piVar8);
            if (iVar7 != 2) {
              if (iVar7 == 3) {
LAB_000b3b24:
                if (iVar24 != *piVar9) {
                  piVar9 = (int *)(piVar9 + 0xb);
                  goto LAB_000b3b2e;
                }
                iVar19 = 3;
                goto LAB_000b3492;
              }
              if (iVar7 == 1) goto LAB_000b3486;
              if (iVar7 != 2) {
                if (iVar7 != 3) {
                  if (iVar7 != 1) goto LAB_000b34a8;
                  iVar19 = 0;
                  goto LAB_000b3b60;
                }
                iVar19 = 0;
                goto LAB_000b3b6a;
              }
              iVar19 = 0;
              goto LAB_000b3b74;
            }
LAB_000b3b2e:
            if (iVar24 != *piVar9) {
              piVar9 = (int *)(piVar9 + 0xb);
LAB_000b3486:
              if (iVar24 != *piVar9) {
                iVar19 = 0;
                goto LAB_000b3492;
              }
            }
            iVar19 = (iVar25 - (int)piVar9 >> 2) * -0x45d1745d;
LAB_000b3492:
            if (0 < iVar1) {
              iVar14 = *piVar8;
              goto joined_r0x000b349e;
            }
LAB_000b3aec:
            if (iVar7 == 2) {
LAB_000b3b74:
              if (iVar16 == *piVar8) goto LAB_000b3b06;
              piVar8 = (int *)(piVar8 + 0xb);
LAB_000b3b60:
              if (iVar16 == *piVar8) goto LAB_000b3b06;
            }
            else {
              if (iVar7 == 3) {
LAB_000b3b6a:
                if (iVar16 == *piVar8) {
                  if (3 < iVar19) goto LAB_000b3320;
                  goto LAB_000b34a8;
                }
                piVar8 = (int *)(piVar8 + 0xb);
                goto LAB_000b3b74;
              }
              if (iVar7 == 1) goto LAB_000b3b60;
            }
            if (iVar19 < 1) goto LAB_000b34a8;
            goto LAB_000b3320;
          }
          if (iVar14 == 3) {
LAB_000b3824:
            if (iVar16 == *piVar4) {
              iVar14 = 3;
              goto LAB_000b2aa2;
            }
            piVar4 = (int *)(piVar4 + 0xb);
            goto LAB_000b3830;
          }
          if (iVar14 == 1) goto LAB_000b3ba8;
LAB_000b33e4:
          if (iVar1 < 1) goto LAB_000b33ee;
          goto LAB_000b2aa8;
        }
        local_78 = (int *)((int *)param_1[iVar7 * 3]);
        iVar1 = *(int *)((int)local_78 + 4);
        if (iVar22 != iVar1) {
          piVar4 = (int *)((int *)*param_4);
          iVar25 = param_4[1];
          iVar16 = (iVar25 - (int)piVar4 >> 2) * -0x45d1745d;
          iVar19 = iVar16 >> 2;
          if (iVar19 < 1) {
            piVar8 = (int *)(piVar4);
            if (iVar16 == 2) {
LAB_000b386c:
              if (iVar24 != *piVar8) {
                piVar8 = (int *)(piVar8 + 0xb);
LAB_000b3852:
                if (iVar24 != *piVar8) {
                  iVar14 = 0;
                  goto LAB_000b385c;
                }
              }
              iVar14 = (iVar25 - (int)piVar8 >> 2) * -0x45d1745d;
LAB_000b385c:
              if (0 < iVar19) {
                iVar21 = *piVar4;
                goto LAB_000b294e;
              }
LAB_000b29ae:
              if (iVar16 == 2) goto LAB_000b38b8;
              if (iVar16 != 3) {
                if (iVar16 == 1) {
LAB_000b38a0:
                  if (iVar1 == *piVar4) goto LAB_000b38a8;
                }
                goto LAB_000b29c0;
              }
LAB_000b3988:
              if (iVar1 != *piVar4) {
                piVar4 = (int *)(piVar4 + 0xb);
                goto LAB_000b38b8;
              }
              iVar16 = 3;
            }
            else {
              if (iVar16 == 3) {
LAB_000b399a:
                if (iVar24 != *piVar8) {
                  piVar8 = (int *)(piVar8 + 0xb);
                  goto LAB_000b386c;
                }
                iVar14 = 3;
                goto LAB_000b385c;
              }
              if (iVar16 == 1) goto LAB_000b3852;
              if (iVar16 != 2) {
                if (iVar16 != 3) {
                  if (iVar16 != 1) goto LAB_000b2d6c;
                  iVar14 = 0;
                  goto LAB_000b38a0;
                }
                iVar14 = 0;
                goto LAB_000b3988;
              }
              iVar14 = 0;
LAB_000b38b8:
              if (iVar1 == *piVar4) goto LAB_000b2e6c;
              piVar4 = (int *)(piVar4 + 0xb);
              if (iVar1 == *piVar4) {
LAB_000b38a8:
                iVar16 = (iVar25 - (int)piVar4 >> 2) * -0x45d1745d;
              }
              else {
LAB_000b29c0:
                iVar16 = 0;
              }
            }
          }
          else {
            iVar21 = *piVar4;
            if (iVar24 == iVar21) {
              iVar14 = iVar16;
            }
            else {
              if (iVar24 == piVar4[0xb]) {
                piVar8 = (int *)(piVar4 + 0xb);
              }
              else if (iVar24 == piVar4[0x16]) {
                piVar8 = (int *)(piVar4 + 0x16);
              }
              else {
                if (iVar24 != piVar4[0x21]) {
                  piVar9 = (int *)(piVar4);
                  iVar14 = iVar19;
                  while( true ) {
                    iVar14 = iVar14 + -1;
                    piVar8 = (int *)(piVar9 + 0x2c);
                    if (iVar14 == 0) break;
                    if (iVar24 == piVar9[0x2c]) {
                      iVar14 = (iVar25 - (int)piVar8 >> 2) * -0x45d1745d;
                      goto LAB_000b294e;
                    }
                    if (iVar24 == piVar9[0x37]) {
                      iVar14 = (iVar25 - (int)(piVar9 + 0x37) >> 2) * -0x45d1745d;
                      goto LAB_000b294e;
                    }
                    if (iVar24 == piVar9[0x42]) {
                      iVar14 = (iVar25 - (int)(piVar9 + 0x42) >> 2) * -0x45d1745d;
                      goto LAB_000b294e;
                    }
                    if (iVar24 == piVar9[0x4d]) {
                      iVar14 = (iVar25 - (int)(piVar9 + 0x4d) >> 2) * -0x45d1745d;
                      goto LAB_000b294e;
                    }
                    piVar9 = (int *)(piVar8);
                  }
                  iVar5 = (iVar25 - (int)piVar8 >> 2) * -0x45d1745d;
                  if (iVar5 == 2) goto LAB_000b386c;
                  if (iVar5 == 3) goto LAB_000b399a;
                  iVar14 = 0;
                  if (iVar5 == 1) goto LAB_000b3852;
                  goto LAB_000b294e;
                }
                piVar8 = (int *)(piVar4 + 0x21);
              }
              iVar14 = (iVar25 - (int)piVar8 >> 2) * -0x45d1745d;
            }
LAB_000b294e:
            if (iVar1 != iVar21) {
              if (iVar1 == piVar4[0xb]) {
                piVar4 = (int *)(piVar4 + 0xb);
              }
              else {
                if (iVar1 != piVar4[0x16]) {
                  if (iVar1 == piVar4[0x21]) {
                    iVar16 = (iVar25 - (int)(piVar4 + 0x21) >> 2) * -0x45d1745d;
                  }
                  else {
                    do {
                      piVar8 = (int *)(piVar4);
                      iVar19 = iVar19 + -1;
                      piVar4 = (int *)(piVar8 + 0x2c);
                      if (iVar19 == 0) {
                        iVar16 = (iVar25 - (int)piVar4 >> 2) * -0x45d1745d;
                        goto LAB_000b29ae;
                      }
                      if (iVar1 == piVar8[0x2c]) goto LAB_000b2e6c;
                      if (iVar1 == piVar8[0x37]) {
                        piVar4 = (int *)(piVar8 + 0x37);
                        goto LAB_000b2e6c;
                      }
                      if (iVar1 == piVar8[0x42]) {
                        iVar16 = (iVar25 - (int)(piVar8 + 0x42) >> 2) * -0x45d1745d;
                        goto LAB_000b29c2;
                      }
                    } while (iVar1 != piVar8[0x4d]);
                    iVar16 = (iVar25 - (int)(piVar8 + 0x4d) >> 2) * -0x45d1745d;
                  }
                  goto LAB_000b29c2;
                }
                piVar4 = (int *)(piVar4 + 0x16);
              }
LAB_000b2e6c:
              iVar16 = (iVar25 - (int)piVar4 >> 2) * -0x45d1745d;
            }
          }
LAB_000b29c2:
          if (iVar16 < iVar14) goto LAB_000b29c8;
        }
LAB_000b2d6c:
        local_64 = local_5c[-3];
        iVar16 = *(int *)(local_64 + 4);
        if (iVar22 == iVar16) {
          if (iVar22 != iVar1) goto LAB_000b2aa8;
          goto LAB_000b3320;
        }
        piVar8 = (int *)((int *)*param_4);
        iVar25 = param_4[1];
        iVar14 = (iVar25 - (int)piVar8 >> 2) * -0x45d1745d;
        iVar19 = iVar14 >> 2;
        piVar4 = (int *)(piVar8);
        if (0 < iVar19) {
          iVar5 = *piVar8;
          iVar21 = iVar14;
          if (iVar24 != iVar5) {
            if (piVar8[0xb] == iVar24) {
              piVar9 = (int *)(piVar8 + 0xb);
            }
            else if (iVar24 == piVar8[0x16]) {
              piVar9 = (int *)(piVar8 + 0x16);
            }
            else {
              if (iVar24 != piVar8[0x21]) {
                piVar9 = (int *)(piVar8);
                iVar21 = iVar19;
                while( true ) {
                  iVar21 = iVar21 + -1;
                  piVar10 = (int *)(piVar9 + 0x2c);
                  if (iVar21 == 0) break;
                  if (iVar24 == piVar9[0x2c]) {
                    iVar21 = (iVar25 - (int)piVar10 >> 2) * -0x45d1745d;
                    goto joined_r0x000b2e42;
                  }
                  if (iVar24 == piVar9[0x37]) {
                    piVar9 = (int *)(piVar9 + 0x37);
                    goto LAB_000b34e0;
                  }
                  if (iVar24 == piVar9[0x42]) {
                    piVar9 = (int *)(piVar9 + 0x42);
                    goto LAB_000b34e0;
                  }
                  if (iVar24 == piVar9[0x4d]) {
                    piVar9 = (int *)(piVar9 + 0x4d);
                    goto LAB_000b34e0;
                  }
                  piVar9 = (int *)(piVar10);
                }
                iVar21 = (iVar25 - (int)piVar10 >> 2) * -0x45d1745d;
                if (iVar21 == 2) goto LAB_000b2e1c;
                if (iVar21 == 3) goto LAB_000b2e10;
                if (iVar21 == 1) goto LAB_000b3780;
                iVar21 = 0;
                goto joined_r0x000b2e42;
              }
              piVar9 = (int *)(piVar8 + 0x21);
            }
LAB_000b34e0:
            iVar21 = (iVar25 - (int)piVar9 >> 2) * -0x45d1745d;
          }
joined_r0x000b2e42:
          if (iVar16 != iVar5) {
            if (iVar16 == piVar8[0xb]) {
              piVar4 = (int *)(piVar8 + 0xb);
            }
            else if (iVar16 == piVar8[0x16]) {
              piVar4 = (int *)(piVar8 + 0x16);
            }
            else {
              if (iVar16 != piVar8[0x21]) {
                piVar9 = (int *)(piVar8);
                while( true ) {
                  iVar19 = iVar19 + -1;
                  piVar4 = (int *)(piVar9 + 0x2c);
                  if (iVar19 == 0) break;
                  if (iVar16 == piVar9[0x2c]) goto LAB_000b391e;
                  if (iVar16 == piVar9[0x37]) {
                    iVar14 = (iVar25 - (int)(piVar9 + 0x37) >> 2) * -0x45d1745d;
                    goto LAB_000b2e46;
                  }
                  if (iVar16 == piVar9[0x42]) {
                    iVar14 = (iVar25 - (int)(piVar9 + 0x42) >> 2) * -0x45d1745d;
                    goto LAB_000b2e46;
                  }
                  if (iVar16 == piVar9[0x4d]) {
                    iVar14 = (iVar25 - (int)(piVar9 + 0x4d) >> 2) * -0x45d1745d;
                    goto LAB_000b2e46;
                  }
                  piVar9 = (int *)(piVar4);
                }
                iVar14 = (iVar25 - (int)piVar4 >> 2) * -0x45d1745d;
                goto LAB_000b3556;
              }
              piVar4 = (int *)(piVar8 + 0x21);
            }
            iVar14 = (iVar25 - (int)piVar4 >> 2) * -0x45d1745d;
          }
          goto LAB_000b2e46;
        }
        piVar10 = (int *)(piVar8);
        if (iVar14 == 2) {
LAB_000b2e1c:
          if (iVar24 != *piVar10) {
            piVar10 = (int *)(piVar10 + 0xb);
LAB_000b3780:
            if (iVar24 != *piVar10) {
              iVar21 = 0;
              goto LAB_000b2e30;
            }
          }
          iVar21 = (iVar25 - (int)piVar10 >> 2) * -0x45d1745d;
LAB_000b2e30:
          if (0 < iVar19) {
            iVar5 = *piVar8;
            goto joined_r0x000b2e42;
          }
LAB_000b3556:
          if (iVar14 != 2) {
            if (iVar14 == 3) {
LAB_000b3906:
              if (iVar16 == *piVar4) {
                iVar14 = 3;
                goto LAB_000b2e46;
              }
              piVar4 = (int *)(piVar4 + 0xb);
              goto LAB_000b3912;
            }
            if (iVar14 == 1) goto LAB_000b3a6c;
LAB_000b356e:
            if (0 < iVar21) goto LAB_000b2e4c;
            goto LAB_000b3578;
          }
LAB_000b3912:
          if (iVar16 == *piVar4) {
LAB_000b391e:
            iVar14 = (iVar25 - (int)piVar4 >> 2) * -0x45d1745d;
          }
          else {
            piVar4 = (int *)(piVar4 + 0xb);
LAB_000b3a6c:
            if (iVar16 != *piVar4) goto LAB_000b356e;
            iVar14 = (iVar25 - (int)piVar4 >> 2) * -0x45d1745d;
          }
LAB_000b2e46:
          if (iVar21 <= iVar14) goto LAB_000b3578;
LAB_000b2e4c:
          iVar7 = param_1[4];
          param_1[3] = *param_1;
          iVar1 = param_1[5];
          *param_1 = iVar3;
          param_1[4] = param_1[1];
          param_1[1] = iVar7;
          param_1[5] = param_1[2];
          param_1[2] = iVar1;
        }
        else {
          if (iVar14 == 3) {
LAB_000b2e10:
            if (iVar24 != *piVar10) {
              piVar10 = (int *)(piVar10 + 0xb);
              goto LAB_000b2e1c;
            }
            iVar21 = 3;
            goto LAB_000b2e30;
          }
          if (iVar14 == 1) goto LAB_000b3780;
          if (iVar14 == 2) {
            iVar21 = 0;
            goto LAB_000b3912;
          }
          if (iVar14 == 3) {
            iVar21 = 0;
            goto LAB_000b3906;
          }
          if (iVar14 == 1) {
            iVar21 = 0;
            goto LAB_000b3a6c;
          }
LAB_000b3578:
          if (iVar22 == iVar1) {
LAB_000b3320:
            iVar3 = *param_1;
            *param_1 = local_64;
            local_5c[-3] = iVar3;
            iVar3 = param_1[1];
            param_1[1] = local_5c[-2];
            local_5c[-2] = iVar3;
            iVar3 = param_1[2];
            param_1[2] = local_5c[-1];
            local_5c[-1] = iVar3;
            iVar24 = *(int *)(*param_1 + 4);
          }
          else {
            iVar24 = (iVar25 - (int)piVar8 >> 2) * -0x45d1745d;
            iVar3 = iVar24 >> 2;
            if (iVar3 < 1) {
              piVar4 = (int *)(piVar8);
              if (iVar24 != 2) {
                if (iVar24 == 3) {
LAB_000b3cd6:
                  if (iVar1 != *piVar4) {
                    piVar4 = (int *)(piVar4 + 0xb);
                    goto LAB_000b3ce0;
                  }
                  iVar19 = 3;
                  goto LAB_000b3622;
                }
                if (iVar24 == 1) goto LAB_000b3616;
                if (iVar24 != 2) {
                  if (iVar24 != 3) {
                    if (iVar24 != 1) goto LAB_000b2aa8;
                    iVar19 = 0;
                    goto LAB_000b3c98;
                  }
                  iVar19 = 0;
                  goto LAB_000b3ca4;
                }
                iVar19 = 0;
                goto LAB_000b3cae;
              }
LAB_000b3ce0:
              if (iVar1 != *piVar4) {
                piVar4 = (int *)(piVar4 + 0xb);
LAB_000b3616:
                if (iVar1 != *piVar4) {
                  iVar19 = 0;
                  goto LAB_000b3622;
                }
              }
              iVar19 = (iVar25 - (int)piVar4 >> 2) * -0x45d1745d;
LAB_000b3622:
              if (0 < iVar3) {
                iVar14 = *piVar8;
                goto joined_r0x000b3630;
              }
LAB_000b3a0a:
              if (iVar24 == 2) {
LAB_000b3cae:
                if (iVar16 == *piVar8) goto LAB_000b3a2a;
                piVar8 = (int *)(piVar8 + 0xb);
LAB_000b3c98:
                if (iVar16 == *piVar8) goto LAB_000b3a2a;
              }
              else {
                if (iVar24 == 3) {
LAB_000b3ca4:
                  if (iVar16 == *piVar8) {
                    if (iVar19 < 4) goto LAB_000b2aa8;
                    goto LAB_000b3320;
                  }
                  piVar8 = (int *)(piVar8 + 0xb);
                  goto LAB_000b3cae;
                }
                if (iVar24 == 1) goto LAB_000b3c98;
              }
              if (0 < iVar19) goto LAB_000b3320;
            }
            else {
              iVar14 = *piVar8;
              iVar19 = iVar24;
              if (iVar1 != iVar14) {
                if (iVar1 == piVar8[0xb]) {
                  piVar9 = (int *)(piVar8 + 0xb);
                }
                else if (iVar1 == piVar8[0x16]) {
                  piVar9 = (int *)(piVar8 + 0x16);
                }
                else {
                  if (iVar1 != piVar8[0x21]) {
                    piVar9 = (int *)(piVar8);
                    iVar19 = iVar3;
                    while( true ) {
                      iVar19 = iVar19 + -1;
                      piVar4 = (int *)(piVar9 + 0x2c);
                      if (iVar19 == 0) break;
                      if (iVar1 == piVar9[0x2c]) {
                        iVar19 = (iVar25 - (int)piVar4 >> 2) * -0x45d1745d;
                        goto joined_r0x000b3630;
                      }
                      if (iVar1 == piVar9[0x37]) {
                        piVar9 = (int *)(piVar9 + 0x37);
                        goto LAB_000b39ae;
                      }
                      if (iVar1 == piVar9[0x42]) {
                        piVar9 = (int *)(piVar9 + 0x42);
                        goto LAB_000b39ae;
                      }
                      if (iVar1 == piVar9[0x4d]) {
                        piVar9 = (int *)(piVar9 + 0x4d);
                        goto LAB_000b39ae;
                      }
                      piVar9 = (int *)(piVar4);
                    }
                    iVar19 = (iVar25 - (int)piVar4 >> 2) * -0x45d1745d;
                    if (iVar19 == 2) goto LAB_000b3ce0;
                    if (iVar19 == 3) goto LAB_000b3cd6;
                    if (iVar19 == 1) goto LAB_000b3616;
                    iVar19 = 0;
                    goto joined_r0x000b3630;
                  }
                  piVar9 = (int *)(piVar8 + 0x21);
                }
LAB_000b39ae:
                iVar19 = (iVar25 - (int)piVar9 >> 2) * -0x45d1745d;
              }
joined_r0x000b3630:
              if (iVar16 == iVar14) {
                if (iVar19 <= iVar24) goto LAB_000b2aa8;
                goto LAB_000b3320;
              }
              if (iVar16 == piVar8[0xb]) {
                piVar8 = (int *)(piVar8 + 0xb);
              }
              else if (iVar16 == piVar8[0x16]) {
                piVar8 = (int *)(piVar8 + 0x16);
              }
              else if (iVar16 == piVar8[0x21]) {
                piVar8 = (int *)(piVar8 + 0x21);
              }
              else {
                do {
                  piVar4 = (int *)(piVar8);
                  iVar3 = iVar3 + -1;
                  piVar8 = (int *)(piVar4 + 0x2c);
                  if (iVar3 == 0) {
                    iVar24 = (iVar25 - (int)piVar8 >> 2) * -0x45d1745d;
                    goto LAB_000b3a0a;
                  }
                  if (iVar16 == piVar4[0x2c]) goto LAB_000b3a2a;
                  if (iVar16 == piVar4[0x37]) {
                    piVar8 = (int *)(piVar4 + 0x37);
                    goto LAB_000b3a2a;
                  }
                  if (iVar16 == piVar4[0x42]) {
                    piVar8 = (int *)(piVar4 + 0x42);
                    goto LAB_000b3a2a;
                  }
                } while (iVar16 != piVar4[0x4d]);
                piVar8 = (int *)(piVar4 + 0x4d);
              }
LAB_000b3a2a:
              if ((iVar25 - (int)piVar8 >> 2) * -0x45d1745d < iVar19) goto LAB_000b3320;
            }
LAB_000b2aa8:
            iVar3 = *param_1;
            *param_1 = (int)local_78;
            param_1[iVar7 * 3] = iVar3;
            iVar3 = param_1[1];
            param_1[1] = param_1[iVar7 * 3 + 1];
            param_1[iVar7 * 3 + 1] = iVar3;
            iVar3 = param_1[2];
            param_1[2] = param_1[iVar7 * 3 + 2];
            param_1[iVar7 * 3 + 2] = iVar3;
            iVar24 = *(int *)(*param_1 + 4);
          }
        }
LAB_000b2ad4:
        local_78 = (int *)(local_5c);
        piVar4 = (int *)(param_1 + 6);
        while( true ) {
          iVar7 = piVar4[-3];
          iVar3 = *(int *)(iVar7 + 4);
          piVar8 = (int *)(piVar4 + -3);
          HintPreloadData(piVar4);
          if (iVar22 != iVar3) break;
LAB_000b2eee:
          piVar4 = (int *)(piVar4 + 3);
        }
        if (iVar22 != iVar24) {
          piVar9 = (int *)((int *)*param_4);
          iVar16 = param_4[1];
          iVar19 = (iVar16 - (int)piVar9 >> 2) * -0x45d1745d;
          iVar1 = iVar19 >> 2;
          if (iVar1 < 1) {
            piVar10 = (int *)(piVar9);
            if (iVar19 == 2) {
LAB_000b32d0:
              if (iVar3 != *piVar10) {
                piVar10 = (int *)(piVar10 + 0xb);
LAB_000b30fc:
                if (iVar3 != *piVar10) {
                  iVar25 = 0;
                  goto joined_r0x000b310a;
                }
              }
              iVar25 = (iVar16 - (int)piVar10 >> 2) * -0x45d1745d;
joined_r0x000b310a:
              if (0 < iVar1) {
                iVar14 = *piVar9;
                goto LAB_000b2ba0;
              }
LAB_000b2c00:
              if (iVar19 == 2) goto LAB_000b32b8;
              if (iVar19 == 3) {
LAB_000b32f6:
                if (*piVar9 == iVar24) {
                  iVar19 = 3;
                  goto LAB_000b2c1c;
                }
                piVar9 = (int *)(piVar9 + 0xb);
                goto LAB_000b32b8;
              }
              if (iVar19 == 1) {
LAB_000b3076:
                iVar3 = *piVar9;
                goto joined_r0x000b32c8;
              }
LAB_000b2c18:
              iVar19 = 0;
            }
            else {
              if (iVar19 == 3) {
LAB_000b3308:
                if (iVar3 != *piVar10) {
                  piVar10 = (int *)(piVar10 + 0xb);
                  goto LAB_000b32d0;
                }
                iVar25 = 3;
                goto joined_r0x000b310a;
              }
              if (iVar19 == 1) goto LAB_000b30fc;
              if (iVar19 != 2) {
                if (iVar19 != 3) {
                  if (iVar19 != 1) goto LAB_000b2c22;
                  iVar25 = 0;
                  goto LAB_000b3076;
                }
                iVar25 = 0;
                goto LAB_000b32f6;
              }
              iVar25 = 0;
LAB_000b32b8:
              if (*piVar9 != iVar24) {
                piVar9 = (int *)(piVar9 + 0xb);
                iVar3 = *piVar9;
joined_r0x000b32c8:
                if (iVar3 != iVar24) goto LAB_000b2c18;
              }
LAB_000b307e:
              iVar19 = (iVar16 - (int)piVar9 >> 2) * -0x45d1745d;
            }
          }
          else {
            iVar14 = *piVar9;
            if (iVar14 == iVar3) {
              iVar25 = iVar19;
            }
            else {
              if (piVar9[0xb] == iVar3) {
                piVar10 = (int *)(piVar9 + 0xb);
              }
              else if (piVar9[0x16] == iVar3) {
                piVar10 = (int *)(piVar9 + 0x16);
              }
              else {
                if (piVar9[0x21] != iVar3) {
                  piVar2 = (int *)(piVar9);
                  iVar25 = iVar1;
                  while( true ) {
                    iVar25 = iVar25 + -1;
                    piVar10 = (int *)(piVar2 + 0x2c);
                    if (iVar25 == 0) break;
                    if (iVar3 == piVar2[0x2c]) {
                      iVar25 = (iVar16 - (int)piVar10 >> 2) * -0x45d1745d;
                      goto LAB_000b2ba0;
                    }
                    if (iVar3 == piVar2[0x37]) {
                      iVar25 = (iVar16 - (int)(piVar2 + 0x37) >> 2) * -0x45d1745d;
                      goto LAB_000b2ba0;
                    }
                    if (iVar3 == piVar2[0x42]) {
                      iVar25 = (iVar16 - (int)(piVar2 + 0x42) >> 2) * -0x45d1745d;
                      goto LAB_000b2ba0;
                    }
                    if (iVar3 == piVar2[0x4d]) {
                      iVar25 = (iVar16 - (int)(piVar2 + 0x4d) >> 2) * -0x45d1745d;
                      goto LAB_000b2ba0;
                    }
                    piVar2 = (int *)(piVar10);
                  }
                  iVar21 = (iVar16 - (int)piVar10 >> 2) * -0x45d1745d;
                  if (iVar21 == 2) goto LAB_000b32d0;
                  if (iVar21 == 3) goto LAB_000b3308;
                  iVar25 = 0;
                  if (iVar21 == 1) goto LAB_000b30fc;
                  goto LAB_000b2ba0;
                }
                piVar10 = (int *)(piVar9 + 0x21);
              }
              iVar25 = (iVar16 - (int)piVar10 >> 2) * -0x45d1745d;
            }
LAB_000b2ba0:
            if (iVar24 != iVar14) {
              if (piVar9[0xb] == iVar24) {
                piVar9 = (int *)(piVar9 + 0xb);
              }
              else if (piVar9[0x16] == iVar24) {
                piVar9 = (int *)(piVar9 + 0x16);
              }
              else {
                piVar10 = (int *)(piVar9);
                if (piVar9[0x21] != iVar24) {
                  while( true ) {
                    iVar1 = iVar1 + -1;
                    piVar9 = (int *)(piVar10 + 0x2c);
                    if (iVar1 == 0) break;
                    if (piVar10[0x2c] == iVar24) goto LAB_000b307e;
                    if (piVar10[0x37] == iVar24) {
                      iVar19 = (iVar16 - (int)(piVar10 + 0x37) >> 2) * -0x45d1745d;
                      goto LAB_000b2c1c;
                    }
                    if (piVar10[0x42] == iVar24) {
                      iVar19 = (iVar16 - (int)(piVar10 + 0x42) >> 2) * -0x45d1745d;
                      goto LAB_000b2c1c;
                    }
                    if (piVar10[0x4d] == iVar24) {
                      iVar19 = (iVar16 - (int)(piVar10 + 0x4d) >> 2) * -0x45d1745d;
                      goto LAB_000b2c1c;
                    }
                    piVar10 = (int *)(piVar9);
                  }
                  iVar19 = (iVar16 - (int)piVar9 >> 2) * -0x45d1745d;
                  goto LAB_000b2c00;
                }
                piVar9 = (int *)(piVar9 + 0x21);
              }
              iVar19 = (iVar16 - (int)piVar9 >> 2) * -0x45d1745d;
            }
          }
LAB_000b2c1c:
          if (iVar19 < iVar25) goto LAB_000b2eee;
        }
LAB_000b2c22:
        piVar9 = (int *)(local_78 + -9);
LAB_000b2c28:
        local_78 = (int *)(piVar9 + 6);
        if (iVar22 == iVar24) goto LAB_000b2d66;
        HintPreloadData(piVar9);
        iVar3 = *(int *)(piVar9[6] + 4);
        if (iVar22 == iVar3) goto LAB_000b2eae;
        piVar10 = (int *)((int *)*param_4);
        iVar16 = param_4[1];
        iVar19 = (iVar16 - (int)piVar10 >> 2) * -0x45d1745d;
        iVar1 = iVar19 >> 2;
        if (0 < iVar1) {
          iVar25 = *piVar10;
          if (iVar25 == iVar24) {
            iVar14 = iVar19;
          }
          else {
            if (piVar10[0xb] == iVar24) {
              piVar2 = (int *)(piVar10 + 0xb);
            }
            else if (piVar10[0x16] == iVar24) {
              piVar2 = (int *)(piVar10 + 0x16);
            }
            else {
              if (piVar10[0x21] != iVar24) {
                piVar2 = (int *)(piVar10);
                iVar14 = iVar1;
                while( true ) {
                  iVar14 = iVar14 + -1;
                  piVar6 = (int *)(piVar2 + 0x2c);
                  if (iVar14 == 0) break;
                  if (iVar24 == piVar2[0x2c]) {
                    iVar14 = (iVar16 - (int)piVar6 >> 2) * -0x45d1745d;
                    goto LAB_000b2ce4;
                  }
                  if (iVar24 == piVar2[0x37]) {
                    iVar14 = (iVar16 - (int)(piVar2 + 0x37) >> 2) * -0x45d1745d;
                    goto LAB_000b2ce4;
                  }
                  if (iVar24 == piVar2[0x42]) {
                    iVar14 = (iVar16 - (int)(piVar2 + 0x42) >> 2) * -0x45d1745d;
                    goto LAB_000b2ce4;
                  }
                  if (iVar24 == piVar2[0x4d]) {
                    iVar14 = (iVar16 - (int)(piVar2 + 0x4d) >> 2) * -0x45d1745d;
                    goto LAB_000b2ce4;
                  }
                  piVar2 = (int *)(piVar6);
                }
                iVar21 = (iVar16 - (int)piVar6 >> 2) * -0x45d1745d;
                if (iVar21 == 2) goto LAB_000b3004;
                if (iVar21 == 3) goto LAB_000b3036;
                iVar14 = 0;
                if (iVar21 == 1) goto LAB_000b2fb6;
                goto LAB_000b2ce4;
              }
              piVar2 = (int *)(piVar10 + 0x21);
            }
            iVar14 = (iVar16 - (int)piVar2 >> 2) * -0x45d1745d;
          }
LAB_000b2ce4:
          if (iVar3 != iVar25) {
            if (piVar10[0xb] == iVar3) {
              piVar10 = (int *)(piVar10 + 0xb);
            }
            else if (piVar10[0x16] == iVar3) {
              piVar10 = (int *)(piVar10 + 0x16);
            }
            else {
              piVar2 = (int *)(piVar10);
              if (piVar10[0x21] != iVar3) {
                while( true ) {
                  iVar1 = iVar1 + -1;
                  piVar10 = (int *)(piVar2 + 0x2c);
                  if (iVar1 == 0) break;
                  if (iVar3 == piVar2[0x2c]) goto LAB_000b2f38;
                  if (iVar3 == piVar2[0x37]) {
                    iVar3 = (iVar16 - (int)(piVar2 + 0x37) >> 2) * -0x45d1745d;
                    goto LAB_000b2ea8;
                  }
                  if (iVar3 == piVar2[0x42]) {
                    iVar3 = (iVar16 - (int)(piVar2 + 0x42) >> 2) * -0x45d1745d;
                    goto LAB_000b2ea8;
                  }
                  if (iVar3 == piVar2[0x4d]) {
                    iVar3 = (iVar16 - (int)(piVar2 + 0x4d) >> 2) * -0x45d1745d;
                    goto LAB_000b2ea8;
                  }
                  piVar2 = (int *)(piVar10);
                }
                iVar19 = (iVar16 - (int)piVar10 >> 2) * -0x45d1745d;
                goto LAB_000b2d44;
              }
              piVar10 = (int *)(piVar10 + 0x21);
            }
            iVar3 = (iVar16 - (int)piVar10 >> 2) * -0x45d1745d;
LAB_000b2ea8:
            if (iVar3 < iVar14) goto LAB_000b2d66;
            goto LAB_000b2eae;
          }
LAB_000b2d60:
          if (iVar14 <= iVar19) goto LAB_000b2eae;
LAB_000b2d66:
          piVar9 = (int *)(piVar9 + -3);
          goto LAB_000b2c28;
        }
        piVar6 = (int *)(piVar10);
        if (iVar19 == 2) {
LAB_000b3004:
          if (iVar24 != *piVar6) {
            piVar6 = (int *)(piVar6 + 0xb);
LAB_000b2fb6:
            if (iVar24 != *piVar6) {
              iVar14 = 0;
              goto joined_r0x000b2fc2;
            }
          }
          iVar14 = (iVar16 - (int)piVar6 >> 2) * -0x45d1745d;
joined_r0x000b2fc2:
          if (0 < iVar1) {
            iVar25 = *piVar10;
            goto LAB_000b2ce4;
          }
LAB_000b2d44:
          if (iVar19 == 2) goto LAB_000b2fee;
          if (iVar19 == 3) {
LAB_000b3024:
            if (iVar3 == *piVar10) {
              iVar19 = 3;
              goto LAB_000b2d60;
            }
            piVar10 = (int *)(piVar10 + 0xb);
            goto LAB_000b2fee;
          }
          if (iVar19 == 1) {
LAB_000b2f30:
            iVar1 = *piVar10;
            goto joined_r0x000b2ffc;
          }
LAB_000b2d5c:
          iVar19 = 0;
          goto LAB_000b2d60;
        }
        if (iVar19 == 3) {
LAB_000b3036:
          if (iVar24 != *piVar6) {
            piVar6 = (int *)(piVar6 + 0xb);
            goto LAB_000b3004;
          }
          iVar14 = 3;
          goto joined_r0x000b2fc2;
        }
        if (iVar19 == 1) goto LAB_000b2fb6;
        if (iVar19 == 2) {
          iVar14 = 0;
LAB_000b2fee:
          if (iVar3 != *piVar10) {
            piVar10 = (int *)(piVar10 + 0xb);
            iVar1 = *piVar10;
joined_r0x000b2ffc:
            if (iVar3 != iVar1) goto LAB_000b2d5c;
          }
LAB_000b2f38:
          iVar19 = (iVar16 - (int)piVar10 >> 2) * -0x45d1745d;
          goto LAB_000b2d60;
        }
        if (iVar19 == 3) {
          iVar14 = 0;
          goto LAB_000b3024;
        }
        if (iVar19 == 1) {
          iVar14 = 0;
          goto LAB_000b2f30;
        }
LAB_000b2eae:
        if (piVar8 < local_78) {
          HintPreloadData(piVar4 + 1);
          piVar4[-3] = piVar9[6];
          *local_78 = iVar7;
          iVar3 = piVar4[-2];
          HintPreloadData(piVar4 + 2);
          piVar4[-2] = piVar9[7];
          piVar9[7] = iVar3;
          iVar3 = piVar4[-1];
          piVar4[-1] = piVar9[8];
          piVar9[8] = iVar3;
          iVar24 = *(int *)(*param_1 + 4);
          goto LAB_000b2eee;
        }
        FUN_000b2830((int *)(piVar8),(int *)(local_5c),(int)(local_58),(int *)(param_4),(int *)(param_5));
        iVar3 = (int)piVar8 - (int)param_1;
        if (iVar3 < 0xcc) {
          return;
        }
        local_5c = (int *)(piVar8);
      } while (local_58 != 0);
    }
    uVar11 = (iVar3 >> 2) * -0x55555555;
    local_78 = (int *)((int *)((int)(uVar11 - 2) >> 1));
    piVar4 = (int *)(param_1 + (int)local_78 * 3);
    while( true ) {
      local_3c = (void *)((void *)*piVar4);
      local_38 = (void *)((void *)piVar4[1]);
      local_34 = piVar4[2];
      HintPreloadData(piVar4 + -3);
      HintPreloadData(piVar4 + -2);
      HintPreloadData(piVar4 + -1);
      *piVar4 = 0;
      piVar4[1] = 0;
      piVar4[2] = 0;
      local_48 = (int *)((int *)0x0);
      local_44 = (int *)((int *)0x0);
      local_40 = 0;
      FUN_000b209c((int)((int)param_1),(void *)(local_78),(uint)(uVar11),(int *)((int *)&local_3c),(undefined4 *)(param_4),(int *)(param_5));
      pvVar18 = (void *)(local_38);
      if (local_3c != local_38) {
        pvVar23 = (void *)(local_3c);
        do {
          pvVar17 = (void *)(*(void **)((int)pvVar23 + 0x14));
          pvVar20 = (void *)(*(void **)((int)pvVar23 + 0x18));
          HintPreloadData((int)pvVar23 + 0x98);
          if (pvVar17 != pvVar20) {
            do {
              puVar13 = (undefined4 *)(*(undefined4 **)((int)pvVar17 + 0x20));
              puVar15 = (undefined4 *)(*(undefined4 **)((int)pvVar17 + 0x24));
              if (puVar13 != puVar15) {
                do {
                  pvVar12 = (void *)((void *)*puVar13);
                  puVar13 = (undefined4 *)(puVar13 + 5);
                  if (pvVar12 != (void *)0x0) {
                    operator_delete(pvVar12);
                  }
                } while (puVar15 != puVar13);
                puVar15 = (undefined4 *)(*(undefined4 **)((int)pvVar17 + 0x20));
              }
              if (puVar15 != (undefined4 *)0x0) {
                operator_delete(puVar15);
              }
              pvVar17 = (void *)((void *)((int)pvVar17 + 0x2c));
            } while (pvVar20 != pvVar17);
            pvVar20 = (void *)(*(void **)((int)pvVar23 + 0x14));
          }
          if (pvVar20 != (void *)0x0) {
            operator_delete(pvVar20);
          }
          pvVar23 = (void *)((void *)((int)pvVar23 + 0x20));
        } while (pvVar18 != pvVar23);
        pvVar18 = (void *)(local_3c);
      }
      if (pvVar18 != (void *)0x0) {
        operator_delete(pvVar18);
      }
      piVar8 = (int *)(local_44);
      if (local_78 == (void *)0x0) break;
      local_78 = (int *)((int *)((int)local_78 + -1));
      if (local_48 != local_44) {
        piVar9 = (int *)(local_48);
        do {
          pvVar18 = (void *)((void *)piVar9[5]);
          pvVar23 = (void *)((void *)piVar9[6]);
          HintPreloadData(piVar9 + 0x26);
          if (pvVar18 != pvVar23) {
            do {
              puVar13 = (undefined4 *)(*(undefined4 **)((int)pvVar18 + 0x20));
              puVar15 = (undefined4 *)(*(undefined4 **)((int)pvVar18 + 0x24));
              if (puVar13 != puVar15) {
                do {
                  pvVar17 = (void *)((void *)*puVar13);
                  puVar13 = (undefined4 *)(puVar13 + 5);
                  if (pvVar17 != (void *)0x0) {
                    operator_delete(pvVar17);
                  }
                } while (puVar15 != puVar13);
                puVar15 = (undefined4 *)(*(undefined4 **)((int)pvVar18 + 0x20));
              }
              if (puVar15 != (undefined4 *)0x0) {
                operator_delete(puVar15);
              }
              pvVar18 = (void *)((void *)((int)pvVar18 + 0x2c));
            } while (pvVar23 != pvVar18);
            pvVar23 = (void *)((void *)piVar9[5]);
          }
          if (pvVar23 != (void *)0x0) {
            operator_delete(pvVar23);
          }
          piVar9 = (int *)(piVar9 + 8);
        } while (piVar8 != piVar9);
        piVar8 = (int *)(local_48);
      }
      if (piVar8 != (int *)0x0) {
        operator_delete(piVar8);
      }
      piVar4 = (int *)(piVar4 + -3);
    }
    local_5c = (int *)(local_5c + -9);
    FUN_0002d9d4((int *)((int *)&local_48));
    do {
      local_34 = local_5c[8];
      local_44 = (int *)(param_5);
      iVar7 = (int)local_5c + (0x18 - (int)param_1);
      local_3c = (void *)((void *)local_5c[6]);
      local_5c[8] = 0;
      local_5c[6] = 0;
      local_38 = (void *)((void *)local_5c[7]);
      local_5c[7] = 0;
      HintPreloadData(local_5c);
      HintPreloadData(local_5c + 1);
      local_5c[6] = *param_1;
      *param_1 = 0;
      iVar3 = local_5c[7];
      local_5c[7] = param_1[1];
      param_1[1] = iVar3;
      iVar3 = local_5c[8];
      local_5c[8] = param_1[2];
      param_1[2] = iVar3;
      local_48 = (int *)(param_4);
      FUN_000b209c((int)((int)param_1),(void *)((void *)0x0),(uint)((iVar7 >> 2) * -0x55555555),(int *)((int *)&local_3c),(undefined4 *)(param_4),
                   (int *)(param_5));
      pvVar18 = (void *)(local_38);
      if (local_3c != local_38) {
        pvVar23 = (void *)(local_3c);
        do {
          pvVar17 = (void *)(*(void **)((int)pvVar23 + 0x14));
          pvVar20 = (void *)(*(void **)((int)pvVar23 + 0x18));
          HintPreloadData((int)pvVar23 + 0x98);
          if (pvVar17 != pvVar20) {
            do {
              puVar13 = (undefined4 *)(*(undefined4 **)((int)pvVar17 + 0x20));
              puVar15 = (undefined4 *)(*(undefined4 **)((int)pvVar17 + 0x24));
              if (puVar13 != puVar15) {
                do {
                  pvVar12 = (void *)((void *)*puVar13);
                  puVar13 = (undefined4 *)(puVar13 + 5);
                  if (pvVar12 != (void *)0x0) {
                    operator_delete(pvVar12);
                  }
                } while (puVar15 != puVar13);
                puVar15 = (undefined4 *)(*(undefined4 **)((int)pvVar17 + 0x20));
              }
              if (puVar15 != (undefined4 *)0x0) {
                operator_delete(puVar15);
              }
              pvVar17 = (void *)((void *)((int)pvVar17 + 0x2c));
            } while (pvVar20 != pvVar17);
            pvVar20 = (void *)(*(void **)((int)pvVar23 + 0x14));
          }
          if (pvVar20 != (void *)0x0) {
            operator_delete(pvVar20);
          }
          pvVar23 = (void *)((void *)((int)pvVar23 + 0x20));
        } while (pvVar18 != pvVar23);
        pvVar18 = (void *)(local_3c);
      }
      if (pvVar18 != (void *)0x0) {
        operator_delete(pvVar18);
      }
      local_5c = (int *)(local_5c + -3);
    } while (0x17 < iVar7);
  }
  return;
}


// rea decompile_all
// name: FUN_000b2830
// address: 0xb2830
// body: available
// range: 0xb2830-0xb3d05 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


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
  void *pvVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  void *pvVar16;
  void *pvVar17;
  int iVar18;
  void *pvVar19;
  int iVar20;
  int iVar21;
  void *pvVar22;
  int iVar23;
  int iVar24;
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
    local_5c = param_2;
    if (param_3 != 0) {
      local_5c = param_2;
      local_58 = param_3;
      do {
        iVar3 = param_1[3];
        iVar23 = *(int *)(iVar3 + 4);
        local_58 = local_58 + -1;
        iVar7 = (((int)local_5c - (int)param_1 >> 2) * -0x55555555) / 2;
        iVar21 = *param_5;
        if (iVar23 == iVar21) {
          local_78 = (int *)param_1[iVar7 * 3];
          iVar1 = *(int *)((int)local_78 + 4);
          if (iVar23 == iVar1) goto LAB_000b2aa8;
LAB_000b29c8:
          local_64 = local_5c[-3];
          iVar15 = *(int *)(local_64 + 4);
          if (iVar21 == iVar15) {
            if (iVar23 == iVar21) goto LAB_000b3320;
            goto LAB_000b34a8;
          }
          piVar8 = (int *)*param_4;
          iVar24 = param_4[1];
          iVar13 = (iVar24 - (int)piVar8 >> 2) * -0x45d1745d;
          iVar18 = iVar13 >> 2;
          piVar4 = piVar8;
          if (0 < iVar18) {
            if (iVar1 == *piVar8) {
              iVar1 = iVar13;
            }
            else {
              if (iVar1 == piVar8[0xb]) {
                piVar9 = piVar8 + 0xb;
              }
              else if (iVar1 == piVar8[0x16]) {
                piVar9 = piVar8 + 0x16;
              }
              else {
                if (piVar8[0x21] != iVar1) {
                  piVar9 = piVar8;
                  iVar20 = iVar18;
                  while( true ) {
                    iVar20 = iVar20 + -1;
                    piVar10 = piVar9 + 0x2c;
                    if (iVar20 == 0) break;
                    if (piVar9[0x2c] == iVar1) {
                      iVar1 = (iVar24 - (int)piVar10 >> 2) * -0x45d1745d;
                      goto LAB_000b3360;
                    }
                    if (piVar9[0x37] == iVar1) {
                      piVar9 = piVar9 + 0x37;
                      goto LAB_000b3356;
                    }
                    if (piVar9[0x42] == iVar1) {
                      piVar9 = piVar9 + 0x42;
                      goto LAB_000b3356;
                    }
                    if (piVar9[0x4d] == iVar1) {
                      piVar9 = piVar9 + 0x4d;
                      goto LAB_000b3356;
                    }
                    piVar9 = piVar10;
                  }
                  iVar20 = (iVar24 - (int)piVar10 >> 2) * -0x45d1745d;
                  if (iVar20 == 2) goto LAB_000b2a78;
                  if (iVar20 == 3) goto LAB_000b2a6c;
                  if (iVar20 == 1) goto LAB_000b37de;
                  iVar1 = 0;
                  goto LAB_000b3360;
                }
                piVar9 = piVar8 + 0x21;
              }
LAB_000b3356:
              iVar1 = (iVar24 - (int)piVar9 >> 2) * -0x45d1745d;
            }
LAB_000b3360:
            if (iVar15 == *piVar8) {
LAB_000b2aa2:
              if (iVar13 < iVar1) goto LAB_000b2aa8;
            }
            else {
LAB_000b3366:
              if (iVar15 == piVar8[0xb]) {
                piVar4 = piVar8 + 0xb;
              }
              else if (iVar15 == piVar8[0x16]) {
                piVar4 = piVar8 + 0x16;
              }
              else {
                if (piVar8[0x21] != iVar15) {
                  piVar9 = piVar8;
                  while( true ) {
                    iVar18 = iVar18 + -1;
                    piVar4 = piVar9 + 0x2c;
                    if (iVar18 == 0) break;
                    if (iVar15 == piVar9[0x2c]) goto LAB_000b3848;
                    if (iVar15 == piVar9[0x37]) {
                      iVar18 = (iVar24 - (int)(piVar9 + 0x37) >> 2) * -0x45d1745d;
                      goto LAB_000b34d4;
                    }
                    if (iVar15 == piVar9[0x42]) {
                      iVar18 = (iVar24 - (int)(piVar9 + 0x42) >> 2) * -0x45d1745d;
                      goto LAB_000b34d4;
                    }
                    if (iVar15 == piVar9[0x4d]) {
                      iVar18 = (iVar24 - (int)(piVar9 + 0x4d) >> 2) * -0x45d1745d;
                      goto LAB_000b34d4;
                    }
                    piVar9 = piVar4;
                  }
                  iVar13 = (iVar24 - (int)piVar4 >> 2) * -0x45d1745d;
                  goto LAB_000b33cc;
                }
                piVar4 = piVar8 + 0x21;
              }
              iVar18 = (iVar24 - (int)piVar4 >> 2) * -0x45d1745d;
LAB_000b34d4:
              if (iVar18 < iVar1) goto LAB_000b2aa8;
            }
            goto LAB_000b33ee;
          }
          piVar10 = piVar8;
          if (iVar13 != 2) {
            if (iVar13 == 3) {
LAB_000b2a6c:
              if (*piVar10 != iVar1) {
                piVar10 = piVar10 + 0xb;
                goto LAB_000b2a78;
              }
              iVar1 = 3;
              goto LAB_000b2a8c;
            }
            if (iVar13 == 1) goto LAB_000b37de;
            if (iVar13 != 2) {
              if (iVar13 == 3) {
                iVar1 = 0;
                goto LAB_000b3824;
              }
              if (iVar13 == 1) {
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
            piVar10 = piVar10 + 0xb;
LAB_000b37de:
            if (*piVar10 != iVar1) {
              iVar1 = 0;
              goto LAB_000b2a8c;
            }
          }
          iVar1 = (iVar24 - (int)piVar10 >> 2) * -0x45d1745d;
LAB_000b2a8c:
          if (0 < iVar18) {
            if (iVar15 != *piVar8) goto LAB_000b3366;
            goto LAB_000b2aa2;
          }
LAB_000b33cc:
          if (iVar13 == 2) {
LAB_000b3830:
            if (iVar15 != *piVar4) {
              piVar4 = piVar4 + 0xb;
LAB_000b3ba8:
              if (iVar15 != *piVar4) goto LAB_000b33e4;
            }
LAB_000b3848:
            if ((iVar24 - (int)piVar4 >> 2) * -0x45d1745d < iVar1) goto LAB_000b2aa8;
LAB_000b33ee:
            if (iVar23 == iVar21) goto LAB_000b3320;
            iVar7 = (iVar24 - (int)piVar8 >> 2) * -0x45d1745d;
            iVar1 = iVar7 >> 2;
            if (0 < iVar1) {
              iVar13 = *piVar8;
              iVar18 = iVar7;
              if (iVar13 != iVar23) {
                if (piVar8[0xb] == iVar23) {
                  piVar4 = piVar8 + 0xb;
                }
                else if (iVar23 == piVar8[0x16]) {
                  piVar4 = piVar8 + 0x16;
                }
                else {
                  if (iVar23 != piVar8[0x21]) {
                    piVar4 = piVar8;
                    iVar18 = iVar1;
                    while( true ) {
                      iVar18 = iVar18 + -1;
                      piVar9 = piVar4 + 0x2c;
                      if (iVar18 == 0) break;
                      if (iVar23 == piVar4[0x2c]) {
                        iVar18 = (iVar24 - (int)piVar9 >> 2) * -0x45d1745d;
                        goto joined_r0x000b349e;
                      }
                      if (iVar23 == piVar4[0x37]) {
                        piVar4 = piVar4 + 0x37;
                        goto LAB_000b3a90;
                      }
                      if (iVar23 == piVar4[0x42]) {
                        piVar4 = piVar4 + 0x42;
                        goto LAB_000b3a90;
                      }
                      if (iVar23 == piVar4[0x4d]) {
                        piVar4 = piVar4 + 0x4d;
                        goto LAB_000b3a90;
                      }
                      piVar4 = piVar9;
                    }
                    iVar18 = (iVar24 - (int)piVar9 >> 2) * -0x45d1745d;
                    if (iVar18 == 2) goto LAB_000b3b2e;
                    if (iVar18 == 3) goto LAB_000b3b24;
                    if (iVar18 == 1) goto LAB_000b3486;
                    iVar18 = 0;
                    goto joined_r0x000b349e;
                  }
                  piVar4 = piVar8 + 0x21;
                }
LAB_000b3a90:
                iVar18 = (iVar24 - (int)piVar4 >> 2) * -0x45d1745d;
              }
joined_r0x000b349e:
              if (iVar15 == iVar13) {
                if (iVar7 < iVar18) goto LAB_000b3320;
                goto LAB_000b34a8;
              }
              if (iVar15 == piVar8[0xb]) {
                piVar8 = piVar8 + 0xb;
              }
              else if (iVar15 == piVar8[0x16]) {
                piVar8 = piVar8 + 0x16;
              }
              else if (piVar8[0x21] == iVar15) {
                piVar8 = piVar8 + 0x21;
              }
              else {
                do {
                  piVar4 = piVar8;
                  iVar1 = iVar1 + -1;
                  piVar8 = piVar4 + 0x2c;
                  if (iVar1 == 0) {
                    iVar7 = (iVar24 - (int)piVar8 >> 2) * -0x45d1745d;
                    goto LAB_000b3aec;
                  }
                  if (iVar15 == piVar4[0x2c]) goto LAB_000b3b06;
                  if (iVar15 == piVar4[0x37]) {
                    piVar8 = piVar4 + 0x37;
                    goto LAB_000b3b06;
                  }
                  if (iVar15 == piVar4[0x42]) {
                    piVar8 = piVar4 + 0x42;
                    goto LAB_000b3b06;
                  }
                } while (iVar15 != piVar4[0x4d]);
                piVar8 = piVar4 + 0x4d;
              }
LAB_000b3b06:
              if ((iVar24 - (int)piVar8 >> 2) * -0x45d1745d < iVar18) goto LAB_000b3320;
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
            piVar9 = piVar8;
            if (iVar7 != 2) {
              if (iVar7 == 3) {
LAB_000b3b24:
                if (iVar23 != *piVar9) {
                  piVar9 = piVar9 + 0xb;
                  goto LAB_000b3b2e;
                }
                iVar18 = 3;
                goto LAB_000b3492;
              }
              if (iVar7 == 1) goto LAB_000b3486;
              if (iVar7 != 2) {
                if (iVar7 != 3) {
                  if (iVar7 != 1) goto LAB_000b34a8;
                  iVar18 = 0;
                  goto LAB_000b3b60;
                }
                iVar18 = 0;
                goto LAB_000b3b6a;
              }
              iVar18 = 0;
              goto LAB_000b3b74;
            }
LAB_000b3b2e:
            if (iVar23 != *piVar9) {
              piVar9 = piVar9 + 0xb;
LAB_000b3486:
              if (iVar23 != *piVar9) {
                iVar18 = 0;
                goto LAB_000b3492;
              }
            }
            iVar18 = (iVar24 - (int)piVar9 >> 2) * -0x45d1745d;
LAB_000b3492:
            if (0 < iVar1) {
              iVar13 = *piVar8;
              goto joined_r0x000b349e;
            }
LAB_000b3aec:
            if (iVar7 == 2) {
LAB_000b3b74:
              if (iVar15 == *piVar8) goto LAB_000b3b06;
              piVar8 = piVar8 + 0xb;
LAB_000b3b60:
              if (iVar15 == *piVar8) goto LAB_000b3b06;
            }
            else {
              if (iVar7 == 3) {
LAB_000b3b6a:
                if (iVar15 == *piVar8) {
                  if (3 < iVar18) goto LAB_000b3320;
                  goto LAB_000b34a8;
                }
                piVar8 = piVar8 + 0xb;
                goto LAB_000b3b74;
              }
              if (iVar7 == 1) goto LAB_000b3b60;
            }
            if (iVar18 < 1) goto LAB_000b34a8;
            goto LAB_000b3320;
          }
          if (iVar13 == 3) {
LAB_000b3824:
            if (iVar15 == *piVar4) {
              iVar13 = 3;
              goto LAB_000b2aa2;
            }
            piVar4 = piVar4 + 0xb;
            goto LAB_000b3830;
          }
          if (iVar13 == 1) goto LAB_000b3ba8;
LAB_000b33e4:
          if (iVar1 < 1) goto LAB_000b33ee;
          goto LAB_000b2aa8;
        }
        local_78 = (int *)param_1[iVar7 * 3];
        iVar1 = *(int *)((int)local_78 + 4);
        if (iVar21 != iVar1) {
          piVar4 = (int *)*param_4;
          iVar24 = param_4[1];
          iVar15 = (iVar24 - (int)piVar4 >> 2) * -0x45d1745d;
          iVar18 = iVar15 >> 2;
          if (iVar18 < 1) {
            piVar8 = piVar4;
            if (iVar15 == 2) {
LAB_000b386c:
              if (iVar23 != *piVar8) {
                piVar8 = piVar8 + 0xb;
LAB_000b3852:
                if (iVar23 != *piVar8) {
                  iVar13 = 0;
                  goto LAB_000b385c;
                }
              }
              iVar13 = (iVar24 - (int)piVar8 >> 2) * -0x45d1745d;
LAB_000b385c:
              if (0 < iVar18) {
                iVar20 = *piVar4;
                goto LAB_000b294e;
              }
LAB_000b29ae:
              if (iVar15 == 2) goto LAB_000b38b8;
              if (iVar15 != 3) {
                if (iVar15 == 1) {
LAB_000b38a0:
                  if (iVar1 == *piVar4) goto LAB_000b38a8;
                }
                goto LAB_000b29c0;
              }
LAB_000b3988:
              if (iVar1 != *piVar4) {
                piVar4 = piVar4 + 0xb;
                goto LAB_000b38b8;
              }
              iVar15 = 3;
            }
            else {
              if (iVar15 == 3) {
LAB_000b399a:
                if (iVar23 != *piVar8) {
                  piVar8 = piVar8 + 0xb;
                  goto LAB_000b386c;
                }
                iVar13 = 3;
                goto LAB_000b385c;
              }
              if (iVar15 == 1) goto LAB_000b3852;
              if (iVar15 != 2) {
                if (iVar15 != 3) {
                  if (iVar15 != 1) goto LAB_000b2d6c;
                  iVar13 = 0;
                  goto LAB_000b38a0;
                }
                iVar13 = 0;
                goto LAB_000b3988;
              }
              iVar13 = 0;
LAB_000b38b8:
              if (iVar1 == *piVar4) goto LAB_000b2e6c;
              piVar4 = piVar4 + 0xb;
              if (iVar1 == *piVar4) {
LAB_000b38a8:
                iVar15 = (iVar24 - (int)piVar4 >> 2) * -0x45d1745d;
              }
              else {
LAB_000b29c0:
                iVar15 = 0;
              }
            }
          }
          else {
            iVar20 = *piVar4;
            if (iVar23 == iVar20) {
              iVar13 = iVar15;
            }
            else {
              if (iVar23 == piVar4[0xb]) {
                piVar8 = piVar4 + 0xb;
              }
              else if (iVar23 == piVar4[0x16]) {
                piVar8 = piVar4 + 0x16;
              }
              else {
                if (iVar23 != piVar4[0x21]) {
                  piVar9 = piVar4;
                  iVar13 = iVar18;
                  while( true ) {
                    iVar13 = iVar13 + -1;
                    piVar8 = piVar9 + 0x2c;
                    if (iVar13 == 0) break;
                    if (iVar23 == piVar9[0x2c]) {
                      iVar13 = (iVar24 - (int)piVar8 >> 2) * -0x45d1745d;
                      goto LAB_000b294e;
                    }
                    if (iVar23 == piVar9[0x37]) {
                      iVar13 = (iVar24 - (int)(piVar9 + 0x37) >> 2) * -0x45d1745d;
                      goto LAB_000b294e;
                    }
                    if (iVar23 == piVar9[0x42]) {
                      iVar13 = (iVar24 - (int)(piVar9 + 0x42) >> 2) * -0x45d1745d;
                      goto LAB_000b294e;
                    }
                    if (iVar23 == piVar9[0x4d]) {
                      iVar13 = (iVar24 - (int)(piVar9 + 0x4d) >> 2) * -0x45d1745d;
                      goto LAB_000b294e;
                    }
                    piVar9 = piVar8;
                  }
                  iVar5 = (iVar24 - (int)piVar8 >> 2) * -0x45d1745d;
                  if (iVar5 == 2) goto LAB_000b386c;
                  if (iVar5 == 3) goto LAB_000b399a;
                  iVar13 = 0;
                  if (iVar5 == 1) goto LAB_000b3852;
                  goto LAB_000b294e;
                }
                piVar8 = piVar4 + 0x21;
              }
              iVar13 = (iVar24 - (int)piVar8 >> 2) * -0x45d1745d;
            }
LAB_000b294e:
            if (iVar1 != iVar20) {
              if (iVar1 == piVar4[0xb]) {
                piVar4 = piVar4 + 0xb;
              }
              else {
                if (iVar1 != piVar4[0x16]) {
                  if (iVar1 == piVar4[0x21]) {
                    iVar15 = (iVar24 - (int)(piVar4 + 0x21) >> 2) * -0x45d1745d;
                  }
                  else {
                    do {
                      piVar8 = piVar4;
                      iVar18 = iVar18 + -1;
                      piVar4 = piVar8 + 0x2c;
                      if (iVar18 == 0) {
                        iVar15 = (iVar24 - (int)piVar4 >> 2) * -0x45d1745d;
                        goto LAB_000b29ae;
                      }
                      if (iVar1 == piVar8[0x2c]) goto LAB_000b2e6c;
                      if (iVar1 == piVar8[0x37]) {
                        piVar4 = piVar8 + 0x37;
                        goto LAB_000b2e6c;
                      }
                      if (iVar1 == piVar8[0x42]) {
                        iVar15 = (iVar24 - (int)(piVar8 + 0x42) >> 2) * -0x45d1745d;
                        goto LAB_000b29c2;
                      }
                    } while (iVar1 != piVar8[0x4d]);
                    iVar15 = (iVar24 - (int)(piVar8 + 0x4d) >> 2) * -0x45d1745d;
                  }
                  goto LAB_000b29c2;
                }
                piVar4 = piVar4 + 0x16;
              }
LAB_000b2e6c:
              iVar15 = (iVar24 - (int)piVar4 >> 2) * -0x45d1745d;
            }
          }
LAB_000b29c2:
          if (iVar15 < iVar13) goto LAB_000b29c8;
        }
LAB_000b2d6c:
        local_64 = local_5c[-3];
        iVar15 = *(int *)(local_64 + 4);
        if (iVar21 == iVar15) {
          if (iVar21 != iVar1) goto LAB_000b2aa8;
          goto LAB_000b3320;
        }
        piVar8 = (int *)*param_4;
        iVar24 = param_4[1];
        iVar13 = (iVar24 - (int)piVar8 >> 2) * -0x45d1745d;
        iVar18 = iVar13 >> 2;
        piVar4 = piVar8;
        if (0 < iVar18) {
          iVar5 = *piVar8;
          iVar20 = iVar13;
          if (iVar23 != iVar5) {
            if (piVar8[0xb] == iVar23) {
              piVar9 = piVar8 + 0xb;
            }
            else if (iVar23 == piVar8[0x16]) {
              piVar9 = piVar8 + 0x16;
            }
            else {
              if (iVar23 != piVar8[0x21]) {
                piVar9 = piVar8;
                iVar20 = iVar18;
                while( true ) {
                  iVar20 = iVar20 + -1;
                  piVar10 = piVar9 + 0x2c;
                  if (iVar20 == 0) break;
                  if (iVar23 == piVar9[0x2c]) {
                    iVar20 = (iVar24 - (int)piVar10 >> 2) * -0x45d1745d;
                    goto joined_r0x000b2e42;
                  }
                  if (iVar23 == piVar9[0x37]) {
                    piVar9 = piVar9 + 0x37;
                    goto LAB_000b34e0;
                  }
                  if (iVar23 == piVar9[0x42]) {
                    piVar9 = piVar9 + 0x42;
                    goto LAB_000b34e0;
                  }
                  if (iVar23 == piVar9[0x4d]) {
                    piVar9 = piVar9 + 0x4d;
                    goto LAB_000b34e0;
                  }
                  piVar9 = piVar10;
                }
                iVar20 = (iVar24 - (int)piVar10 >> 2) * -0x45d1745d;
                if (iVar20 == 2) goto LAB_000b2e1c;
                if (iVar20 == 3) goto LAB_000b2e10;
                if (iVar20 == 1) goto LAB_000b3780;
                iVar20 = 0;
                goto joined_r0x000b2e42;
              }
              piVar9 = piVar8 + 0x21;
            }
LAB_000b34e0:
            iVar20 = (iVar24 - (int)piVar9 >> 2) * -0x45d1745d;
          }
joined_r0x000b2e42:
          if (iVar15 != iVar5) {
            if (iVar15 == piVar8[0xb]) {
              piVar4 = piVar8 + 0xb;
            }
            else if (iVar15 == piVar8[0x16]) {
              piVar4 = piVar8 + 0x16;
            }
            else {
              if (iVar15 != piVar8[0x21]) {
                piVar9 = piVar8;
                while( true ) {
                  iVar18 = iVar18 + -1;
                  piVar4 = piVar9 + 0x2c;
                  if (iVar18 == 0) break;
                  if (iVar15 == piVar9[0x2c]) goto LAB_000b391e;
                  if (iVar15 == piVar9[0x37]) {
                    iVar13 = (iVar24 - (int)(piVar9 + 0x37) >> 2) * -0x45d1745d;
                    goto LAB_000b2e46;
                  }
                  if (iVar15 == piVar9[0x42]) {
                    iVar13 = (iVar24 - (int)(piVar9 + 0x42) >> 2) * -0x45d1745d;
                    goto LAB_000b2e46;
                  }
                  if (iVar15 == piVar9[0x4d]) {
                    iVar13 = (iVar24 - (int)(piVar9 + 0x4d) >> 2) * -0x45d1745d;
                    goto LAB_000b2e46;
                  }
                  piVar9 = piVar4;
                }
                iVar13 = (iVar24 - (int)piVar4 >> 2) * -0x45d1745d;
                goto LAB_000b3556;
              }
              piVar4 = piVar8 + 0x21;
            }
            iVar13 = (iVar24 - (int)piVar4 >> 2) * -0x45d1745d;
          }
          goto LAB_000b2e46;
        }
        piVar10 = piVar8;
        if (iVar13 == 2) {
LAB_000b2e1c:
          if (iVar23 != *piVar10) {
            piVar10 = piVar10 + 0xb;
LAB_000b3780:
            if (iVar23 != *piVar10) {
              iVar20 = 0;
              goto LAB_000b2e30;
            }
          }
          iVar20 = (iVar24 - (int)piVar10 >> 2) * -0x45d1745d;
LAB_000b2e30:
          if (0 < iVar18) {
            iVar5 = *piVar8;
            goto joined_r0x000b2e42;
          }
LAB_000b3556:
          if (iVar13 != 2) {
            if (iVar13 == 3) {
LAB_000b3906:
              if (iVar15 == *piVar4) {
                iVar13 = 3;
                goto LAB_000b2e46;
              }
              piVar4 = piVar4 + 0xb;
              goto LAB_000b3912;
            }
            if (iVar13 == 1) goto LAB_000b3a6c;
LAB_000b356e:
            if (0 < iVar20) goto LAB_000b2e4c;
            goto LAB_000b3578;
          }
LAB_000b3912:
          if (iVar15 == *piVar4) {
LAB_000b391e:
            iVar13 = (iVar24 - (int)piVar4 >> 2) * -0x45d1745d;
          }
          else {
            piVar4 = piVar4 + 0xb;
LAB_000b3a6c:
            if (iVar15 != *piVar4) goto LAB_000b356e;
            iVar13 = (iVar24 - (int)piVar4 >> 2) * -0x45d1745d;
          }
LAB_000b2e46:
          if (iVar20 <= iVar13) goto LAB_000b3578;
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
          if (iVar13 == 3) {
LAB_000b2e10:
            if (iVar23 != *piVar10) {
              piVar10 = piVar10 + 0xb;
              goto LAB_000b2e1c;
            }
            iVar20 = 3;
            goto LAB_000b2e30;
          }
          if (iVar13 == 1) goto LAB_000b3780;
          if (iVar13 == 2) {
            iVar20 = 0;
            goto LAB_000b3912;
          }
          if (iVar13 == 3) {
            iVar20 = 0;
            goto LAB_000b3906;
          }
          if (iVar13 == 1) {
            iVar20 = 0;
            goto LAB_000b3a6c;
          }
LAB_000b3578:
          if (iVar21 == iVar1) {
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
            iVar23 = *(int *)(*param_1 + 4);
          }
          else {
            iVar23 = (iVar24 - (int)piVar8 >> 2) * -0x45d1745d;
            iVar3 = iVar23 >> 2;
            if (iVar3 < 1) {
              piVar4 = piVar8;
              if (iVar23 != 2) {
                if (iVar23 == 3) {
LAB_000b3cd6:
                  if (iVar1 != *piVar4) {
                    piVar4 = piVar4 + 0xb;
                    goto LAB_000b3ce0;
                  }
                  iVar18 = 3;
                  goto LAB_000b3622;
                }
                if (iVar23 == 1) goto LAB_000b3616;
                if (iVar23 != 2) {
                  if (iVar23 != 3) {
                    if (iVar23 != 1) goto LAB_000b2aa8;
                    iVar18 = 0;
                    goto LAB_000b3c98;
                  }
                  iVar18 = 0;
                  goto LAB_000b3ca4;
                }
                iVar18 = 0;
                goto LAB_000b3cae;
              }
LAB_000b3ce0:
              if (iVar1 != *piVar4) {
                piVar4 = piVar4 + 0xb;
LAB_000b3616:
                if (iVar1 != *piVar4) {
                  iVar18 = 0;
                  goto LAB_000b3622;
                }
              }
              iVar18 = (iVar24 - (int)piVar4 >> 2) * -0x45d1745d;
LAB_000b3622:
              if (0 < iVar3) {
                iVar13 = *piVar8;
                goto joined_r0x000b3630;
              }
LAB_000b3a0a:
              if (iVar23 == 2) {
LAB_000b3cae:
                if (iVar15 == *piVar8) goto LAB_000b3a2a;
                piVar8 = piVar8 + 0xb;
LAB_000b3c98:
                if (iVar15 == *piVar8) goto LAB_000b3a2a;
              }
              else {
                if (iVar23 == 3) {
LAB_000b3ca4:
                  if (iVar15 == *piVar8) {
                    if (iVar18 < 4) goto LAB_000b2aa8;
                    goto LAB_000b3320;
                  }
                  piVar8 = piVar8 + 0xb;
                  goto LAB_000b3cae;
                }
                if (iVar23 == 1) goto LAB_000b3c98;
              }
              if (0 < iVar18) goto LAB_000b3320;
            }
            else {
              iVar13 = *piVar8;
              iVar18 = iVar23;
              if (iVar1 != iVar13) {
                if (iVar1 == piVar8[0xb]) {
                  piVar9 = piVar8 + 0xb;
                }
                else if (iVar1 == piVar8[0x16]) {
                  piVar9 = piVar8 + 0x16;
                }
                else {
                  if (iVar1 != piVar8[0x21]) {
                    piVar9 = piVar8;
                    iVar18 = iVar3;
                    while( true ) {
                      iVar18 = iVar18 + -1;
                      piVar4 = piVar9 + 0x2c;
                      if (iVar18 == 0) break;
                      if (iVar1 == piVar9[0x2c]) {
                        iVar18 = (iVar24 - (int)piVar4 >> 2) * -0x45d1745d;
                        goto joined_r0x000b3630;
                      }
                      if (iVar1 == piVar9[0x37]) {
                        piVar9 = piVar9 + 0x37;
                        goto LAB_000b39ae;
                      }
                      if (iVar1 == piVar9[0x42]) {
                        piVar9 = piVar9 + 0x42;
                        goto LAB_000b39ae;
                      }
                      if (iVar1 == piVar9[0x4d]) {
                        piVar9 = piVar9 + 0x4d;
                        goto LAB_000b39ae;
                      }
                      piVar9 = piVar4;
                    }
                    iVar18 = (iVar24 - (int)piVar4 >> 2) * -0x45d1745d;
                    if (iVar18 == 2) goto LAB_000b3ce0;
                    if (iVar18 == 3) goto LAB_000b3cd6;
                    if (iVar18 == 1) goto LAB_000b3616;
                    iVar18 = 0;
                    goto joined_r0x000b3630;
                  }
                  piVar9 = piVar8 + 0x21;
                }
LAB_000b39ae:
                iVar18 = (iVar24 - (int)piVar9 >> 2) * -0x45d1745d;
              }
joined_r0x000b3630:
              if (iVar15 == iVar13) {
                if (iVar18 <= iVar23) goto LAB_000b2aa8;
                goto LAB_000b3320;
              }
              if (iVar15 == piVar8[0xb]) {
                piVar8 = piVar8 + 0xb;
              }
              else if (iVar15 == piVar8[0x16]) {
                piVar8 = piVar8 + 0x16;
              }
              else if (iVar15 == piVar8[0x21]) {
                piVar8 = piVar8 + 0x21;
              }
              else {
                do {
                  piVar4 = piVar8;
                  iVar3 = iVar3 + -1;
                  piVar8 = piVar4 + 0x2c;
                  if (iVar3 == 0) {
                    iVar23 = (iVar24 - (int)piVar8 >> 2) * -0x45d1745d;
                    goto LAB_000b3a0a;
                  }
                  if (iVar15 == piVar4[0x2c]) goto LAB_000b3a2a;
                  if (iVar15 == piVar4[0x37]) {
                    piVar8 = piVar4 + 0x37;
                    goto LAB_000b3a2a;
                  }
                  if (iVar15 == piVar4[0x42]) {
                    piVar8 = piVar4 + 0x42;
                    goto LAB_000b3a2a;
                  }
                } while (iVar15 != piVar4[0x4d]);
                piVar8 = piVar4 + 0x4d;
              }
LAB_000b3a2a:
              if ((iVar24 - (int)piVar8 >> 2) * -0x45d1745d < iVar18) goto LAB_000b3320;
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
            iVar23 = *(int *)(*param_1 + 4);
          }
        }
LAB_000b2ad4:
        local_78 = local_5c;
        piVar4 = param_1 + 6;
        while( true ) {
          iVar7 = piVar4[-3];
          iVar3 = *(int *)(iVar7 + 4);
          piVar8 = piVar4 + -3;
          HintPreloadData(piVar4);
          if (iVar21 != iVar3) break;
LAB_000b2eee:
          piVar4 = piVar4 + 3;
        }
        if (iVar21 != iVar23) {
          piVar9 = (int *)*param_4;
          iVar15 = param_4[1];
          iVar18 = (iVar15 - (int)piVar9 >> 2) * -0x45d1745d;
          iVar1 = iVar18 >> 2;
          if (iVar1 < 1) {
            piVar10 = piVar9;
            if (iVar18 == 2) {
LAB_000b32d0:
              if (iVar3 != *piVar10) {
                piVar10 = piVar10 + 0xb;
LAB_000b30fc:
                if (iVar3 != *piVar10) {
                  iVar24 = 0;
                  goto joined_r0x000b310a;
                }
              }
              iVar24 = (iVar15 - (int)piVar10 >> 2) * -0x45d1745d;
joined_r0x000b310a:
              if (0 < iVar1) {
                iVar13 = *piVar9;
                goto LAB_000b2ba0;
              }
LAB_000b2c00:
              if (iVar18 == 2) goto LAB_000b32b8;
              if (iVar18 == 3) {
LAB_000b32f6:
                if (*piVar9 == iVar23) {
                  iVar18 = 3;
                  goto LAB_000b2c1c;
                }
                piVar9 = piVar9 + 0xb;
                goto LAB_000b32b8;
              }
              if (iVar18 == 1) {
LAB_000b3076:
                iVar3 = *piVar9;
                goto joined_r0x000b32c8;
              }
LAB_000b2c18:
              iVar18 = 0;
            }
            else {
              if (iVar18 == 3) {
LAB_000b3308:
                if (iVar3 != *piVar10) {
                  piVar10 = piVar10 + 0xb;
                  goto LAB_000b32d0;
                }
                iVar24 = 3;
                goto joined_r0x000b310a;
              }
              if (iVar18 == 1) goto LAB_000b30fc;
              if (iVar18 != 2) {
                if (iVar18 != 3) {
                  if (iVar18 != 1) goto LAB_000b2c22;
                  iVar24 = 0;
                  goto LAB_000b3076;
                }
                iVar24 = 0;
                goto LAB_000b32f6;
              }
              iVar24 = 0;
LAB_000b32b8:
              if (*piVar9 != iVar23) {
                piVar9 = piVar9 + 0xb;
                iVar3 = *piVar9;
joined_r0x000b32c8:
                if (iVar3 != iVar23) goto LAB_000b2c18;
              }
LAB_000b307e:
              iVar18 = (iVar15 - (int)piVar9 >> 2) * -0x45d1745d;
            }
          }
          else {
            iVar13 = *piVar9;
            if (iVar13 == iVar3) {
              iVar24 = iVar18;
            }
            else {
              if (piVar9[0xb] == iVar3) {
                piVar10 = piVar9 + 0xb;
              }
              else if (piVar9[0x16] == iVar3) {
                piVar10 = piVar9 + 0x16;
              }
              else {
                if (piVar9[0x21] != iVar3) {
                  piVar2 = piVar9;
                  iVar24 = iVar1;
                  while( true ) {
                    iVar24 = iVar24 + -1;
                    piVar10 = piVar2 + 0x2c;
                    if (iVar24 == 0) break;
                    if (iVar3 == piVar2[0x2c]) {
                      iVar24 = (iVar15 - (int)piVar10 >> 2) * -0x45d1745d;
                      goto LAB_000b2ba0;
                    }
                    if (iVar3 == piVar2[0x37]) {
                      iVar24 = (iVar15 - (int)(piVar2 + 0x37) >> 2) * -0x45d1745d;
                      goto LAB_000b2ba0;
                    }
                    if (iVar3 == piVar2[0x42]) {
                      iVar24 = (iVar15 - (int)(piVar2 + 0x42) >> 2) * -0x45d1745d;
                      goto LAB_000b2ba0;
                    }
                    if (iVar3 == piVar2[0x4d]) {
                      iVar24 = (iVar15 - (int)(piVar2 + 0x4d) >> 2) * -0x45d1745d;
                      goto LAB_000b2ba0;
                    }
                    piVar2 = piVar10;
                  }
                  iVar20 = (iVar15 - (int)piVar10 >> 2) * -0x45d1745d;
                  if (iVar20 == 2) goto LAB_000b32d0;
                  if (iVar20 == 3) goto LAB_000b3308;
                  iVar24 = 0;
                  if (iVar20 == 1) goto LAB_000b30fc;
                  goto LAB_000b2ba0;
                }
                piVar10 = piVar9 + 0x21;
              }
              iVar24 = (iVar15 - (int)piVar10 >> 2) * -0x45d1745d;
            }
LAB_000b2ba0:
            if (iVar23 != iVar13) {
              if (piVar9[0xb] == iVar23) {
                piVar9 = piVar9 + 0xb;
              }
              else if (piVar9[0x16] == iVar23) {
                piVar9 = piVar9 + 0x16;
              }
              else {
                piVar10 = piVar9;
                if (piVar9[0x21] != iVar23) {
                  while( true ) {
                    iVar1 = iVar1 + -1;
                    piVar9 = piVar10 + 0x2c;
                    if (iVar1 == 0) break;
                    if (piVar10[0x2c] == iVar23) goto LAB_000b307e;
                    if (piVar10[0x37] == iVar23) {
                      iVar18 = (iVar15 - (int)(piVar10 + 0x37) >> 2) * -0x45d1745d;
                      goto LAB_000b2c1c;
                    }
                    if (piVar10[0x42] == iVar23) {
                      iVar18 = (iVar15 - (int)(piVar10 + 0x42) >> 2) * -0x45d1745d;
                      goto LAB_000b2c1c;
                    }
                    if (piVar10[0x4d] == iVar23) {
                      iVar18 = (iVar15 - (int)(piVar10 + 0x4d) >> 2) * -0x45d1745d;
                      goto LAB_000b2c1c;
                    }
                    piVar10 = piVar9;
                  }
                  iVar18 = (iVar15 - (int)piVar9 >> 2) * -0x45d1745d;
                  goto LAB_000b2c00;
                }
                piVar9 = piVar9 + 0x21;
              }
              iVar18 = (iVar15 - (int)piVar9 >> 2) * -0x45d1745d;
            }
          }
LAB_000b2c1c:
          if (iVar18 < iVar24) goto LAB_000b2eee;
        }
LAB_000b2c22:
        piVar9 = local_78 + -9;
LAB_000b2c28:
        local_78 = piVar9 + 6;
        if (iVar21 == iVar23) goto LAB_000b2d66;
        HintPreloadData(piVar9);
        iVar3 = *(int *)(piVar9[6] + 4);
        if (iVar21 == iVar3) goto LAB_000b2eae;
        piVar10 = (int *)*param_4;
        iVar15 = param_4[1];
        iVar18 = (iVar15 - (int)piVar10 >> 2) * -0x45d1745d;
        iVar1 = iVar18 >> 2;
        if (0 < iVar1) {
          iVar24 = *piVar10;
          if (iVar24 == iVar23) {
            iVar13 = iVar18;
          }
          else {
            if (piVar10[0xb] == iVar23) {
              piVar2 = piVar10 + 0xb;
            }
            else if (piVar10[0x16] == iVar23) {
              piVar2 = piVar10 + 0x16;
            }
            else {
              if (piVar10[0x21] != iVar23) {
                piVar2 = piVar10;
                iVar13 = iVar1;
                while( true ) {
                  iVar13 = iVar13 + -1;
                  piVar6 = piVar2 + 0x2c;
                  if (iVar13 == 0) break;
                  if (iVar23 == piVar2[0x2c]) {
                    iVar13 = (iVar15 - (int)piVar6 >> 2) * -0x45d1745d;
                    goto LAB_000b2ce4;
                  }
                  if (iVar23 == piVar2[0x37]) {
                    iVar13 = (iVar15 - (int)(piVar2 + 0x37) >> 2) * -0x45d1745d;
                    goto LAB_000b2ce4;
                  }
                  if (iVar23 == piVar2[0x42]) {
                    iVar13 = (iVar15 - (int)(piVar2 + 0x42) >> 2) * -0x45d1745d;
                    goto LAB_000b2ce4;
                  }
                  if (iVar23 == piVar2[0x4d]) {
                    iVar13 = (iVar15 - (int)(piVar2 + 0x4d) >> 2) * -0x45d1745d;
                    goto LAB_000b2ce4;
                  }
                  piVar2 = piVar6;
                }
                iVar20 = (iVar15 - (int)piVar6 >> 2) * -0x45d1745d;
                if (iVar20 == 2) goto LAB_000b3004;
                if (iVar20 == 3) goto LAB_000b3036;
                iVar13 = 0;
                if (iVar20 == 1) goto LAB_000b2fb6;
                goto LAB_000b2ce4;
              }
              piVar2 = piVar10 + 0x21;
            }
            iVar13 = (iVar15 - (int)piVar2 >> 2) * -0x45d1745d;
          }
LAB_000b2ce4:
          if (iVar3 != iVar24) {
            if (piVar10[0xb] == iVar3) {
              piVar10 = piVar10 + 0xb;
            }
            else if (piVar10[0x16] == iVar3) {
              piVar10 = piVar10 + 0x16;
            }
            else {
              piVar2 = piVar10;
              if (piVar10[0x21] != iVar3) {
                while( true ) {
                  iVar1 = iVar1 + -1;
                  piVar10 = piVar2 + 0x2c;
                  if (iVar1 == 0) break;
                  if (iVar3 == piVar2[0x2c]) goto LAB_000b2f38;
                  if (iVar3 == piVar2[0x37]) {
                    iVar3 = (iVar15 - (int)(piVar2 + 0x37) >> 2) * -0x45d1745d;
                    goto LAB_000b2ea8;
                  }
                  if (iVar3 == piVar2[0x42]) {
                    iVar3 = (iVar15 - (int)(piVar2 + 0x42) >> 2) * -0x45d1745d;
                    goto LAB_000b2ea8;
                  }
                  if (iVar3 == piVar2[0x4d]) {
                    iVar3 = (iVar15 - (int)(piVar2 + 0x4d) >> 2) * -0x45d1745d;
                    goto LAB_000b2ea8;
                  }
                  piVar2 = piVar10;
                }
                iVar18 = (iVar15 - (int)piVar10 >> 2) * -0x45d1745d;
                goto LAB_000b2d44;
              }
              piVar10 = piVar10 + 0x21;
            }
            iVar3 = (iVar15 - (int)piVar10 >> 2) * -0x45d1745d;
LAB_000b2ea8:
            if (iVar3 < iVar13) goto LAB_000b2d66;
            goto LAB_000b2eae;
          }
LAB_000b2d60:
          if (iVar13 <= iVar18) goto LAB_000b2eae;
LAB_000b2d66:
          piVar9 = piVar9 + -3;
          goto LAB_000b2c28;
        }
        piVar6 = piVar10;
        if (iVar18 == 2) {
LAB_000b3004:
          if (iVar23 != *piVar6) {
            piVar6 = piVar6 + 0xb;
LAB_000b2fb6:
            if (iVar23 != *piVar6) {
              iVar13 = 0;
              goto joined_r0x000b2fc2;
            }
          }
          iVar13 = (iVar15 - (int)piVar6 >> 2) * -0x45d1745d;
joined_r0x000b2fc2:
          if (0 < iVar1) {
            iVar24 = *piVar10;
            goto LAB_000b2ce4;
          }
LAB_000b2d44:
          if (iVar18 == 2) goto LAB_000b2fee;
          if (iVar18 == 3) {
LAB_000b3024:
            if (iVar3 == *piVar10) {
              iVar18 = 3;
              goto LAB_000b2d60;
            }
            piVar10 = piVar10 + 0xb;
            goto LAB_000b2fee;
          }
          if (iVar18 == 1) {
LAB_000b2f30:
            iVar1 = *piVar10;
            goto joined_r0x000b2ffc;
          }
LAB_000b2d5c:
          iVar18 = 0;
          goto LAB_000b2d60;
        }
        if (iVar18 == 3) {
LAB_000b3036:
          if (iVar23 != *piVar6) {
            piVar6 = piVar6 + 0xb;
            goto LAB_000b3004;
          }
          iVar13 = 3;
          goto joined_r0x000b2fc2;
        }
        if (iVar18 == 1) goto LAB_000b2fb6;
        if (iVar18 == 2) {
          iVar13 = 0;
LAB_000b2fee:
          if (iVar3 != *piVar10) {
            piVar10 = piVar10 + 0xb;
            iVar1 = *piVar10;
joined_r0x000b2ffc:
            if (iVar3 != iVar1) goto LAB_000b2d5c;
          }
LAB_000b2f38:
          iVar18 = (iVar15 - (int)piVar10 >> 2) * -0x45d1745d;
          goto LAB_000b2d60;
        }
        if (iVar18 == 3) {
          iVar13 = 0;
          goto LAB_000b3024;
        }
        if (iVar18 == 1) {
          iVar13 = 0;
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
          iVar23 = *(int *)(*param_1 + 4);
          goto LAB_000b2eee;
        }
        FUN_000b2830(piVar8,local_5c,local_58,param_4,param_5);
        iVar3 = (int)piVar8 - (int)param_1;
        if (iVar3 < 0xcc) {
          return;
        }
        local_5c = piVar8;
      } while (local_58 != 0);
    }
    iVar3 = (iVar3 >> 2) * -0x55555555;
    local_78 = (int *)(iVar3 + -2 >> 1);
    piVar4 = param_1 + (int)local_78 * 3;
    while( true ) {
      local_3c = (void *)*piVar4;
      local_38 = (void *)piVar4[1];
      local_34 = piVar4[2];
      HintPreloadData(piVar4 + -3);
      HintPreloadData(piVar4 + -2);
      HintPreloadData(piVar4 + -1);
      *piVar4 = 0;
      piVar4[1] = 0;
      piVar4[2] = 0;
      local_48 = (int *)0x0;
      local_44 = (int *)0x0;
      local_40 = 0;
      FUN_000b209c(param_1,local_78,iVar3,&local_3c,param_4,param_5);
      pvVar17 = local_38;
      if (local_3c != local_38) {
        pvVar22 = local_3c;
        do {
          pvVar16 = *(void **)((int)pvVar22 + 0x14);
          pvVar19 = *(void **)((int)pvVar22 + 0x18);
          HintPreloadData((int)pvVar22 + 0x98);
          if (pvVar16 != pvVar19) {
            do {
              puVar12 = *(undefined4 **)((int)pvVar16 + 0x20);
              puVar14 = *(undefined4 **)((int)pvVar16 + 0x24);
              if (puVar12 != puVar14) {
                do {
                  pvVar11 = (void *)*puVar12;
                  puVar12 = puVar12 + 5;
                  if (pvVar11 != (void *)0x0) {
                    operator_delete(pvVar11);
                  }
                } while (puVar14 != puVar12);
                puVar14 = *(undefined4 **)((int)pvVar16 + 0x20);
              }
              if (puVar14 != (undefined4 *)0x0) {
                operator_delete(puVar14);
              }
              pvVar16 = (void *)((int)pvVar16 + 0x2c);
            } while (pvVar19 != pvVar16);
            pvVar19 = *(void **)((int)pvVar22 + 0x14);
          }
          if (pvVar19 != (void *)0x0) {
            operator_delete(pvVar19);
          }
          pvVar22 = (void *)((int)pvVar22 + 0x20);
        } while (pvVar17 != pvVar22);
        pvVar17 = local_3c;
      }
      if (pvVar17 != (void *)0x0) {
        operator_delete(pvVar17);
      }
      piVar8 = local_44;
      if (local_78 == (int *)0x0) break;
      local_78 = (int *)((int)local_78 + -1);
      if (local_48 != local_44) {
        piVar9 = local_48;
        do {
          pvVar17 = (void *)piVar9[5];
          pvVar22 = (void *)piVar9[6];
          HintPreloadData(piVar9 + 0x26);
          if (pvVar17 != pvVar22) {
            do {
              puVar12 = *(undefined4 **)((int)pvVar17 + 0x20);
              puVar14 = *(undefined4 **)((int)pvVar17 + 0x24);
              if (puVar12 != puVar14) {
                do {
                  pvVar16 = (void *)*puVar12;
                  puVar12 = puVar12 + 5;
                  if (pvVar16 != (void *)0x0) {
                    operator_delete(pvVar16);
                  }
                } while (puVar14 != puVar12);
                puVar14 = *(undefined4 **)((int)pvVar17 + 0x20);
              }
              if (puVar14 != (undefined4 *)0x0) {
                operator_delete(puVar14);
              }
              pvVar17 = (void *)((int)pvVar17 + 0x2c);
            } while (pvVar22 != pvVar17);
            pvVar22 = (void *)piVar9[5];
          }
          if (pvVar22 != (void *)0x0) {
            operator_delete(pvVar22);
          }
          piVar9 = piVar9 + 8;
        } while (piVar8 != piVar9);
        piVar8 = local_48;
      }
      if (piVar8 != (int *)0x0) {
        operator_delete(piVar8);
      }
      piVar4 = piVar4 + -3;
    }
    local_5c = local_5c + -9;
    FUN_0002d9d4(&local_48);
    do {
      local_34 = local_5c[8];
      local_44 = param_5;
      iVar7 = (int)local_5c + (0x18 - (int)param_1);
      local_3c = (void *)local_5c[6];
      local_5c[8] = 0;
      local_5c[6] = 0;
      local_38 = (void *)local_5c[7];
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
      local_48 = param_4;
      FUN_000b209c(param_1,0,(iVar7 >> 2) * -0x55555555,&local_3c,param_4,param_5);
      pvVar17 = local_38;
      if (local_3c != local_38) {
        pvVar22 = local_3c;
        do {
          pvVar16 = *(void **)((int)pvVar22 + 0x14);
          pvVar19 = *(void **)((int)pvVar22 + 0x18);
          HintPreloadData((int)pvVar22 + 0x98);
          if (pvVar16 != pvVar19) {
            do {
              puVar12 = *(undefined4 **)((int)pvVar16 + 0x20);
              puVar14 = *(undefined4 **)((int)pvVar16 + 0x24);
              if (puVar12 != puVar14) {
                do {
                  pvVar11 = (void *)*puVar12;
                  puVar12 = puVar12 + 5;
                  if (pvVar11 != (void *)0x0) {
                    operator_delete(pvVar11);
                  }
                } while (puVar14 != puVar12);
                puVar14 = *(undefined4 **)((int)pvVar16 + 0x20);
              }
              if (puVar14 != (undefined4 *)0x0) {
                operator_delete(puVar14);
              }
              pvVar16 = (void *)((int)pvVar16 + 0x2c);
            } while (pvVar19 != pvVar16);
            pvVar19 = *(void **)((int)pvVar22 + 0x14);
          }
          if (pvVar19 != (void *)0x0) {
            operator_delete(pvVar19);
          }
          pvVar22 = (void *)((int)pvVar22 + 0x20);
        } while (pvVar17 != pvVar22);
        pvVar17 = local_3c;
      }
      if (pvVar17 != (void *)0x0) {
        operator_delete(pvVar17);
      }
      local_5c = local_5c + -3;
    } while (0x17 < iVar7);
  }
  return;
}


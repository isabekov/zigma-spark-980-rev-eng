
int * FUN_000e3708(int param_1,undefined4 *param_2,uint param_3,byte *param_4)

{
  bool bVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  void *pvVar7;
  uint *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  byte *pbVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  code *pcVar23;
  int iVar24;
  ulonglong *puVar25;
  uint uVar26;
  byte *pbVar27;
  size_t __n;
  int iVar28;
  int iVar29;
  uint uVar30;
  byte *pbVar31;
  uint uVar32;
  uint uVar33;
  bool bVar34;
  ulonglong uVar35;
  uint local_210;
  uint local_208;
  uint local_204;
  undefined1 *local_200;
  uint local_1f4;
  int local_1f0;
  uint local_1e8;
  undefined4 *local_1e0;
  undefined1 local_1d4 [16];
  undefined1 *local_1c4;
  int aiStack_1c0 [22];
  undefined1 auStack_168 [324];
  
  iVar15 = *(int *)(param_1 + 0x1c);
  if (param_2 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)(&DAT_00468cb0);
  }
  piVar3 = (int *)((int *)(*(code *)*param_2)(param_2[2],*(undefined4 *)(param_1 + 0x14)));
  if (piVar3 == (int *)0x0) {
    return (int *)((int *)0x0);
  }
  local_1c4 = (undefined1 *)(auStack_168);
  uVar22 = *(int *)(param_1 + 0x18) + 7U >> 3;
  if (uVar22 < 0x11) {
    bVar1 = false;
    local_200 = (undefined1 *)(local_1d4);
    memset(local_200,0,uVar22);
    pcVar23 = (undefined1 *)(*(code **)(param_1 + 0x2c));
    if (pcVar23 == (code *)0x0) goto LAB_000e3b7c;
LAB_000e376a:
    (*pcVar23)(piVar3);
  }
  else {
    local_200 = (undefined1 *)((undefined1 *)(*(code *)*param_2)(param_2[2],uVar22));
    if (local_200 == (undefined1 *)0x0) {
      (*(code *)param_2[1])(param_2[2],piVar3);
      return (int *)((int *)0x0);
    }
    bVar1 = true;
    memset(local_200,0,uVar22);
    pcVar23 = (undefined1 *)(*(code **)(param_1 + 0x2c));
    if (pcVar23 != (code *)0x0) goto LAB_000e376a;
LAB_000e3b7c:
    uVar22 = 0;
    memset(piVar3,0,*(size_t *)(param_1 + 0x14));
    uVar16 = *(uint *)(param_1 + 0x18);
    *piVar3 = param_1;
    if (uVar16 != 0) {
      uVar26 = uVar22;
      do {
        iVar24 = *(int *)(param_1 + 0x1c) + uVar22;
        puVar9 = (undefined4 *)(*(undefined4 **)(iVar24 + 0x1c));
        if ((puVar9 != (undefined4 *)0x0) && (*(int *)(iVar24 + 8) != 2)) {
          iVar29 = *(int *)(iVar24 + 0x14);
          switch(*(undefined4 *)(iVar24 + 0xc)) {
          case 0:
          case 1:
          case 2:
          case 6:
          case 7:
          case 10:
          case 0xc:
          case 0xd:
            *(undefined4 *)((int)piVar3 + iVar29) = *puVar9;
            uVar16 = *(uint *)(param_1 + 0x18);
            break;
          case 3:
          case 4:
          case 5:
          case 8:
          case 9:
          case 0xb:
          case 0xf:
            uVar6 = puVar9[1];
            *(undefined4 *)((int)piVar3 + iVar29) = *puVar9;
            *(undefined4 *)((int)piVar3 + iVar29 + 4) = uVar6;
            uVar16 = *(uint *)(param_1 + 0x18);
            break;
          case 0xe:
          case 0x10:
            *(undefined4 **)((int)piVar3 + iVar29) = (undefined4 *)(puVar9);
          }
        }
        uVar26 = uVar26 + 1;
        uVar22 = uVar22 + 0x30;
      } while (uVar26 < uVar16);
    }
  }
  if (param_3 != 0) {
    uVar22 = 0;
    local_208 = 0;
    local_1f4 = 0;
    local_210 = 0;
LAB_000e378a:
    uVar16 = (uint)*param_4;
    uVar26 = (uVar16 & 0x7f) >> 3;
    uVar32 = uVar16 & 7;
    if ((int)(uVar16 << 0x18) < 0) {
      uVar16 = param_3;
      if (4 < param_3) {
        uVar16 = 5;
      }
      if (uVar16 != 1) {
        uVar18 = (uint)param_4[1];
        if (-1 < (int)(uVar18 << 0x18)) {
          iVar29 = 2;
          iVar24 = 4;
LAB_000e3c42:
          uVar26 = uVar26 | uVar18 << iVar24;
          goto LAB_000e379e;
        }
        uVar26 = uVar26 | (uVar18 & 0x7f) << 4;
        if (uVar16 != 2) {
          uVar18 = (uint)param_4[2];
          if (-1 < (int)(uVar18 << 0x18)) {
            iVar29 = 2;
            iVar24 = 0xb;
LAB_000e3c3e:
            iVar29 = iVar29 + 1;
            goto LAB_000e3c42;
          }
          uVar26 = uVar26 | (uVar18 & 0x7f) << 0xb;
          if (uVar16 != 3) {
            uVar18 = (uint)param_4[3];
            if (-1 < (int)(uVar18 << 0x18)) {
              iVar29 = 3;
              iVar24 = 0x12;
              goto LAB_000e3c3e;
            }
            uVar26 = uVar26 | (uVar18 & 0x7f) << 0x12;
            if (uVar16 == 5) {
              uVar18 = (uint)param_4[4];
              if (-1 < (int)(uVar18 << 0x18)) {
                iVar29 = 4;
                iVar24 = 0x19;
                goto LAB_000e3c3e;
              }
            }
          }
        }
      }
      goto switchD_000e3852_caseD_3;
    }
    iVar29 = 1;
LAB_000e379e:
    if ((iVar15 == 0) || (*(uint *)(iVar15 + 4) != uVar26)) {
      uVar16 = *(uint *)(param_1 + 0x24);
      iVar24 = *(int *)(param_1 + 0x28);
      if (uVar16 == 0) {
LAB_000e3bfa:
        local_1f4 = local_1f4 + 1;
        iVar24 = iVar15;
      }
      else {
        iVar12 = 0;
        while (1 < uVar16) {
          iVar17 = iVar12 + (uVar16 >> 1);
          iVar4 = *(int *)(iVar24 + iVar17 * 8);
          uVar18 = uVar16 >> 1;
          if ((int)uVar26 < iVar4) {
            while( true ) {
              iVar17 = (uVar18 >> 1) + iVar12;
              if (uVar18 == 1) goto LAB_000e37ee;
              iVar4 = *(int *)(iVar24 + iVar17 * 8);
              uVar16 = uVar18;
              if (iVar4 <= (int)uVar26) break;
              uVar18 = uVar18 >> 1;
            }
          }
          iVar19 = iVar17 + 1;
          iVar17 = *(int *)(iVar24 + iVar17 * 8 + 4);
          if ((int)uVar26 < (*(int *)(iVar24 + iVar19 * 8 + 4) - iVar17) + iVar4) {
            uVar16 = (uVar26 - iVar4) + iVar17;
            goto LAB_000e3810;
          }
          uVar16 = (uVar16 + iVar12) - iVar19;
          iVar12 = iVar19;
        }
        if (uVar16 == 0) goto LAB_000e3bfa;
LAB_000e37ee:
        iVar4 = iVar24 + iVar12 * 8;
        iVar12 = *(int *)(iVar24 + iVar12 * 8);
        iVar24 = *(int *)(iVar4 + 4);
        if (((int)uVar26 < iVar12) || ((*(int *)(iVar4 + 0xc) - iVar24) + iVar12 <= (int)uVar26))
        goto LAB_000e3bfa;
        uVar16 = iVar24 + (uVar26 - iVar12);
LAB_000e3810:
        if ((int)uVar16 < 0) goto LAB_000e3bfa;
        iVar15 = *(int *)(param_1 + 0x1c) + uVar16 * 0x30;
        iVar24 = iVar15;
        local_208 = uVar16;
        if (iVar15 != 0) goto LAB_000e3828;
      }
      iVar15 = 0;
    }
    else {
LAB_000e3828:
      iVar24 = iVar15;
      if (*(int *)(iVar15 + 8) == 0) {
        local_200[local_208 >> 3] = (byte)(1 << (local_208 & 7)) | local_200[local_208 >> 3];
      }
    }
    pbVar27 = (byte *)(param_4 + iVar29);
    uVar16 = param_3 - iVar29;
    switch(uVar32) {
    case 0:
      uVar33 = uVar16;
      if (9 < uVar16) {
        uVar33 = 10;
      }
      if (uVar33 != 0) {
        if (-1 < (char)*pbVar27) {
          uVar18 = 1;
          goto LAB_000e390c;
        }
        if (uVar33 != 1) {
          if ((char)pbVar27[1] < '\0') {
            if (uVar33 == 2) {
LAB_000e3c48:
              uVar18 = uVar33;
            }
            else {
              if (-1 < (char)pbVar27[2]) {
                uVar18 = 2;
                goto LAB_000e3b24;
              }
              if (uVar33 == 3) goto LAB_000e3c48;
              if (-1 < (char)pbVar27[3]) {
                uVar18 = 3;
                goto LAB_000e3b24;
              }
              if (uVar33 == 4) goto LAB_000e3c48;
              if (-1 < (char)pbVar27[4]) {
                uVar18 = 4;
                goto LAB_000e3b24;
              }
              if (uVar33 == 5) goto LAB_000e3c48;
              if (-1 < (char)pbVar27[5]) {
                uVar18 = 5;
                goto LAB_000e3b24;
              }
              if (uVar33 == 6) goto LAB_000e3c48;
              if (-1 < (char)pbVar27[6]) {
                uVar18 = 6;
                goto LAB_000e3b24;
              }
              if (uVar33 == 7) goto LAB_000e3c48;
              if (-1 < (char)pbVar27[7]) {
                uVar18 = 7;
                goto LAB_000e3b24;
              }
              if (uVar33 == 8) goto LAB_000e3c48;
              if (-1 < (char)pbVar27[8]) {
                uVar18 = 8;
                goto LAB_000e3b24;
              }
              if (uVar33 == 10) {
                if (-1 < (char)pbVar27[9]) {
                  uVar18 = 9;
                  goto LAB_000e3b24;
                }
                uVar18 = 10;
              }
              else {
                uVar18 = 9;
              }
            }
            if (uVar33 == uVar18) break;
          }
          else {
            uVar18 = 1;
          }
LAB_000e3b24:
          uVar18 = uVar18 + 1;
          goto LAB_000e390c;
        }
      }
      break;
    case 1:
      if (uVar16 < 8) break;
      uVar18 = 8;
      uVar30 = 0;
LAB_000e3910:
      if (1 << (uVar22 + 4 & 0xff) == local_210) {
        if (uVar22 != 0x16) {
          uVar33 = uVar22 + 1;
          iVar29 = (*(code *)*param_2)(param_2[2],0x14 << (uVar22 + 5 & 0xff));
          aiStack_1c0[uVar22] = iVar29;
          uVar22 = uVar33;
          if (iVar29 == 0) break;
          iVar12 = 0;
          local_210 = 1;
          goto LAB_000e3934;
        }
        (*(code *)param_2[1])(param_2[2],piVar3);
        goto LAB_000e38d0;
      }
      iVar12 = local_210 * 0x14;
      iVar29 = aiStack_1c0[uVar22 - 1];
      local_210 = local_210 + 1;
LAB_000e3934:
      iVar4 = iVar29 + iVar12;
      *(uint *)(iVar29 + iVar12) = uVar26;
      *(char *)(iVar4 + 4) = (char)uVar32;
      *(char *)(iVar4 + 5) = (char)uVar30;
      *(int *)(iVar4 + 8) = iVar15;
      *(uint *)(iVar4 + 0xc) = uVar18;
      *(byte **)(iVar4 + 0x10) = (byte *)(pbVar27);
      if ((iVar15 == 0) || (*(int *)(iVar15 + 8) != 2)) goto LAB_000e3954;
      iVar29 = *(int *)(iVar15 + 0x10);
      if ((uVar32 != 2) ||
         (((*(uint *)(iVar15 + 0x20) & 1) == 0 && (*(int *)(iVar15 + 0xc) - 0xeU < 3)))) {
        *(int *)((int)piVar3 + iVar29) = *(int *)((int)piVar3 + iVar29) + 1;
        goto LAB_000e3954;
      }
      uVar26 = uVar18 - uVar30;
      switch(*(int *)(iVar15 + 0xc)) {
      case 0:
      case 1:
      case 3:
      case 4:
      case 6:
      case 8:
      case 0xd:
        uVar26 = 0;
        pbVar13 = (byte *)(pbVar27 + uVar30);
        while (pbVar13 != pbVar27 + uVar18) {
          pbVar31 = (byte *)(pbVar13 + 1);
          bVar2 = *pbVar13;
          pbVar13 = (byte *)(pbVar31);
          if (-1 < (char)bVar2) {
            uVar26 = uVar26 + 1;
          }
        }
        goto LAB_000e4052;
      case 2:
      case 7:
      case 10:
        if ((uVar26 & 3) == 0) {
          uVar26 = uVar26 >> 2;
          goto LAB_000e4052;
        }
        break;
      case 5:
      case 9:
      case 0xb:
        if ((uVar26 & 7) == 0) {
          uVar26 = uVar26 >> 3;
          goto switchD_000e3c6a_caseD_c;
        }
        break;
      case 0xc:
switchD_000e3c6a_caseD_c:
LAB_000e4052:
        *(uint *)((int)piVar3 + iVar29) = *(int *)((int)piVar3 + iVar29) + uVar26;
LAB_000e3954:
        param_4 = (byte *)(pbVar27 + uVar18);
        param_3 = uVar16 - uVar18;
        iVar15 = iVar24;
        if (param_3 == 0) goto code_r0x000e395c;
        goto LAB_000e378a;
      }
      break;
    case 2:
      uVar33 = uVar16;
      if (4 < uVar16) {
        uVar33 = 5;
      }
      if (uVar33 != 0) {
        uVar18 = *pbVar27 & 0x7f;
        if ((int)((uint)*pbVar27 << 0x18) < 0) {
          if (uVar33 == 1) break;
          uVar18 = uVar18 | (pbVar27[1] & 0x7f) << 7;
          if ((int)((uint)pbVar27[1] << 0x18) < 0) {
            if (uVar33 == 2) {
LAB_000e4044:
              uVar30 = uVar33;
            }
            else {
              uVar18 = uVar18 | (pbVar27[2] & 0x7f) << 0xe;
              if (-1 < (int)((uint)pbVar27[2] << 0x18)) {
                uVar30 = 2;
                goto LAB_000e3a54;
              }
              if (uVar33 == 3) goto LAB_000e4044;
              uVar18 = uVar18 | (pbVar27[3] & 0x7f) << 0x15;
              if (-1 < (int)((uint)pbVar27[3] << 0x18)) {
                uVar30 = 3;
                goto LAB_000e3a54;
              }
              if (uVar33 == 5) {
                uVar18 = uVar18 | (uint)pbVar27[4] << 0x1c;
                if (-1 < (int)((uint)pbVar27[4] << 0x18)) {
                  uVar30 = 4;
                  goto LAB_000e3a54;
                }
                uVar30 = 5;
              }
              else {
                uVar30 = 4;
              }
            }
            if (uVar33 == uVar30) break;
          }
          else {
            uVar30 = 1;
          }
LAB_000e3a54:
          uVar30 = uVar30 + 1;
        }
        else {
          uVar30 = 1;
        }
        uVar18 = uVar18 + uVar30;
        if (uVar18 <= uVar16 && uVar18 != 0) {
          uVar30 = uVar30 & 0xff;
          goto LAB_000e3910;
        }
      }
      break;
    case 5:
      if (3 < uVar16) {
        uVar18 = 4;
LAB_000e390c:
        uVar30 = 0;
        goto LAB_000e3910;
      }
    }
switchD_000e3852_caseD_3:
    (*(code *)param_2[1])(param_2[2],piVar3);
    if (uVar22 != 0) {
LAB_000e38d0:
      uVar16 = 1;
      piVar3 = (int *)(aiStack_1c0);
      do {
        uVar16 = uVar16 + 1;
        if (*piVar3 != 0) {
          (*(code *)param_2[1])(param_2[2],*piVar3);
        }
        piVar3 = (int *)(piVar3 + 1);
      } while (uVar16 <= uVar22);
    }
    goto LAB_000e38ec;
  }
  uVar16 = *(uint *)(param_1 + 0x18);
  uVar22 = 0;
  local_210 = uVar16;
  if (uVar16 == 0) goto LAB_000e3d10;
  local_210 = 0;
  local_1f4 = 0;
LAB_000e396e:
  uVar26 = 0;
  do {
    iVar15 = *(int *)(param_1 + 0x1c) + uVar26 * 0x30;
    if (*(int *)(iVar15 + 8) == 2) {
      if (*(uint *)(iVar15 + 0xc) < 0x11) {
        iVar24 = (&DAT_003d8550)[*(uint *)(iVar15 + 0xc)];
      }
      else {
        iVar24 = 0;
      }
      iVar29 = *(int *)((int)piVar3 + *(int *)(iVar15 + 0x10));
      if (iVar29 != 0) {
        *(undefined4 *)((int)piVar3 + *(int *)(iVar15 + 0x10)) = 0;
        iVar24 = (*(code *)*param_2)(param_2[2],iVar24 * iVar29);
        if (iVar24 == 0) {
          uVar16 = *(uint *)(param_1 + 0x18);
          uVar32 = uVar26 + 1;
          if (uVar32 < uVar16) {
            piVar14 = (int *)(*(int **)(param_1 + 0x1c));
            piVar10 = (int *)(piVar14 + uVar26 * 0xc);
            do {
              iVar15 = piVar10[0xe];
              uVar32 = uVar32 + 1;
              bVar34 = iVar15 == 2;
              if (bVar34) {
                iVar15 = piVar10[0x10];
                piVar14 = (int *)(piVar3);
              }
              if (bVar34) {
                *(undefined4 *)((int)piVar14 + iVar15) = 0;
                uVar16 = *(uint *)(param_1 + 0x18);
              }
              piVar10 = (int *)(piVar10 + 0xc);
            } while (uVar32 < uVar16);
          }
          goto LAB_000e3f1c;
        }
        uVar16 = *(uint *)(param_1 + 0x18);
        *(int *)((int)piVar3 + *(int *)(iVar15 + 0x14)) = iVar24;
      }
    }
    else if (((*(int *)(iVar15 + 8) == 0) && (*(int *)(iVar15 + 0x1c) == 0)) &&
            (bVar2 = (byte)local_200[uVar26 >> 3] >> (uVar26 & 7), (bVar2 & 1) == 0)) {
      uVar26 = uVar26 + 1;
      if (uVar26 < uVar16) {
        do {
          piVar10 = (int *)(*(int **)(iVar15 + 0x38));
          uVar26 = uVar26 + 1;
          piVar14 = (int *)(piVar10);
          if (piVar10 == (int *)0x2) {
            uVar16 = *(uint *)(iVar15 + 0x40);
            piVar14 = (int *)(piVar3);
          }
          if (piVar10 == (int *)0x2) {
            *(uint *)((int)piVar14 + uVar16) = bVar2 & 1;
            uVar16 = *(uint *)(param_1 + 0x18);
          }
          iVar15 = iVar15 + 0x30;
        } while (uVar26 < uVar16);
      }
      goto LAB_000e3f1c;
    }
    uVar26 = uVar26 + 1;
  } while (uVar26 < uVar16);
LAB_000e3d08:
  if (local_1f4 != 0) {
    iVar15 = (*(code *)*param_2)(param_2[2],local_1f4 << 4);
    piVar3[2] = iVar15;
    if (iVar15 == 0) {
LAB_000e3f1c:
      FUN_000e34f4((int *)(piVar3),(undefined4 *)(param_2));
      uVar16 = 1;
      piVar3 = (int *)(aiStack_1c0);
      if (uVar22 != 0) {
        do {
          uVar16 = uVar16 + 1;
          if (*piVar3 != 0) {
            (*(code *)param_2[1])(param_2[2],*piVar3);
          }
          piVar3 = (int *)(piVar3 + 1);
        } while (uVar16 <= uVar22);
      }
LAB_000e38ec:
      if (bVar1) {
        (*(code *)param_2[1])(param_2[2],local_200);
      }
      return (int *)((int *)0x0);
    }
  }
LAB_000e3d10:
  local_1f4 = 0;
  local_1e0 = (undefined4 *)(&DAT_003d8550);
  while( true ) {
    uVar16 = 0;
    if (uVar22 == local_1f4) {
      local_204 = local_210;
    }
    else {
      local_204 = 1 << (local_1f4 + 4 & 0xff);
    }
    iVar15 = aiStack_1c0[local_1f4 - 1] + 0x19;
    if (local_204 != 0) break;
LAB_000e3de6:
    local_1f4 = local_1f4 + 1;
    if (uVar22 < local_1f4) {
      if (uVar22 != 0) {
        piVar14 = (int *)(aiStack_1c0);
        do {
          piVar10 = (int *)(piVar14 + 1);
          if (*piVar14 != 0) {
            (*(code *)param_2[1])(param_2[2],*piVar14);
          }
          piVar14 = (int *)(piVar10);
        } while (piVar10 != aiStack_1c0 + uVar22);
      }
      if (bVar1) {
        (*(code *)param_2[1])(param_2[2],local_200);
      }
      return (int *)(piVar3);
    }
  }
LAB_000e3d68:
  iVar24 = *(int *)(iVar15 + -0x11);
  iVar29 = iVar15 + -0x19;
  if (iVar24 == 0) {
    pcVar23 = (undefined1 *)((code *)*param_2);
    iVar24 = piVar3[1] * 0x10;
    uVar6 = param_2[2];
    piVar3[1] = piVar3[1] + 1;
    iVar29 = piVar3[2] + iVar24;
    *(undefined4 *)(piVar3[2] + iVar24) = *(undefined4 *)(iVar15 + -0x19);
    uVar11 = *(undefined4 *)(iVar15 + -0xd);
    *(uint *)(iVar29 + 4) = (uint)*(byte *)(iVar15 + -0x15);
    *(undefined4 *)(iVar29 + 8) = uVar11;
    pvVar7 = (void *)((void *)(*pcVar23)(uVar6));
    *(void **)(iVar29 + 0xc) = (void *)(pvVar7);
    if (pvVar7 == (void *)0x0) goto switchD_000e3d86_default;
    memcpy(pvVar7,*(void **)(iVar15 + -9),*(size_t *)(iVar29 + 8));
    goto LAB_000e3dd8;
  }
  iVar12 = *(int *)(iVar24 + 0x14);
  puVar25 = (ulonglong *)((ulonglong *)((int)piVar3 + iVar12));
  switch(*(undefined4 *)(iVar24 + 8)) {
  case 0:
    bVar2 = FUN_000e44f4((int)(iVar29),(ulonglong *)(puVar25),(undefined4 *)(param_2),(int)(1));
    if (bVar2 != 0) goto LAB_000e3dd8;
    break;
  case 1:
  case 3:
    if (*(int *)(iVar24 + 0x20) << 0x1d < 0) {
      iVar24 = *(int *)(iVar24 + 0x10);
      iVar4 = *(int *)((int)piVar3 + iVar24);
      if (iVar4 == 0) {
LAB_000e3eea:
        bVar2 = FUN_000e44f4((int)(iVar29),(ulonglong *)(puVar25),(undefined4 *)(param_2),(int)(1));
        if (bVar2 != 0) {
          *(undefined4 *)((int)piVar3 + iVar24) = *(undefined4 *)(iVar15 + -0x19);
          goto LAB_000e3dd8;
        }
      }
      else {
        iVar17 = *piVar3;
        uVar26 = *(uint *)(iVar17 + 0x24);
        iVar19 = *(int *)(iVar17 + 0x28);
        if (uVar26 != 0) {
          iVar28 = 0;
          while (1 < uVar26) {
            iVar20 = iVar28 + (uVar26 >> 1);
            iVar5 = *(int *)(iVar19 + iVar20 * 8);
            uVar32 = uVar26 >> 1;
            if (iVar4 < iVar5) {
              while( true ) {
                iVar20 = (uVar32 >> 1) + iVar28;
                if (uVar32 == 1) goto LAB_000e3e8c;
                iVar5 = *(int *)(iVar19 + iVar20 * 8);
                uVar26 = uVar32;
                if (iVar5 <= iVar4) break;
                uVar32 = uVar32 >> 1;
              }
            }
            iVar21 = iVar20 + 1;
            iVar20 = *(int *)(iVar19 + iVar20 * 8 + 4);
            if (iVar4 < (*(int *)(iVar19 + iVar21 * 8 + 4) - iVar20) + iVar5) {
              iVar20 = iVar20 + (iVar4 - iVar5);
              goto LAB_000e3eac;
            }
            uVar26 = (uVar26 + iVar28) - iVar21;
            iVar28 = iVar21;
          }
          if (uVar26 != 0) {
LAB_000e3e8c:
            iVar5 = iVar19 + iVar28 * 8;
            iVar19 = *(int *)(iVar19 + iVar28 * 8);
            iVar20 = *(int *)(iVar5 + 4);
            if ((iVar19 <= iVar4) && (iVar4 < (*(int *)(iVar5 + 0xc) - iVar20) + iVar19)) {
              iVar20 = (iVar4 - iVar19) + iVar20;
LAB_000e3eac:
              if (-1 < iVar20) {
                iVar4 = *(int *)(iVar17 + 0x1c) + iVar20 * 0x30;
                uVar26 = *(uint *)(iVar4 + 0xc);
                if (uVar26 < 0x11) {
                  __n = (&DAT_003d8550)[uVar26];
                }
                else {
                  __n = 0;
                }
                if (uVar26 == 0xf) {
                  if ((*(int *)((int)puVar25 + 4) != 0) &&
                     ((*(int *)(iVar4 + 0x1c) == 0 ||
                      (*(int *)((int)puVar25 + 4) != *(int *)(*(int *)(iVar4 + 0x1c) + 4))))) {
LAB_000e40ae:
                    (*(code *)param_2[1])(param_2[2]);
                  }
                }
                else if (uVar26 == 0x10) {
                  piVar14 = (int *)(*(int **)((int)piVar3 + iVar12));
                  if (*(int **)(iVar4 + 0x1c) != piVar14 && piVar14 != (int *)0x0) {
                    FUN_000e34f4((int *)(piVar14),(undefined4 *)(param_2));
                  }
                }
                else if ((uVar26 == 0xe) &&
                        (*(int *)(iVar4 + 0x1c) != *(int *)((int)piVar3 + iVar12) &&
                         *(int *)((int)piVar3 + iVar12) != 0)) goto LAB_000e40ae;
                memset(puVar25,0,__n);
                goto LAB_000e3eea;
              }
            }
          }
        }
      }
    }
    else {
      bVar2 = FUN_000e44f4((int)(iVar29),(ulonglong *)(puVar25),(undefined4 *)(param_2),(int)(1));
      if (bVar2 != 0) {
        iVar24 = *(int *)(*(int *)(iVar15 + -0x11) + 0x10);
        if (iVar24 != 0) {
          *(undefined4 *)((int)piVar3 + iVar24) = 1;
        }
        goto LAB_000e3dd8;
      }
    }
    break;
  case 2:
    if (*(char *)(iVar15 + -0x15) != '\x02') {
      uVar26 = *(uint *)(iVar24 + 0xc);
      piVar14 = (int *)((int *)(*(int *)(iVar24 + 0x10) + (int)piVar3));
      if (uVar26 < 0x11) goto LAB_000e3db2;
      iVar24 = 0;
LAB_000e3db8:
      bVar2 = FUN_000e44f4((int)(iVar29),(ulonglong *)((ulonglong *)(*piVar14 * iVar24 + *(int *)((int)piVar3 + iVar12))),
                           (undefined4 *)(param_2),(int)(0));
      if (bVar2 != 0) {
        *piVar14 = *piVar14 + 1;
        goto LAB_000e3dd8;
      }
      break;
    }
    uVar26 = *(uint *)(iVar24 + 0xc);
    if (((*(uint *)(iVar24 + 0x20) & 1) == 0) && (uVar26 - 0xe < 3)) {
      piVar14 = (int *)((int *)(*(int *)(iVar24 + 0x10) + (int)piVar3));
LAB_000e3db2:
      iVar24 = (&DAT_003d8550)[uVar26];
      goto LAB_000e3db8;
    }
    iVar24 = *(int *)(iVar24 + 0x10);
    if (uVar26 < 0x11) {
      puVar9 = (undefined4 *)(local_1e0);
    }
    else {
      puVar9 = (undefined4 *)((undefined4 *)0x0);
    }
    local_1f0 = *(int *)((int)piVar3 + iVar24);
    if (uVar26 < 0x11) {
      puVar9 = (undefined4 *)((undefined4 *)puVar9[uVar26]);
    }
    uVar18 = (uint)*(byte *)(iVar15 + -0x14);
    iVar4 = *(int *)(iVar15 + -0xd);
    iVar29 = *(int *)(iVar15 + -9);
    pvVar7 = (void *)((void *)((int)puVar9 * local_1f0 + *(int *)((int)piVar3 + iVar12)));
    HintPreloadData(iVar15);
    uVar32 = iVar4 - uVar18;
    pbVar27 = (byte *)((byte *)(iVar29 + uVar18));
    switch(uVar26) {
    case 0:
    case 0xd:
      puVar8 = (uint *)((uint *)((int)pvVar7 + -4));
      uVar26 = 0;
      if (uVar32 != 0) {
        do {
          pbVar13 = (byte *)(pbVar27 + -1);
          uVar18 = uVar32;
          if (9 < uVar32) {
            uVar18 = 10;
          }
          uVar33 = 0;
          do {
            pbVar13 = (byte *)(pbVar13 + 1);
            if (-1 < (char)*pbVar13) break;
            uVar33 = uVar33 + 1;
          } while (uVar33 < uVar18);
          if ((uVar18 == uVar33) || (iVar29 = uVar33 + 1, iVar29 == 0))
          goto switchD_000e3d86_default;
          uVar26 = uVar26 + 1;
          uVar18 = *pbVar27 & 0x7f;
          if (((iVar29 != 1) &&
              ((uVar18 = uVar18 | (pbVar27[1] & 0x7f) << 7, iVar29 != 2 &&
               (uVar18 = uVar18 | (pbVar27[2] & 0x7f) << 0xe, iVar29 != 3)))) &&
             (uVar18 = uVar18 | (pbVar27[3] & 0x7f) << 0x15, iVar29 != 4)) {
            uVar18 = uVar18 | (uint)pbVar27[4] << 0x1c;
          }
          uVar32 = uVar32 - iVar29;
          puVar8 = (uint *)(puVar8 + 1);
          *puVar8 = uVar18;
          pbVar27 = (byte *)(pbVar27 + iVar29);
        } while (uVar32 != 0);
LAB_000e416c:
        local_1f0 = *(int *)((int)piVar3 + iVar24);
        uVar32 = uVar26;
      }
      break;
    case 1:
      puVar8 = (uint *)((uint *)((int)pvVar7 + -4));
      uVar26 = 0;
      if (uVar32 != 0) {
LAB_000e4276:
        do {
          pbVar13 = (byte *)(pbVar27 + -1);
          uVar18 = uVar32;
          if (9 < uVar32) {
            uVar18 = 10;
          }
          uVar33 = 0;
          do {
            pbVar13 = (byte *)(pbVar13 + 1);
            if (-1 < (char)*pbVar13) break;
            uVar33 = uVar33 + 1;
          } while (uVar33 < uVar18);
          if ((uVar33 == uVar18) || (iVar29 = uVar33 + 1, iVar29 == 0))
          goto switchD_000e3d86_default;
          uVar26 = uVar26 + 1;
          uVar18 = *pbVar27 & 0x7f;
          if ((iVar29 != 1) &&
             (((uVar18 = uVar18 | (pbVar27[1] & 0x7f) << 7, iVar29 != 2 &&
               (uVar18 = uVar18 | (pbVar27[2] & 0x7f) << 0xe, iVar29 != 3)) &&
              (uVar18 = uVar18 | (pbVar27[3] & 0x7f) << 0x15, iVar29 != 4)))) {
            uVar18 = uVar18 | (uint)pbVar27[4] << 0x1c;
          }
          if (-1 < (int)(uVar18 << 0x1f)) {
            uVar32 = uVar32 - iVar29;
            pbVar27 = (byte *)(pbVar27 + iVar29);
            puVar8 = (uint *)(puVar8 + 1);
            *puVar8 = uVar18 >> 1;
            if (uVar32 == 0) break;
            goto LAB_000e4276;
          }
          uVar32 = uVar32 - iVar29;
          pbVar27 = (byte *)(pbVar27 + iVar29);
          puVar8 = (uint *)(puVar8 + 1);
          *puVar8 = ~(uVar18 >> 1);
        } while (uVar32 != 0);
        goto LAB_000e416c;
      }
      break;
    case 2:
    case 7:
    case 10:
      uVar32 = uVar32 >> 2;
      goto LAB_000e4180;
    case 3:
    case 8:
      if (uVar32 != 0) {
        puVar25 = (ulonglong *)((ulonglong *)((int)pvVar7 + -8));
        uVar26 = 0;
        do {
          pbVar13 = (byte *)(pbVar27 + -1);
          uVar18 = uVar32;
          if (9 < uVar32) {
            uVar18 = 10;
          }
          uVar33 = 0;
          do {
            pbVar13 = (byte *)(pbVar13 + 1);
            if (-1 < (char)*pbVar13) break;
            uVar33 = uVar33 + 1;
          } while (uVar33 < uVar18);
          if ((uVar33 == uVar18) || (uVar33 = uVar33 + 1, uVar33 == 0))
          goto switchD_000e3d86_default;
          uVar35 = FUN_000e16a4((uint)(uVar33),(byte *)(pbVar27));
          uVar32 = uVar32 - uVar33;
          HintPreloadData(puVar25 + 7);
          uVar26 = uVar26 + 1;
          pbVar27 = (byte *)(pbVar27 + uVar33);
          puVar25 = (ulonglong *)(puVar25 + 1);
          *puVar25 = uVar35;
        } while (uVar32 != 0);
        uVar32 = uVar26;
      }
      break;
    case 4:
      if (uVar32 != 0) {
        local_1e8 = 0;
        puVar8 = (uint *)((uint *)((int)pvVar7 + -8));
LAB_000e41a2:
        do {
          pbVar13 = (byte *)(pbVar27 + -1);
          uVar26 = uVar32;
          if (9 < uVar32) {
            uVar26 = 10;
          }
          uVar18 = 0;
          do {
            pbVar13 = (byte *)(pbVar13 + 1);
            if (-1 < (char)*pbVar13) break;
            uVar18 = uVar18 + 1;
          } while (uVar18 < uVar26);
          if ((uVar18 == uVar26) || (uVar18 = uVar18 + 1, uVar18 == 0))
          goto switchD_000e3d86_default;
          uVar35 = FUN_000e16a4((uint)(uVar18),(byte *)(pbVar27));
          uVar26 = (uint)(uVar35 >> 0x20);
          local_1e8 = local_1e8 + 1;
          if ((uVar35 & 1) == 0) {
            uVar32 = uVar32 - uVar18;
            HintPreloadData(puVar8 + 0xc);
            pbVar27 = (byte *)(pbVar27 + uVar18);
            puVar8[2] = (uint)((uVar35 & 0x100000000) != 0) << 0x1f | (uint)uVar35 >> 1;
            puVar8[3] = uVar26 >> 1;
            puVar8 = (uint *)(puVar8 + 2);
            if (uVar32 == 0) break;
            goto LAB_000e41a2;
          }
          uVar32 = uVar32 - uVar18;
          HintPreloadData(puVar8 + 0xc);
          pbVar27 = (byte *)(pbVar27 + uVar18);
          puVar8[2] = ~((uint)((uVar35 & 0x100000000) != 0) << 0x1f | (uint)uVar35 >> 1);
          puVar8[3] = ~(uVar26 >> 1);
          puVar8 = (uint *)(puVar8 + 2);
        } while (uVar32 != 0);
        uVar32 = local_1e8;
      }
      break;
    case 5:
    case 9:
    case 0xb:
      uVar32 = uVar32 >> 3;
LAB_000e4180:
      memcpy(pvVar7,pbVar27,uVar32 * (int)puVar9);
      *(uint *)((int)piVar3 + iVar24) = uVar32 + *(int *)((int)piVar3 + iVar24);
      goto LAB_000e3dd8;
    case 6:
      puVar8 = (uint *)((uint *)((int)pvVar7 + -4));
      uVar26 = 0;
      if (uVar32 != 0) {
        do {
          pbVar13 = (byte *)(pbVar27 + -1);
          uVar18 = uVar32;
          if (9 < uVar32) {
            uVar18 = 10;
          }
          uVar33 = 0;
          do {
            pbVar13 = (byte *)(pbVar13 + 1);
            if (-1 < (char)*pbVar13) break;
            uVar33 = uVar33 + 1;
          } while (uVar33 < uVar18);
          if ((uVar33 == uVar18) || (iVar29 = uVar33 + 1, iVar29 == 0))
          goto switchD_000e3d86_default;
          uVar26 = uVar26 + 1;
          uVar18 = *pbVar27 & 0x7f;
          if ((iVar29 != 1) &&
             (((uVar18 = uVar18 | (pbVar27[1] & 0x7f) << 7, iVar29 != 2 &&
               (uVar18 = uVar18 | (pbVar27[2] & 0x7f) << 0xe, iVar29 != 3)) &&
              (uVar18 = uVar18 | (pbVar27[3] & 0x7f) << 0x15, iVar29 != 4)))) {
            uVar18 = uVar18 | (uint)pbVar27[4] << 0x1c;
          }
          uVar32 = uVar32 - iVar29;
          puVar8 = (uint *)(puVar8 + 1);
          *puVar8 = uVar18;
          pbVar27 = (byte *)(pbVar27 + iVar29);
        } while (uVar32 != 0);
        goto LAB_000e416c;
      }
      break;
    case 0xc:
      if (uVar32 != 0) {
        uVar26 = (uint)*(byte *)(iVar29 + uVar18);
        if (1 < uVar26) goto switchD_000e3d86_default;
        puVar8 = (uint *)((uint *)((int)pvVar7 + -4));
        while( true ) {
          pbVar27 = (byte *)(pbVar27 + 1);
          puVar8 = (uint *)(puVar8 + 1);
          *puVar8 = uVar26;
          if ((byte *)(iVar29 + iVar4) == pbVar27) break;
          uVar26 = (uint)*pbVar27;
          if (1 < uVar26) goto switchD_000e3d86_default;
        }
        local_1f0 = *(int *)((int)piVar3 + iVar24);
      }
      break;
    default:
      uVar32 = 0;
    }
    *(uint *)((int)piVar3 + iVar24) = uVar32 + local_1f0;
LAB_000e3dd8:
    uVar16 = uVar16 + 1;
    iVar15 = iVar15 + 0x14;
    if (local_204 == uVar16) goto LAB_000e3de6;
    goto LAB_000e3d68;
  }
switchD_000e3d86_default:
  goto LAB_000e3f1c;
code_r0x000e395c:
  uVar16 = *(uint *)(param_1 + 0x18);
  if (uVar16 != 0) goto LAB_000e396e;
  goto LAB_000e3d08;
}


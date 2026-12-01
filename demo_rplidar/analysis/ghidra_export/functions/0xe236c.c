
byte * FUN_000e236c(int *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  byte *pbVar3;
  size_t __n;
  uint uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  char *__s;
  uint uVar8;
  uint uVar9;
  double *pdVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  byte *pbVar15;
  uint *puVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint *puVar21;
  uint *puVar22;
  byte *pbVar23;
  byte *pbVar24;
  uint uVar25;
  byte *pbVar26;
  byte *local_58;
  byte *local_54;
  byte *local_4c;
  int local_40;
  
  iVar6 = *param_1;
  uVar2 = *(uint *)(iVar6 + 0x18);
  if (uVar2 == 0) {
    local_54 = (byte *)((byte *)0x0);
  }
  else {
    uVar25 = 0;
    local_54 = (byte *)((byte *)0x0);
    do {
      iVar19 = *(int *)(iVar6 + 0x1c) + uVar25 * 0x30;
      uVar20 = *(uint *)(iVar19 + 8);
      iVar14 = *(int *)(iVar19 + 0x14);
      pdVar10 = (double *)((double *)((int)param_1 + iVar14));
      if (uVar20 == 0) {
        pbVar3 = (byte *)(FUN_000e30b4((uint)(*(uint *)(iVar19 + 4)),(undefined4 *)((undefined4 *)(iVar19 + 0xc)),(uint *)((uint *)pdVar10),
                              (byte *)(local_54 + param_2)));
        iVar6 = *param_1;
        local_54 = (byte *)(local_54 + (int)pbVar3);
        uVar2 = *(uint *)(iVar6 + 0x18);
        goto LAB_000e2418;
      }
      iVar18 = *(int *)(iVar19 + 0x10);
      if ((uVar20 & 0xfffffffd) == 1) {
        if (*(int *)(iVar19 + 0x20) << 0x1d < 0) {
          if ((*(uint *)((int)param_1 + iVar18) == *(uint *)(iVar19 + 4)) &&
             (((*(int *)(iVar19 + 0xc) - 0xeU & 0xfffffffd) != 0 ||
              ((*(int *)((int)param_1 + iVar14) != 0 &&
               (*(int *)((int)param_1 + iVar14) != *(int *)(iVar19 + 0x1c))))))) {
            pbVar3 = (byte *)(FUN_000e30b4((uint)(*(uint *)((int)param_1 + iVar18)),(undefined4 *)((undefined4 *)(iVar19 + 0xc)),
                                  (uint *)((uint *)pdVar10),(byte *)(local_54 + param_2)));
            iVar6 = *param_1;
            uVar2 = *(uint *)(iVar6 + 0x18);
            goto LAB_000e2412;
          }
switchD_000e23da_default:
          pbVar3 = (byte *)((byte *)0x0);
        }
        else {
          if (uVar20 != 1) goto LAB_000e23d4;
          if ((*(int *)(iVar19 + 0xc) - 0xeU & 0xfffffffd) == 0) {
            if (*(int *)((int)param_1 + iVar14) == 0) goto switchD_000e23da_default;
            pbVar3 = (byte *)((byte *)0x0);
            if (*(int *)((int)param_1 + iVar14) != *(int *)(iVar19 + 0x1c)) goto LAB_000e2946;
          }
          else {
            if (*(int *)((int)param_1 + iVar18) != 0) goto LAB_000e2946;
            pbVar3 = (byte *)((byte *)0x0);
          }
        }
LAB_000e2412:
        local_54 = (byte *)(local_54 + (int)pbVar3);
        goto LAB_000e2418;
      }
      if (uVar20 == 3) {
LAB_000e23d4:
        switch(*(undefined4 *)(iVar19 + 0xc)) {
        case 0:
        case 1:
        case 2:
        case 6:
        case 7:
        case 0xc:
        case 0xd:
        case 0xf:
        case 0x10:
          bVar1 = *(int *)((int)param_1 + iVar14) == 0;
          break;
        case 3:
        case 4:
        case 5:
        case 8:
        case 9:
          bVar1 = *(uint *)((int)pdVar10 + 4) == 0 && *(int *)((int)param_1 + iVar14) == 0;
          break;
        case 10:
          bVar1 = *(float *)pdVar10 == 0.0;
          break;
        case 0xb:
          bVar1 = *pdVar10 == 0.0;
          break;
        case 0xe:
          pbVar3 = (byte *)((byte *)0x0);
          if ((*(char **)((int)param_1 + iVar14) == (char *)0x0) ||
             (pbVar3 = (byte *)((byte *)0x0), **(char **)((int)param_1 + iVar14) == '\0')) goto LAB_000e2412;
          goto LAB_000e2946;
        default:
          goto switchD_000e23da_default;
        }
        if (bVar1) goto switchD_000e23da_default;
LAB_000e2946:
        pbVar3 = (byte *)(FUN_000e30b4((uint)(*(uint *)(iVar19 + 4)),(undefined4 *)((undefined4 *)(iVar19 + 0xc)),(uint *)((uint *)pdVar10),
                              (byte *)(local_54 + param_2)));
        iVar6 = *param_1;
        uVar2 = *(uint *)(iVar6 + 0x18);
        goto LAB_000e2412;
      }
      pbVar3 = (byte *)(local_54 + param_2);
      uVar20 = *(uint *)(iVar19 + 0x20) & 1;
      local_58 = (byte *)(*(byte **)((int)param_1 + iVar18));
      puVar21 = (uint *)(*(uint **)((int)param_1 + iVar14));
      if (uVar20 == 0) {
        if (*(uint *)(iVar19 + 0xc) < 0x11) {
          local_4c = (byte *)((byte *)(&DAT_003d8550)[*(uint *)(iVar19 + 0xc)]);
        }
        else {
          local_4c = (byte *)((byte *)0x0);
        }
        if (local_58 != (byte *)0x0) {
          pbVar24 = (byte *)((byte *)0x0);
          pbVar23 = (byte *)((byte *)0x0);
          do {
            uVar2 = *(uint *)(iVar19 + 4);
            pbVar11 = (byte *)(pbVar3 + (int)pbVar23);
            if (uVar2 < 0x20000000) {
              uVar20 = uVar2 * 8;
              if (uVar20 < 0x80) {
                iVar6 = 0;
                iVar14 = 1;
LAB_000e291a:
                pbVar11[iVar6] = (byte)uVar20;
              }
              else {
                uVar7 = (uVar2 & 0x1fffffff) >> 4;
                *pbVar11 = (byte)uVar20 | 0x80;
                bVar5 = (byte)uVar7;
                if (uVar7 < 0x80) {
                  iVar14 = 2;
                  pbVar11[1] = bVar5;
                }
                else {
                  uVar20 = (uVar2 & 0x1fffffff) >> 0xb;
                  pbVar11[1] = bVar5 | 0x80;
                  bVar5 = (byte)uVar20;
                  if (uVar20 < 0x80) {
                    iVar14 = 3;
                    pbVar11[2] = bVar5;
                  }
                  else {
                    uVar20 = (uVar2 & 0x1fffffff) >> 0x12;
                    pbVar11[2] = bVar5 | 0x80;
                    bVar5 = (byte)uVar20;
                    if (0x7f < uVar20) {
                      uVar20 = (uVar2 & 0x1fffffff) >> 0x19;
                      pbVar11[3] = bVar5 | 0x80;
                      iVar14 = 5;
                      iVar6 = 4;
                      goto LAB_000e291a;
                    }
                    iVar14 = 4;
                    pbVar11[3] = bVar5;
                  }
                }
              }
            }
            else {
              pbVar3[(int)pbVar23] = (byte)(uVar2 << 3) | 0x80;
              iVar14 = 5;
              pbVar11[4] = ((byte)(uVar2 >> 0x18) & 0x1f) >> 1 | (byte)((uVar2 >> 0x1d) << 4);
              pbVar11[1] = (byte)((uVar2 & 0x1fffffff) >> 4) | 0x80;
              pbVar11[2] = (byte)((uVar2 & 0x1fffffff) >> 0xb) | 0x80;
              pbVar11[3] = (byte)((uVar2 & 0x1fffffff) >> 0x12) | 0x80;
            }
            switch(*(undefined4 *)(iVar19 + 0xc)) {
            case 0:
            case 0xd:
              uVar2 = *puVar21;
              pbVar15 = (byte *)(pbVar11 + iVar14);
              if ((int)uVar2 < 0) {
                pbVar11[iVar14] = (byte)uVar2 | 0x80;
                pbVar15[1] = (byte)((int)uVar2 >> 7) | 0x80;
                pbVar26 = (byte *)((byte *)(iVar14 + 10));
                pbVar15[2] = (byte)((int)uVar2 >> 0xe) | 0x80;
                pbVar15[3] = (byte)((int)uVar2 >> 0x15) | 0x80;
                pbVar15[4] = (byte)((int)uVar2 >> 0x1c);
                pbVar15[8] = 0xff;
                pbVar15[7] = 0xff;
                pbVar15[6] = 0xff;
                pbVar15[5] = 0xff;
                pbVar15[9] = 1;
              }
              else {
                if ((int)uVar2 < 0x80) {
                  iVar6 = 0;
                  iVar18 = 1;
LAB_000e2ac6:
                  pbVar15[iVar6] = (byte)uVar2;
                }
                else {
                  *pbVar15 = (byte)uVar2 | 0x80;
                  bVar5 = (byte)(uVar2 >> 7);
                  if (uVar2 >> 7 < 0x80) {
                    iVar18 = 2;
                    pbVar15[1] = bVar5;
                  }
                  else {
                    pbVar15[1] = bVar5 | 0x80;
                    bVar5 = (byte)(uVar2 >> 0xe);
                    if (uVar2 >> 0xe < 0x80) {
                      iVar18 = 3;
                      pbVar15[2] = bVar5;
                    }
                    else {
                      pbVar15[2] = bVar5 | 0x80;
                      bVar5 = (byte)(uVar2 >> 0x15);
                      if (0x7f < uVar2 >> 0x15) {
                        uVar2 = uVar2 >> 0x1c;
                        pbVar15[3] = bVar5 | 0x80;
                        iVar18 = 5;
                        iVar6 = 4;
                        goto LAB_000e2ac6;
                      }
                      iVar18 = 4;
                      pbVar15[3] = bVar5;
                    }
                  }
                }
                pbVar26 = (byte *)((byte *)(iVar18 + iVar14));
              }
              break;
            case 1:
              uVar2 = *puVar21;
              pbVar11 = (byte *)(pbVar11 + iVar14);
              if ((int)uVar2 < 0) {
                uVar2 = ~(uVar2 << 1);
              }
              else {
                uVar2 = uVar2 << 1;
              }
              if (uVar2 < 0x80) {
                iVar6 = 0;
                uVar20 = uVar2;
              }
              else {
                uVar20 = uVar2 >> 7;
                *pbVar11 = (byte)uVar2 | 0x80;
                if (uVar20 < 0x80) {
                  iVar6 = 1;
                }
                else {
                  uVar7 = uVar2 >> 0xe;
                  pbVar11[1] = (byte)uVar20 | 0x80;
                  if (uVar7 < 0x80) {
                    iVar6 = 2;
                    uVar20 = uVar7;
                  }
                  else {
                    uVar20 = uVar2 >> 0x15;
                    pbVar11[2] = (byte)uVar7 | 0x80;
                    if (uVar20 < 0x80) {
                      iVar6 = 3;
                    }
                    else {
                      bVar5 = (byte)uVar20;
                      uVar20 = uVar2 >> 0x1c;
                      pbVar11[3] = bVar5 | 0x80;
                      iVar6 = 4;
                    }
                  }
                }
              }
              pbVar11[iVar6] = (byte)uVar20;
              pbVar26 = (byte *)((byte *)(iVar14 + 1 + iVar6));
              break;
            case 2:
            case 7:
            case 10:
              pbVar26 = (byte *)((byte *)(iVar14 + 4));
              *pbVar11 = *pbVar11 | 5;
              *(uint *)(pbVar11 + iVar14) = *puVar21;
              break;
            case 3:
            case 8:
              uVar7 = *puVar21;
              uVar2 = puVar21[1];
              goto LAB_000e278a;
            case 4:
              uVar2 = *puVar21;
              uVar20 = puVar21[1];
              if ((int)uVar20 < 0) {
                uVar7 = ~(uVar2 << 1);
                uVar2 = ~(uVar20 * 2 + (uint)((uVar2 & 0x80000000) != 0));
              }
              else {
                uVar7 = uVar2 * 2;
                uVar2 = uVar20 * 2 + (uint)CARRY4(uVar2,uVar2);
              }
LAB_000e278a:
              iVar6 = FUN_000e1a4c((uint)(uVar7),(uint)(uVar2),(byte *)(pbVar11 + iVar14));
              pbVar26 = (byte *)((byte *)(iVar6 + iVar14));
              break;
            case 5:
            case 9:
            case 0xb:
              pbVar26 = (byte *)((byte *)(iVar14 + 8));
              *pbVar11 = *pbVar11 | 1;
              uVar2 = puVar21[1];
              *(uint *)(pbVar11 + iVar14) = *puVar21;
              *(uint *)(pbVar11 + iVar14 + 4) = uVar2;
              break;
            case 6:
              uVar2 = *puVar21;
              if (uVar2 < 0x80) {
                iVar6 = 0;
              }
              else {
                uVar20 = uVar2 >> 7;
                pbVar11[iVar14] = (byte)uVar2 | 0x80;
                if (uVar20 < 0x80) {
                  iVar6 = 1;
                  uVar2 = uVar20;
                }
                else {
                  uVar7 = uVar2 >> 0xe;
                  pbVar11[iVar14 + 1] = (byte)uVar20 | 0x80;
                  if (uVar7 < 0x80) {
                    iVar6 = 2;
                    uVar2 = uVar7;
                  }
                  else {
                    uVar20 = uVar2 >> 0x15;
                    pbVar11[iVar14 + 2] = (byte)uVar7 | 0x80;
                    if (uVar20 < 0x80) {
                      iVar6 = 3;
                      uVar2 = uVar20;
                    }
                    else {
                      uVar2 = uVar2 >> 0x1c;
                      iVar6 = 4;
                      pbVar11[iVar14 + 3] = (byte)uVar20 | 0x80;
                    }
                  }
                }
              }
              pbVar11[iVar6 + iVar14] = (byte)uVar2;
              pbVar26 = (byte *)((byte *)(iVar14 + 1 + iVar6));
              break;
            case 0xc:
              pbVar26 = (byte *)((byte *)(iVar14 + 1));
              pbVar11[iVar14] = *puVar21 != 0;
              break;
            case 0xe:
              pbVar26 = (byte *)(pbVar11 + iVar14);
              *pbVar11 = *pbVar11 | 2;
              __s = (char *)((char *)*puVar21);
              if (__s == (char *)0x0) {
                pbVar11[iVar14] = 0;
                pbVar26 = (byte *)((byte *)(iVar14 + 1));
              }
              else {
                __n = strlen(__s);
                if (__n < 0x80) {
                  iVar6 = 1;
                  *pbVar26 = (byte)__n;
                  memcpy(pbVar26 + 1,__s,__n);
                }
                else {
                  uVar2 = __n >> 7;
                  *pbVar26 = (byte)__n | 0x80;
                  if (uVar2 < 0x80) {
                    iVar6 = 2;
                    iVar18 = 1;
                  }
                  else {
                    bVar5 = (byte)uVar2;
                    uVar2 = __n >> 0xe;
                    pbVar26[1] = bVar5 | 0x80;
                    if (uVar2 < 0x80) {
                      iVar6 = 3;
                      iVar18 = 2;
                    }
                    else {
                      bVar5 = (byte)uVar2;
                      uVar2 = __n >> 0x15;
                      pbVar26[2] = bVar5 | 0x80;
                      if (uVar2 < 0x80) {
                        iVar6 = 4;
                        iVar18 = 3;
                      }
                      else {
                        iVar6 = 5;
                        pbVar26[3] = (byte)uVar2 | 0x80;
                        uVar2 = __n >> 0x1c;
                        iVar18 = 4;
                      }
                    }
                  }
                  pbVar26[iVar18] = (byte)uVar2;
                  memcpy(pbVar26 + iVar6,__s,__n);
                }
                pbVar26 = (byte *)((byte *)(iVar6 + __n + iVar14));
              }
              break;
            case 0xf:
              pbVar26 = (byte *)(pbVar11 + iVar14);
              *pbVar11 = *pbVar11 | 2;
              uVar2 = *puVar21;
              if (uVar2 < 0x80) {
                *pbVar26 = (byte)uVar2;
                iVar6 = 1;
                memcpy(pbVar26 + 1,(void *)puVar21[1],uVar2);
              }
              else {
                uVar20 = uVar2 >> 7;
                pbVar11[iVar14] = (byte)uVar2 | 0x80;
                if (uVar20 < 0x80) {
                  iVar6 = 2;
                  iVar18 = 1;
                }
                else {
                  bVar5 = (byte)uVar20;
                  uVar20 = uVar2 >> 0xe;
                  pbVar26[1] = bVar5 | 0x80;
                  if (uVar20 < 0x80) {
                    iVar6 = 3;
                    iVar18 = 2;
                  }
                  else {
                    bVar5 = (byte)uVar20;
                    uVar20 = uVar2 >> 0x15;
                    pbVar26[2] = bVar5 | 0x80;
                    if (uVar20 < 0x80) {
                      iVar6 = 4;
                      iVar18 = 3;
                    }
                    else {
                      iVar6 = 5;
                      pbVar26[3] = (byte)uVar20 | 0x80;
                      uVar20 = uVar2 >> 0x1c;
                      iVar18 = 4;
                    }
                  }
                }
                pbVar26[iVar18] = (byte)uVar20;
                memcpy(pbVar26 + iVar6,(void *)puVar21[1],uVar2);
              }
              pbVar26 = (byte *)((byte *)(iVar6 + iVar14 + uVar2));
              break;
            case 0x10:
              pbVar15 = (byte *)(pbVar11 + iVar14);
              *pbVar11 = *pbVar11 | 2;
              if ((int *)*puVar21 == (int *)0x0) {
                pbVar11[iVar14] = 0;
                pbVar26 = (byte *)((byte *)(iVar14 + 1));
              }
              else {
                pbVar11 = (byte *)(pbVar15 + 1);
                pbVar26 = (byte *)(FUN_000e236c((int *)((int *)*puVar21),(int)((int)pbVar11)));
                if (pbVar26 < &DAT_00000080) {
                  iVar6 = 0;
                  pbVar12 = (byte *)(pbVar26);
                  pbVar11 = (byte *)(pbVar15);
                }
                else {
                  if (pbVar26 < (byte *)0x4000) {
                    iVar6 = 2;
                  }
                  else if (pbVar26 < (byte *)0x200000) {
                    iVar6 = 3;
                  }
                  else if (pbVar26 < (byte *)0x10000000) {
                    iVar6 = 4;
                  }
                  else {
                    iVar6 = 5;
                  }
                  memmove(pbVar15 + iVar6,pbVar11,(size_t)pbVar26);
                  pbVar12 = (byte *)((byte *)((uint)pbVar26 >> 7));
                  *pbVar15 = (byte)pbVar26 | 0x80;
                  if (pbVar12 < &DAT_00000080) {
                    iVar6 = 1;
                  }
                  else {
                    bVar5 = (byte)pbVar12;
                    pbVar12 = (byte *)((byte *)((uint)pbVar26 >> 0xe));
                    pbVar15[1] = bVar5 | 0x80;
                    if (pbVar12 < &DAT_00000080) {
                      pbVar11 = (byte *)(pbVar15 + 2);
                      iVar6 = 2;
                    }
                    else {
                      bVar5 = (byte)pbVar12;
                      pbVar12 = (byte *)((byte *)((uint)pbVar26 >> 0x15));
                      pbVar15[2] = bVar5 | 0x80;
                      if (pbVar12 < (byte *)0x80) {
                        pbVar11 = (byte *)(pbVar15 + 3);
                        iVar6 = 3;
                      }
                      else {
                        iVar6 = 4;
                        pbVar15[3] = (byte)pbVar12 | 0x80;
                        pbVar12 = (byte *)((byte *)((uint)pbVar26 >> 0x1c));
                        pbVar11 = (byte *)(pbVar15 + 4);
                      }
                    }
                  }
                }
                *pbVar11 = (byte)pbVar12;
                pbVar26 = (byte *)(pbVar26 + iVar14 + iVar6 + 1);
              }
              break;
            default:
              pbVar26 = (byte *)((byte *)0x0);
            }
            pbVar24 = (byte *)(pbVar24 + 1);
            pbVar23 = (byte *)(pbVar23 + (int)pbVar26);
            puVar21 = (uint *)((uint *)((int)puVar21 + (int)local_4c));
          } while (local_58 != pbVar24);
          iVar6 = *param_1;
          uVar2 = *(uint *)(iVar6 + 0x18);
          local_58 = (byte *)(pbVar23);
        }
        goto LAB_000e2516;
      }
      if (local_58 == (byte *)0x0) goto LAB_000e2516;
      uVar2 = *(uint *)(iVar19 + 4);
      if (uVar2 < 0x20000000) {
        bVar5 = (byte)(uVar2 * 8);
        if (uVar2 * 8 < 0x80) {
          *pbVar3 = bVar5;
          uVar2 = uVar20;
        }
        else {
          uVar7 = (uVar2 & 0x1fffffff) >> 4;
          *pbVar3 = bVar5 | 0x80;
          bVar5 = (byte)uVar7;
          if (uVar7 < 0x80) {
            pbVar3[uVar20] = bVar5;
            uVar2 = 2;
          }
          else {
            uVar7 = (uVar2 & 0x1fffffff) >> 0xb;
            pbVar3[1] = bVar5 | 0x80;
            bVar5 = (byte)uVar7;
            if (uVar7 < 0x80) {
              pbVar3[2] = bVar5;
              uVar2 = 3;
            }
            else {
              uVar7 = (uVar2 & 0x1fffffff) >> 0x12;
              pbVar3[2] = bVar5 | 0x80;
              bVar5 = (byte)uVar7;
              if (uVar7 < 0x80) {
                pbVar3[3] = bVar5;
                uVar2 = 4;
              }
              else {
                pbVar3[3] = bVar5 | 0x80;
                pbVar3[4] = ((byte)(uVar2 >> 0x18) & 0x1f) >> 1;
                uVar2 = 5;
              }
            }
          }
        }
      }
      else {
        uVar2 = FUN_000e1a4c((uint)(uVar2 << 3),(uint)(uVar2 >> 0x1d),(byte *)(pbVar3));
      }
      *pbVar3 = *pbVar3 | 2;
      uVar7 = *(uint *)(iVar19 + 0xc);
      if (uVar7 == 7 || (uVar7 & 0xfffffff7) == 2) {
        uVar13 = 4;
      }
      else {
        uVar13 = uVar20;
        if (uVar7 == 5 || (uVar7 & 0xfffffffd) == 9) {
          uVar13 = 8;
        }
      }
      uVar13 = uVar13 * (int)local_58;
      if (uVar13 < 0x80) {
        iVar14 = uVar2 + 1;
        local_4c = (byte *)(pbVar3 + iVar14);
        switch(uVar7) {
        case 0:
        case 0xd:
          local_40 = 1;
          goto switchD_000e2a38_caseD_0;
        case 1:
          local_40 = 1;
          goto switchD_000e2a38_caseD_1;
        case 2:
        case 7:
        case 10:
          local_40 = 1;
          goto switchD_000e2a38_caseD_2;
        case 3:
        case 8:
          local_40 = 1;
          goto switchD_000e2a38_caseD_3;
        case 4:
          local_40 = 1;
          goto switchD_000e2a38_caseD_4;
        case 5:
        case 9:
        case 0xb:
          local_40 = 1;
          goto switchD_000e2a38_caseD_5;
        case 6:
          local_40 = 1;
          goto switchD_000e2a38_caseD_6;
        case 0xc:
          local_40 = 1;
          goto switchD_000e2a38_caseD_c;
        default:
          local_58 = (byte *)((byte *)0x0);
        }
        goto LAB_000e2d3c;
      }
      if (uVar13 < 0x4000) {
        local_40 = 2;
      }
      else if (uVar13 < 0x200000) {
        local_40 = 3;
      }
      else if (uVar13 < 0x10000000) {
        local_40 = 4;
      }
      else {
        local_40 = 5;
      }
      iVar14 = local_40 + uVar2;
      local_4c = (byte *)(pbVar3 + iVar14);
      switch(uVar7) {
      case 0:
      case 0xd:
switchD_000e2a38_caseD_0:
        pbVar23 = (byte *)(local_4c);
        puVar16 = (uint *)(puVar21);
        do {
          puVar22 = (uint *)(puVar16 + 1);
          uVar7 = *puVar16;
          if ((int)uVar7 < 0) {
            pbVar23[8] = 0xff;
            pbVar23[3] = (byte)((int)uVar7 >> 0x15) | 0x80;
            uVar13 = 10;
            pbVar23[7] = 0xff;
            pbVar23[6] = 0xff;
            pbVar23[5] = 0xff;
            pbVar23[9] = 1;
            pbVar23[1] = (byte)((int)uVar7 >> 7) | 0x80;
            pbVar23[2] = (byte)((int)uVar7 >> 0xe) | 0x80;
            pbVar23[4] = (byte)((int)uVar7 >> 0x1c);
            *pbVar23 = (byte)uVar7 | 0x80;
          }
          else if ((int)uVar7 < 0x80) {
            iVar6 = 0;
            uVar13 = uVar20;
LAB_000e2e4a:
            pbVar23[iVar6] = (byte)uVar7;
          }
          else {
            *pbVar23 = (byte)uVar7 | 0x80;
            bVar5 = (byte)(uVar7 >> 7);
            if (uVar7 >> 7 < 0x80) {
              uVar13 = 2;
              pbVar23[uVar20] = bVar5;
            }
            else {
              pbVar23[1] = bVar5 | 0x80;
              bVar5 = (byte)(uVar7 >> 0xe);
              if (uVar7 >> 0xe < 0x80) {
                uVar13 = 3;
                pbVar23[2] = bVar5;
              }
              else {
                pbVar23[2] = bVar5 | 0x80;
                bVar5 = (byte)(uVar7 >> 0x15);
                if (0x7f < uVar7 >> 0x15) {
                  uVar7 = uVar7 >> 0x1c;
                  pbVar23[3] = bVar5 | 0x80;
                  iVar6 = 4;
                  uVar13 = 5;
                  goto LAB_000e2e4a;
                }
                uVar13 = 4;
                pbVar23[3] = bVar5;
              }
            }
          }
          pbVar23 = (byte *)(pbVar23 + uVar13);
          puVar16 = (uint *)(puVar22);
        } while (puVar22 != puVar21 + (int)local_58);
        goto LAB_000e2fc4;
      case 1:
switchD_000e2a38_caseD_1:
        pbVar23 = (byte *)(local_4c);
        puVar16 = (uint *)(puVar21);
        do {
          puVar22 = (uint *)(puVar16 + 1);
          uVar7 = *puVar16;
          if ((int)uVar7 < 0) {
            uVar7 = ~(uVar7 << 1);
          }
          else {
            uVar7 = uVar7 << 1;
          }
          if (uVar7 < 0x80) {
            uVar13 = 0;
            uVar4 = uVar20;
            uVar9 = uVar7;
          }
          else {
            uVar17 = uVar7 >> 7;
            *pbVar23 = (byte)uVar7 | 0x80;
            if (uVar17 < 0x80) {
              uVar4 = 2;
              uVar13 = uVar20;
              uVar9 = uVar17;
            }
            else {
              uVar9 = uVar7 >> 0xe;
              pbVar23[1] = (byte)uVar17 | 0x80;
              if (uVar9 < 0x80) {
                uVar4 = 3;
                uVar13 = 2;
              }
              else {
                uVar17 = uVar7 >> 0x15;
                pbVar23[2] = (byte)uVar9 | 0x80;
                if (uVar17 < 0x80) {
                  uVar13 = 3;
                  uVar4 = 4;
                  uVar9 = uVar17;
                }
                else {
                  pbVar23[3] = (byte)uVar17 | 0x80;
                  uVar13 = 4;
                  uVar4 = 5;
                  uVar9 = uVar7 >> 0x1c;
                }
              }
            }
          }
          pbVar23[uVar13] = (byte)uVar9;
          pbVar23 = (byte *)(pbVar23 + uVar4);
          puVar16 = (uint *)(puVar22);
        } while (puVar22 != puVar21 + (int)local_58);
        goto LAB_000e2fc4;
      case 2:
      case 7:
      case 10:
switchD_000e2a38_caseD_2:
        local_58 = (byte *)((byte *)((int)local_58 << 2));
        goto LAB_000e2d1c;
      case 3:
      case 8:
switchD_000e2a38_caseD_3:
        if (local_58 < &DAT_00000005) {
          pbVar24 = (byte *)((byte *)0x0);
          pbVar23 = (byte *)(local_4c);
        }
        else {
          pbVar24 = (byte *)((byte *)(((uint)(local_58 + -5) & 0xfffffffc) + 4));
          pbVar11 = (byte *)((byte *)0x0);
          pbVar23 = (byte *)(local_4c);
          puVar16 = (uint *)(puVar21 + 0x14);
          do {
            HintPreloadData(puVar16);
            pbVar11 = (byte *)(pbVar11 + 4);
            iVar6 = FUN_000e1a4c((uint)(puVar16[-0x14]),(uint)(puVar16[-0x13]),(byte *)(pbVar23));
            pbVar23 = (byte *)(pbVar23 + iVar6);
            iVar6 = FUN_000e1a4c((uint)(puVar16[-0x12]),(uint)(puVar16[-0x11]),(byte *)(pbVar23));
            pbVar23 = (byte *)(pbVar23 + iVar6);
            iVar6 = FUN_000e1a4c((uint)(puVar16[-0x10]),(uint)(puVar16[-0xf]),(byte *)(pbVar23));
            iVar19 = FUN_000e1a4c((uint)(puVar16[-0xe]),(uint)(puVar16[-0xd]),(byte *)(pbVar23 + iVar6));
            pbVar23 = (byte *)(pbVar23 + iVar6 + iVar19);
            puVar16 = (uint *)(puVar16 + 8);
          } while (pbVar24 != pbVar11);
        }
        puVar21 = (uint *)(puVar21 + (int)pbVar24 * 2);
        do {
          pbVar24 = (byte *)(pbVar24 + 1);
          iVar6 = FUN_000e1a4c((uint)(*puVar21),(uint)(puVar21[1]),(byte *)(pbVar23));
          pbVar23 = (byte *)(pbVar23 + iVar6);
          puVar21 = (uint *)(puVar21 + 2);
        } while (pbVar24 < local_58);
        local_58 = (byte *)(pbVar23 + -(int)local_4c);
        break;
      case 4:
switchD_000e2a38_caseD_4:
        pbVar24 = (byte *)((byte *)0x0);
        pbVar23 = (byte *)(local_4c);
        puVar21 = (uint *)(puVar21 + -2);
        do {
          HintPreloadData(puVar21 + 0x12);
          uVar7 = puVar21[2];
          uVar13 = puVar21[3];
          if ((int)uVar13 < 0) {
            uVar4 = ~(uVar7 << 1);
            uVar7 = ~(uVar13 * 2 + (uint)((uVar7 & 0x80000000) != 0));
          }
          else {
            uVar4 = uVar7 << 1;
            uVar7 = uVar13 * 2 + (uint)((uVar7 & 0x80000000) != 0);
          }
          pbVar24 = (byte *)(pbVar24 + 1);
          iVar6 = FUN_000e1a4c((uint)(uVar4),(uint)(uVar7),(byte *)(pbVar23));
          pbVar23 = (byte *)(pbVar23 + iVar6);
          puVar21 = (uint *)(puVar21 + 2);
        } while (local_58 != pbVar24);
        local_58 = (byte *)(pbVar23 + -(int)local_4c);
        break;
      case 5:
      case 9:
      case 0xb:
switchD_000e2a38_caseD_5:
        local_58 = (byte *)((byte *)((int)local_58 << 3));
LAB_000e2d1c:
        bVar5 = (byte)local_58;
        memcpy(local_4c,puVar21,(size_t)local_58);
        goto joined_r0x000e2d2e;
      case 6:
switchD_000e2a38_caseD_6:
        pbVar23 = (byte *)(local_4c);
        puVar16 = (uint *)(puVar21);
        do {
          puVar22 = (uint *)(puVar16 + 1);
          uVar13 = *puVar16;
          uVar7 = uVar13 >> 7;
          if (uVar13 < 0x80) {
            uVar4 = 0;
            uVar9 = uVar20;
            uVar17 = uVar13;
          }
          else {
            uVar17 = uVar13 >> 0xe;
            *pbVar23 = (byte)uVar13 | 0x80;
            if (uVar7 < 0x80) {
              uVar9 = 2;
              uVar4 = uVar20;
              uVar17 = uVar7;
            }
            else {
              uVar8 = uVar13 >> 0x15;
              pbVar23[1] = (byte)uVar7 | 0x80;
              if (uVar17 < 0x80) {
                uVar9 = 3;
                uVar4 = 2;
              }
              else {
                pbVar23[2] = (byte)uVar17 | 0x80;
                if (uVar8 < 0x80) {
                  uVar4 = 3;
                  uVar9 = 4;
                  uVar17 = uVar8;
                }
                else {
                  pbVar23[3] = (byte)uVar8 | 0x80;
                  uVar9 = 5;
                  uVar4 = 4;
                  uVar17 = uVar13 >> 0x1c;
                }
              }
            }
          }
          pbVar23[uVar4] = (byte)uVar17;
          pbVar23 = (byte *)(pbVar23 + uVar9);
          puVar16 = (uint *)(puVar22);
        } while (puVar21 + (int)local_58 != puVar22);
LAB_000e2fc4:
        local_58 = (byte *)(pbVar23 + -(int)local_4c);
        break;
      case 0xc:
switchD_000e2a38_caseD_c:
        if (local_58 < &DAT_00000009) {
          iVar6 = 0;
          pbVar23 = (byte *)(local_4c);
        }
        else {
          iVar19 = 0;
          iVar6 = ((uint)(local_58 + -9) & 0xfffffff8) + 8;
          puVar16 = (uint *)(puVar21 + 0x17);
          pbVar24 = (byte *)(local_4c);
          do {
            pbVar23 = (byte *)(pbVar24 + 8);
            iVar19 = iVar19 + 8;
            HintPreloadData(puVar16);
            *pbVar24 = puVar16[-0x17] != 0;
            pbVar24[1] = puVar16[-0x16] != 0;
            pbVar24[2] = puVar16[-0x15] != 0;
            pbVar24[3] = puVar16[-0x14] != 0;
            pbVar24[4] = puVar16[-0x13] != 0;
            pbVar24[5] = puVar16[-0x12] != 0;
            pbVar24[6] = puVar16[-0x11] != 0;
            pbVar24[7] = puVar16[-0x10] != 0;
            puVar16 = (uint *)(puVar16 + 8);
            pbVar24 = (byte *)(pbVar23);
          } while (iVar6 != iVar19);
        }
        pbVar24 = (byte *)(pbVar23);
        puVar21 = (uint *)(puVar21 + iVar6);
        do {
          pbVar11 = (byte *)(pbVar24 + 1);
          *pbVar24 = *puVar21 != 0;
          pbVar24 = (byte *)(pbVar11);
          puVar21 = (uint *)(puVar21 + 1);
        } while (pbVar11 + (iVar6 - (int)pbVar23) < local_58);
        break;
      default:
        local_58 = (byte *)((byte *)0x0);
        goto LAB_000e2ff0;
      }
      bVar5 = (byte)local_58;
joined_r0x000e2d2e:
      if (local_58 < &DAT_00000080) {
        if (local_40 == 1) {
LAB_000e2d3c:
          uVar20 = 0;
          pbVar23 = (byte *)(local_58);
        }
        else {
LAB_000e2ff0:
          iVar14 = iVar14 + 1;
          uVar20 = 0;
          memmove(pbVar3 + iVar14,local_4c,(size_t)local_58);
          pbVar23 = (byte *)(local_58);
        }
      }
      else {
        if (local_58 < (byte *)0x4000) {
          iVar6 = 2;
        }
        else if (local_58 < (byte *)0x200000) {
          iVar6 = 3;
        }
        else if (local_58 < (byte *)0x10000000) {
          iVar6 = 4;
        }
        else {
          iVar6 = 5;
        }
        if (iVar6 != local_40) {
          iVar14 = iVar14 + 1;
          memmove(pbVar3 + iVar14,local_4c,(size_t)local_58);
        }
        pbVar24 = (byte *)(pbVar3 + uVar2);
        *pbVar24 = bVar5 | 0x80;
        pbVar23 = (byte *)((byte *)((uint)local_58 >> 7));
        if ((byte *)0x7f < pbVar23) {
          bVar5 = (byte)pbVar23;
          pbVar23 = (byte *)((byte *)((uint)local_58 >> 0xe));
          pbVar24[1] = bVar5 | 0x80;
          if (pbVar23 < &DAT_00000080) {
            uVar20 = 2;
          }
          else {
            bVar5 = (byte)pbVar23;
            pbVar23 = (byte *)((byte *)((uint)local_58 >> 0x15));
            pbVar24[2] = bVar5 | 0x80;
            if (pbVar23 < (byte *)0x80) {
              uVar20 = 3;
            }
            else {
              uVar20 = 4;
              pbVar24[3] = (byte)pbVar23 | 0x80;
              pbVar23 = (byte *)((byte *)((uint)local_58 >> 0x1c));
            }
          }
        }
      }
      pbVar3[uVar20 + uVar2] = (byte)pbVar23;
      iVar6 = *param_1;
      uVar2 = *(uint *)(iVar6 + 0x18);
      local_58 = (byte *)(local_58 + iVar14);
LAB_000e2516:
      local_54 = (byte *)(local_54 + (int)local_58);
LAB_000e2418:
      uVar25 = uVar25 + 1;
    } while (uVar25 < uVar2);
  }
  if (param_1[1] != 0) {
    uVar2 = 0;
    do {
      pbVar3 = (byte *)(local_54 + param_2);
      uVar25 = *(uint *)(param_1[2] + uVar2 * 0x10);
      iVar6 = uVar2 * 0x10 + param_1[2];
      if (uVar25 < 0x20000000) {
        uVar20 = uVar25 * 8;
        if (uVar20 < 0x80) {
          iVar14 = 1;
          iVar19 = 0;
          uVar7 = uVar20;
        }
        else {
          uVar7 = (uVar25 & 0x1fffffff) >> 4;
          *pbVar3 = (byte)uVar20 | 0x80;
          if (uVar7 < 0x80) {
            iVar14 = 2;
            iVar19 = 1;
          }
          else {
            uVar20 = (uVar25 & 0x1fffffff) >> 0xb;
            pbVar3[1] = (byte)uVar7 | 0x80;
            if (uVar20 < 0x80) {
              iVar14 = 3;
              iVar19 = 2;
              uVar7 = uVar20;
            }
            else {
              uVar7 = (uVar25 & 0x1fffffff) >> 0x12;
              pbVar3[2] = (byte)uVar20 | 0x80;
              if (uVar7 < 0x80) {
                iVar14 = 4;
                iVar19 = 3;
              }
              else {
                pbVar3[3] = (byte)uVar7 | 0x80;
                iVar14 = 5;
                iVar19 = 4;
                uVar7 = (uVar25 & 0x1fffffff) >> 0x19;
              }
            }
          }
        }
        pbVar3[iVar19] = (byte)uVar7;
        bVar5 = *pbVar3;
      }
      else {
        bVar5 = (byte)(uVar25 << 3) | 0x80;
        iVar14 = 5;
        local_54[param_2] = bVar5;
        pbVar3[4] = ((byte)(uVar25 >> 0x18) & 0x1f) >> 1 | (byte)((uVar25 >> 0x1d) << 4);
        pbVar3[1] = (byte)((uVar25 & 0x1fffffff) >> 4) | 0x80;
        pbVar3[2] = (byte)((uVar25 & 0x1fffffff) >> 0xb) | 0x80;
        pbVar3[3] = (byte)((uVar25 & 0x1fffffff) >> 0x12) | 0x80;
      }
      uVar2 = uVar2 + 1;
      *pbVar3 = bVar5 | (byte)*(undefined4 *)(iVar6 + 4);
      memcpy(pbVar3 + iVar14,*(void **)(iVar6 + 0xc),*(size_t *)(iVar6 + 8));
      local_54 = (byte *)(local_54 + *(int *)(iVar6 + 8) + iVar14);
    } while (uVar2 < (uint)param_1[1]);
  }
  return (byte *)(local_54);
}


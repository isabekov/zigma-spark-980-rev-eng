// rea decompile_all
// name: thunk_FUN_000e236c
// address: 0xe1240
// body: available
// range: 0xe1240-0xe1243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

byte * thunk_FUN_000e236c(int *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  size_t __n;
  uint uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  char *__s;
  uint uVar7;
  uint uVar8;
  double *pdVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint *puVar20;
  uint *puVar21;
  byte *pbVar22;
  byte *pbVar23;
  uint uVar24;
  byte *pbStack_58;
  byte *pbStack_54;
  byte *pbStack_4c;
  int iStack_40;
  
  iVar5 = *param_1;
  uVar2 = *(uint *)(iVar5 + 0x18);
  if (uVar2 == 0) {
    pbStack_54 = (byte *)0x0;
  }
  else {
    uVar24 = 0;
    pbStack_54 = (byte *)0x0;
    do {
      iVar18 = *(int *)(iVar5 + 0x1c) + uVar24 * 0x30;
      uVar19 = *(uint *)(iVar18 + 8);
      iVar13 = *(int *)(iVar18 + 0x14);
      pdVar9 = (double *)((int)param_1 + iVar13);
      if (uVar19 == 0) {
        iVar13 = FUN_000e30b4(*(undefined4 *)(iVar18 + 4),iVar18 + 0xc,pdVar9,pbStack_54 + param_2);
        iVar5 = *param_1;
        pbStack_54 = pbStack_54 + iVar13;
        uVar2 = *(uint *)(iVar5 + 0x18);
        goto LAB_000e2418;
      }
      iVar17 = *(int *)(iVar18 + 0x10);
      if ((uVar19 & 0xfffffffd) == 1) {
        if (*(int *)(iVar18 + 0x20) << 0x1d < 0) {
          if ((*(int *)((int)param_1 + iVar17) == *(int *)(iVar18 + 4)) &&
             (((*(int *)(iVar18 + 0xc) - 0xeU & 0xfffffffd) != 0 ||
              ((*(int *)((int)param_1 + iVar13) != 0 &&
               (*(int *)((int)param_1 + iVar13) != *(int *)(iVar18 + 0x1c))))))) {
            iVar17 = FUN_000e30b4(*(int *)((int)param_1 + iVar17),iVar18 + 0xc,pdVar9,
                                  pbStack_54 + param_2);
            iVar5 = *param_1;
            uVar2 = *(uint *)(iVar5 + 0x18);
            goto LAB_000e2412;
          }
switchD_000e23da_default:
          iVar17 = 0;
        }
        else {
          if (uVar19 != 1) goto LAB_000e23d4;
          if ((*(int *)(iVar18 + 0xc) - 0xeU & 0xfffffffd) == 0) {
            if (*(int *)((int)param_1 + iVar13) == 0) goto switchD_000e23da_default;
            iVar17 = 0;
            if (*(int *)((int)param_1 + iVar13) != *(int *)(iVar18 + 0x1c)) goto LAB_000e2946;
          }
          else {
            if (*(int *)((int)param_1 + iVar17) != 0) goto LAB_000e2946;
            iVar17 = 0;
          }
        }
LAB_000e2412:
        pbStack_54 = pbStack_54 + iVar17;
        goto LAB_000e2418;
      }
      if (uVar19 == 3) {
LAB_000e23d4:
        switch(*(undefined4 *)(iVar18 + 0xc)) {
        case 0:
        case 1:
        case 2:
        case 6:
        case 7:
        case 0xc:
        case 0xd:
        case 0xf:
        case 0x10:
          bVar1 = *(int *)((int)param_1 + iVar13) == 0;
          break;
        case 3:
        case 4:
        case 5:
        case 8:
        case 9:
          bVar1 = *(int *)((int)pdVar9 + 4) == 0 && *(int *)((int)param_1 + iVar13) == 0;
          break;
        case 10:
          bVar1 = *(float *)pdVar9 == 0.0;
          break;
        case 0xb:
          bVar1 = *pdVar9 == 0.0;
          break;
        case 0xe:
          iVar17 = 0;
          if ((*(char **)((int)param_1 + iVar13) == (char *)0x0) ||
             (iVar17 = 0, **(char **)((int)param_1 + iVar13) == '\0')) goto LAB_000e2412;
          goto LAB_000e2946;
        default:
          goto switchD_000e23da_default;
        }
        if (bVar1) goto switchD_000e23da_default;
LAB_000e2946:
        iVar17 = FUN_000e30b4(*(undefined4 *)(iVar18 + 4),iVar18 + 0xc,pdVar9,pbStack_54 + param_2);
        iVar5 = *param_1;
        uVar2 = *(uint *)(iVar5 + 0x18);
        goto LAB_000e2412;
      }
      pbVar10 = pbStack_54 + param_2;
      uVar19 = *(uint *)(iVar18 + 0x20) & 1;
      pbStack_58 = *(byte **)((int)param_1 + iVar17);
      puVar20 = *(uint **)((int)param_1 + iVar13);
      if (uVar19 == 0) {
        if (*(uint *)(iVar18 + 0xc) < 0x11) {
          pbStack_4c = (byte *)(&DAT_003d8550)[*(uint *)(iVar18 + 0xc)];
        }
        else {
          pbStack_4c = (byte *)0x0;
        }
        if (pbStack_58 != (byte *)0x0) {
          pbVar23 = (byte *)0x0;
          pbVar22 = (byte *)0x0;
          do {
            uVar2 = *(uint *)(iVar18 + 4);
            pbVar11 = pbVar10 + (int)pbVar22;
            if (uVar2 < 0x20000000) {
              uVar19 = uVar2 * 8;
              if (uVar19 < 0x80) {
                iVar5 = 0;
                iVar13 = 1;
LAB_000e291a:
                pbVar11[iVar5] = (byte)uVar19;
              }
              else {
                uVar6 = (uVar2 & 0x1fffffff) >> 4;
                *pbVar11 = (byte)uVar19 | 0x80;
                bVar4 = (byte)uVar6;
                if (uVar6 < 0x80) {
                  iVar13 = 2;
                  pbVar11[1] = bVar4;
                }
                else {
                  uVar19 = (uVar2 & 0x1fffffff) >> 0xb;
                  pbVar11[1] = bVar4 | 0x80;
                  bVar4 = (byte)uVar19;
                  if (uVar19 < 0x80) {
                    iVar13 = 3;
                    pbVar11[2] = bVar4;
                  }
                  else {
                    uVar19 = (uVar2 & 0x1fffffff) >> 0x12;
                    pbVar11[2] = bVar4 | 0x80;
                    bVar4 = (byte)uVar19;
                    if (0x7f < uVar19) {
                      uVar19 = (uVar2 & 0x1fffffff) >> 0x19;
                      pbVar11[3] = bVar4 | 0x80;
                      iVar13 = 5;
                      iVar5 = 4;
                      goto LAB_000e291a;
                    }
                    iVar13 = 4;
                    pbVar11[3] = bVar4;
                  }
                }
              }
            }
            else {
              pbVar10[(int)pbVar22] = (byte)(uVar2 << 3) | 0x80;
              iVar13 = 5;
              pbVar11[4] = ((byte)(uVar2 >> 0x18) & 0x1f) >> 1 | (byte)((uVar2 >> 0x1d) << 4);
              pbVar11[1] = (byte)((uVar2 & 0x1fffffff) >> 4) | 0x80;
              pbVar11[2] = (byte)((uVar2 & 0x1fffffff) >> 0xb) | 0x80;
              pbVar11[3] = (byte)((uVar2 & 0x1fffffff) >> 0x12) | 0x80;
            }
            switch(*(undefined4 *)(iVar18 + 0xc)) {
            case 0:
            case 0xd:
              uVar2 = *puVar20;
              pbVar14 = pbVar11 + iVar13;
              if ((int)uVar2 < 0) {
                pbVar11[iVar13] = (byte)uVar2 | 0x80;
                pbVar14[1] = (byte)((int)uVar2 >> 7) | 0x80;
                iVar5 = iVar13 + 10;
                pbVar14[2] = (byte)((int)uVar2 >> 0xe) | 0x80;
                pbVar14[3] = (byte)((int)uVar2 >> 0x15) | 0x80;
                pbVar14[4] = (byte)((int)uVar2 >> 0x1c);
                pbVar14[8] = 0xff;
                pbVar14[7] = 0xff;
                pbVar14[6] = 0xff;
                pbVar14[5] = 0xff;
                pbVar14[9] = 1;
              }
              else {
                if ((int)uVar2 < 0x80) {
                  iVar17 = 0;
                  iVar5 = 1;
LAB_000e2ac6:
                  pbVar14[iVar17] = (byte)uVar2;
                }
                else {
                  *pbVar14 = (byte)uVar2 | 0x80;
                  bVar4 = (byte)(uVar2 >> 7);
                  if (uVar2 >> 7 < 0x80) {
                    iVar5 = 2;
                    pbVar14[1] = bVar4;
                  }
                  else {
                    pbVar14[1] = bVar4 | 0x80;
                    bVar4 = (byte)(uVar2 >> 0xe);
                    if (uVar2 >> 0xe < 0x80) {
                      iVar5 = 3;
                      pbVar14[2] = bVar4;
                    }
                    else {
                      pbVar14[2] = bVar4 | 0x80;
                      bVar4 = (byte)(uVar2 >> 0x15);
                      if (0x7f < uVar2 >> 0x15) {
                        uVar2 = uVar2 >> 0x1c;
                        pbVar14[3] = bVar4 | 0x80;
                        iVar5 = 5;
                        iVar17 = 4;
                        goto LAB_000e2ac6;
                      }
                      iVar5 = 4;
                      pbVar14[3] = bVar4;
                    }
                  }
                }
                iVar5 = iVar5 + iVar13;
              }
              break;
            case 1:
              uVar2 = *puVar20;
              pbVar11 = pbVar11 + iVar13;
              if ((int)uVar2 < 0) {
                uVar2 = ~(uVar2 << 1);
              }
              else {
                uVar2 = uVar2 << 1;
              }
              if (uVar2 < 0x80) {
                iVar5 = 0;
                uVar19 = uVar2;
              }
              else {
                uVar19 = uVar2 >> 7;
                *pbVar11 = (byte)uVar2 | 0x80;
                if (uVar19 < 0x80) {
                  iVar5 = 1;
                }
                else {
                  uVar6 = uVar2 >> 0xe;
                  pbVar11[1] = (byte)uVar19 | 0x80;
                  if (uVar6 < 0x80) {
                    iVar5 = 2;
                    uVar19 = uVar6;
                  }
                  else {
                    uVar19 = uVar2 >> 0x15;
                    pbVar11[2] = (byte)uVar6 | 0x80;
                    if (uVar19 < 0x80) {
                      iVar5 = 3;
                    }
                    else {
                      bVar4 = (byte)uVar19;
                      uVar19 = uVar2 >> 0x1c;
                      pbVar11[3] = bVar4 | 0x80;
                      iVar5 = 4;
                    }
                  }
                }
              }
              pbVar11[iVar5] = (byte)uVar19;
              iVar5 = iVar13 + 1 + iVar5;
              break;
            case 2:
            case 7:
            case 10:
              iVar5 = iVar13 + 4;
              *pbVar11 = *pbVar11 | 5;
              *(uint *)(pbVar11 + iVar13) = *puVar20;
              break;
            case 3:
            case 8:
              uVar6 = *puVar20;
              uVar2 = puVar20[1];
              goto LAB_000e278a;
            case 4:
              uVar2 = *puVar20;
              uVar19 = puVar20[1];
              if ((int)uVar19 < 0) {
                uVar6 = ~(uVar2 << 1);
                uVar2 = ~(uVar19 * 2 + (uint)((uVar2 & 0x80000000) != 0));
              }
              else {
                uVar6 = uVar2 * 2;
                uVar2 = uVar19 * 2 + (uint)CARRY4(uVar2,uVar2);
              }
LAB_000e278a:
              iVar5 = FUN_000e1a4c(uVar6,uVar2,pbVar11 + iVar13);
              iVar5 = iVar5 + iVar13;
              break;
            case 5:
            case 9:
            case 0xb:
              iVar5 = iVar13 + 8;
              *pbVar11 = *pbVar11 | 1;
              uVar2 = puVar20[1];
              *(uint *)(pbVar11 + iVar13) = *puVar20;
              *(uint *)(pbVar11 + iVar13 + 4) = uVar2;
              break;
            case 6:
              uVar2 = *puVar20;
              if (uVar2 < 0x80) {
                iVar5 = 0;
              }
              else {
                uVar19 = uVar2 >> 7;
                pbVar11[iVar13] = (byte)uVar2 | 0x80;
                if (uVar19 < 0x80) {
                  iVar5 = 1;
                  uVar2 = uVar19;
                }
                else {
                  uVar6 = uVar2 >> 0xe;
                  pbVar11[iVar13 + 1] = (byte)uVar19 | 0x80;
                  if (uVar6 < 0x80) {
                    iVar5 = 2;
                    uVar2 = uVar6;
                  }
                  else {
                    uVar19 = uVar2 >> 0x15;
                    pbVar11[iVar13 + 2] = (byte)uVar6 | 0x80;
                    if (uVar19 < 0x80) {
                      iVar5 = 3;
                      uVar2 = uVar19;
                    }
                    else {
                      uVar2 = uVar2 >> 0x1c;
                      iVar5 = 4;
                      pbVar11[iVar13 + 3] = (byte)uVar19 | 0x80;
                    }
                  }
                }
              }
              pbVar11[iVar5 + iVar13] = (byte)uVar2;
              iVar5 = iVar13 + 1 + iVar5;
              break;
            case 0xc:
              iVar5 = iVar13 + 1;
              pbVar11[iVar13] = *puVar20 != 0;
              break;
            case 0xe:
              pbVar14 = pbVar11 + iVar13;
              *pbVar11 = *pbVar11 | 2;
              __s = (char *)*puVar20;
              if (__s == (char *)0x0) {
                pbVar11[iVar13] = 0;
                iVar5 = iVar13 + 1;
              }
              else {
                __n = strlen(__s);
                if (__n < 0x80) {
                  iVar5 = 1;
                  *pbVar14 = (byte)__n;
                  memcpy(pbVar14 + 1,__s,__n);
                }
                else {
                  uVar2 = __n >> 7;
                  *pbVar14 = (byte)__n | 0x80;
                  if (uVar2 < 0x80) {
                    iVar5 = 2;
                    iVar17 = 1;
                  }
                  else {
                    bVar4 = (byte)uVar2;
                    uVar2 = __n >> 0xe;
                    pbVar14[1] = bVar4 | 0x80;
                    if (uVar2 < 0x80) {
                      iVar5 = 3;
                      iVar17 = 2;
                    }
                    else {
                      bVar4 = (byte)uVar2;
                      uVar2 = __n >> 0x15;
                      pbVar14[2] = bVar4 | 0x80;
                      if (uVar2 < 0x80) {
                        iVar5 = 4;
                        iVar17 = 3;
                      }
                      else {
                        iVar5 = 5;
                        pbVar14[3] = (byte)uVar2 | 0x80;
                        uVar2 = __n >> 0x1c;
                        iVar17 = 4;
                      }
                    }
                  }
                  pbVar14[iVar17] = (byte)uVar2;
                  memcpy(pbVar14 + iVar5,__s,__n);
                }
                iVar5 = iVar5 + __n + iVar13;
              }
              break;
            case 0xf:
              pbVar14 = pbVar11 + iVar13;
              *pbVar11 = *pbVar11 | 2;
              uVar2 = *puVar20;
              if (uVar2 < 0x80) {
                *pbVar14 = (byte)uVar2;
                iVar5 = 1;
                memcpy(pbVar14 + 1,(void *)puVar20[1],uVar2);
              }
              else {
                uVar19 = uVar2 >> 7;
                pbVar11[iVar13] = (byte)uVar2 | 0x80;
                if (uVar19 < 0x80) {
                  iVar5 = 2;
                  iVar17 = 1;
                }
                else {
                  bVar4 = (byte)uVar19;
                  uVar19 = uVar2 >> 0xe;
                  pbVar14[1] = bVar4 | 0x80;
                  if (uVar19 < 0x80) {
                    iVar5 = 3;
                    iVar17 = 2;
                  }
                  else {
                    bVar4 = (byte)uVar19;
                    uVar19 = uVar2 >> 0x15;
                    pbVar14[2] = bVar4 | 0x80;
                    if (uVar19 < 0x80) {
                      iVar5 = 4;
                      iVar17 = 3;
                    }
                    else {
                      iVar5 = 5;
                      pbVar14[3] = (byte)uVar19 | 0x80;
                      uVar19 = uVar2 >> 0x1c;
                      iVar17 = 4;
                    }
                  }
                }
                pbVar14[iVar17] = (byte)uVar19;
                memcpy(pbVar14 + iVar5,(void *)puVar20[1],uVar2);
              }
              iVar5 = iVar5 + iVar13 + uVar2;
              break;
            case 0x10:
              pbVar14 = pbVar11 + iVar13;
              *pbVar11 = *pbVar11 | 2;
              if (*puVar20 == 0) {
                pbVar11[iVar13] = 0;
                iVar5 = iVar13 + 1;
              }
              else {
                pbVar11 = pbVar14 + 1;
                uVar2 = FUN_000e236c(*puVar20,pbVar11);
                if (uVar2 < 0x80) {
                  iVar5 = 0;
                  uVar19 = uVar2;
                  pbVar11 = pbVar14;
                }
                else {
                  if (uVar2 < 0x4000) {
                    iVar5 = 2;
                  }
                  else if (uVar2 < 0x200000) {
                    iVar5 = 3;
                  }
                  else if (uVar2 < 0x10000000) {
                    iVar5 = 4;
                  }
                  else {
                    iVar5 = 5;
                  }
                  memmove(pbVar14 + iVar5,pbVar11,uVar2);
                  uVar19 = uVar2 >> 7;
                  *pbVar14 = (byte)uVar2 | 0x80;
                  if (uVar19 < 0x80) {
                    iVar5 = 1;
                  }
                  else {
                    bVar4 = (byte)uVar19;
                    uVar19 = uVar2 >> 0xe;
                    pbVar14[1] = bVar4 | 0x80;
                    if (uVar19 < 0x80) {
                      pbVar11 = pbVar14 + 2;
                      iVar5 = 2;
                    }
                    else {
                      bVar4 = (byte)uVar19;
                      uVar19 = uVar2 >> 0x15;
                      pbVar14[2] = bVar4 | 0x80;
                      if (uVar19 < 0x80) {
                        pbVar11 = pbVar14 + 3;
                        iVar5 = 3;
                      }
                      else {
                        iVar5 = 4;
                        pbVar14[3] = (byte)uVar19 | 0x80;
                        uVar19 = uVar2 >> 0x1c;
                        pbVar11 = pbVar14 + 4;
                      }
                    }
                  }
                }
                *pbVar11 = (byte)uVar19;
                iVar5 = uVar2 + 1 + iVar5 + iVar13;
              }
              break;
            default:
              iVar5 = 0;
            }
            pbVar23 = pbVar23 + 1;
            pbVar22 = pbVar22 + iVar5;
            puVar20 = (uint *)((int)puVar20 + (int)pbStack_4c);
          } while (pbStack_58 != pbVar23);
          iVar5 = *param_1;
          uVar2 = *(uint *)(iVar5 + 0x18);
          pbStack_58 = pbVar22;
        }
        goto LAB_000e2516;
      }
      if (pbStack_58 == (byte *)0x0) goto LAB_000e2516;
      uVar2 = *(uint *)(iVar18 + 4);
      if (uVar2 < 0x20000000) {
        bVar4 = (byte)(uVar2 * 8);
        if (uVar2 * 8 < 0x80) {
          *pbVar10 = bVar4;
          uVar2 = uVar19;
        }
        else {
          uVar6 = (uVar2 & 0x1fffffff) >> 4;
          *pbVar10 = bVar4 | 0x80;
          bVar4 = (byte)uVar6;
          if (uVar6 < 0x80) {
            pbVar10[uVar19] = bVar4;
            uVar2 = 2;
          }
          else {
            uVar6 = (uVar2 & 0x1fffffff) >> 0xb;
            pbVar10[1] = bVar4 | 0x80;
            bVar4 = (byte)uVar6;
            if (uVar6 < 0x80) {
              pbVar10[2] = bVar4;
              uVar2 = 3;
            }
            else {
              uVar6 = (uVar2 & 0x1fffffff) >> 0x12;
              pbVar10[2] = bVar4 | 0x80;
              bVar4 = (byte)uVar6;
              if (uVar6 < 0x80) {
                pbVar10[3] = bVar4;
                uVar2 = 4;
              }
              else {
                pbVar10[3] = bVar4 | 0x80;
                pbVar10[4] = ((byte)(uVar2 >> 0x18) & 0x1f) >> 1;
                uVar2 = 5;
              }
            }
          }
        }
      }
      else {
        uVar2 = FUN_000e1a4c(uVar2 << 3,uVar2 >> 0x1d,pbVar10);
      }
      *pbVar10 = *pbVar10 | 2;
      uVar6 = *(uint *)(iVar18 + 0xc);
      if (uVar6 == 7 || (uVar6 & 0xfffffff7) == 2) {
        uVar12 = 4;
      }
      else {
        uVar12 = uVar19;
        if (uVar6 == 5 || (uVar6 & 0xfffffffd) == 9) {
          uVar12 = 8;
        }
      }
      uVar12 = uVar12 * (int)pbStack_58;
      if (uVar12 < 0x80) {
        iVar13 = uVar2 + 1;
        pbStack_4c = pbVar10 + iVar13;
        switch(uVar6) {
        case 0:
        case 0xd:
          iStack_40 = 1;
          goto switchD_000e2a38_caseD_0;
        case 1:
          iStack_40 = 1;
          goto switchD_000e2a38_caseD_1;
        case 2:
        case 7:
        case 10:
          iStack_40 = 1;
          goto switchD_000e2a38_caseD_2;
        case 3:
        case 8:
          iStack_40 = 1;
          goto switchD_000e2a38_caseD_3;
        case 4:
          iStack_40 = 1;
          goto switchD_000e2a38_caseD_4;
        case 5:
        case 9:
        case 0xb:
          iStack_40 = 1;
          goto switchD_000e2a38_caseD_5;
        case 6:
          iStack_40 = 1;
          goto switchD_000e2a38_caseD_6;
        case 0xc:
          iStack_40 = 1;
          goto switchD_000e2a38_caseD_c;
        default:
          pbStack_58 = (byte *)0x0;
        }
        goto LAB_000e2d3c;
      }
      if (uVar12 < 0x4000) {
        iStack_40 = 2;
      }
      else if (uVar12 < 0x200000) {
        iStack_40 = 3;
      }
      else if (uVar12 < 0x10000000) {
        iStack_40 = 4;
      }
      else {
        iStack_40 = 5;
      }
      iVar13 = iStack_40 + uVar2;
      pbStack_4c = pbVar10 + iVar13;
      switch(uVar6) {
      case 0:
      case 0xd:
switchD_000e2a38_caseD_0:
        pbVar22 = pbStack_4c;
        puVar15 = puVar20;
        do {
          puVar21 = puVar15 + 1;
          uVar6 = *puVar15;
          if ((int)uVar6 < 0) {
            pbVar22[8] = 0xff;
            pbVar22[3] = (byte)((int)uVar6 >> 0x15) | 0x80;
            uVar12 = 10;
            pbVar22[7] = 0xff;
            pbVar22[6] = 0xff;
            pbVar22[5] = 0xff;
            pbVar22[9] = 1;
            pbVar22[1] = (byte)((int)uVar6 >> 7) | 0x80;
            pbVar22[2] = (byte)((int)uVar6 >> 0xe) | 0x80;
            pbVar22[4] = (byte)((int)uVar6 >> 0x1c);
            *pbVar22 = (byte)uVar6 | 0x80;
          }
          else if ((int)uVar6 < 0x80) {
            iVar5 = 0;
            uVar12 = uVar19;
LAB_000e2e4a:
            pbVar22[iVar5] = (byte)uVar6;
          }
          else {
            *pbVar22 = (byte)uVar6 | 0x80;
            bVar4 = (byte)(uVar6 >> 7);
            if (uVar6 >> 7 < 0x80) {
              uVar12 = 2;
              pbVar22[uVar19] = bVar4;
            }
            else {
              pbVar22[1] = bVar4 | 0x80;
              bVar4 = (byte)(uVar6 >> 0xe);
              if (uVar6 >> 0xe < 0x80) {
                uVar12 = 3;
                pbVar22[2] = bVar4;
              }
              else {
                pbVar22[2] = bVar4 | 0x80;
                bVar4 = (byte)(uVar6 >> 0x15);
                if (0x7f < uVar6 >> 0x15) {
                  uVar6 = uVar6 >> 0x1c;
                  pbVar22[3] = bVar4 | 0x80;
                  iVar5 = 4;
                  uVar12 = 5;
                  goto LAB_000e2e4a;
                }
                uVar12 = 4;
                pbVar22[3] = bVar4;
              }
            }
          }
          pbVar22 = pbVar22 + uVar12;
          puVar15 = puVar21;
        } while (puVar21 != puVar20 + (int)pbStack_58);
        goto LAB_000e2fc4;
      case 1:
switchD_000e2a38_caseD_1:
        pbVar22 = pbStack_4c;
        puVar15 = puVar20;
        do {
          puVar21 = puVar15 + 1;
          uVar6 = *puVar15;
          if ((int)uVar6 < 0) {
            uVar6 = ~(uVar6 << 1);
          }
          else {
            uVar6 = uVar6 << 1;
          }
          if (uVar6 < 0x80) {
            uVar12 = 0;
            uVar3 = uVar19;
            uVar8 = uVar6;
          }
          else {
            uVar16 = uVar6 >> 7;
            *pbVar22 = (byte)uVar6 | 0x80;
            if (uVar16 < 0x80) {
              uVar3 = 2;
              uVar12 = uVar19;
              uVar8 = uVar16;
            }
            else {
              uVar8 = uVar6 >> 0xe;
              pbVar22[1] = (byte)uVar16 | 0x80;
              if (uVar8 < 0x80) {
                uVar3 = 3;
                uVar12 = 2;
              }
              else {
                uVar16 = uVar6 >> 0x15;
                pbVar22[2] = (byte)uVar8 | 0x80;
                if (uVar16 < 0x80) {
                  uVar12 = 3;
                  uVar3 = 4;
                  uVar8 = uVar16;
                }
                else {
                  pbVar22[3] = (byte)uVar16 | 0x80;
                  uVar12 = 4;
                  uVar3 = 5;
                  uVar8 = uVar6 >> 0x1c;
                }
              }
            }
          }
          pbVar22[uVar12] = (byte)uVar8;
          pbVar22 = pbVar22 + uVar3;
          puVar15 = puVar21;
        } while (puVar21 != puVar20 + (int)pbStack_58);
        goto LAB_000e2fc4;
      case 2:
      case 7:
      case 10:
switchD_000e2a38_caseD_2:
        pbStack_58 = (byte *)((int)pbStack_58 << 2);
        goto LAB_000e2d1c;
      case 3:
      case 8:
switchD_000e2a38_caseD_3:
        if (pbStack_58 < &DAT_00000005) {
          pbVar23 = (byte *)0x0;
          pbVar22 = pbStack_4c;
        }
        else {
          pbVar23 = (byte *)(((uint)(pbStack_58 + -5) & 0xfffffffc) + 4);
          pbVar11 = (byte *)0x0;
          pbVar22 = pbStack_4c;
          puVar15 = puVar20 + 0x14;
          do {
            HintPreloadData(puVar15);
            pbVar11 = pbVar11 + 4;
            iVar5 = FUN_000e1a4c(puVar15[-0x14],puVar15[-0x13],pbVar22);
            pbVar22 = pbVar22 + iVar5;
            iVar5 = FUN_000e1a4c(puVar15[-0x12],puVar15[-0x11],pbVar22);
            pbVar22 = pbVar22 + iVar5;
            iVar5 = FUN_000e1a4c(puVar15[-0x10],puVar15[-0xf],pbVar22);
            iVar18 = FUN_000e1a4c(puVar15[-0xe],puVar15[-0xd],pbVar22 + iVar5);
            pbVar22 = pbVar22 + iVar5 + iVar18;
            puVar15 = puVar15 + 8;
          } while (pbVar23 != pbVar11);
        }
        puVar20 = puVar20 + (int)pbVar23 * 2;
        do {
          pbVar23 = pbVar23 + 1;
          iVar5 = FUN_000e1a4c(*puVar20,puVar20[1],pbVar22);
          pbVar22 = pbVar22 + iVar5;
          puVar20 = puVar20 + 2;
        } while (pbVar23 < pbStack_58);
        pbStack_58 = pbVar22 + -(int)pbStack_4c;
        break;
      case 4:
switchD_000e2a38_caseD_4:
        pbVar23 = (byte *)0x0;
        pbVar22 = pbStack_4c;
        puVar20 = puVar20 + -2;
        do {
          HintPreloadData(puVar20 + 0x12);
          uVar6 = puVar20[2];
          uVar12 = puVar20[3];
          if ((int)uVar12 < 0) {
            uVar3 = ~(uVar6 << 1);
            uVar6 = ~(uVar12 * 2 + (uint)((uVar6 & 0x80000000) != 0));
          }
          else {
            uVar3 = uVar6 << 1;
            uVar6 = uVar12 * 2 + (uint)((uVar6 & 0x80000000) != 0);
          }
          pbVar23 = pbVar23 + 1;
          iVar5 = FUN_000e1a4c(uVar3,uVar6,pbVar22);
          pbVar22 = pbVar22 + iVar5;
          puVar20 = puVar20 + 2;
        } while (pbStack_58 != pbVar23);
        pbStack_58 = pbVar22 + -(int)pbStack_4c;
        break;
      case 5:
      case 9:
      case 0xb:
switchD_000e2a38_caseD_5:
        pbStack_58 = (byte *)((int)pbStack_58 << 3);
LAB_000e2d1c:
        bVar4 = (byte)pbStack_58;
        memcpy(pbStack_4c,puVar20,(size_t)pbStack_58);
        goto joined_r0x000e2d2e;
      case 6:
switchD_000e2a38_caseD_6:
        pbVar22 = pbStack_4c;
        puVar15 = puVar20;
        do {
          puVar21 = puVar15 + 1;
          uVar12 = *puVar15;
          uVar6 = uVar12 >> 7;
          if (uVar12 < 0x80) {
            uVar3 = 0;
            uVar8 = uVar19;
            uVar16 = uVar12;
          }
          else {
            uVar16 = uVar12 >> 0xe;
            *pbVar22 = (byte)uVar12 | 0x80;
            if (uVar6 < 0x80) {
              uVar8 = 2;
              uVar3 = uVar19;
              uVar16 = uVar6;
            }
            else {
              uVar7 = uVar12 >> 0x15;
              pbVar22[1] = (byte)uVar6 | 0x80;
              if (uVar16 < 0x80) {
                uVar8 = 3;
                uVar3 = 2;
              }
              else {
                pbVar22[2] = (byte)uVar16 | 0x80;
                if (uVar7 < 0x80) {
                  uVar3 = 3;
                  uVar8 = 4;
                  uVar16 = uVar7;
                }
                else {
                  pbVar22[3] = (byte)uVar7 | 0x80;
                  uVar8 = 5;
                  uVar3 = 4;
                  uVar16 = uVar12 >> 0x1c;
                }
              }
            }
          }
          pbVar22[uVar3] = (byte)uVar16;
          pbVar22 = pbVar22 + uVar8;
          puVar15 = puVar21;
        } while (puVar20 + (int)pbStack_58 != puVar21);
LAB_000e2fc4:
        pbStack_58 = pbVar22 + -(int)pbStack_4c;
        break;
      case 0xc:
switchD_000e2a38_caseD_c:
        if (pbStack_58 < &DAT_00000009) {
          iVar5 = 0;
          pbVar22 = pbStack_4c;
        }
        else {
          iVar18 = 0;
          iVar5 = ((uint)(pbStack_58 + -9) & 0xfffffff8) + 8;
          puVar15 = puVar20 + 0x17;
          pbVar23 = pbStack_4c;
          do {
            pbVar22 = pbVar23 + 8;
            iVar18 = iVar18 + 8;
            HintPreloadData(puVar15);
            *pbVar23 = puVar15[-0x17] != 0;
            pbVar23[1] = puVar15[-0x16] != 0;
            pbVar23[2] = puVar15[-0x15] != 0;
            pbVar23[3] = puVar15[-0x14] != 0;
            pbVar23[4] = puVar15[-0x13] != 0;
            pbVar23[5] = puVar15[-0x12] != 0;
            pbVar23[6] = puVar15[-0x11] != 0;
            pbVar23[7] = puVar15[-0x10] != 0;
            puVar15 = puVar15 + 8;
            pbVar23 = pbVar22;
          } while (iVar5 != iVar18);
        }
        pbVar23 = pbVar22;
        puVar20 = puVar20 + iVar5;
        do {
          pbVar11 = pbVar23 + 1;
          *pbVar23 = *puVar20 != 0;
          pbVar23 = pbVar11;
          puVar20 = puVar20 + 1;
        } while (pbVar11 + (iVar5 - (int)pbVar22) < pbStack_58);
        break;
      default:
        pbStack_58 = (byte *)0x0;
        goto LAB_000e2ff0;
      }
      bVar4 = (byte)pbStack_58;
joined_r0x000e2d2e:
      if (pbStack_58 < &DAT_00000080) {
        if (iStack_40 == 1) {
LAB_000e2d3c:
          uVar19 = 0;
          pbVar22 = pbStack_58;
        }
        else {
LAB_000e2ff0:
          iVar13 = iVar13 + 1;
          uVar19 = 0;
          memmove(pbVar10 + iVar13,pbStack_4c,(size_t)pbStack_58);
          pbVar22 = pbStack_58;
        }
      }
      else {
        if (pbStack_58 < (byte *)0x4000) {
          iVar5 = 2;
        }
        else if (pbStack_58 < (byte *)0x200000) {
          iVar5 = 3;
        }
        else if (pbStack_58 < (byte *)0x10000000) {
          iVar5 = 4;
        }
        else {
          iVar5 = 5;
        }
        if (iVar5 != iStack_40) {
          iVar13 = iVar13 + 1;
          memmove(pbVar10 + iVar13,pbStack_4c,(size_t)pbStack_58);
        }
        pbVar23 = pbVar10 + uVar2;
        *pbVar23 = bVar4 | 0x80;
        pbVar22 = (byte *)((uint)pbStack_58 >> 7);
        if ((byte *)0x7f < pbVar22) {
          bVar4 = (byte)pbVar22;
          pbVar22 = (byte *)((uint)pbStack_58 >> 0xe);
          pbVar23[1] = bVar4 | 0x80;
          if (pbVar22 < &DAT_00000080) {
            uVar19 = 2;
          }
          else {
            bVar4 = (byte)pbVar22;
            pbVar22 = (byte *)((uint)pbStack_58 >> 0x15);
            pbVar23[2] = bVar4 | 0x80;
            if (pbVar22 < (byte *)0x80) {
              uVar19 = 3;
            }
            else {
              uVar19 = 4;
              pbVar23[3] = (byte)pbVar22 | 0x80;
              pbVar22 = (byte *)((uint)pbStack_58 >> 0x1c);
            }
          }
        }
      }
      pbVar10[uVar19 + uVar2] = (byte)pbVar22;
      iVar5 = *param_1;
      uVar2 = *(uint *)(iVar5 + 0x18);
      pbStack_58 = pbStack_58 + iVar13;
LAB_000e2516:
      pbStack_54 = pbStack_54 + (int)pbStack_58;
LAB_000e2418:
      uVar24 = uVar24 + 1;
    } while (uVar24 < uVar2);
  }
  if (param_1[1] != 0) {
    uVar2 = 0;
    do {
      pbVar10 = pbStack_54 + param_2;
      uVar24 = *(uint *)(param_1[2] + uVar2 * 0x10);
      iVar5 = uVar2 * 0x10 + param_1[2];
      if (uVar24 < 0x20000000) {
        uVar19 = uVar24 * 8;
        if (uVar19 < 0x80) {
          iVar13 = 1;
          iVar18 = 0;
          uVar6 = uVar19;
        }
        else {
          uVar6 = (uVar24 & 0x1fffffff) >> 4;
          *pbVar10 = (byte)uVar19 | 0x80;
          if (uVar6 < 0x80) {
            iVar13 = 2;
            iVar18 = 1;
          }
          else {
            uVar19 = (uVar24 & 0x1fffffff) >> 0xb;
            pbVar10[1] = (byte)uVar6 | 0x80;
            if (uVar19 < 0x80) {
              iVar13 = 3;
              iVar18 = 2;
              uVar6 = uVar19;
            }
            else {
              uVar6 = (uVar24 & 0x1fffffff) >> 0x12;
              pbVar10[2] = (byte)uVar19 | 0x80;
              if (uVar6 < 0x80) {
                iVar13 = 4;
                iVar18 = 3;
              }
              else {
                pbVar10[3] = (byte)uVar6 | 0x80;
                iVar13 = 5;
                iVar18 = 4;
                uVar6 = (uVar24 & 0x1fffffff) >> 0x19;
              }
            }
          }
        }
        pbVar10[iVar18] = (byte)uVar6;
        bVar4 = *pbVar10;
      }
      else {
        bVar4 = (byte)(uVar24 << 3) | 0x80;
        iVar13 = 5;
        pbStack_54[param_2] = bVar4;
        pbVar10[4] = ((byte)(uVar24 >> 0x18) & 0x1f) >> 1 | (byte)((uVar24 >> 0x1d) << 4);
        pbVar10[1] = (byte)((uVar24 & 0x1fffffff) >> 4) | 0x80;
        pbVar10[2] = (byte)((uVar24 & 0x1fffffff) >> 0xb) | 0x80;
        pbVar10[3] = (byte)((uVar24 & 0x1fffffff) >> 0x12) | 0x80;
      }
      uVar2 = uVar2 + 1;
      *pbVar10 = bVar4 | (byte)*(undefined4 *)(iVar5 + 4);
      memcpy(pbVar10 + iVar13,*(void **)(iVar5 + 0xc),*(size_t *)(iVar5 + 8));
      pbStack_54 = pbStack_54 + *(int *)(iVar5 + 8) + iVar13;
    } while (uVar2 < (uint)param_1[1]);
  }
  return pbStack_54;
}


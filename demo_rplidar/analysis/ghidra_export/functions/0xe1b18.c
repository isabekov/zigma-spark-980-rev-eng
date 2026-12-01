
int FUN_000e1b18(int *param_1)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  double *pdVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  
  iVar19 = *(int *)(*param_1 + 0x18);
  if (iVar19 == 0) {
    iVar18 = 0;
  }
  else {
    iVar18 = 0;
    iVar20 = 0;
    iVar12 = *(int *)(*param_1 + 0x1c) + 0x44;
    do {
      uVar10 = *(uint *)(iVar12 + -0x3c);
      iVar14 = *(int *)(iVar12 + -0x30);
      HintPreloadData(iVar12);
      HintPreloadData(iVar12 + -0xc);
      pdVar7 = (double *)((double *)((int)param_1 + iVar14));
      if (uVar10 == 0) {
        uVar10 = FUN_000e20dc((uint)(*(uint *)(iVar12 + -0x40)),(undefined4)(*(undefined4 *)(iVar12 + -0x38)),
                              (uint *)((uint *)pdVar7));
        iVar18 = iVar18 + uVar10;
        goto LAB_000e1bc6;
      }
      iVar2 = *(int *)(iVar12 + -0x34);
      if ((uVar10 & 0xfffffffd) == 1) {
        if (*(int *)(iVar12 + -0x24) << 0x1d < 0) {
          uVar10 = *(uint *)((int)param_1 + iVar2);
          if ((uVar10 != *(uint *)(iVar12 + -0x40)) ||
             ((iVar2 = *(int *)(iVar12 + -0x38), (iVar2 - 0xeU & 0xfffffffd) == 0 &&
              ((*(int *)((int)param_1 + iVar14) == 0 ||
               (*(int *)((int)param_1 + iVar14) == *(int *)(iVar12 + -0x28)))))))
          goto switchD_000e1b8c_default;
LAB_000e1dd8:
          uVar10 = FUN_000e20dc((uint)(uVar10),(undefined4)(iVar2),(uint *)((uint *)pdVar7));
        }
        else {
          if (uVar10 != 1) goto LAB_000e1b80;
          if ((*(int *)(iVar12 + -0x38) - 0xeU & 0xfffffffd) == 0) {
            uVar10 = 0;
            if (*(int *)((int)param_1 + iVar14) != 0) {
              if (*(int *)((int)param_1 + iVar14) == *(int *)(iVar12 + -0x28))
              goto switchD_000e1b8c_default;
              goto LAB_000e1de4;
            }
          }
          else {
            uVar10 = 0;
            if (*(int *)((int)param_1 + iVar2) != 0) {
LAB_000e1de4:
              uVar10 = FUN_000e20dc((uint)(*(uint *)(iVar12 + -0x40)),(undefined4)(*(int *)(iVar12 + -0x38)),
                                    (uint *)((uint *)pdVar7));
            }
          }
        }
LAB_000e1bc4:
        iVar18 = iVar18 + uVar10;
      }
      else {
        if (uVar10 == 3) {
LAB_000e1b80:
          iVar2 = *(int *)(iVar12 + -0x38);
          HintPreloadData(iVar12 + -8);
          switch(iVar2) {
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
            bVar1 = *(uint *)((int)pdVar7 + 4) == 0 && *(int *)((int)param_1 + iVar14) == 0;
            break;
          case 10:
            bVar1 = *(float *)pdVar7 == 0.0;
            break;
          case 0xb:
            bVar1 = *pdVar7 == 0.0;
            break;
          case 0xe:
            uVar10 = 0;
            if ((*(char **)((int)param_1 + iVar14) == (char *)0x0) ||
               (uVar10 = 0, **(char **)((int)param_1 + iVar14) == '\0')) goto LAB_000e1bc4;
            goto LAB_000e1dd0;
          default:
            goto switchD_000e1b8c_default;
          }
          if (!bVar1) {
LAB_000e1dd0:
            uVar10 = *(uint *)(iVar12 + -0x40);
            HintPreloadData(iVar12 + -0x10);
            goto LAB_000e1dd8;
          }
switchD_000e1b8c_default:
          uVar10 = 0;
          goto LAB_000e1bc4;
        }
        uVar10 = *(uint *)((int)param_1 + iVar2);
        iVar2 = 0;
        if (uVar10 == 0) {
LAB_000e1cf4:
          iVar18 = iVar18 + iVar2;
        }
        else {
          uVar11 = *(uint *)(iVar12 + -0x40);
          if (uVar11 < 0x10) {
            iVar2 = 2;
            iVar17 = 1;
          }
          else if (uVar11 < 0x800) {
            iVar2 = 3;
            iVar17 = 2;
          }
          else if (uVar11 < 0x40000) {
            iVar2 = 4;
            iVar17 = 3;
          }
          else if (uVar11 < 0x2000000) {
            iVar2 = 5;
            iVar17 = 4;
          }
          else {
            iVar2 = 6;
            iVar17 = 5;
          }
          puVar5 = (uint *)(*(uint **)((int)param_1 + iVar14));
          uVar11 = *(uint *)(iVar12 + -0x24) & 1;
          if (uVar11 != 0) {
            switch(*(undefined4 *)(iVar12 + -0x38)) {
            case 0:
            case 0xd:
              goto switchD_000e1c68_caseD_0;
            case 1:
              goto switchD_000e1c68_caseD_1;
            case 2:
            case 7:
            case 10:
              goto switchD_000e1c68_caseD_2;
            case 3:
            case 8:
              goto switchD_000e1c68_caseD_3;
            case 4:
              goto switchD_000e1c68_caseD_4;
            case 5:
            case 9:
            case 0xb:
              goto switchD_000e1c68_caseD_5;
            case 6:
              goto switchD_000e1c68_caseD_6;
            case 0xc:
              break;
            case 0xe:
              goto switchD_000e1c68_caseD_e;
            case 0xf:
              goto switchD_000e1c68_caseD_f;
            case 0x10:
              goto switchD_000e1c68_caseD_10;
            default:
              iVar18 = iVar18 + iVar2;
              goto LAB_000e1bc6;
            }
LAB_000e1cd2:
            if (uVar10 < 0x80) {
              iVar2 = uVar10 + iVar17 + 1;
            }
            else if (uVar10 < 0x4000) {
              iVar2 = uVar10 + iVar17 + 2;
            }
            else {
              if (0x1fffff < uVar10) {
                if (uVar10 < 0x10000000) {
                  iVar14 = uVar10 + iVar17 + 4;
                }
                else {
                  iVar14 = uVar10 + iVar17 + 5;
                }
                iVar18 = iVar18 + iVar14;
                goto LAB_000e1bc6;
              }
              iVar2 = uVar10 + iVar17 + 3;
            }
            goto LAB_000e1cf4;
          }
          iVar17 = uVar10 * iVar17;
          switch(*(undefined4 *)(iVar12 + -0x38)) {
          case 0:
          case 0xd:
switchD_000e1c68_caseD_0:
            uVar16 = 0;
            puVar6 = (uint *)(puVar5);
            do {
              puVar15 = (uint *)(puVar6 + 1);
              uVar13 = *puVar6;
              if ((int)uVar13 < 0) {
                iVar14 = 10;
              }
              else {
                iVar14 = 1;
                if (((0x7f < (int)uVar13) && (iVar14 = 2, 0x3fff < (int)uVar13)) &&
                   (iVar14 = 3, 0x1fffff < (int)uVar13)) {
                  if ((int)uVar13 < 0x10000000) {
                    iVar14 = 4;
                  }
                  else {
                    iVar14 = 5;
                  }
                }
              }
              uVar16 = uVar16 + iVar14;
              puVar6 = (uint *)(puVar15);
            } while (puVar5 + uVar10 != puVar15);
            break;
          case 1:
switchD_000e1c68_caseD_1:
            uVar16 = 0;
            puVar6 = (uint *)(puVar5);
            do {
              puVar15 = (uint *)(puVar6 + 1);
              uVar13 = *puVar6;
              if ((int)uVar13 < 0) {
                uVar13 = ~(uVar13 << 1);
              }
              else {
                uVar13 = uVar13 << 1;
              }
              if (uVar13 < 0x80) {
                iVar14 = 1;
              }
              else if (uVar13 < 0x4000) {
                iVar14 = 2;
              }
              else if (uVar13 < 0x200000) {
                iVar14 = 3;
              }
              else if (uVar13 < 0x10000000) {
                iVar14 = 4;
              }
              else {
                iVar14 = 5;
              }
              uVar16 = uVar16 + iVar14;
              puVar6 = (uint *)(puVar15);
            } while (puVar5 + uVar10 != puVar15);
            break;
          case 2:
          case 7:
          case 10:
switchD_000e1c68_caseD_2:
            uVar16 = uVar10 << 2;
            break;
          case 3:
          case 8:
switchD_000e1c68_caseD_3:
            uVar16 = 0;
            uVar13 = 0;
            puVar5 = (uint *)(puVar5 + -2);
            do {
              HintPreloadData(puVar5 + 0x10);
              uVar4 = puVar5[2];
              uVar8 = puVar5[3];
              if (uVar8 == 0) {
                if (uVar4 < 0x80) {
                  iVar14 = 1;
                }
                else if (uVar4 < 0x4000) {
                  iVar14 = 2;
                }
                else if (uVar4 < 0x200000) {
                  iVar14 = 3;
                }
                else if (uVar4 < 0x10000000) {
                  iVar14 = 4;
                }
                else {
                  iVar14 = 5;
                }
              }
              else if (uVar8 < 8) {
                iVar14 = 5;
              }
              else if (uVar8 < 0x400) {
                iVar14 = 6;
              }
              else if (uVar8 < 0x20000) {
                iVar14 = 7;
              }
              else if (uVar8 < 0x1000000) {
                iVar14 = 8;
              }
              else if ((int)uVar8 < 0) {
                iVar14 = 10;
              }
              else {
                iVar14 = 9;
              }
              uVar13 = uVar13 + 1;
              uVar16 = uVar16 + iVar14;
              puVar5 = (uint *)(puVar5 + 2);
            } while (uVar10 != uVar13);
            break;
          case 4:
switchD_000e1c68_caseD_4:
            uVar16 = 0;
            uVar13 = 0;
            puVar5 = (uint *)(puVar5 + -2);
            do {
              HintPreloadData(puVar5 + 0xe);
              uVar4 = puVar5[2];
              uVar8 = puVar5[3];
              if ((int)uVar8 < 0) {
                uVar9 = ~(uVar4 << 1);
                uVar4 = ~(uVar8 * 2 + (uint)((uVar4 & 0x80000000) != 0));
              }
              else {
                uVar9 = uVar4 * 2;
                uVar4 = uVar8 * 2 + (uint)CARRY4(uVar4,uVar4);
              }
              if (uVar4 == 0) {
                if (uVar9 < 0x80) {
                  iVar14 = 1;
                }
                else if (uVar9 < 0x4000) {
                  iVar14 = 2;
                }
                else if (uVar9 < 0x200000) {
                  iVar14 = 3;
                }
                else if (uVar9 < 0x10000000) {
                  iVar14 = 4;
                }
                else {
                  iVar14 = 5;
                }
              }
              else if (uVar4 < 8) {
                iVar14 = 5;
              }
              else if (uVar4 < 0x400) {
                iVar14 = 6;
              }
              else if (uVar4 < 0x20000) {
                iVar14 = 7;
              }
              else if (uVar4 < 0x1000000) {
                iVar14 = 8;
              }
              else if ((int)uVar4 < 0) {
                iVar14 = 10;
              }
              else {
                iVar14 = 9;
              }
              uVar13 = uVar13 + 1;
              uVar16 = uVar16 + iVar14;
              puVar5 = (uint *)(puVar5 + 2);
            } while (uVar10 != uVar13);
            break;
          case 5:
          case 9:
          case 0xb:
switchD_000e1c68_caseD_5:
            uVar16 = uVar10 << 3;
            break;
          case 6:
switchD_000e1c68_caseD_6:
            uVar16 = 0;
            puVar6 = (uint *)(puVar5);
            do {
              puVar15 = (uint *)(puVar6 + 1);
              uVar13 = *puVar6;
              iVar14 = 1;
              if (((0x7f < uVar13) && (iVar14 = 2, 0x3fff < uVar13)) &&
                 (iVar14 = 3, 0x1fffff < uVar13)) {
                if (uVar13 < 0x10000000) {
                  iVar14 = 4;
                }
                else {
                  iVar14 = 5;
                }
              }
              uVar16 = uVar16 + iVar14;
              puVar6 = (uint *)(puVar15);
            } while (puVar5 + uVar10 != puVar15);
            break;
          case 0xc:
            goto LAB_000e205e;
          case 0xe:
switchD_000e1c68_caseD_e:
            uVar16 = 0;
            puVar6 = (uint *)(puVar5);
            do {
              puVar15 = (uint *)(puVar6 + 1);
              sVar3 = strlen((char *)*puVar6);
              iVar14 = 1;
              if (((0x7f < sVar3) && (iVar14 = 2, 0x3fff < sVar3)) && (iVar14 = 3, 0x1fffff < sVar3)
                 ) {
                if (sVar3 < 0x10000000) {
                  iVar14 = 4;
                }
                else {
                  iVar14 = 5;
                }
              }
              uVar16 = uVar16 + sVar3 + iVar14;
              puVar6 = (uint *)(puVar15);
            } while (puVar5 + uVar10 != puVar15);
            break;
          case 0xf:
switchD_000e1c68_caseD_f:
            uVar16 = 0;
            uVar13 = 0;
            do {
              uVar4 = puVar5[uVar13 * 2];
              iVar14 = 1;
              if (((0x7f < uVar4) && (iVar14 = 2, 0x3fff < uVar4)) && (iVar14 = 3, 0x1fffff < uVar4)
                 ) {
                if (uVar4 < 0x10000000) {
                  iVar14 = 4;
                }
                else {
                  iVar14 = 5;
                }
              }
              uVar13 = uVar13 + 1;
              uVar16 = uVar16 + uVar4 + iVar14;
            } while (uVar10 != uVar13);
            break;
          case 0x10:
switchD_000e1c68_caseD_10:
            uVar16 = 0;
            puVar5 = (uint *)(puVar5 + -1);
            uVar13 = 0;
            do {
              puVar5 = (uint *)(puVar5 + 1);
              uVar4 = FUN_000e1b18((int *)((int *)*puVar5));
              iVar14 = 1;
              if (((0x7f < uVar4) && (iVar14 = 2, 0x3fff < uVar4)) && (iVar14 = 3, 0x1fffff < uVar4)
                 ) {
                if (uVar4 < 0x10000000) {
                  iVar14 = 4;
                }
                else {
                  iVar14 = 5;
                }
              }
              uVar13 = uVar13 + 1;
              uVar16 = uVar16 + uVar4 + iVar14;
            } while (uVar10 != uVar13);
            break;
          default:
            iVar18 = iVar18 + iVar17;
            goto LAB_000e1bc6;
          }
          uVar10 = uVar16;
          if (uVar11 != 0) goto LAB_000e1cd2;
LAB_000e205e:
          iVar18 = iVar18 + uVar10 + iVar17;
        }
      }
LAB_000e1bc6:
      iVar20 = iVar20 + 1;
      iVar12 = iVar12 + 0x30;
    } while (iVar20 != iVar19);
  }
  if (param_1[1] != 0) {
    puVar5 = (uint *)((uint *)param_1[2]);
    puVar6 = (uint *)(puVar5 + param_1[1] * 4);
    do {
      uVar10 = *puVar5;
      iVar19 = 1;
      puVar15 = (uint *)(puVar5 + 2);
      if (((0xf < uVar10) && (iVar19 = 2, 0x7ff < uVar10)) && (iVar19 = 3, 0x3ffff < uVar10)) {
        if (uVar10 < 0x2000000) {
          iVar19 = 4;
        }
        else {
          iVar19 = 5;
        }
      }
      puVar5 = (uint *)(puVar5 + 4);
      iVar18 = iVar18 + *puVar15 + iVar19;
    } while (puVar6 != puVar5);
  }
  return iVar18;
}


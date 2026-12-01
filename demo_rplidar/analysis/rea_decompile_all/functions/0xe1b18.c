// rea decompile_all
// name: FUN_000e1b18
// address: 0xe1b18
// body: available
// range: 0xe1b18-0xe1b8f inclusive
// range: 0xe1bb2-0xe1c6b inclusive
// range: 0xe1c8e-0xe1d17 inclusive
// range: 0xe1d5c-0xe20d9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000e1b18(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  double *pdVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint *puVar16;
  uint uVar17;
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
    iVar13 = *(int *)(*param_1 + 0x1c) + 0x44;
    do {
      uVar11 = *(uint *)(iVar13 + -0x3c);
      iVar15 = *(int *)(iVar13 + -0x30);
      HintPreloadData(iVar13);
      HintPreloadData(iVar13 + -0xc);
      pdVar8 = (double *)((int)param_1 + iVar15);
      if (uVar11 == 0) {
        iVar15 = FUN_000e20dc(*(undefined4 *)(iVar13 + -0x40),*(undefined4 *)(iVar13 + -0x38));
        iVar18 = iVar18 + iVar15;
        goto LAB_000e1bc6;
      }
      iVar2 = *(int *)(iVar13 + -0x34);
      if ((uVar11 & 0xfffffffd) == 1) {
        if (*(int *)(iVar13 + -0x24) << 0x1d < 0) {
          iVar2 = *(int *)((int)param_1 + iVar2);
          if ((iVar2 != *(int *)(iVar13 + -0x40)) ||
             (((*(int *)(iVar13 + -0x38) - 0xeU & 0xfffffffd) == 0 &&
              ((*(int *)((int)param_1 + iVar15) == 0 ||
               (*(int *)((int)param_1 + iVar15) == *(int *)(iVar13 + -0x28)))))))
          goto switchD_000e1b8c_default;
LAB_000e1dd8:
          iVar3 = FUN_000e20dc(iVar2);
        }
        else {
          if (uVar11 != 1) goto LAB_000e1b80;
          if ((*(int *)(iVar13 + -0x38) - 0xeU & 0xfffffffd) == 0) {
            iVar3 = 0;
            if (*(int *)((int)param_1 + iVar15) != 0) {
              if (*(int *)((int)param_1 + iVar15) == *(int *)(iVar13 + -0x28))
              goto switchD_000e1b8c_default;
              goto LAB_000e1de4;
            }
          }
          else {
            iVar3 = 0;
            if (*(int *)((int)param_1 + iVar2) != 0) {
LAB_000e1de4:
              iVar3 = FUN_000e20dc(*(undefined4 *)(iVar13 + -0x40));
            }
          }
        }
LAB_000e1bc4:
        iVar18 = iVar18 + iVar3;
      }
      else {
        if (uVar11 == 3) {
LAB_000e1b80:
          HintPreloadData(iVar13 + -8);
          switch(*(undefined4 *)(iVar13 + -0x38)) {
          case 0:
          case 1:
          case 2:
          case 6:
          case 7:
          case 0xc:
          case 0xd:
          case 0xf:
          case 0x10:
            bVar1 = *(int *)((int)param_1 + iVar15) == 0;
            break;
          case 3:
          case 4:
          case 5:
          case 8:
          case 9:
            bVar1 = *(int *)((int)pdVar8 + 4) == 0 && *(int *)((int)param_1 + iVar15) == 0;
            break;
          case 10:
            bVar1 = *(float *)pdVar8 == 0.0;
            break;
          case 0xb:
            bVar1 = *pdVar8 == 0.0;
            break;
          case 0xe:
            iVar3 = 0;
            if ((*(char **)((int)param_1 + iVar15) == (char *)0x0) ||
               (iVar3 = 0, **(char **)((int)param_1 + iVar15) == '\0')) goto LAB_000e1bc4;
            goto LAB_000e1dd0;
          default:
            goto switchD_000e1b8c_default;
          }
          if (!bVar1) {
LAB_000e1dd0:
            iVar2 = *(int *)(iVar13 + -0x40);
            HintPreloadData(iVar13 + -0x10);
            goto LAB_000e1dd8;
          }
switchD_000e1b8c_default:
          iVar3 = 0;
          goto LAB_000e1bc4;
        }
        uVar11 = *(uint *)((int)param_1 + iVar2);
        iVar2 = 0;
        if (uVar11 == 0) {
LAB_000e1cf4:
          iVar18 = iVar18 + iVar2;
        }
        else {
          uVar12 = *(uint *)(iVar13 + -0x40);
          if (uVar12 < 0x10) {
            iVar2 = 2;
            iVar3 = 1;
          }
          else if (uVar12 < 0x800) {
            iVar2 = 3;
            iVar3 = 2;
          }
          else if (uVar12 < 0x40000) {
            iVar2 = 4;
            iVar3 = 3;
          }
          else if (uVar12 < 0x2000000) {
            iVar2 = 5;
            iVar3 = 4;
          }
          else {
            iVar2 = 6;
            iVar3 = 5;
          }
          puVar6 = *(uint **)((int)param_1 + iVar15);
          uVar12 = *(uint *)(iVar13 + -0x24) & 1;
          if (uVar12 != 0) {
            switch(*(undefined4 *)(iVar13 + -0x38)) {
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
            if (uVar11 < 0x80) {
              iVar2 = uVar11 + iVar3 + 1;
            }
            else if (uVar11 < 0x4000) {
              iVar2 = uVar11 + iVar3 + 2;
            }
            else {
              if (0x1fffff < uVar11) {
                if (uVar11 < 0x10000000) {
                  iVar15 = uVar11 + iVar3 + 4;
                }
                else {
                  iVar15 = uVar11 + iVar3 + 5;
                }
                iVar18 = iVar18 + iVar15;
                goto LAB_000e1bc6;
              }
              iVar2 = uVar11 + iVar3 + 3;
            }
            goto LAB_000e1cf4;
          }
          iVar3 = uVar11 * iVar3;
          switch(*(undefined4 *)(iVar13 + -0x38)) {
          case 0:
          case 0xd:
switchD_000e1c68_caseD_0:
            uVar17 = 0;
            puVar7 = puVar6;
            do {
              puVar16 = puVar7 + 1;
              uVar14 = *puVar7;
              if ((int)uVar14 < 0) {
                iVar15 = 10;
              }
              else {
                iVar15 = 1;
                if (((0x7f < (int)uVar14) && (iVar15 = 2, 0x3fff < (int)uVar14)) &&
                   (iVar15 = 3, 0x1fffff < (int)uVar14)) {
                  if ((int)uVar14 < 0x10000000) {
                    iVar15 = 4;
                  }
                  else {
                    iVar15 = 5;
                  }
                }
              }
              uVar17 = uVar17 + iVar15;
              puVar7 = puVar16;
            } while (puVar6 + uVar11 != puVar16);
            break;
          case 1:
switchD_000e1c68_caseD_1:
            uVar17 = 0;
            puVar7 = puVar6;
            do {
              puVar16 = puVar7 + 1;
              uVar14 = *puVar7;
              if ((int)uVar14 < 0) {
                uVar14 = ~(uVar14 << 1);
              }
              else {
                uVar14 = uVar14 << 1;
              }
              if (uVar14 < 0x80) {
                iVar15 = 1;
              }
              else if (uVar14 < 0x4000) {
                iVar15 = 2;
              }
              else if (uVar14 < 0x200000) {
                iVar15 = 3;
              }
              else if (uVar14 < 0x10000000) {
                iVar15 = 4;
              }
              else {
                iVar15 = 5;
              }
              uVar17 = uVar17 + iVar15;
              puVar7 = puVar16;
            } while (puVar6 + uVar11 != puVar16);
            break;
          case 2:
          case 7:
          case 10:
switchD_000e1c68_caseD_2:
            uVar17 = uVar11 << 2;
            break;
          case 3:
          case 8:
switchD_000e1c68_caseD_3:
            uVar17 = 0;
            uVar14 = 0;
            puVar6 = puVar6 + -2;
            do {
              HintPreloadData(puVar6 + 0x10);
              uVar5 = puVar6[2];
              uVar9 = puVar6[3];
              if (uVar9 == 0) {
                if (uVar5 < 0x80) {
                  iVar15 = 1;
                }
                else if (uVar5 < 0x4000) {
                  iVar15 = 2;
                }
                else if (uVar5 < 0x200000) {
                  iVar15 = 3;
                }
                else if (uVar5 < 0x10000000) {
                  iVar15 = 4;
                }
                else {
                  iVar15 = 5;
                }
              }
              else if (uVar9 < 8) {
                iVar15 = 5;
              }
              else if (uVar9 < 0x400) {
                iVar15 = 6;
              }
              else if (uVar9 < 0x20000) {
                iVar15 = 7;
              }
              else if (uVar9 < 0x1000000) {
                iVar15 = 8;
              }
              else if ((int)uVar9 < 0) {
                iVar15 = 10;
              }
              else {
                iVar15 = 9;
              }
              uVar14 = uVar14 + 1;
              uVar17 = uVar17 + iVar15;
              puVar6 = puVar6 + 2;
            } while (uVar11 != uVar14);
            break;
          case 4:
switchD_000e1c68_caseD_4:
            uVar17 = 0;
            uVar14 = 0;
            puVar6 = puVar6 + -2;
            do {
              HintPreloadData(puVar6 + 0xe);
              uVar5 = puVar6[2];
              uVar9 = puVar6[3];
              if ((int)uVar9 < 0) {
                uVar10 = ~(uVar5 << 1);
                uVar5 = ~(uVar9 * 2 + (uint)((uVar5 & 0x80000000) != 0));
              }
              else {
                uVar10 = uVar5 * 2;
                uVar5 = uVar9 * 2 + (uint)CARRY4(uVar5,uVar5);
              }
              if (uVar5 == 0) {
                if (uVar10 < 0x80) {
                  iVar15 = 1;
                }
                else if (uVar10 < 0x4000) {
                  iVar15 = 2;
                }
                else if (uVar10 < 0x200000) {
                  iVar15 = 3;
                }
                else if (uVar10 < 0x10000000) {
                  iVar15 = 4;
                }
                else {
                  iVar15 = 5;
                }
              }
              else if (uVar5 < 8) {
                iVar15 = 5;
              }
              else if (uVar5 < 0x400) {
                iVar15 = 6;
              }
              else if (uVar5 < 0x20000) {
                iVar15 = 7;
              }
              else if (uVar5 < 0x1000000) {
                iVar15 = 8;
              }
              else if ((int)uVar5 < 0) {
                iVar15 = 10;
              }
              else {
                iVar15 = 9;
              }
              uVar14 = uVar14 + 1;
              uVar17 = uVar17 + iVar15;
              puVar6 = puVar6 + 2;
            } while (uVar11 != uVar14);
            break;
          case 5:
          case 9:
          case 0xb:
switchD_000e1c68_caseD_5:
            uVar17 = uVar11 << 3;
            break;
          case 6:
switchD_000e1c68_caseD_6:
            uVar17 = 0;
            puVar7 = puVar6;
            do {
              puVar16 = puVar7 + 1;
              uVar14 = *puVar7;
              iVar15 = 1;
              if (((0x7f < uVar14) && (iVar15 = 2, 0x3fff < uVar14)) &&
                 (iVar15 = 3, 0x1fffff < uVar14)) {
                if (uVar14 < 0x10000000) {
                  iVar15 = 4;
                }
                else {
                  iVar15 = 5;
                }
              }
              uVar17 = uVar17 + iVar15;
              puVar7 = puVar16;
            } while (puVar6 + uVar11 != puVar16);
            break;
          case 0xc:
            goto LAB_000e205e;
          case 0xe:
switchD_000e1c68_caseD_e:
            uVar17 = 0;
            puVar7 = puVar6;
            do {
              puVar16 = puVar7 + 1;
              sVar4 = strlen((char *)*puVar7);
              iVar15 = 1;
              if (((0x7f < sVar4) && (iVar15 = 2, 0x3fff < sVar4)) && (iVar15 = 3, 0x1fffff < sVar4)
                 ) {
                if (sVar4 < 0x10000000) {
                  iVar15 = 4;
                }
                else {
                  iVar15 = 5;
                }
              }
              uVar17 = uVar17 + sVar4 + iVar15;
              puVar7 = puVar16;
            } while (puVar6 + uVar11 != puVar16);
            break;
          case 0xf:
switchD_000e1c68_caseD_f:
            uVar17 = 0;
            uVar14 = 0;
            do {
              uVar5 = puVar6[uVar14 * 2];
              iVar15 = 1;
              if (((0x7f < uVar5) && (iVar15 = 2, 0x3fff < uVar5)) && (iVar15 = 3, 0x1fffff < uVar5)
                 ) {
                if (uVar5 < 0x10000000) {
                  iVar15 = 4;
                }
                else {
                  iVar15 = 5;
                }
              }
              uVar14 = uVar14 + 1;
              uVar17 = uVar17 + uVar5 + iVar15;
            } while (uVar11 != uVar14);
            break;
          case 0x10:
switchD_000e1c68_caseD_10:
            uVar17 = 0;
            puVar6 = puVar6 + -1;
            uVar14 = 0;
            do {
              puVar6 = puVar6 + 1;
              uVar5 = FUN_000e1b18(*puVar6);
              iVar15 = 1;
              if (((0x7f < uVar5) && (iVar15 = 2, 0x3fff < uVar5)) && (iVar15 = 3, 0x1fffff < uVar5)
                 ) {
                if (uVar5 < 0x10000000) {
                  iVar15 = 4;
                }
                else {
                  iVar15 = 5;
                }
              }
              uVar14 = uVar14 + 1;
              uVar17 = uVar17 + uVar5 + iVar15;
            } while (uVar11 != uVar14);
            break;
          default:
            iVar18 = iVar18 + iVar3;
            goto LAB_000e1bc6;
          }
          uVar11 = uVar17;
          if (uVar12 != 0) goto LAB_000e1cd2;
LAB_000e205e:
          iVar18 = iVar18 + uVar11 + iVar3;
        }
      }
LAB_000e1bc6:
      iVar20 = iVar20 + 1;
      iVar13 = iVar13 + 0x30;
    } while (iVar20 != iVar19);
  }
  if (param_1[1] != 0) {
    puVar6 = (uint *)param_1[2];
    puVar7 = puVar6 + param_1[1] * 4;
    do {
      uVar11 = *puVar6;
      iVar19 = 1;
      puVar16 = puVar6 + 2;
      if (((0xf < uVar11) && (iVar19 = 2, 0x7ff < uVar11)) && (iVar19 = 3, 0x3ffff < uVar11)) {
        if (uVar11 < 0x2000000) {
          iVar19 = 4;
        }
        else {
          iVar19 = 5;
        }
      }
      puVar6 = puVar6 + 4;
      iVar18 = iVar18 + *puVar16 + iVar19;
    } while (puVar7 != puVar6);
  }
  return iVar18;
}


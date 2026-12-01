// rea decompile_all
// name: FUN_00322670
// address: 0x322670
// body: available
// range: 0x322670-0x323143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00322670(int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,
                 undefined4 param_7,int param_8,int param_9,double *param_10,uint param_11,
                 int *param_12)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  char cVar11;
  int iVar12;
  short *psVar13;
  int iVar14;
  char *pcVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 *puVar19;
  int *piVar20;
  int *piVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  char *pcVar27;
  int iVar28;
  int *piVar29;
  uint in_fpscr;
  double dVar30;
  double dVar31;
  short *local_b8;
  short *local_b0;
  int local_ac;
  short local_a8;
  short local_a4;
  uint local_9c;
  uint local_90;
  short *local_8c;
  uint local_88;
  uint local_74;
  int local_6c;
  uint local_68;
  int local_64;
  int local_4c [6];
  int local_34;
  int local_30;
  int local_2c;
  
  param_3 = param_3 + param_4 + 1;
  iVar14 = param_4 * param_6 + param_3;
  local_90 = param_5;
  local_74 = param_6;
  uVar16 = local_74;
  if ((param_11 & 0xff00) == 0) {
    cVar11 = '\x01';
  }
  else {
    cVar11 = (char)(param_11 >> 8);
  }
  if (*(char *)(iVar14 + param_5) == '\0') {
    iVar25 = param_5 * 4;
    iVar23 = param_2 * param_6 + param_1;
    local_8c = (short *)*param_12;
    local_b8 = (short *)param_12[1];
    *(char *)(iVar14 + param_5) = cVar11;
    iVar6 = *(int *)(iVar23 + param_5 * 4);
    cVar1 = *(char *)(iVar14 + param_5 + 1);
    if ((param_11 & 0x10000) == 0) {
      if (cVar1 == '\0') {
        iVar22 = *(int *)(iVar23 + iVar25 + 4) - iVar6;
        if (iVar22 < param_8 || param_9 < iVar22) {
          local_9c = param_5;
        }
        else {
          pcVar15 = (char *)(iVar14 + param_5 + 1);
          piVar29 = (int *)(iVar25 + 4 + iVar23);
          local_9c = param_5;
          do {
            *pcVar15 = cVar11;
            local_9c = local_9c + 1;
            pcVar15 = pcVar15 + 1;
            if (*pcVar15 != '\0') break;
            iVar22 = *piVar29;
            piVar20 = piVar29 + 1;
            piVar29 = piVar29 + 1;
          } while (param_8 <= *piVar20 - iVar22 && *piVar20 - iVar22 <= param_9);
        }
      }
      else {
        local_9c = param_5;
      }
      param_5 = param_5 - 1;
      pcVar15 = (char *)(iVar14 + param_5);
      if ((*(char *)(iVar14 + param_5) == '\0') &&
         (iVar14 = *(int *)(iVar23 + iVar25 + -4) - *(int *)(iVar23 + iVar25),
         param_8 <= iVar14 && iVar14 <= param_9)) {
        piVar29 = (int *)(iVar25 + -4 + iVar23);
        do {
          local_90 = param_5;
          *pcVar15 = cVar11;
          pcVar15 = pcVar15 + -1;
          if (*pcVar15 != '\0') break;
          iVar14 = piVar29[-1] - *piVar29;
          piVar29 = piVar29 + -1;
          param_5 = local_90 - 1;
        } while (param_8 <= iVar14 && iVar14 <= param_9);
      }
    }
    else {
      if ((cVar1 == '\0') &&
         (piVar29 = (int *)(iVar25 + 4 + iVar23), iVar22 = *(int *)(iVar23 + iVar25 + 4) - iVar6,
         param_8 <= iVar22 && iVar22 <= param_9)) {
        local_9c = param_5;
        pcVar15 = (char *)(param_5 + 1 + iVar14);
        do {
          *pcVar15 = cVar11;
          local_9c = local_9c + 1;
          pcVar15 = pcVar15 + 1;
          if (*pcVar15 != '\0') break;
          piVar29 = piVar29 + 1;
        } while (*piVar29 - iVar6 <= param_9 && param_8 <= *piVar29 - iVar6);
      }
      else {
        local_9c = param_5;
      }
      param_5 = param_5 - 1;
      pcVar15 = (char *)(iVar14 + param_5);
      if ((*(char *)(iVar14 + param_5) == '\0') &&
         (piVar29 = (int *)(iVar25 + -4 + iVar23), iVar14 = *(int *)(iVar23 + iVar25 + -4) - iVar6,
         iVar14 <= param_9 && param_8 <= iVar14)) {
        do {
          local_90 = param_5;
          *pcVar15 = cVar11;
          pcVar15 = pcVar15 + -1;
          if (*pcVar15 != '\0') break;
          piVar29 = piVar29 + -1;
          param_5 = local_90 - 1;
        } while (param_8 <= *piVar29 - iVar6 && *piVar29 - iVar6 <= param_9);
      }
    }
    local_74._0_2_ = (short)param_6;
    local_b0 = local_8c + 6;
    local_8c[2] = (short)local_9c;
    local_8c[4] = (short)local_9c;
    local_8c[3] = (short)local_9c + 1;
    *local_8c = (short)local_74;
    local_8c[1] = (short)local_90;
    local_8c[5] = 1;
    if (local_b8 == local_b0) {
      local_8c = (short *)*param_12;
      local_b8 = (short *)param_12[1];
      iVar14 = (int)local_b8 - (int)local_8c >> 2;
      if ((uint)(iVar14 * -0x55555555) < (uint)(iVar14 * 0x55555556)) {
        FUN_0032107c(param_12,iVar14 * -0x55555555);
        local_8c = (short *)*param_12;
        local_b8 = (short *)param_12[1];
      }
      else if ((uint)(iVar14 * 0x55555556) < (uint)(iVar14 * -0x55555555)) {
        local_b8 = local_8c + iVar14 * 4;
        param_12[1] = (int)local_b8;
      }
      local_b0 = local_8c + 6;
    }
    local_74 = uVar16;
    if (local_b0 == local_8c) {
      local_64 = 0;
      local_6c = 0;
      local_68 = param_6;
    }
    else {
      uVar16 = (uint)((param_11 & 0xff) == 8);
      local_64 = 0;
      local_6c = 0;
      local_68 = param_6;
LAB_0032276a:
      do {
        uVar2 = local_b0[-5];
        local_88 = (uint)uVar2;
        uVar3 = local_b0[-4];
        uVar9 = (uint)uVar3;
        local_4c[1] = local_88 - uVar16;
        local_4c[3] = (int)local_b0[-1];
        local_4c[2] = uVar16 + uVar9;
        local_4c[5] = (ushort)local_b0[-3] - 1;
        local_4c[0] = -local_4c[3];
        uVar17 = uVar9 - local_88;
        uVar4 = local_b0[-6];
        uVar18 = (uint)uVar4;
        local_30 = (ushort)local_b0[-2] + 1;
        if (param_10 != (double *)0x0) {
          if ((int)local_9c < (int)uVar9) {
            local_9c = uVar9;
          }
          if ((int)local_88 <= (int)local_90) {
            local_90 = local_88;
          }
          if ((int)local_74 < (int)uVar18) {
            local_74 = uVar18;
          }
          if ((int)uVar18 <= (int)local_68) {
            local_68 = uVar18;
          }
          local_6c = local_6c + uVar17 + 1;
        }
        iVar14 = uVar18 * param_2 + param_1;
        local_ac = 0;
        local_b0 = local_b0 + -6;
        local_4c[4] = local_4c[1];
        local_34 = local_4c[3];
        local_2c = local_4c[2];
        do {
          iVar24 = uVar18 + *(int *)((int)local_4c + local_ac);
          iVar22 = *(int *)((int)local_4c + local_ac + 4);
          iVar25 = *(int *)((int)local_4c + local_ac + 8);
          iVar23 = iVar24 * param_2 + param_1;
          iVar24 = iVar24 * param_4 + param_3;
          sVar5 = (short)*(int *)((int)local_4c + local_ac);
          if ((param_11 & 0x10000) == 0) {
            if ((param_11 & 0xff) == 8) {
              if (iVar22 <= iVar25) {
                local_a4 = uVar4 + sVar5;
                do {
                  iVar10 = iVar22;
                  if (*(char *)(iVar24 + iVar22) == '\0') {
                    iVar12 = iVar22 * 4;
                    iVar28 = *(int *)(iVar23 + iVar22 * 4);
                    uVar26 = iVar22 - local_88;
                    if (((uVar17 < uVar26 - 1) ||
                        (iVar8 = iVar28 - *(int *)(iVar14 + iVar12 + -4),
                        param_9 < iVar8 || iVar8 < param_8)) &&
                       ((uVar17 < uVar26 ||
                        (iVar8 = iVar28 - *(int *)(iVar14 + iVar12),
                        iVar8 < param_8 || param_9 < iVar8)))) {
                      if (uVar26 + 1 <= uVar17) {
                        iVar28 = iVar28 - *(int *)(iVar14 + iVar12 + 4);
                        if (param_8 <= iVar28 && iVar28 <= param_9) goto LAB_00322e84;
                      }
                    }
                    else {
LAB_00322e84:
                      iVar28 = iVar22 + -1;
                      *(char *)(iVar24 + iVar22) = cVar11;
                      pcVar15 = (char *)(iVar24 + iVar28);
                      if ((*(char *)(iVar24 + iVar28) == '\0') &&
                         (iVar10 = ((int *)(iVar23 + iVar12))[-1] - *(int *)(iVar23 + iVar12),
                         iVar10 <= param_9 && param_8 <= iVar10)) {
                        pcVar27 = pcVar15 + 1;
                        piVar29 = (int *)(iVar12 + -4 + iVar23);
                        do {
                          pcVar27 = pcVar27 + -1;
                          *pcVar27 = cVar11;
                          iVar28 = iVar28 + -1;
                          pcVar15 = pcVar15 + -1;
                          if (*pcVar15 != '\0') break;
                          iVar10 = piVar29[-1] - *piVar29;
                          piVar29 = piVar29 + -1;
                        } while (iVar10 <= param_9 && param_8 <= iVar10);
                      }
                      iVar10 = iVar22 + 1;
                      if (*(char *)(iVar24 + iVar10) == '\0') {
                        pcVar15 = (char *)(iVar24 + iVar10 + -1);
                        pcVar27 = (char *)(iVar22 + 1 + iVar24);
                        piVar20 = (int *)(iVar12 + iVar14);
                        uVar26 = iVar22 + (2 - local_88);
                        piVar29 = (int *)(iVar23 + iVar12);
                        do {
                          iVar22 = piVar29[1];
                          if ((((param_9 < iVar22 - *piVar29 || iVar22 - *piVar29 < param_8) &&
                               ((uVar17 < uVar26 - 2 ||
                                (param_9 < iVar22 - *piVar20 || iVar22 - *piVar20 < param_8)))) &&
                              ((uVar17 < uVar26 - 1 ||
                               (param_9 < iVar22 - piVar20[1] || iVar22 - piVar20[1] < param_8))))
                             && ((uVar17 < uVar26 ||
                                 (param_9 < iVar22 - piVar20[2] || iVar22 - piVar20[2] < param_8))))
                          break;
                          pcVar15 = pcVar15 + 1;
                          *pcVar15 = cVar11;
                          iVar10 = iVar10 + 1;
                          pcVar27 = pcVar27 + 1;
                          piVar20 = piVar20 + 1;
                          uVar26 = uVar26 + 1;
                          piVar29 = piVar29 + 1;
                        } while (*pcVar27 == '\0');
                      }
                      local_b0[2] = (short)iVar10 + -1;
                      *local_b0 = local_a4;
                      local_b0[5] = -sVar5;
                      psVar13 = local_b0 + 6;
                      local_b0[1] = (short)iVar28 + 1;
                      local_b0[3] = uVar2;
                      local_b0[4] = uVar3;
                      local_b0 = psVar13;
                      if (psVar13 == local_b8) {
                        psVar7 = (short *)*param_12;
                        psVar13 = (short *)param_12[1];
                        iVar22 = (int)psVar13 - (int)psVar7 >> 2;
                        piVar20 = (int *)(iVar22 * -0x55555555);
                        piVar29 = (int *)(iVar22 * 0x55555556);
                        if (piVar20 < piVar29) {
                          FUN_0032107c(param_12,piVar20);
                          psVar7 = (short *)*param_12;
                          psVar13 = (short *)param_12[1];
                        }
                        else {
                          piVar21 = piVar20;
                          if (piVar29 < piVar20) {
                            psVar13 = psVar7 + iVar22 * 4;
                            piVar21 = param_12;
                          }
                          if (piVar29 < piVar20) {
                            piVar21[1] = (int)psVar13;
                          }
                        }
                        local_b0 = (short *)((int)psVar7 + ((int)local_b8 - (int)local_8c));
                        local_b8 = psVar13;
                        local_8c = psVar7;
                      }
                    }
                  }
                  iVar22 = iVar10 + 1;
                } while (iVar22 <= iVar25);
              }
            }
            else if (iVar22 <= iVar25) {
              local_a4 = uVar4 + sVar5;
              do {
                iVar10 = iVar22;
                if (*(char *)(iVar24 + iVar22) == '\0') {
                  iVar28 = iVar22 * 4;
                  iVar12 = *(int *)(iVar23 + iVar22 * 4) - *(int *)(iVar14 + iVar22 * 4);
                  if (param_8 <= iVar12 && iVar12 <= param_9) {
                    iVar12 = iVar22 + -1;
                    *(char *)(iVar24 + iVar22) = cVar11;
                    pcVar15 = (char *)(iVar24 + iVar12);
                    if ((*(char *)(iVar24 + iVar12) == '\0') &&
                       (iVar10 = ((int *)(iVar23 + iVar28))[-1] - *(int *)(iVar23 + iVar28),
                       iVar10 <= param_9 && param_8 <= iVar10)) {
                      pcVar27 = pcVar15 + 1;
                      piVar29 = (int *)(iVar28 + -4 + iVar23);
                      do {
                        pcVar27 = pcVar27 + -1;
                        *pcVar27 = cVar11;
                        iVar12 = iVar12 + -1;
                        pcVar15 = pcVar15 + -1;
                        if (*pcVar15 != '\0') break;
                        iVar10 = piVar29[-1] - *piVar29;
                        piVar29 = piVar29 + -1;
                      } while (param_8 <= iVar10 && iVar10 <= param_9);
                    }
                    iVar10 = iVar22 + 1;
                    if (*(char *)(iVar24 + iVar10) == '\0') {
                      pcVar15 = (char *)(iVar24 + iVar10 + -1);
                      pcVar27 = (char *)(iVar22 + 1 + iVar24);
                      piVar29 = (int *)(iVar23 + iVar28);
                      do {
                        iVar22 = piVar29[1];
                        iVar28 = iVar22 - *piVar29;
                        if ((iVar28 < param_8 || param_9 < iVar28) &&
                           (iVar22 = iVar22 - *(int *)(iVar14 + iVar10 * 4),
                           (int)uVar9 < iVar10 || (iVar22 < param_8 || param_9 < iVar22))) break;
                        pcVar15 = pcVar15 + 1;
                        *pcVar15 = cVar11;
                        iVar10 = iVar10 + 1;
                        pcVar27 = pcVar27 + 1;
                        piVar29 = piVar29 + 1;
                      } while (*pcVar27 == '\0');
                    }
                    local_b0[1] = (short)iVar12 + 1;
                    local_b0[2] = (short)iVar10 + -1;
                    *local_b0 = local_a4;
                    local_b0[5] = -sVar5;
                    psVar13 = local_b0 + 6;
                    local_b0[4] = uVar3;
                    local_b0[3] = uVar2;
                    local_b0 = psVar13;
                    if (psVar13 == local_b8) {
                      psVar7 = (short *)*param_12;
                      psVar13 = (short *)param_12[1];
                      iVar22 = (int)psVar13 - (int)psVar7 >> 2;
                      piVar20 = (int *)(iVar22 * -0x55555555);
                      piVar29 = (int *)(iVar22 * 0x55555556);
                      if (piVar20 < piVar29) {
                        FUN_0032107c(param_12,piVar20);
                        psVar7 = (short *)*param_12;
                        psVar13 = (short *)param_12[1];
                      }
                      else {
                        piVar21 = piVar20;
                        if (piVar29 < piVar20) {
                          psVar13 = psVar7 + iVar22 * 4;
                          piVar21 = param_12;
                        }
                        if (piVar29 < piVar20) {
                          piVar21[1] = (int)psVar13;
                        }
                      }
                      local_b0 = (short *)((int)psVar7 + ((int)local_b8 - (int)local_8c));
                      local_b8 = psVar13;
                      local_8c = psVar7;
                    }
                  }
                }
                iVar22 = iVar10 + 1;
              } while (iVar22 <= iVar25);
            }
          }
          else if (iVar22 <= iVar25) {
            local_a8 = uVar4 + sVar5;
            psVar13 = local_b0;
            do {
              iVar10 = iVar22;
              local_b0 = psVar13;
              if (*(char *)(iVar24 + iVar22) == '\0') {
                iVar12 = *(int *)(iVar23 + iVar22 * 4) - iVar6;
                if (iVar12 <= param_9 && param_8 <= iVar12) {
                  iVar12 = iVar22 + -1;
                  *(char *)(iVar24 + iVar22) = cVar11;
                  pcVar15 = (char *)(iVar24 + iVar12);
                  if ((*(char *)(iVar24 + iVar12) == '\0') &&
                     (iVar28 = iVar22 * 4 + -4, iVar10 = *(int *)(iVar23 + iVar28) - iVar6,
                     iVar10 <= param_9 && param_8 <= iVar10)) {
                    piVar29 = (int *)(iVar28 + iVar23);
                    pcVar27 = pcVar15 + 1;
                    do {
                      pcVar27 = pcVar27 + -1;
                      *pcVar27 = cVar11;
                      iVar12 = iVar12 + -1;
                      pcVar15 = pcVar15 + -1;
                      if (*pcVar15 != '\0') break;
                      piVar29 = piVar29 + -1;
                    } while (param_8 <= *piVar29 - iVar6 && *piVar29 - iVar6 <= param_9);
                  }
                  iVar10 = iVar22 + 1;
                  if ((*(char *)(iVar24 + iVar10) == '\0') &&
                     (iVar28 = iVar22 * 4 + 4, piVar29 = (int *)(iVar28 + iVar23),
                     iVar28 = *(int *)(iVar23 + iVar28) - iVar6,
                     param_8 <= iVar28 && iVar28 <= param_9)) {
                    pcVar15 = (char *)(iVar24 + iVar10 + -1);
                    pcVar27 = (char *)(iVar22 + 1 + iVar24);
                    do {
                      pcVar15 = pcVar15 + 1;
                      *pcVar15 = cVar11;
                      iVar10 = iVar10 + 1;
                      pcVar27 = pcVar27 + 1;
                      if (*pcVar27 != '\0') break;
                      piVar29 = piVar29 + 1;
                    } while (param_8 <= *piVar29 - iVar6 && *piVar29 - iVar6 <= param_9);
                  }
                  psVar13[1] = (short)iVar12 + 1;
                  local_b0 = psVar13 + 6;
                  psVar13[2] = (short)iVar10 + -1;
                  psVar13[5] = -sVar5;
                  *psVar13 = local_a8;
                  psVar13[3] = uVar2;
                  psVar13[4] = uVar3;
                  if (local_b0 == local_b8) {
                    psVar7 = (short *)*param_12;
                    psVar13 = (short *)param_12[1];
                    iVar22 = (int)psVar13 - (int)psVar7 >> 2;
                    piVar20 = (int *)(iVar22 * -0x55555555);
                    piVar29 = (int *)(iVar22 * 0x55555556);
                    if (piVar20 < piVar29) {
                      FUN_0032107c(param_12,piVar20);
                      psVar7 = (short *)*param_12;
                      psVar13 = (short *)param_12[1];
                    }
                    else {
                      piVar21 = piVar20;
                      if (piVar29 < piVar20) {
                        psVar13 = psVar7 + iVar22 * 4;
                        piVar21 = param_12;
                      }
                      if (piVar29 < piVar20) {
                        piVar21[1] = (int)psVar13;
                      }
                    }
                    local_b0 = (short *)(((int)local_b8 - (int)local_8c) + (int)psVar7);
                    local_b8 = psVar13;
                    local_8c = psVar7;
                  }
                }
              }
              iVar22 = iVar10 + 1;
              psVar13 = local_b0;
            } while (iVar22 <= iVar25);
          }
          local_ac = local_ac + 0xc;
        } while (local_ac != 0x24);
        if ((param_11 & 0x20000) == 0) {
          if (local_88 <= uVar9) {
            if ((int)(local_88 + 1) < (int)(uVar9 - 6)) {
              iVar23 = local_88 + 8;
              uVar17 = (uVar9 - 8) - local_88;
              puVar19 = (undefined4 *)(iVar14 + local_88 * 4);
              do {
                local_88 = local_88 + 8;
                HintPreloadData(puVar19 + 0x22);
                *puVar19 = param_7;
                puVar19[1] = param_7;
                puVar19[2] = param_7;
                puVar19[3] = param_7;
                puVar19[4] = param_7;
                puVar19[5] = param_7;
                puVar19[6] = param_7;
                puVar19[7] = param_7;
                puVar19 = puVar19 + 8;
              } while ((uVar17 & 0xfffffff8) + iVar23 != local_88);
            }
            puVar19 = (undefined4 *)(iVar14 + local_88 * 4);
            do {
              local_88 = local_88 + 1;
              *puVar19 = param_7;
              puVar19 = puVar19 + 1;
            } while ((int)local_88 <= (int)uVar9);
          }
LAB_00322af4:
          if (local_8c == local_b0) break;
          goto LAB_0032276a;
        }
        if ((param_10 == (double *)0x0) || (uVar9 < local_88)) goto LAB_00322af4;
        if ((int)(local_88 + 1) < (int)(uVar9 - 6)) {
          uVar17 = (uVar9 - 8) - local_88;
          iVar25 = local_88 + 8;
          iVar23 = iVar14 + (local_88 + 0x1d) * 4;
          do {
            local_88 = local_88 + 8;
            HintPreloadData(iVar23);
            local_64 = local_64 + *(int *)(iVar23 + -0x74) + *(int *)(iVar23 + -0x70) +
                       *(int *)(iVar23 + -0x6c) + *(int *)(iVar23 + -0x68) + *(int *)(iVar23 + -100)
                       + *(int *)(iVar23 + -0x60) + *(int *)(iVar23 + -0x5c) +
                       *(int *)(iVar23 + -0x58);
            iVar23 = iVar23 + 0x20;
          } while ((uVar17 & 0xfffffff8) + iVar25 != local_88);
        }
        piVar29 = (int *)(iVar14 + local_88 * 4);
        do {
          local_88 = local_88 + 1;
          local_64 = local_64 + *piVar29;
          piVar29 = piVar29 + 1;
        } while ((int)local_88 <= (int)uVar9);
      } while (local_8c != local_b0);
    }
    if (param_10 != (double *)0x0) {
      dVar30 = (double)VectorSignedToFloat(local_6c,(byte)(in_fpscr >> 0x16) & 3);
      *(uint *)(param_10 + 6) = (local_9c - local_90) + 1;
      *(uint *)((int)param_10 + 0x34) = (local_74 - local_68) + 1;
      *(uint *)(param_10 + 5) = local_90;
      *(uint *)((int)param_10 + 0x2c) = local_68;
      *param_10 = dVar30;
      if ((param_11 & 0x20000) == 0) {
        *(undefined4 *)(param_10 + 2) = 0;
        *(undefined4 *)((int)param_10 + 0x14) = 0;
        *(undefined4 *)(param_10 + 3) = 0;
        *(undefined4 *)((int)param_10 + 0x1c) = 0;
        dVar30 = (double)VectorSignedToFloat(param_7,(byte)(in_fpscr >> 0x16) & 3);
        *(undefined4 *)(param_10 + 4) = 0;
        *(undefined4 *)((int)param_10 + 0x24) = 0;
        param_10[1] = dVar30;
        return;
      }
      if (local_6c == 0) {
        dVar30 = 0.0;
      }
      else {
        dVar30 = 1.0 / dVar30;
      }
      *(undefined4 *)(param_10 + 2) = 0;
      *(undefined4 *)((int)param_10 + 0x14) = 0;
      *(undefined4 *)(param_10 + 3) = 0;
      *(undefined4 *)((int)param_10 + 0x1c) = 0;
      dVar31 = (double)VectorSignedToFloat(local_64,(byte)(in_fpscr >> 0x16) & 3);
      *(undefined4 *)(param_10 + 4) = 0;
      *(undefined4 *)((int)param_10 + 0x24) = 0;
      param_10[1] = dVar31 * dVar30;
    }
  }
  return;
}


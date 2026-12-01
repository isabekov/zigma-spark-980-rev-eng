// rea decompile_all
// name: FUN_00321200
// address: 0x321200
// body: available
// range: 0x321200-0x321b3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00321200(int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,
                 byte param_7,int param_8,uint param_9,double *param_10,uint param_11,int *param_12)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  int iVar8;
  char *pcVar9;
  short *psVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  char cVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  short *psVar19;
  int iVar20;
  char *pcVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int *piVar25;
  byte *pbVar26;
  int *piVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  short *psVar32;
  byte *pbVar33;
  uint in_fpscr;
  double dVar34;
  double dVar35;
  short *local_c0;
  short local_bc;
  int local_b8;
  short *local_b4;
  uint local_a4;
  uint local_a0;
  short *local_9c;
  short local_84;
  uint local_80;
  int local_78;
  uint local_74;
  uint local_70;
  int local_6c;
  int local_4c [6];
  int local_34;
  int local_30;
  int local_2c;
  
  param_3 = param_3 + param_4 + 1;
  iVar20 = param_4 * param_6 + param_3;
  if ((param_11 & 0xff00) == 0) {
    cVar14 = '\x01';
  }
  else {
    cVar14 = (char)(param_11 >> 8);
  }
  local_80 = param_6;
  uVar22 = local_80;
  local_a4 = param_5;
  if (*(char *)(iVar20 + param_5) == '\0') {
    iVar29 = param_2 * param_6 + param_1;
    local_9c = (short *)*param_12;
    local_c0 = (short *)param_12[1];
    *(char *)(iVar20 + param_5) = cVar14;
    uVar15 = (uint)*(byte *)(iVar29 + param_5);
    local_a0 = param_5;
    if ((param_11 & 0x10000) == 0) {
      iVar8 = param_5 + 1;
      if (*(char *)(iVar20 + iVar8) == '\0') {
        if (param_9 < (*(byte *)(iVar29 + iVar8) - uVar15) + param_8) {
        }
        else {
          pcVar21 = (char *)(iVar20 + iVar8);
          pbVar33 = (byte *)(iVar8 + iVar29);
          do {
            *pcVar21 = cVar14;
            local_a0 = local_a0 + 1;
            pcVar21 = pcVar21 + 1;
            if (*pcVar21 != '\0') break;
            pbVar26 = pbVar33 + 1;
            bVar3 = *pbVar33;
            pbVar33 = pbVar33 + 1;
          } while (((uint)*pbVar26 - (uint)bVar3) + param_8 <= param_9);
        }
      }
      else {
      }
      uVar16 = param_5 - 1;
      pcVar21 = (char *)(iVar20 + uVar16);
      if ((*(char *)(iVar20 + uVar16) == '\0') &&
         (((uint)*(byte *)(iVar29 + uVar16) - (uint)*(byte *)(iVar29 + param_5)) + param_8 <=
          param_9)) {
        pbVar33 = (byte *)(iVar29 + uVar16);
        do {
          local_a4 = uVar16;
          *pcVar21 = cVar14;
          pcVar21 = pcVar21 + -1;
          if (*pcVar21 != '\0') break;
          pbVar26 = pbVar33 + -1;
          bVar3 = *pbVar33;
          uVar16 = local_a4 - 1;
          pbVar33 = pbVar26;
        } while (((uint)*pbVar26 - (uint)bVar3) + param_8 <= param_9);
      }
    }
    else {
      iVar8 = param_5 + 1;
      if (*(char *)(iVar20 + iVar8) == '\0') {
        pbVar33 = (byte *)(iVar29 + iVar8);
        if (param_9 < (*(byte *)(iVar29 + iVar8) - uVar15) + param_8) {
        }
        else {
          pcVar21 = (char *)(iVar8 + iVar20);
          do {
            *pcVar21 = cVar14;
            local_a0 = local_a0 + 1;
            pcVar21 = pcVar21 + 1;
            if (*pcVar21 != '\0') break;
            pbVar33 = pbVar33 + 1;
          } while ((*pbVar33 - uVar15) + param_8 <= param_9);
        }
      }
      else {
      }
      param_5 = param_5 - 1;
      pcVar21 = (char *)(iVar20 + param_5);
      if (*(char *)(iVar20 + param_5) == '\0') {
        pbVar33 = (byte *)(iVar29 + param_5);
        if ((*(byte *)(iVar29 + param_5) - uVar15) + param_8 <= param_9) {
          do {
            local_a4 = param_5;
            *pcVar21 = cVar14;
            pcVar21 = pcVar21 + -1;
            if (*pcVar21 != '\0') break;
            pbVar33 = pbVar33 + -1;
            param_5 = local_a4 - 1;
          } while ((*pbVar33 - uVar15) + param_8 <= param_9);
        }
      }
    }
    local_80._0_2_ = (short)param_6;
    psVar19 = local_9c + 6;
    local_9c[2] = (short)local_a0;
    local_9c[4] = (short)local_a0;
    local_9c[3] = (short)local_a0 + 1;
    *local_9c = (short)local_80;
    local_9c[1] = (short)local_a4;
    local_9c[5] = 1;
    if (local_c0 == psVar19) {
      local_9c = (short *)*param_12;
      local_c0 = (short *)param_12[1];
      iVar20 = (int)local_c0 - (int)local_9c >> 2;
      if ((uint)(iVar20 * -0x55555555) < (uint)(iVar20 * 0x55555556)) {
        FUN_0032107c(param_12,iVar20 * -0x55555555);
        local_9c = (short *)*param_12;
        local_c0 = (short *)param_12[1];
      }
      else if ((uint)(iVar20 * 0x55555556) < (uint)(iVar20 * -0x55555555)) {
        local_c0 = local_9c + iVar20 * 4;
        param_12[1] = (int)local_c0;
      }
      psVar19 = local_9c + 6;
    }
    local_80 = uVar22;
    if (psVar19 == local_9c) {
      local_6c = 0;
      local_78 = 0;
      local_74 = param_6;
    }
    else {
      uVar22 = (uint)((param_11 & 0xff) == 8);
      local_6c = 0;
      local_78 = 0;
      local_74 = param_6;
      do {
        uVar4 = psVar19[-5];
        local_70 = (uint)uVar4;
        uVar5 = psVar19[-4];
        uVar16 = (uint)uVar5;
        local_4c[1] = local_70 - uVar22;
        local_4c[3] = (int)psVar19[-1];
        local_4c[5] = (ushort)psVar19[-3] - 1;
        local_4c[0] = -local_4c[3];
        uVar23 = uVar16 - local_70;
        local_4c[2] = uVar22 + uVar16;
        uVar6 = psVar19[-6];
        uVar24 = (uint)uVar6;
        local_30 = (ushort)psVar19[-2] + 1;
        if (param_10 != (double *)0x0) {
          if ((int)local_a0 < (int)uVar16) {
            local_a0 = uVar16;
          }
          if ((int)local_70 <= (int)local_a4) {
            local_a4 = local_70;
          }
          if ((int)local_80 < (int)uVar24) {
            local_80 = uVar24;
          }
          if ((int)uVar24 <= (int)local_74) {
            local_74 = uVar24;
          }
          local_78 = local_78 + uVar23 + 1;
        }
        iVar20 = uVar24 * param_2 + param_1;
        local_b8 = 0;
        psVar19 = psVar19 + -6;
        local_4c[4] = local_4c[1];
        local_34 = local_4c[3];
        local_2c = local_4c[2];
        do {
          iVar30 = uVar24 + *(int *)((int)local_4c + local_b8);
          iVar29 = *(int *)((int)local_4c + local_b8 + 4);
          iVar17 = *(int *)((int)local_4c + local_b8 + 8);
          iVar8 = iVar30 * param_2 + param_1;
          iVar30 = iVar30 * param_4 + param_3;
          sVar7 = (short)*(int *)((int)local_4c + local_b8);
          if ((param_11 & 0x10000) == 0) {
            if ((param_11 & 0xff) == 8) {
              if (iVar29 <= iVar17) {
                local_84 = uVar6 + sVar7;
                local_b4 = psVar19;
                do {
                  iVar28 = iVar29;
                  if (*(char *)(iVar30 + iVar29) == '\0') {
                    uVar13 = iVar29 - local_70;
                    pbVar33 = (byte *)(iVar8 + iVar29);
                    uVar11 = (uint)*(byte *)(iVar8 + iVar29);
                    if (((uVar23 < uVar13 - 1) ||
                        (param_9 < (uVar11 - *(byte *)(iVar20 + iVar29 + -1)) + param_8)) &&
                       ((uVar23 < uVar13 ||
                        (param_9 < (uVar11 - *(byte *)(iVar20 + iVar29)) + param_8)))) {
                      if (uVar13 + 1 <= uVar23) {
                        if ((uVar11 - *(byte *)(iVar20 + iVar29 + 1)) + param_8 <= param_9)
                        goto LAB_003218d0;
                      }
                    }
                    else {
LAB_003218d0:
                      iVar18 = iVar29 + -1;
                      *(char *)(iVar30 + iVar29) = cVar14;
                      pcVar21 = (char *)(iVar30 + iVar18);
                      if ((*(char *)(iVar30 + iVar18) == '\0') &&
                         (((uint)*(byte *)(iVar8 + iVar18) - (uint)((byte *)(iVar8 + iVar18))[1]) +
                          param_8 <= param_9)) {
                        pcVar9 = pcVar21 + 1;
                        pbVar26 = (byte *)(iVar8 + iVar18);
                        do {
                          pcVar9 = pcVar9 + -1;
                          *pcVar9 = cVar14;
                          iVar18 = iVar18 + -1;
                          pcVar21 = pcVar21 + -1;
                          if (*pcVar21 != '\0') break;
                          pbVar1 = pbVar26 + -1;
                          bVar3 = *pbVar26;
                          pbVar26 = pbVar1;
                        } while (((uint)*pbVar1 - (uint)bVar3) + param_8 <= param_9);
                      }
                      iVar28 = iVar29 + 1;
                      if (*(char *)(iVar30 + iVar28) == '\0') {
                        pcVar21 = (char *)(iVar30 + iVar28 + -1);
                        pcVar9 = (char *)(iVar29 + 1 + iVar30);
                        pbVar26 = (byte *)(iVar20 + iVar29);
                        uVar11 = iVar29 - local_70;
                        do {
                          uVar13 = (uint)pbVar33[1];
                          bVar3 = *pbVar33;
                          pbVar33 = pbVar33 + 1;
                          if ((((param_9 < (uVar13 - bVar3) + param_8) &&
                               ((uVar23 < uVar11 || (param_9 < (uVar13 - *pbVar26) + param_8)))) &&
                              ((uVar23 < uVar11 + 1 || (param_9 < (uVar13 - pbVar26[1]) + param_8)))
                              ) && ((uVar23 < uVar11 + 2 ||
                                    (param_9 < (uVar13 - pbVar26[2]) + param_8)))) break;
                          uVar11 = uVar11 + 1;
                          pcVar21 = pcVar21 + 1;
                          *pcVar21 = cVar14;
                          iVar28 = iVar28 + 1;
                          pcVar9 = pcVar9 + 1;
                          pbVar26 = pbVar26 + 1;
                        } while (*pcVar9 == '\0');
                      }
                      local_b4[2] = (short)iVar28 + -1;
                      *local_b4 = local_84;
                      local_b4[5] = -sVar7;
                      psVar19 = local_b4 + 6;
                      local_b4[1] = (short)iVar18 + 1;
                      local_b4[3] = uVar4;
                      local_b4[4] = uVar5;
                      local_b4 = psVar19;
                      if (psVar19 == local_c0) {
                        psVar32 = (short *)*param_12;
                        psVar19 = (short *)param_12[1];
                        iVar29 = (int)psVar19 - (int)psVar32 >> 2;
                        piVar25 = (int *)(iVar29 * -0x55555555);
                        piVar12 = (int *)(iVar29 * 0x55555556);
                        if (piVar25 < piVar12) {
                          FUN_0032107c(param_12,piVar25);
                          psVar32 = (short *)*param_12;
                          psVar19 = (short *)param_12[1];
                        }
                        else {
                          piVar27 = piVar25;
                          if (piVar12 < piVar25) {
                            psVar19 = psVar32 + iVar29 * 4;
                            piVar27 = param_12;
                          }
                          if (piVar12 < piVar25) {
                            piVar27[1] = (int)psVar19;
                          }
                        }
                        local_b4 = (short *)((int)psVar32 + ((int)local_c0 - (int)local_9c));
                        local_c0 = psVar19;
                        local_9c = psVar32;
                      }
                    }
                  }
                  iVar29 = iVar28 + 1;
                } while (iVar29 <= iVar17);
                psVar19 = local_b4;
              }
            }
            else if (iVar29 <= iVar17) {
              local_b4._0_2_ = uVar6 + sVar7;
              psVar32 = psVar19;
              do {
                psVar19 = psVar32;
                if (*(char *)(iVar30 + iVar29) == '\0') {
                  pbVar33 = (byte *)(iVar8 + iVar29);
                  if (((uint)*(byte *)(iVar8 + iVar29) - (uint)*(byte *)(iVar20 + iVar29)) + param_8
                      <= param_9) {
                    iVar28 = iVar29 + -1;
                    *(char *)(iVar30 + iVar29) = cVar14;
                    pcVar21 = (char *)(iVar30 + iVar28);
                    if ((*(char *)(iVar30 + iVar28) == '\0') &&
                       (((uint)*(byte *)(iVar8 + iVar28) - (uint)((byte *)(iVar8 + iVar28))[1]) +
                        param_8 <= param_9)) {
                      pcVar9 = pcVar21 + 1;
                      pbVar26 = (byte *)(iVar8 + iVar28);
                      do {
                        pcVar9 = pcVar9 + -1;
                        *pcVar9 = cVar14;
                        iVar28 = iVar28 + -1;
                        pcVar21 = pcVar21 + -1;
                        if (*pcVar21 != '\0') break;
                        pbVar1 = pbVar26 + -1;
                        bVar3 = *pbVar26;
                        pbVar26 = pbVar1;
                      } while (((uint)*pbVar1 - (uint)bVar3) + param_8 <= param_9);
                    }
                    iVar31 = iVar29 + 1;
                    iVar18 = iVar29 + 2;
                    pcVar21 = (char *)(iVar30 + iVar31 + -1);
                    cVar2 = *(char *)(iVar30 + iVar31);
                    iVar29 = iVar31;
                    pcVar9 = (char *)(iVar18 + iVar30);
                    while (cVar2 == '\0') {
                      pbVar26 = pbVar33 + 1;
                      bVar3 = *pbVar33;
                      pbVar33 = pbVar33 + 1;
                      if ((param_9 < ((uint)*pbVar26 - (uint)bVar3) + param_8) &&
                         ((int)uVar16 < iVar29 ||
                          param_9 < ((uint)*pbVar26 - (uint)*(byte *)(iVar20 + iVar29)) + param_8))
                      break;
                      pcVar21 = pcVar21 + 1;
                      *pcVar21 = cVar14;
                      iVar29 = iVar29 + 1;
                      cVar2 = *pcVar9;
                      pcVar9 = pcVar9 + 1;
                    }
                    psVar32[1] = (short)iVar28 + 1;
                    *psVar32 = (short)local_b4;
                    psVar19 = psVar32 + 6;
                    psVar32[5] = -sVar7;
                    psVar32[3] = uVar4;
                    psVar32[2] = (short)iVar29 + -1;
                    psVar32[4] = uVar5;
                    if (psVar19 == local_c0) {
                      psVar10 = (short *)*param_12;
                      psVar32 = (short *)param_12[1];
                      iVar28 = (int)psVar32 - (int)psVar10 >> 2;
                      piVar25 = (int *)(iVar28 * -0x55555555);
                      piVar12 = (int *)(iVar28 * 0x55555556);
                      if (piVar25 < piVar12) {
                        FUN_0032107c(param_12,piVar25);
                        psVar10 = (short *)*param_12;
                        psVar32 = (short *)param_12[1];
                      }
                      else {
                        piVar27 = piVar25;
                        if (piVar12 < piVar25) {
                          psVar32 = psVar10 + iVar28 * 4;
                          piVar27 = param_12;
                        }
                        if (piVar12 < piVar25) {
                          piVar27[1] = (int)psVar32;
                        }
                      }
                      psVar19 = (short *)(((int)local_c0 - (int)local_9c) + (int)psVar10);
                      local_c0 = psVar32;
                      local_9c = psVar10;
                    }
                  }
                }
                iVar29 = iVar29 + 1;
                psVar32 = psVar19;
              } while (iVar29 <= iVar17);
            }
          }
          else if (iVar29 <= iVar17) {
            local_bc = uVar6 + sVar7;
            do {
              iVar28 = iVar29;
              psVar32 = psVar19;
              if (*(char *)(iVar30 + iVar29) == '\0') {
                if ((*(byte *)(iVar8 + iVar29) - uVar15) + param_8 <= param_9) {
                  iVar18 = iVar29 + -1;
                  *(char *)(iVar30 + iVar29) = cVar14;
                  pcVar21 = (char *)(iVar30 + iVar18);
                  if ((*(char *)(iVar30 + iVar18) == '\0') &&
                     ((*(byte *)(iVar8 + iVar18) - uVar15) + param_8 <= param_9)) {
                    pcVar9 = pcVar21 + 1;
                    pbVar33 = (byte *)(iVar8 + iVar18);
                    do {
                      pcVar9 = pcVar9 + -1;
                      *pcVar9 = cVar14;
                      iVar18 = iVar18 + -1;
                      pcVar21 = pcVar21 + -1;
                      if (*pcVar21 != '\0') break;
                      pbVar33 = pbVar33 + -1;
                    } while ((*pbVar33 - uVar15) + param_8 <= param_9);
                  }
                  iVar28 = iVar29 + 1;
                  if ((*(char *)(iVar30 + iVar28) == '\0') &&
                     ((*(byte *)(iVar8 + iVar28) - uVar15) + param_8 <= param_9)) {
                    pcVar21 = (char *)(iVar30 + iVar28 + -1);
                    pcVar9 = (char *)(iVar30 + iVar29 + 1);
                    pbVar33 = (byte *)(iVar29 + 1 + iVar8);
                    do {
                      pcVar21 = pcVar21 + 1;
                      *pcVar21 = cVar14;
                      iVar28 = iVar28 + 1;
                      pcVar9 = pcVar9 + 1;
                      if (*pcVar9 != '\0') break;
                      pbVar33 = pbVar33 + 1;
                    } while ((*pbVar33 - uVar15) + param_8 <= param_9);
                  }
                  psVar19[1] = (short)iVar18 + 1;
                  psVar32 = psVar19 + 6;
                  *psVar19 = local_bc;
                  psVar19[2] = (short)iVar28 + -1;
                  psVar19[5] = -sVar7;
                  psVar19[3] = uVar4;
                  psVar19[4] = uVar5;
                  if (psVar32 == local_c0) {
                    psVar10 = (short *)*param_12;
                    psVar19 = (short *)param_12[1];
                    iVar29 = (int)psVar19 - (int)psVar10 >> 2;
                    piVar25 = (int *)(iVar29 * -0x55555555);
                    piVar12 = (int *)(iVar29 * 0x55555556);
                    if (piVar25 < piVar12) {
                      FUN_0032107c(param_12,piVar25);
                      psVar10 = (short *)*param_12;
                      psVar19 = (short *)param_12[1];
                    }
                    else {
                      piVar27 = piVar25;
                      if (piVar12 < piVar25) {
                        psVar19 = psVar10 + iVar29 * 4;
                        piVar27 = param_12;
                      }
                      if (piVar12 < piVar25) {
                        piVar27[1] = (int)psVar19;
                      }
                    }
                    psVar32 = (short *)(((int)local_c0 - (int)local_9c) + (int)psVar10);
                    local_c0 = psVar19;
                    local_9c = psVar10;
                  }
                }
              }
              iVar29 = iVar28 + 1;
              psVar19 = psVar32;
            } while (iVar29 <= iVar17);
          }
          local_b8 = local_b8 + 0xc;
        } while (local_b8 != 0x24);
        if ((param_11 & 0x20000) == 0) {
          if (local_70 <= uVar16) {
            memset((void *)(iVar20 + local_70),(uint)param_7,(uVar16 + 1) - local_70);
          }
        }
        else if ((param_10 != (double *)0x0) && (local_70 <= uVar16)) {
          if ((int)(local_70 + 1) < (int)(uVar16 - 0x1e)) {
            uVar23 = (uVar16 - 0x20) - local_70;
            iVar8 = local_70 + 0x20;
            iVar29 = local_70 + 0x22 + iVar20;
            do {
              local_70 = local_70 + 0x20;
              HintPreloadData(iVar29);
              local_6c = (uint)*(byte *)(iVar29 + -3) +
                         (uint)*(byte *)(iVar29 + -5) +
                         (uint)*(byte *)(iVar29 + -6) +
                         (uint)*(byte *)(iVar29 + -7) +
                         (uint)*(byte *)(iVar29 + -8) +
                         (uint)*(byte *)(iVar29 + -9) +
                         (uint)*(byte *)(iVar29 + -10) +
                         (uint)*(byte *)(iVar29 + -0xb) +
                         (uint)*(byte *)(iVar29 + -0xc) +
                         (uint)*(byte *)(iVar29 + -0xd) +
                         (uint)*(byte *)(iVar29 + -0xe) +
                         (uint)*(byte *)(iVar29 + -0xf) +
                         (uint)*(byte *)(iVar29 + -0x10) +
                         (uint)*(byte *)(iVar29 + -0x11) +
                         (uint)*(byte *)(iVar29 + -0x12) +
                         (uint)*(byte *)(iVar29 + -0x13) +
                         (uint)*(byte *)(iVar29 + -0x14) +
                         (uint)*(byte *)(iVar29 + -0x15) +
                         (uint)*(byte *)(iVar29 + -0x16) +
                         (uint)*(byte *)(iVar29 + -0x17) +
                         (uint)*(byte *)(iVar29 + -0x18) +
                         (uint)*(byte *)(iVar29 + -0x19) +
                         (uint)*(byte *)(iVar29 + -0x1a) +
                         (uint)*(byte *)(iVar29 + -0x1b) +
                         (uint)*(byte *)(iVar29 + -0x1c) +
                         (uint)*(byte *)(iVar29 + -0x1d) +
                         (uint)*(byte *)(iVar29 + -0x1e) +
                         (uint)*(byte *)(iVar29 + -0x1f) +
                         (uint)*(byte *)(iVar29 + -0x20) +
                         (uint)*(byte *)(iVar29 + -0x21) +
                         local_6c + (uint)*(byte *)(iVar29 + -0x22) + (uint)*(byte *)(iVar29 + -4);
              iVar29 = iVar29 + 0x20;
            } while ((uVar23 & 0xffffffe0) + iVar8 != local_70);
          }
          pbVar33 = (byte *)(local_70 + iVar20);
          do {
            pbVar26 = pbVar33 + 1;
            local_6c = local_6c + (uint)*pbVar33;
            pbVar33 = pbVar26;
          } while ((int)pbVar26 - iVar20 <= (int)uVar16);
        }
      } while (local_9c != psVar19);
    }
    if (param_10 != (double *)0x0) {
      dVar34 = (double)VectorSignedToFloat(local_78,(byte)(in_fpscr >> 0x16) & 3);
      *(uint *)(param_10 + 6) = (local_a0 - local_a4) + 1;
      *(uint *)((int)param_10 + 0x34) = (local_80 - local_74) + 1;
      *(uint *)(param_10 + 5) = local_a4;
      *(uint *)((int)param_10 + 0x2c) = local_74;
      *param_10 = dVar34;
      if ((param_11 & 0x20000) == 0) {
        *(undefined4 *)(param_10 + 2) = 0;
        *(undefined4 *)((int)param_10 + 0x14) = 0;
        *(undefined4 *)(param_10 + 3) = 0;
        *(undefined4 *)((int)param_10 + 0x1c) = 0;
        dVar34 = (double)VectorUnsignedToFloat((uint)param_7,(byte)(in_fpscr >> 0x16) & 3);
        *(undefined4 *)(param_10 + 4) = 0;
        *(undefined4 *)((int)param_10 + 0x24) = 0;
        param_10[1] = dVar34;
        return;
      }
      if (local_78 == 0) {
        dVar34 = 0.0;
      }
      else {
        dVar34 = 1.0 / dVar34;
      }
      *(undefined4 *)(param_10 + 2) = 0;
      *(undefined4 *)((int)param_10 + 0x14) = 0;
      *(undefined4 *)(param_10 + 3) = 0;
      *(undefined4 *)((int)param_10 + 0x1c) = 0;
      dVar35 = (double)VectorSignedToFloat(local_6c,(byte)(in_fpscr >> 0x16) & 3);
      *(undefined4 *)(param_10 + 4) = 0;
      *(undefined4 *)((int)param_10 + 0x24) = 0;
      param_10[1] = dVar35 * dVar34;
    }
  }
  return;
}


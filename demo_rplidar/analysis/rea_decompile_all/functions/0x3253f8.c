// rea decompile_all
// name: FUN_003253f8
// address: 0x3253f8
// body: available
// range: 0x3253f8-0x326397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003253f8(int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,
                 undefined4 *param_7,int *param_8,double *param_9,uint param_10,int *param_11)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  int iVar6;
  short *psVar7;
  uint uVar8;
  undefined4 uVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  short *psVar13;
  undefined4 uVar14;
  char cVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int *piVar23;
  undefined4 *puVar24;
  int *piVar25;
  char *pcVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int *piVar36;
  uint in_fpscr;
  double dVar37;
  undefined8 uVar38;
  double dVar39;
  undefined8 uVar40;
  undefined4 uVar41;
  double dVar42;
  undefined8 uVar43;
  char *local_10c;
  short local_e0;
  short *local_dc;
  short *local_d8;
  int local_d4;
  short local_d0;
  uint local_cc;
  uint local_c8;
  short *local_c0;
  uint local_a4;
  int local_a0;
  short local_9c;
  uint local_98;
  uint local_94;
  int local_7c;
  int local_78;
  int local_74;
  undefined1 local_70 [4];
  undefined4 uStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  int local_50 [6];
  int local_38;
  int local_34;
  int local_30;
  
  param_3 = param_3 + param_4 + 1;
  iVar28 = param_4 * param_6 + param_3;
  local_a4 = param_6;
  uVar19 = local_a4;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  if ((param_10 & 0xff00) == 0) {
    cVar15 = '\x01';
  }
  else {
    cVar15 = (char)(param_10 >> 8);
  }
  local_cc = param_5;
  if (*(char *)(iVar28 + param_5) == '\0') {
    iVar33 = param_5 * 0xc;
    local_c0 = (short *)*param_11;
    local_d8 = (short *)param_11[1];
    *(char *)(iVar28 + param_5) = cVar15;
    iVar30 = param_2 * param_6 + param_1;
    iVar16 = *(int *)(iVar30 + iVar33);
    piVar36 = (int *)(iVar30 + iVar33);
    iVar17 = piVar36[1];
    iVar18 = piVar36[2];
    cVar1 = *(char *)(iVar28 + param_5 + 1);
    local_c8 = param_5;
    if ((param_10 & 0x10000) == 0) {
      if (cVar1 == '\0') {
        pcVar26 = (char *)(param_5 + 1 + iVar28);
        piVar23 = piVar36;
        do {
          if (((((piVar23[3] - *piVar23 < *param_8) || (param_8[3] < piVar23[3] - *piVar23)) ||
               (piVar23[4] - piVar23[1] < param_8[1])) ||
              ((param_8[4] < piVar23[4] - piVar23[1] || (piVar23[5] - piVar23[2] < param_8[2])))) ||
             (param_8[5] < piVar23[5] - piVar23[2])) break;
          *pcVar26 = cVar15;
          local_c8 = local_c8 + 1;
          pcVar26 = pcVar26 + 1;
          piVar23 = piVar23 + 3;
        } while (*pcVar26 == '\0');
      }
      else {
      }
      pcVar26 = (char *)(iVar28 + (param_5 - 1));
      if (*(char *)(iVar28 + (param_5 - 1)) == '\0') {
        do {
          if (((piVar36[-3] - *piVar36 < *param_8) || (param_8[3] < piVar36[-3] - *piVar36)) ||
             ((piVar36[-2] - piVar36[1] < param_8[1] ||
              (((param_8[4] < piVar36[-2] - piVar36[1] || (piVar36[-1] - piVar36[2] < param_8[2]))
               || (param_8[5] < piVar36[-1] - piVar36[2])))))) break;
          *pcVar26 = cVar15;
          param_5 = param_5 - 1;
          pcVar26 = pcVar26 + -1;
          piVar36 = piVar36 + -3;
        } while (*pcVar26 == '\0');
        local_cc = param_5;
      }
    }
    else {
      if (cVar1 == '\0') {
        iVar27 = iVar33 + 0xc + iVar30;
        iVar11 = *(int *)(iVar30 + iVar33 + 0xc) - iVar16;
        if ((iVar11 < *param_8) || (param_8[3] < iVar11)) {
        }
        else {
          iVar32 = iVar30 + iVar33 + 0x68;
          local_10c = (char *)(iVar28 + param_5 + 1);
          iVar11 = *(int *)(iVar27 + 4) - iVar17;
          iVar27 = *(int *)(iVar27 + 8) - iVar18;
          while (((param_8[1] <= iVar11 && (iVar11 <= param_8[4])) &&
                 ((param_8[2] <= iVar27 && (iVar27 <= param_8[5]))))) {
            local_c8 = local_c8 + 1;
            *local_10c = cVar15;
            local_10c = local_10c + 1;
            if (*local_10c != '\0') break;
            piVar23 = (int *)(iVar32 + -0x4c);
            piVar25 = (int *)(iVar32 + -0x48);
            iVar6 = *(int *)(iVar32 + -0x50) - iVar16;
            HintPreloadData(iVar32);
            iVar32 = iVar32 + 0xc;
            iVar11 = *piVar23 - iVar17;
            iVar27 = *piVar25 - iVar18;
            if ((iVar6 < *param_8) || (param_8[3] < iVar6)) break;
          }
        }
      }
      else {
      }
      pcVar26 = (char *)(iVar28 + (param_5 - 1));
      if (*(char *)(iVar28 + (param_5 - 1)) == '\0') {
        iVar11 = iVar30 + iVar33 + -0xc;
        iVar28 = *(int *)(iVar30 + iVar33 + -0xc) - iVar16;
        if ((*param_8 <= iVar28) && (iVar28 <= param_8[3])) {
          iVar28 = *(int *)(iVar11 + 4) - iVar17;
          iVar30 = *(int *)(iVar11 + 8) - iVar18;
          while ((((param_8[1] <= iVar28 && (iVar28 <= param_8[4])) && (param_8[2] <= iVar30)) &&
                 (iVar30 <= param_8[5]))) {
            *pcVar26 = cVar15;
            param_5 = param_5 - 1;
            pcVar26 = pcVar26 + -1;
            if (*pcVar26 != '\0') break;
            piVar23 = piVar36 + -6;
            iVar28 = piVar36[-5] - iVar17;
            iVar30 = piVar36[-4] - iVar18;
            if ((*piVar23 - iVar16 < *param_8) ||
               (piVar36 = piVar36 + -3, param_8[3] < *piVar23 - iVar16)) break;
          }
          local_cc = param_5;
        }
      }
    }
    local_a4._0_2_ = (short)param_6;
    local_dc = local_c0 + 6;
    *local_c0 = (short)local_a4;
    local_c0[2] = (short)local_c8;
    local_c0[4] = (short)local_c8;
    local_c0[3] = (short)local_c8 + 1;
    local_c0[1] = (short)local_cc;
    local_c0[5] = 1;
    if (local_d8 == local_dc) {
      local_c0 = (short *)*param_11;
      local_d8 = (short *)param_11[1];
      iVar28 = (int)local_d8 - (int)local_c0 >> 2;
      if ((uint)(iVar28 * -0x55555555) < (uint)(iVar28 * 0x55555556)) {
        FUN_0032107c(param_11,iVar28 * -0x55555555);
        local_c0 = (short *)*param_11;
        local_d8 = (short *)param_11[1];
      }
      else if ((uint)(iVar28 * 0x55555556) < (uint)(iVar28 * -0x55555555)) {
        local_d8 = local_c0 + iVar28 * 4;
        param_11[1] = (int)local_d8;
      }
      local_dc = local_c0 + 6;
    }
    local_a4 = uVar19;
    if (local_dc == local_c0) {
      local_98 = param_6;
      local_a0 = 0;
    }
    else {
      uVar19 = (uint)((param_10 & 0xff) == 8);
      local_98 = param_6;
      local_a0 = 0;
LAB_00325510:
      do {
        uVar2 = local_dc[-5];
        local_94 = (uint)uVar2;
        uVar3 = local_dc[-4];
        uVar20 = (uint)uVar3;
        local_50[4] = local_94 - uVar19;
        local_34 = (ushort)local_dc[-2] + 1;
        local_38 = (int)local_dc[-1];
        local_50[5] = (ushort)local_dc[-3] - 1;
        local_30 = uVar19 + uVar20;
        uVar21 = uVar20 - local_94;
        uVar4 = local_dc[-6];
        uVar22 = (uint)uVar4;
        local_50[1] = local_50[4];
        local_50[0] = -local_38;
        local_50[3] = local_38;
        local_50[2] = local_30;
        if (param_9 != (double *)0x0) {
          if ((int)local_c8 < (int)uVar20) {
            local_c8 = uVar20;
          }
          if ((int)local_94 <= (int)local_cc) {
            local_cc = local_94;
          }
          if ((int)local_a4 < (int)uVar22) {
            local_a4 = uVar22;
          }
          if ((int)uVar22 <= (int)local_98) {
            local_98 = uVar22;
          }
          local_a0 = local_a0 + uVar21 + 1;
        }
        iVar28 = uVar22 * param_2 + param_1;
        local_d4 = 0;
        local_dc = local_dc + -6;
        do {
          iVar30 = *(int *)((int)local_50 + local_d4 + 4);
          iVar33 = *(int *)((int)local_50 + local_d4 + 8);
          iVar11 = uVar22 + *(int *)((int)local_50 + local_d4);
          iVar27 = iVar11 * param_2 + param_1;
          iVar11 = iVar11 * param_4 + param_3;
          sVar5 = (short)*(int *)((int)local_50 + local_d4);
          if ((param_10 & 0x10000) == 0) {
            if ((param_10 & 0xff) == 8) {
              if (iVar30 <= iVar33) {
                local_9c = uVar4 + sVar5;
                do {
                  if (*(char *)(iVar11 + iVar30) == '\0') {
                    iVar34 = iVar30 * 0xc;
                    uVar8 = iVar30 - local_94;
                    iVar32 = *(int *)(iVar27 + iVar30 * 0xc);
                    piVar36 = (int *)(iVar27 + iVar34);
                    iVar6 = piVar36[1];
                    iVar12 = piVar36[2];
                    if (uVar21 < uVar8 - 1) {
LAB_00325d20:
                      if (uVar8 <= uVar21) {
                        iVar35 = iVar32 - *(int *)(iVar28 + iVar30 * 0xc);
                        if (((*param_8 <= iVar35) && (iVar35 <= param_8[3])) &&
                           (((iVar35 = iVar6 - *(int *)(iVar28 + iVar34 + 4), param_8[1] <= iVar35
                             && ((iVar35 <= param_8[4] &&
                                 (iVar35 = iVar12 - *(int *)(iVar28 + iVar34 + 8),
                                 param_8[2] <= iVar35)))) && (iVar35 <= param_8[5]))))
                        goto LAB_00325dc8;
                      }
                      if (uVar8 + 1 <= uVar21) {
                        iVar35 = iVar28 + iVar34 + 0xc;
                        iVar32 = iVar32 - *(int *)(iVar28 + iVar34 + 0xc);
                        if (((((*param_8 <= iVar32) && (iVar32 <= param_8[3])) &&
                             (iVar6 = iVar6 - *(int *)(iVar35 + 4), param_8[1] <= iVar6)) &&
                            ((iVar6 <= param_8[4] &&
                             (iVar12 = iVar12 - *(int *)(iVar35 + 8), param_8[2] <= iVar12)))) &&
                           (iVar12 <= param_8[5])) goto LAB_00325dc8;
                      }
                    }
                    else {
                      iVar29 = iVar28 + iVar34 + -0xc;
                      iVar35 = iVar32 - *(int *)(iVar28 + iVar34 + -0xc);
                      if (((iVar35 < *param_8) || (param_8[3] < iVar35)) ||
                         ((iVar35 = iVar6 - *(int *)(iVar29 + 4), iVar35 < param_8[1] ||
                          (((param_8[4] < iVar35 ||
                            (iVar35 = iVar12 - *(int *)(iVar29 + 8), iVar35 < param_8[2])) ||
                           (param_8[5] < iVar35)))))) goto LAB_00325d20;
LAB_00325dc8:
                      iVar32 = iVar30 + -1;
                      pcVar26 = (char *)(iVar11 + iVar32);
                      *(char *)(iVar11 + iVar30) = cVar15;
                      if (*(char *)(iVar11 + iVar32) == '\0') {
                        pcVar10 = pcVar26 + 1;
                        do {
                          if (((piVar36[-3] - *piVar36 < *param_8) ||
                              (param_8[3] < piVar36[-3] - *piVar36)) ||
                             ((piVar36[-2] - piVar36[1] < param_8[1] ||
                              (((param_8[4] < piVar36[-2] - piVar36[1] ||
                                (piVar36[-1] - piVar36[2] < param_8[2])) ||
                               (param_8[5] < piVar36[-1] - piVar36[2])))))) break;
                          iVar32 = iVar32 + -1;
                          piVar36 = piVar36 + -3;
                          pcVar10 = pcVar10 + -1;
                          *pcVar10 = cVar15;
                          pcVar26 = pcVar26 + -1;
                        } while (*pcVar26 == '\0');
                      }
                      iVar6 = iVar30 + 1;
                      if (*(char *)(iVar11 + iVar6) == '\0') {
                        pcVar26 = (char *)(iVar11 + iVar6 + -1);
                        pcVar10 = (char *)(iVar30 + 1 + iVar11);
                        iVar12 = iVar34 + 0x24 + iVar27;
                        piVar36 = (int *)(iVar34 + iVar28);
                        uVar8 = iVar30 - local_94;
                        do {
                          iVar29 = *(int *)(iVar12 + -0x18);
                          iVar35 = *param_8;
                          iVar31 = *(int *)(iVar12 + -0x10);
                          iVar34 = iVar29 - *(int *)(iVar12 + -0x24);
                          HintPreloadData(iVar12);
                          HintPreloadData(iVar12 + 4);
                          iVar30 = *(int *)(iVar12 + -0x14);
                          if ((((((iVar34 < iVar35) || (param_8[3] < iVar34)) ||
                                ((iVar34 = iVar30 - *(int *)(iVar12 + -0x20), iVar34 < param_8[1] ||
                                 ((param_8[4] < iVar34 ||
                                  (iVar34 = iVar31 - *(int *)(iVar12 + -0x1c), iVar34 < param_8[2]))
                                 )))) || (param_8[5] < iVar34)) &&
                              ((((uVar21 < uVar8 || (iVar29 - *piVar36 < iVar35)) ||
                                (param_8[3] < iVar29 - *piVar36)) ||
                               (((iVar30 - piVar36[1] < param_8[1] ||
                                 (param_8[4] < iVar30 - piVar36[1])) ||
                                ((iVar31 - piVar36[2] < param_8[2] ||
                                 (param_8[5] < iVar31 - piVar36[2])))))))) &&
                             ((((uVar21 < uVar8 + 1 || (iVar29 - piVar36[3] < iVar35)) ||
                               ((param_8[3] < iVar29 - piVar36[3] ||
                                ((((iVar30 - piVar36[4] < param_8[1] ||
                                   (param_8[4] < iVar30 - piVar36[4])) ||
                                  (iVar31 - piVar36[5] < param_8[2])) ||
                                 (param_8[5] < iVar31 - piVar36[5])))))) &&
                              (((((uVar21 < uVar8 + 2 || (iVar29 - piVar36[6] < iVar35)) ||
                                 ((param_8[3] < iVar29 - piVar36[6] ||
                                  ((iVar30 - piVar36[7] < param_8[1] ||
                                   (param_8[4] < iVar30 - piVar36[7])))))) ||
                                (iVar31 - piVar36[8] < param_8[2])) ||
                               (param_8[5] < iVar31 - piVar36[8])))))) break;
                          uVar8 = uVar8 + 1;
                          iVar6 = iVar6 + 1;
                          iVar12 = iVar12 + 0xc;
                          piVar36 = piVar36 + 3;
                          pcVar26 = pcVar26 + 1;
                          *pcVar26 = cVar15;
                          pcVar10 = pcVar10 + 1;
                        } while (*pcVar10 == '\0');
                      }
                      local_dc[1] = (short)iVar32 + 1;
                      *local_dc = local_9c;
                      local_dc[3] = uVar2;
                      local_dc[2] = (short)iVar6 + -1;
                      local_dc[5] = -sVar5;
                      psVar13 = local_dc + 6;
                      local_dc[4] = uVar3;
                      iVar30 = iVar6;
                      local_dc = psVar13;
                      if (psVar13 == local_d8) {
                        psVar7 = (short *)*param_11;
                        psVar13 = (short *)param_11[1];
                        iVar32 = (int)psVar13 - (int)psVar7 >> 2;
                        piVar23 = (int *)(iVar32 * -0x55555555);
                        piVar36 = (int *)(iVar32 * 0x55555556);
                        if (piVar23 < piVar36) {
                          FUN_0032107c(param_11,piVar23);
                          psVar7 = (short *)*param_11;
                          psVar13 = (short *)param_11[1];
                        }
                        else {
                          piVar25 = piVar23;
                          if (piVar36 < piVar23) {
                            psVar13 = psVar7 + iVar32 * 4;
                            piVar25 = param_11;
                          }
                          if (piVar36 < piVar23) {
                            piVar25[1] = (int)psVar13;
                          }
                        }
                        local_dc = (short *)((int)psVar7 + ((int)local_d8 - (int)local_c0));
                        local_d8 = psVar13;
                        local_c0 = psVar7;
                      }
                    }
                  }
                  iVar30 = iVar30 + 1;
                } while (iVar30 <= iVar33);
              }
            }
            else if (iVar30 <= iVar33) {
              local_e0 = uVar4 + sVar5;
LAB_00325a3a:
              do {
                iVar32 = iVar30;
                if (*(char *)(iVar11 + iVar30) == '\0') {
                  piVar36 = (int *)(iVar27 + iVar30 * 0xc);
                  iVar6 = *(int *)(iVar27 + iVar30 * 0xc) - *(int *)(iVar28 + iVar30 * 0xc);
                  iVar12 = iVar28 + iVar30 * 0xc;
                  if ((*param_8 <= iVar6) && (iVar6 <= param_8[3])) {
                    iVar6 = piVar36[1] - *(int *)(iVar12 + 4);
                    if ((param_8[1] <= iVar6) && (iVar6 <= param_8[4])) {
                      iVar6 = piVar36[2] - *(int *)(iVar12 + 8);
                      if ((param_8[2] <= iVar6) && (iVar6 <= param_8[5])) {
                        iVar6 = iVar30 + -1;
                        pcVar26 = (char *)(iVar11 + iVar6);
                        *(char *)(iVar11 + iVar30) = cVar15;
                        if (*(char *)(iVar11 + iVar6) == '\0') {
                          pcVar10 = pcVar26 + 1;
                          piVar23 = piVar36;
                          do {
                            if ((((piVar23[-3] - *piVar23 < *param_8) ||
                                 (param_8[3] < piVar23[-3] - *piVar23)) ||
                                (piVar23[-2] - piVar23[1] < param_8[1])) ||
                               (((param_8[4] < piVar23[-2] - piVar23[1] ||
                                 (piVar23[-1] - piVar23[2] < param_8[2])) ||
                                (param_8[5] < piVar23[-1] - piVar23[2])))) break;
                            iVar6 = iVar6 + -1;
                            piVar23 = piVar23 + -3;
                            pcVar10 = pcVar10 + -1;
                            *pcVar10 = cVar15;
                            pcVar26 = pcVar26 + -1;
                          } while (*pcVar26 == '\0');
                        }
                        iVar32 = iVar30 + 1;
                        if (*(char *)(iVar11 + iVar32) == '\0') {
                          pcVar10 = (char *)(iVar30 + 1 + iVar11);
                          pcVar26 = (char *)(iVar11 + iVar32 + -1);
                          do {
                            iVar30 = piVar36[3] - *piVar36;
                            if ((((iVar30 < *param_8) || (param_8[3] < iVar30)) ||
                                ((iVar30 = piVar36[4] - piVar36[1], iVar30 < param_8[1] ||
                                 (((param_8[4] < iVar30 ||
                                   (iVar30 = piVar36[5] - piVar36[2], iVar30 < param_8[2])) ||
                                  (param_8[5] < iVar30)))))) &&
                               (((iVar30 = piVar36[3] - *(int *)(iVar12 + 0xc), iVar30 < *param_8 ||
                                 (param_8[3] < iVar30)) ||
                                ((iVar30 = piVar36[4] - *(int *)(iVar12 + 0x10), iVar30 < param_8[1]
                                 || (((param_8[4] < iVar30 ||
                                      (iVar30 = piVar36[5] - *(int *)(iVar12 + 0x14),
                                      iVar30 < param_8[2])) ||
                                     ((param_8[5] < iVar30 || ((int)uVar20 < iVar32)))))))))) break;
                            iVar32 = iVar32 + 1;
                            piVar36 = piVar36 + 3;
                            iVar12 = iVar12 + 0xc;
                            pcVar26 = pcVar26 + 1;
                            *pcVar26 = cVar15;
                            pcVar10 = pcVar10 + 1;
                          } while (*pcVar10 == '\0');
                        }
                        local_dc[2] = (short)iVar32 + -1;
                        *local_dc = local_e0;
                        local_dc[5] = -sVar5;
                        psVar13 = local_dc + 6;
                        local_dc[1] = (short)iVar6 + 1;
                        local_dc[3] = uVar2;
                        local_dc[4] = uVar3;
                        local_dc = psVar13;
                        if (psVar13 == local_d8) {
                          psVar7 = (short *)*param_11;
                          psVar13 = (short *)param_11[1];
                          iVar30 = (int)psVar13 - (int)psVar7 >> 2;
                          piVar23 = (int *)(iVar30 * -0x55555555);
                          piVar36 = (int *)(iVar30 * 0x55555556);
                          if (piVar23 < piVar36) {
                            FUN_0032107c(param_11,piVar23);
                            psVar7 = (short *)*param_11;
                            psVar13 = (short *)param_11[1];
                          }
                          else {
                            piVar25 = piVar23;
                            if (piVar36 < piVar23) {
                              psVar13 = psVar7 + iVar30 * 4;
                              piVar25 = param_11;
                            }
                            if (piVar36 < piVar23) {
                              piVar25[1] = (int)psVar13;
                            }
                          }
                          iVar30 = iVar32 + 1;
                          local_dc = (short *)((int)psVar7 + ((int)local_d8 - (int)local_c0));
                          local_d8 = psVar13;
                          local_c0 = psVar7;
                          if (iVar33 < iVar30) break;
                          goto LAB_00325a3a;
                        }
                      }
                    }
                  }
                }
                iVar30 = iVar32 + 1;
              } while (iVar30 <= iVar33);
            }
          }
          else if (iVar30 <= iVar33) {
            local_d0 = uVar4 + sVar5;
LAB_003255fc:
            do {
              iVar32 = iVar30;
              if (*(char *)(iVar11 + iVar30) == '\0') {
                iVar34 = iVar30 * 0xc;
                iVar6 = iVar27 + iVar34;
                iVar12 = *(int *)(iVar27 + iVar30 * 0xc) - iVar16;
                if ((*param_8 <= iVar12) && (iVar12 <= param_8[3])) {
                  iVar12 = *(int *)(iVar6 + 4) - iVar17;
                  if ((param_8[1] <= iVar12) && (iVar12 <= param_8[4])) {
                    iVar12 = *(int *)(iVar6 + 8) - iVar18;
                    if ((param_8[2] <= iVar12) && (iVar12 <= param_8[5])) {
                      iVar12 = iVar30 + -1;
                      *(char *)(iVar11 + iVar30) = cVar15;
                      pcVar26 = (char *)(iVar11 + iVar12);
                      if (*(char *)(iVar11 + iVar12) == '\0') {
                        iVar32 = iVar34 + -0xc + iVar27;
                        iVar35 = *(int *)(iVar27 + iVar34 + -0xc) - iVar16;
                        if (*param_8 <= iVar35) {
                          pcVar10 = pcVar26 + 1;
                          iVar31 = *(int *)(iVar32 + 4) - iVar17;
                          iVar29 = *(int *)(iVar32 + 8) - iVar18;
                          iVar32 = iVar6;
                          do {
                            if ((((param_8[3] < iVar35) || (iVar31 < param_8[1])) ||
                                (param_8[4] < iVar31)) ||
                               ((iVar29 < param_8[2] || (param_8[5] < iVar29)))) break;
                            pcVar10 = pcVar10 + -1;
                            *pcVar10 = cVar15;
                            iVar12 = iVar12 + -1;
                            pcVar26 = pcVar26 + -1;
                            if (*pcVar26 != '\0') break;
                            iVar35 = *(int *)(iVar32 + -0x18) - iVar16;
                            iVar31 = *(int *)(iVar32 + -0x14) - iVar17;
                            iVar29 = *(int *)(iVar32 + -0x10) - iVar18;
                            iVar32 = iVar32 + -0xc;
                          } while (*param_8 <= iVar35);
                        }
                      }
                      iVar32 = iVar30 + 1;
                      if (*(char *)(iVar11 + iVar32) == '\0') {
                        iVar35 = iVar34 + 0xc + iVar27;
                        iVar34 = *(int *)(iVar27 + iVar34 + 0xc) - iVar16;
                        if (*param_8 <= iVar34) {
                          pcVar26 = (char *)(iVar11 + iVar32 + -1);
                          iVar29 = *(int *)(iVar35 + 4) - iVar17;
                          pcVar10 = (char *)(iVar30 + 1 + iVar11);
                          iVar30 = *(int *)(iVar35 + 8) - iVar18;
                          do {
                            if (((param_8[3] < iVar34) || (iVar29 < param_8[1])) ||
                               ((param_8[4] < iVar29 ||
                                ((iVar30 < param_8[2] || (param_8[5] < iVar30)))))) break;
                            pcVar26 = pcVar26 + 1;
                            *pcVar26 = cVar15;
                            iVar32 = iVar32 + 1;
                            pcVar10 = pcVar10 + 1;
                            if (*pcVar10 != '\0') break;
                            iVar34 = *(int *)(iVar6 + 0x18) - iVar16;
                            iVar29 = *(int *)(iVar6 + 0x1c) - iVar17;
                            iVar30 = *(int *)(iVar6 + 0x20) - iVar18;
                            iVar6 = iVar6 + 0xc;
                          } while (*param_8 <= iVar34);
                        }
                      }
                      local_dc[1] = (short)iVar12 + 1;
                      psVar13 = local_dc + 6;
                      *local_dc = local_d0;
                      local_dc[2] = (short)iVar32 + -1;
                      local_dc[5] = -sVar5;
                      local_dc[3] = uVar2;
                      local_dc[4] = uVar3;
                      local_dc = psVar13;
                      if (psVar13 == local_d8) {
                        psVar7 = (short *)*param_11;
                        psVar13 = (short *)param_11[1];
                        iVar30 = (int)psVar13 - (int)psVar7 >> 2;
                        piVar23 = (int *)(iVar30 * -0x55555555);
                        piVar36 = (int *)(iVar30 * 0x55555556);
                        if (piVar23 < piVar36) {
                          FUN_0032107c(param_11,piVar23);
                          psVar7 = (short *)*param_11;
                          psVar13 = (short *)param_11[1];
                        }
                        else {
                          piVar25 = piVar23;
                          if (piVar36 < piVar23) {
                            psVar13 = psVar7 + iVar30 * 4;
                            piVar25 = param_11;
                          }
                          if (piVar36 < piVar23) {
                            piVar25[1] = (int)psVar13;
                          }
                        }
                        iVar30 = iVar32 + 1;
                        local_dc = (short *)(((int)local_d8 - (int)local_c0) + (int)psVar7);
                        local_d8 = psVar13;
                        local_c0 = psVar7;
                        if (iVar33 < iVar30) break;
                        goto LAB_003255fc;
                      }
                    }
                  }
                }
              }
              iVar30 = iVar32 + 1;
            } while (iVar30 <= iVar33);
          }
          local_d4 = local_d4 + 0xc;
        } while (local_d4 != 0x24);
        if ((param_10 & 0x20000) == 0) {
          if (local_94 <= uVar20) {
            if (local_94 + 1 < uVar20) {
              uVar21 = (uVar20 - 2) - local_94;
              iVar30 = local_94 + 2;
              puVar24 = (undefined4 *)(iVar28 + local_94 * 0xc);
              do {
                uVar9 = param_7[1];
                uVar14 = param_7[2];
                local_94 = local_94 + 2;
                HintPreloadData(puVar24 + 0x30);
                *puVar24 = *param_7;
                puVar24[1] = uVar9;
                puVar24[2] = uVar14;
                uVar9 = param_7[1];
                uVar14 = param_7[2];
                puVar24[3] = *param_7;
                puVar24[4] = uVar9;
                puVar24[5] = uVar14;
                puVar24 = puVar24 + 6;
              } while ((uVar21 & 0xfffffffe) + iVar30 != local_94);
            }
            puVar24 = (undefined4 *)(iVar28 + local_94 * 0xc);
            do {
              uVar9 = param_7[1];
              uVar14 = param_7[2];
              local_94 = local_94 + 1;
              *puVar24 = *param_7;
              puVar24[1] = uVar9;
              puVar24[2] = uVar14;
              puVar24 = puVar24 + 3;
            } while ((int)local_94 <= (int)uVar20);
          }
LAB_00325790:
          if (local_c0 == local_dc) break;
          goto LAB_00325510;
        }
        if ((param_9 == (double *)0x0) || (uVar20 < local_94)) goto LAB_00325790;
        piVar36 = (int *)(iVar28 + local_94 * 0xc);
        do {
          piVar23 = piVar36 + 3;
          local_7c = local_7c + *piVar36;
          local_78 = local_78 + piVar36[1];
          local_74 = local_74 + piVar36[2];
          piVar36 = piVar23;
        } while ((int *)(iVar28 + (uVar20 + 1) * 0xc) != piVar23);
      } while (local_c0 != local_dc);
    }
    if (param_9 != (double *)0x0) {
      dVar42 = (double)VectorSignedToFloat(local_a0,(byte)(in_fpscr >> 0x16) & 3);
      *(uint *)((int)param_9 + 0x34) = (local_a4 - local_98) + 1;
      *(uint *)(param_9 + 6) = (local_c8 - local_cc) + 1;
      *(uint *)(param_9 + 5) = local_cc;
      *(uint *)((int)param_9 + 0x2c) = local_98;
      *param_9 = dVar42;
      if ((param_10 & 0x20000) == 0) {
        memset(local_50,0,0x20);
        uVar38 = VectorSignedToFloat(*param_7,(byte)(in_fpscr >> 0x16) & 3);
        uVar40 = VectorSignedToFloat(param_7[1],(byte)(in_fpscr >> 0x16) & 3);
        uVar43 = VectorSignedToFloat(param_7[2],(byte)(in_fpscr >> 0x16) & 3);
        local_50[1] = (int)((ulonglong)uVar38 >> 0x20);
        local_50[3] = (int)((ulonglong)uVar40 >> 0x20);
        local_50[5] = (int)((ulonglong)uVar43 >> 0x20);
        *(int *)(param_9 + 2) = (int)uVar40;
        *(int *)((int)param_9 + 0x14) = local_50[3];
        *(int *)(param_9 + 3) = (int)uVar43;
        *(int *)((int)param_9 + 0x1c) = local_50[5];
        *(int *)(param_9 + 1) = (int)uVar38;
        *(int *)((int)param_9 + 0xc) = local_50[1];
        *(undefined4 *)(param_9 + 4) = 0;
        *(undefined4 *)((int)param_9 + 0x24) = 0;
        return;
      }
      if (local_a0 == 0) {
        dVar42 = 0.0;
      }
      else {
        dVar42 = 1.0 / dVar42;
      }
      dVar37 = (double)VectorSignedToFloat(local_7c,(byte)(in_fpscr >> 0x16) & 3);
      dVar39 = (double)VectorSignedToFloat(local_78,(byte)(in_fpscr >> 0x16) & 3);
      uVar9 = VectorFloatToSigned(dVar37 * dVar42,(byte)(in_fpscr >> 0x16) & 3);
      dVar37 = (double)VectorSignedToFloat(local_74,(byte)(in_fpscr >> 0x16) & 3);
      uVar14 = VectorFloatToSigned(dVar39 * dVar42,(byte)(in_fpscr >> 0x16) & 3);
      uVar41 = VectorFloatToSigned(dVar37 * dVar42,(byte)(in_fpscr >> 0x16) & 3);
      memset(local_70,0,0x20);
      uVar38 = VectorSignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
      uVar40 = VectorSignedToFloat(uVar14,(byte)(in_fpscr >> 0x16) & 3);
      uVar43 = VectorSignedToFloat(uVar41,(byte)(in_fpscr >> 0x16) & 3);
      uStack_6c = (undefined4)((ulonglong)uVar38 >> 0x20);
      uStack_64 = (undefined4)((ulonglong)uVar40 >> 0x20);
      uStack_5c = (undefined4)((ulonglong)uVar43 >> 0x20);
      *(int *)(param_9 + 2) = (int)uVar40;
      *(undefined4 *)((int)param_9 + 0x14) = uStack_64;
      *(int *)(param_9 + 3) = (int)uVar43;
      *(undefined4 *)((int)param_9 + 0x1c) = uStack_5c;
      *(int *)(param_9 + 1) = (int)uVar38;
      *(undefined4 *)((int)param_9 + 0xc) = uStack_6c;
      *(undefined4 *)(param_9 + 4) = local_58;
      *(undefined4 *)((int)param_9 + 0x24) = uStack_54;
    }
  }
  return;
}


// rea decompile_all
// name: FUN_001aefa8
// address: 0x1aefa8
// body: available
// range: 0x1aefa8-0x1af29b inclusive
// range: 0x1af2b0-0x1b07f9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001aefa8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  uint extraout_r1_06;
  uint extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  uint extraout_r1_15;
  uint extraout_r1_16;
  undefined4 extraout_r1_17;
  undefined4 extraout_r1_18;
  undefined4 extraout_r1_19;
  undefined4 extraout_r1_20;
  undefined4 extraout_r1_21;
  undefined4 extraout_r1_22;
  undefined4 extraout_r1_23;
  uint extraout_r1_24;
  uint extraout_r1_25;
  undefined4 extraout_r1_26;
  undefined4 extraout_r1_27;
  undefined4 extraout_r1_28;
  undefined4 extraout_r1_29;
  undefined4 extraout_r1_30;
  undefined4 extraout_r1_31;
  undefined4 extraout_r1_32;
  uint extraout_r1_33;
  uint extraout_r1_34;
  undefined4 extraout_r1_35;
  undefined4 extraout_r1_36;
  undefined4 extraout_r1_37;
  undefined4 extraout_r1_38;
  undefined4 extraout_r1_39;
  undefined4 extraout_r1_40;
  undefined4 extraout_r1_41;
  uint extraout_r1_42;
  uint extraout_r1_43;
  undefined4 extraout_r1_44;
  undefined4 extraout_r1_45;
  undefined4 extraout_r1_46;
  undefined4 extraout_r1_47;
  undefined4 extraout_r1_48;
  undefined4 extraout_r1_49;
  undefined4 extraout_r1_50;
  undefined4 extraout_r1_51;
  undefined4 extraout_r1_52;
  undefined4 extraout_r1_53;
  undefined4 extraout_r1_54;
  undefined4 extraout_r1_55;
  undefined4 extraout_r1_56;
  undefined4 extraout_r1_57;
  undefined4 extraout_r1_58;
  undefined4 extraout_r1_59;
  undefined4 extraout_r1_60;
  undefined4 extraout_r1_61;
  undefined4 extraout_r1_62;
  undefined4 extraout_r1_63;
  undefined4 extraout_r1_64;
  undefined4 extraout_r1_65;
  undefined4 extraout_r1_66;
  undefined4 extraout_r1_67;
  undefined4 extraout_r1_68;
  undefined4 extraout_r1_69;
  undefined4 extraout_r1_70;
  undefined4 extraout_r1_71;
  undefined4 extraout_r1_72;
  undefined4 extraout_r1_73;
  undefined4 extraout_r1_74;
  undefined4 extraout_r1_75;
  undefined4 extraout_r1_76;
  undefined4 extraout_r1_77;
  undefined4 extraout_r1_78;
  undefined4 extraout_r1_79;
  undefined4 extraout_r1_80;
  undefined4 extraout_r1_81;
  undefined4 extraout_r1_82;
  undefined4 extraout_r1_83;
  undefined4 extraout_r1_84;
  undefined4 extraout_r1_85;
  undefined4 extraout_r1_86;
  undefined4 extraout_r1_87;
  undefined4 extraout_r1_88;
  undefined4 extraout_r1_89;
  undefined4 extraout_r1_90;
  undefined4 extraout_r1_91;
  undefined4 extraout_r1_92;
  undefined4 extraout_r1_93;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  char *pcVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  double *pdVar25;
  undefined4 *puVar26;
  int iVar27;
  undefined4 uVar28;
  int *piVar29;
  undefined4 uVar30;
  int *piVar31;
  int iVar32;
  undefined4 uVar33;
  int iVar34;
  undefined4 uVar35;
  int iVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  bool bVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  uint local_10c;
  int *local_108;
  int local_104;
  uint local_e0;
  uint local_dc;
  int *local_d8;
  double *local_d4;
  uint local_cc;
  int *local_c0;
  uint local_bc;
  uint local_b4;
  char *local_a8;
  int local_a4;
  int local_a0;
  uint local_94;
  int local_8c;
  int local_88;
  char *local_84;
  uint local_80;
  int local_78;
  int local_74;
  uint local_70;
  uint local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined8 local_60;
  
  iVar15 = *(int *)(param_1 + 0x40);
  iVar8 = *(int *)(param_1 + 0x44);
  local_68 = *(undefined4 *)(param_1 + 0x18);
  uStack_64 = *(undefined4 *)(param_1 + 0x1c);
  iVar27 = iVar8 - iVar15;
  if ((iVar27 >> 2) * -0x49249249 != 0) {
    iVar32 = 0;
    uVar39 = 0;
    do {
      iVar36 = iVar15 + iVar32;
      uVar9 = (*(int *)(iVar36 + 0x14) - *(int *)(iVar36 + 0x10) >> 2) * 0x3cf3cf3d;
      if (uVar9 < 2) {
        local_60 = 0;
        bVar40 = *(int *)(param_1 + 0x30) == 1;
        if (uVar9 != 0) {
          uVar9 = 0;
          do {
            FUN_001aee40(iVar36,uVar9,&local_60,bVar40);
            uVar9 = uVar9 + 1;
          } while (uVar9 < (uint)((*(int *)(iVar36 + 0x14) - *(int *)(iVar36 + 0x10) >> 2) *
                                 0x3cf3cf3d));
          iVar15 = *(int *)(param_1 + 0x40);
          bVar40 = *(int *)(param_1 + 0x30) == 1;
        }
        iVar8 = iVar15 + iVar32;
        local_60 = 0;
        if ((*(int *)(iVar8 + 0x14) - *(int *)(iVar8 + 0x10) >> 2) * 0x3cf3cf3d != 0) {
          uVar9 = 0;
          do {
            FUN_001aee40(iVar8,uVar9,&local_60,bVar40);
            uVar9 = uVar9 + 1;
          } while (uVar9 < (uint)((*(int *)(iVar8 + 0x14) - *(int *)(iVar8 + 0x10) >> 2) *
                                 0x3cf3cf3d));
          iVar15 = *(int *)(param_1 + 0x40);
        }
        iVar8 = *(int *)(param_1 + 0x44);
        iVar27 = iVar8 - iVar15;
      }
      uVar39 = uVar39 + 1;
      iVar32 = iVar32 + 0x1c;
    } while (uVar39 < (uint)((iVar27 >> 2) * -0x49249249));
  }
  if (*(int *)(param_1 + 8) != 0) {
    local_6c = 0;
    do {
      iVar27 = *(int *)(param_1 + 0x4c);
      iVar32 = *(int *)(param_1 + 0x50) - iVar27;
      if ((iVar32 >> 3) * -0x55555555 != 0) {
        local_78 = 0;
        local_70 = 0;
        do {
          piVar16 = (int *)(iVar27 + local_78);
          local_8c = *(int *)(iVar27 + local_78);
          iVar8 = piVar16[1];
          if ((uint)(iVar8 - local_8c) >> 2 != 0) {
            local_88 = 0x54;
            local_94 = 1;
            local_a0 = 0;
            do {
              pcVar17 = *(char **)(local_8c + local_a0 * 4);
              if (*pcVar17 == '\0') {
                local_84 = (char *)piVar16[3];
                local_74 = piVar16[4];
                *pcVar17 = '\x01';
                local_80 = (local_74 - (int)local_84 >> 2) * 0x3cf3cf3d;
                if (1 < local_80) {
                  local_d8 = (int *)(pcVar17 + 4);
                  goto LAB_001af0b0;
                }
              }
              else {
                local_84 = (char *)piVar16[3];
                local_74 = piVar16[4];
                *pcVar17 = '\0';
                local_80 = (local_74 - (int)local_84 >> 2) * 0x3cf3cf3d;
                if (1 < local_80) {
                  local_d8 = (int *)(pcVar17 + 0x2c);
LAB_001af0b0:
                  local_cc = local_d8[6];
                  if (local_cc != 0) {
                    iVar15 = *local_d8;
                    local_e0 = 0;
                    iVar8 = local_d8[8];
                    do {
                      if ((char)iVar8 == '\0') {
                        if (local_d8[7] == 0) {
                          uVar39 = local_d8[5];
                          iVar27 = 0;
                          if (uVar39 != 0) {
                            iVar27 = local_d8[4];
                            iVar32 = local_d8[3];
                            if (uVar39 < 9) {
                              uVar9 = 0;
                              local_10c = 0;
                              uVar37 = local_e0;
                            }
                            else {
                              uVar9 = (uVar39 - 9 & 0xfffffff8) + 8;
                              uVar37 = 0;
                              local_10c = 0;
                              piVar31 = (int *)(iVar27 + 0x1c);
                              puVar26 = (undefined4 *)(iVar32 + 0x1c);
                              uVar38 = local_e0;
                              do {
                                uVar18 = puVar26[-7];
                                HintPreloadData(puVar26);
                                uVar37 = uVar37 + 8;
                                HintPreloadData(piVar31);
                                __aeabi_uidivmod(uVar38,uVar18);
                                uVar10 = puVar26[-6];
                                __aeabi_uidivmod(extraout_r1,uVar10);
                                uVar19 = puVar26[-5];
                                __aeabi_uidivmod(extraout_r1_00,uVar19);
                                uVar11 = puVar26[-4];
                                __aeabi_uidivmod(extraout_r1_01,uVar11);
                                uVar33 = puVar26[-3];
                                __aeabi_uidivmod(extraout_r1_02,uVar33);
                                uVar30 = puVar26[-2];
                                __aeabi_uidivmod(extraout_r1_03,uVar30);
                                uVar28 = puVar26[-1];
                                __aeabi_uidivmod(extraout_r1_04,uVar28);
                                uVar20 = *puVar26;
                                iVar36 = __aeabi_uidiv(uVar38,uVar18);
                                iVar21 = piVar31[-7];
                                iVar1 = __aeabi_uidiv(extraout_r1,uVar10);
                                iVar22 = piVar31[-6];
                                iVar2 = __aeabi_uidiv(extraout_r1_00,uVar19);
                                iVar12 = piVar31[-5];
                                iVar3 = __aeabi_uidiv(extraout_r1_01,uVar11);
                                iVar23 = piVar31[-4];
                                iVar4 = __aeabi_uidiv(extraout_r1_02,uVar33);
                                iVar13 = piVar31[-3];
                                iVar5 = __aeabi_uidiv(extraout_r1_03,uVar30);
                                iVar24 = piVar31[-2];
                                iVar6 = __aeabi_uidiv(extraout_r1_04,uVar28);
                                iVar14 = piVar31[-1];
                                iVar7 = __aeabi_uidiv(extraout_r1_05,uVar20);
                                local_10c = local_10c +
                                            *piVar31 * iVar7 +
                                            iVar14 * iVar6 +
                                            iVar24 * iVar5 +
                                            iVar13 * iVar4 +
                                            iVar23 * iVar3 +
                                            iVar12 * iVar2 + iVar22 * iVar1 + iVar21 * iVar36;
                                __aeabi_uidivmod(extraout_r1_05,uVar20);
                                piVar31 = piVar31 + 8;
                                puVar26 = puVar26 + 8;
                                uVar38 = extraout_r1_06;
                              } while (uVar37 != uVar9);
                              uVar37 = extraout_r1_06;
                            }
                            puVar26 = (undefined4 *)(iVar32 + uVar9 * 4);
                            piVar31 = (int *)(iVar27 + uVar9 * 4);
                            do {
                              uVar10 = *puVar26;
                              iVar32 = *piVar31;
                              uVar9 = uVar9 + 1;
                              iVar27 = __aeabi_uidiv(uVar37,uVar10);
                              local_10c = iVar32 * iVar27 + local_10c;
                              __aeabi_uidivmod(uVar37,uVar10);
                              puVar26 = puVar26 + 1;
                              piVar31 = piVar31 + 1;
                              uVar37 = extraout_r1_07;
                            } while (uVar9 < uVar39);
                            goto LAB_001af280;
                          }
                        }
                        else {
                          iVar32 = local_d8[5];
                          iVar27 = 0;
                          if (iVar32 != 0) {
                            iVar36 = local_d8[3];
                            local_108 = (int *)(iVar32 + -1);
                            piVar31 = (int *)local_d8[4];
                            uVar10 = *(undefined4 *)(iVar36 + (int)local_108 * 4);
                            iVar27 = __aeabi_uidiv(local_e0,uVar10);
                            local_10c = piVar31[(int)local_108] * iVar27;
                            __aeabi_uidivmod(local_e0,uVar10);
                            if (local_108 != (int *)0x0) {
                              if (iVar32 - 2U < 8) {
                                uVar10 = extraout_r1_74;
                              }
                              else {
                                piVar29 = piVar31 + iVar32;
                                uVar10 = extraout_r1_74;
                                iVar27 = (int)local_108;
                                puVar26 = (undefined4 *)(iVar36 + (int)local_108 * 4 + 4);
                                do {
                                  uVar18 = puVar26[-2];
                                  local_108 = (int *)(iVar27 + -8);
                                  HintPreloadData(piVar29 + -9);
                                  HintPreloadData(puVar26 + -9);
                                  __aeabi_uidivmod(uVar10,uVar18);
                                  uVar11 = puVar26[-3];
                                  __aeabi_uidivmod(extraout_r1_75,uVar11);
                                  uVar19 = puVar26[-4];
                                  __aeabi_uidivmod(extraout_r1_76,uVar19);
                                  uVar20 = puVar26[-5];
                                  __aeabi_uidivmod(extraout_r1_77,uVar20);
                                  uVar30 = puVar26[-6];
                                  __aeabi_uidivmod(extraout_r1_78,uVar30);
                                  uVar33 = puVar26[-7];
                                  __aeabi_uidivmod(extraout_r1_79,uVar33);
                                  uVar28 = puVar26[-8];
                                  __aeabi_uidivmod(extraout_r1_80,uVar28);
                                  uVar35 = puVar26[-9];
                                  iVar32 = __aeabi_uidiv(uVar10,uVar18);
                                  iVar21 = piVar29[-2];
                                  iVar1 = __aeabi_uidiv(extraout_r1_75,uVar11);
                                  iVar22 = piVar29[-3];
                                  iVar2 = __aeabi_uidiv(extraout_r1_76,uVar19);
                                  iVar12 = piVar29[-4];
                                  iVar3 = __aeabi_uidiv(extraout_r1_77,uVar20);
                                  iVar23 = piVar29[-5];
                                  iVar4 = __aeabi_uidiv(extraout_r1_78,uVar30);
                                  iVar13 = piVar29[-6];
                                  iVar5 = __aeabi_uidiv(extraout_r1_79,uVar33);
                                  iVar24 = piVar29[-7];
                                  iVar6 = __aeabi_uidiv(extraout_r1_80,uVar28);
                                  iVar14 = piVar29[-8];
                                  iVar7 = __aeabi_uidiv(extraout_r1_81,uVar35);
                                  local_10c = local_10c +
                                              piVar29[-9] * iVar7 +
                                              iVar14 * iVar6 +
                                              iVar24 * iVar5 +
                                              iVar13 * iVar4 +
                                              iVar23 * iVar3 +
                                              iVar12 * iVar2 + iVar22 * iVar1 + iVar21 * iVar32;
                                  __aeabi_uidivmod(extraout_r1_81,uVar35);
                                  uVar39 = iVar27 - 9;
                                  piVar29 = piVar29 + -8;
                                  uVar10 = extraout_r1_82;
                                  iVar27 = (int)local_108;
                                  puVar26 = puVar26 + -8;
                                } while (7 < uVar39);
                              }
                              puVar26 = (undefined4 *)(iVar36 + (int)local_108 * 4);
                              local_108 = piVar31 + (int)local_108;
                              do {
                                puVar26 = puVar26 + -1;
                                uVar11 = *puVar26;
                                iVar27 = __aeabi_uidiv(uVar10,uVar11);
                                local_108 = local_108 + -1;
                                local_10c = *local_108 * iVar27 + local_10c;
                                __aeabi_uidivmod(uVar10,uVar11);
                                uVar10 = extraout_r1_83;
                              } while (local_108 != piVar31);
                            }
LAB_001af280:
                            iVar27 = local_10c << 3;
                          }
                        }
                      }
                      else {
                        iVar27 = local_e0 << 3;
                      }
                      *(undefined8 *)(iVar15 + iVar27) = 0;
                      local_e0 = local_e0 + 1;
                    } while (local_e0 != local_cc);
                  }
                  if (local_a0 != 0) {
                    local_a4 = 0;
                    pcVar17 = local_84;
                    do {
                      local_a8 = pcVar17 + 0x54;
                      HintPreloadData(local_a8);
                      if (*pcVar17 == '\0') {
                        local_c0 = (int *)(pcVar17 + 0x2c);
                      }
                      else {
                        local_c0 = (int *)(pcVar17 + 4);
                      }
                      if (local_cc != 0) {
                        iVar27 = *local_c0;
                        iVar15 = *local_d8;
                        local_dc = 0;
                        local_108 = (int *)0x0;
                        uVar39 = (uint)*(byte *)(local_d8 + 8);
                        iVar8 = local_c0[8];
                        do {
                          if ((char)iVar8 == '\0') {
                            if (local_c0[7] == 0) {
                              uVar9 = local_c0[5];
                              iVar32 = 0;
                              if (uVar9 != 0) {
                                iVar32 = local_c0[4];
                                iVar36 = local_c0[3];
                                if (uVar9 < 9) {
                                  uVar37 = 0;
                                  local_10c = 0;
                                  piVar31 = local_108;
                                }
                                else {
                                  uVar37 = (uVar9 - 9 & 0xfffffff8) + 8;
                                  uVar38 = 0;
                                  local_10c = 0;
                                  piVar31 = (int *)(iVar32 + 0x1c);
                                  puVar26 = (undefined4 *)(iVar36 + 0x1c);
                                  piVar29 = local_108;
                                  do {
                                    uVar18 = puVar26[-7];
                                    HintPreloadData(puVar26);
                                    uVar38 = uVar38 + 8;
                                    HintPreloadData(piVar31);
                                    __aeabi_uidivmod(piVar29,uVar18);
                                    uVar10 = puVar26[-6];
                                    __aeabi_uidivmod(extraout_r1_08,uVar10);
                                    uVar19 = puVar26[-5];
                                    __aeabi_uidivmod(extraout_r1_09,uVar19);
                                    uVar11 = puVar26[-4];
                                    __aeabi_uidivmod(extraout_r1_10,uVar11);
                                    uVar33 = puVar26[-3];
                                    __aeabi_uidivmod(extraout_r1_11,uVar33);
                                    uVar30 = puVar26[-2];
                                    __aeabi_uidivmod(extraout_r1_12,uVar30);
                                    uVar28 = puVar26[-1];
                                    __aeabi_uidivmod(extraout_r1_13,uVar28);
                                    uVar20 = *puVar26;
                                    iVar1 = __aeabi_uidiv(piVar29,uVar18);
                                    iVar22 = piVar31[-7];
                                    iVar2 = __aeabi_uidiv(extraout_r1_08,uVar10);
                                    iVar23 = piVar31[-6];
                                    iVar3 = __aeabi_uidiv(extraout_r1_09,uVar19);
                                    iVar13 = piVar31[-5];
                                    iVar4 = __aeabi_uidiv(extraout_r1_10,uVar11);
                                    iVar14 = piVar31[-4];
                                    iVar5 = __aeabi_uidiv(extraout_r1_11,uVar33);
                                    iVar34 = piVar31[-3];
                                    iVar6 = __aeabi_uidiv(extraout_r1_12,uVar30);
                                    iVar24 = piVar31[-2];
                                    iVar7 = __aeabi_uidiv(extraout_r1_13,uVar28);
                                    iVar21 = piVar31[-1];
                                    iVar12 = __aeabi_uidiv(extraout_r1_14,uVar20);
                                    local_10c = local_10c +
                                                *piVar31 * iVar12 +
                                                iVar21 * iVar7 +
                                                iVar24 * iVar6 +
                                                iVar34 * iVar5 +
                                                iVar14 * iVar4 +
                                                iVar13 * iVar3 + iVar23 * iVar2 + iVar22 * iVar1;
                                    __aeabi_uidivmod(extraout_r1_14,uVar20);
                                    piVar31 = piVar31 + 8;
                                    puVar26 = puVar26 + 8;
                                    piVar29 = (int *)extraout_r1_15;
                                  } while (uVar38 != uVar37);
                                  piVar31 = (int *)extraout_r1_15;
                                }
                                puVar26 = (undefined4 *)(iVar36 + uVar37 * 4);
                                piVar29 = (int *)(iVar32 + uVar37 * 4);
                                do {
                                  uVar10 = *puVar26;
                                  iVar36 = *piVar29;
                                  uVar37 = uVar37 + 1;
                                  iVar32 = __aeabi_uidiv(piVar31,uVar10);
                                  local_10c = iVar36 * iVar32 + local_10c;
                                  __aeabi_uidivmod(piVar31,uVar10);
                                  puVar26 = puVar26 + 1;
                                  piVar29 = piVar29 + 1;
                                  piVar31 = (int *)extraout_r1_16;
                                } while (uVar37 < uVar9);
                                goto LAB_001af4b2;
                              }
                            }
                            else {
                              iVar36 = local_c0[5];
                              iVar32 = 0;
                              if (iVar36 != 0) {
                                iVar1 = local_c0[3];
                                local_104 = iVar36 + -1;
                                piVar31 = (int *)local_c0[4];
                                uVar10 = *(undefined4 *)(iVar1 + local_104 * 4);
                                iVar32 = __aeabi_uidiv(local_108,uVar10);
                                local_10c = piVar31[local_104] * iVar32;
                                __aeabi_uidivmod(local_108,uVar10);
                                if (local_104 != 0) {
                                  if (iVar36 - 2U < 8) {
                                    uVar10 = extraout_r1_64;
                                  }
                                  else {
                                    piVar29 = piVar31 + iVar36;
                                    uVar10 = extraout_r1_64;
                                    iVar32 = local_104;
                                    puVar26 = (undefined4 *)(iVar1 + local_104 * 4 + 4);
                                    do {
                                      uVar18 = puVar26[-2];
                                      local_104 = iVar32 + -8;
                                      HintPreloadData(piVar29 + -9);
                                      HintPreloadData(puVar26 + -9);
                                      __aeabi_uidivmod(uVar10,uVar18);
                                      uVar11 = puVar26[-3];
                                      __aeabi_uidivmod(extraout_r1_65,uVar11);
                                      uVar19 = puVar26[-4];
                                      __aeabi_uidivmod(extraout_r1_66,uVar19);
                                      uVar20 = puVar26[-5];
                                      __aeabi_uidivmod(extraout_r1_67,uVar20);
                                      uVar30 = puVar26[-6];
                                      __aeabi_uidivmod(extraout_r1_68,uVar30);
                                      uVar33 = puVar26[-7];
                                      __aeabi_uidivmod(extraout_r1_69,uVar33);
                                      uVar28 = puVar26[-8];
                                      __aeabi_uidivmod(extraout_r1_70,uVar28);
                                      uVar35 = puVar26[-9];
                                      iVar36 = __aeabi_uidiv(uVar10,uVar18);
                                      iVar21 = piVar29[-2];
                                      iVar2 = __aeabi_uidiv(extraout_r1_65,uVar11);
                                      iVar22 = piVar29[-3];
                                      iVar3 = __aeabi_uidiv(extraout_r1_66,uVar19);
                                      iVar13 = piVar29[-4];
                                      iVar4 = __aeabi_uidiv(extraout_r1_67,uVar20);
                                      iVar23 = piVar29[-5];
                                      iVar5 = __aeabi_uidiv(extraout_r1_68,uVar30);
                                      iVar24 = piVar29[-6];
                                      iVar6 = __aeabi_uidiv(extraout_r1_69,uVar33);
                                      iVar34 = piVar29[-7];
                                      iVar7 = __aeabi_uidiv(extraout_r1_70,uVar28);
                                      iVar14 = piVar29[-8];
                                      iVar12 = __aeabi_uidiv(extraout_r1_71,uVar35);
                                      local_10c = local_10c +
                                                  piVar29[-9] * iVar12 +
                                                  iVar14 * iVar7 +
                                                  iVar34 * iVar6 +
                                                  iVar24 * iVar5 +
                                                  iVar23 * iVar4 +
                                                  iVar13 * iVar3 + iVar22 * iVar2 + iVar21 * iVar36;
                                      __aeabi_uidivmod(extraout_r1_71,uVar35);
                                      uVar9 = iVar32 - 9;
                                      piVar29 = piVar29 + -8;
                                      uVar10 = extraout_r1_72;
                                      iVar32 = local_104;
                                      puVar26 = puVar26 + -8;
                                    } while (7 < uVar9);
                                  }
                                  puVar26 = (undefined4 *)(iVar1 + local_104 * 4);
                                  piVar29 = piVar31 + local_104;
                                  do {
                                    puVar26 = puVar26 + -1;
                                    uVar11 = *puVar26;
                                    iVar32 = __aeabi_uidiv(uVar10,uVar11);
                                    piVar29 = piVar29 + -1;
                                    local_10c = *piVar29 * iVar32 + local_10c;
                                    __aeabi_uidivmod(uVar10,uVar11);
                                    uVar10 = extraout_r1_73;
                                  } while (piVar29 != piVar31);
                                }
LAB_001af4b2:
                                iVar32 = local_10c << 3;
                              }
                            }
                            local_d4 = (double *)(iVar27 + iVar32);
                            if (uVar39 == 0) goto LAB_001af4c4;
LAB_001afd04:
                            uVar9 = local_dc;
                          }
                          else {
                            local_d4 = (double *)(iVar27 + local_dc);
                            if (uVar39 != 0) goto LAB_001afd04;
LAB_001af4c4:
                            if (local_d8[7] == 0) {
                              uVar37 = local_d8[5];
                              uVar9 = 0;
                              if (uVar37 != 0) {
                                iVar32 = local_d8[4];
                                iVar36 = local_d8[3];
                                local_10c = uVar39;
                                if (uVar37 < 9) {
                                  uVar9 = uVar39;
                                  piVar31 = local_108;
                                }
                                else {
                                  uVar9 = (uVar37 - 9 & 0xfffffff8) + 8;
                                  piVar31 = (int *)(iVar32 + 0x1c);
                                  uVar38 = uVar39;
                                  puVar26 = (undefined4 *)(iVar36 + 0x1c);
                                  piVar29 = local_108;
                                  do {
                                    uVar18 = puVar26[-7];
                                    HintPreloadData(puVar26);
                                    uVar38 = uVar38 + 8;
                                    HintPreloadData(piVar31);
                                    __aeabi_uidivmod(piVar29,uVar18);
                                    uVar10 = puVar26[-6];
                                    __aeabi_uidivmod(extraout_r1_17,uVar10);
                                    uVar19 = puVar26[-5];
                                    __aeabi_uidivmod(extraout_r1_18,uVar19);
                                    uVar11 = puVar26[-4];
                                    __aeabi_uidivmod(extraout_r1_19,uVar11);
                                    uVar33 = puVar26[-3];
                                    __aeabi_uidivmod(extraout_r1_20,uVar33);
                                    uVar30 = puVar26[-2];
                                    __aeabi_uidivmod(extraout_r1_21,uVar30);
                                    uVar28 = puVar26[-1];
                                    __aeabi_uidivmod(extraout_r1_22,uVar28);
                                    uVar20 = *puVar26;
                                    iVar1 = __aeabi_uidiv(piVar29,uVar18);
                                    iVar22 = piVar31[-7];
                                    iVar2 = __aeabi_uidiv(extraout_r1_17,uVar10);
                                    iVar23 = piVar31[-6];
                                    iVar3 = __aeabi_uidiv(extraout_r1_18,uVar19);
                                    iVar13 = piVar31[-5];
                                    iVar4 = __aeabi_uidiv(extraout_r1_19,uVar11);
                                    iVar14 = piVar31[-4];
                                    iVar5 = __aeabi_uidiv(extraout_r1_20,uVar33);
                                    iVar34 = piVar31[-3];
                                    iVar6 = __aeabi_uidiv(extraout_r1_21,uVar30);
                                    iVar24 = piVar31[-2];
                                    iVar7 = __aeabi_uidiv(extraout_r1_22,uVar28);
                                    iVar21 = piVar31[-1];
                                    iVar12 = __aeabi_uidiv(extraout_r1_23,uVar20);
                                    local_10c = local_10c +
                                                *piVar31 * iVar12 +
                                                iVar21 * iVar7 +
                                                iVar24 * iVar6 +
                                                iVar34 * iVar5 +
                                                iVar14 * iVar4 +
                                                iVar13 * iVar3 + iVar23 * iVar2 + iVar22 * iVar1;
                                    __aeabi_uidivmod(extraout_r1_23,uVar20);
                                    piVar31 = piVar31 + 8;
                                    puVar26 = puVar26 + 8;
                                    piVar29 = (int *)extraout_r1_24;
                                  } while (uVar38 != uVar9);
                                  piVar31 = (int *)extraout_r1_24;
                                }
                                puVar26 = (undefined4 *)(iVar36 + uVar9 * 4);
                                piVar29 = (int *)(iVar32 + uVar9 * 4);
                                do {
                                  uVar10 = *puVar26;
                                  iVar36 = *piVar29;
                                  uVar9 = uVar9 + 1;
                                  iVar32 = __aeabi_uidiv(piVar31,uVar10);
                                  local_10c = iVar36 * iVar32 + local_10c;
                                  __aeabi_uidivmod(piVar31,uVar10);
                                  puVar26 = puVar26 + 1;
                                  piVar29 = piVar29 + 1;
                                  piVar31 = (int *)extraout_r1_25;
                                } while (uVar9 < uVar37);
                                goto LAB_001af670;
                              }
                            }
                            else {
                              iVar32 = local_d8[5];
                              uVar9 = 0;
                              if (iVar32 != 0) {
                                iVar1 = local_d8[3];
                                local_104 = iVar32 + -1;
                                piVar31 = (int *)local_d8[4];
                                uVar10 = *(undefined4 *)(iVar1 + local_104 * 4);
                                iVar36 = __aeabi_uidiv(local_108,uVar10);
                                local_10c = piVar31[local_104] * iVar36;
                                __aeabi_uidivmod(local_108,uVar10);
                                if (local_104 != 0) {
                                  if (iVar32 - 2U < 8) {
                                    uVar10 = extraout_r1_44;
                                  }
                                  else {
                                    piVar29 = piVar31 + iVar32;
                                    uVar10 = extraout_r1_44;
                                    iVar32 = local_104;
                                    puVar26 = (undefined4 *)(iVar1 + local_104 * 4 + 4);
                                    do {
                                      uVar18 = puVar26[-2];
                                      local_104 = iVar32 + -8;
                                      HintPreloadData(piVar29 + -9);
                                      HintPreloadData(puVar26 + -9);
                                      __aeabi_uidivmod(uVar10,uVar18);
                                      uVar11 = puVar26[-3];
                                      __aeabi_uidivmod(extraout_r1_45,uVar11);
                                      uVar19 = puVar26[-4];
                                      __aeabi_uidivmod(extraout_r1_46,uVar19);
                                      uVar20 = puVar26[-5];
                                      __aeabi_uidivmod(extraout_r1_47,uVar20);
                                      uVar30 = puVar26[-6];
                                      __aeabi_uidivmod(extraout_r1_48,uVar30);
                                      uVar33 = puVar26[-7];
                                      __aeabi_uidivmod(extraout_r1_49,uVar33);
                                      uVar28 = puVar26[-8];
                                      __aeabi_uidivmod(extraout_r1_50,uVar28);
                                      uVar35 = puVar26[-9];
                                      iVar36 = __aeabi_uidiv(uVar10,uVar18);
                                      iVar21 = piVar29[-2];
                                      iVar2 = __aeabi_uidiv(extraout_r1_45,uVar11);
                                      iVar22 = piVar29[-3];
                                      iVar3 = __aeabi_uidiv(extraout_r1_46,uVar19);
                                      iVar13 = piVar29[-4];
                                      iVar4 = __aeabi_uidiv(extraout_r1_47,uVar20);
                                      iVar23 = piVar29[-5];
                                      iVar5 = __aeabi_uidiv(extraout_r1_48,uVar30);
                                      iVar24 = piVar29[-6];
                                      iVar6 = __aeabi_uidiv(extraout_r1_49,uVar33);
                                      iVar34 = piVar29[-7];
                                      iVar7 = __aeabi_uidiv(extraout_r1_50,uVar28);
                                      iVar14 = piVar29[-8];
                                      iVar12 = __aeabi_uidiv(extraout_r1_51,uVar35);
                                      local_10c = local_10c +
                                                  piVar29[-9] * iVar12 +
                                                  iVar14 * iVar7 +
                                                  iVar34 * iVar6 +
                                                  iVar24 * iVar5 +
                                                  iVar23 * iVar4 +
                                                  iVar13 * iVar3 + iVar22 * iVar2 + iVar21 * iVar36;
                                      __aeabi_uidivmod(extraout_r1_51,uVar35);
                                      uVar9 = iVar32 - 9;
                                      piVar29 = piVar29 + -8;
                                      uVar10 = extraout_r1_52;
                                      iVar32 = local_104;
                                      puVar26 = puVar26 + -8;
                                    } while (7 < uVar9);
                                  }
                                  puVar26 = (undefined4 *)(iVar1 + local_104 * 4);
                                  piVar29 = piVar31 + local_104;
                                  do {
                                    puVar26 = puVar26 + -1;
                                    uVar11 = *puVar26;
                                    iVar32 = __aeabi_uidiv(uVar10,uVar11);
                                    piVar29 = piVar29 + -1;
                                    local_10c = *piVar29 * iVar32 + local_10c;
                                    __aeabi_uidivmod(uVar10,uVar11);
                                    uVar10 = extraout_r1_53;
                                  } while (piVar29 != piVar31);
                                }
LAB_001af670:
                                uVar9 = local_10c << 3;
                              }
                            }
                          }
                          local_dc = local_dc + 8;
                          local_108 = (int *)((int)local_108 + 1);
                          *(double *)(iVar15 + uVar9) = *(double *)(iVar15 + uVar9) + *local_d4;
                        } while (local_108 != (int *)local_cc);
                      }
                      local_a4 = local_a4 + 1;
                      pcVar17 = local_a8;
                    } while (local_a4 != local_a0);
                  }
                  if (local_94 < local_80) {
                    local_c0 = (int *)local_88;
                    local_bc = local_94;
                    do {
                      if (local_84[(int)local_c0] == '\0') {
                        iVar8 = (int)local_c0 + 0x2c;
                      }
                      else {
                        iVar8 = (int)local_c0 + 4;
                      }
                      local_108 = (int *)(local_84 + iVar8);
                      if (local_cc != 0) {
                        local_dc = 0;
                        do {
                          if ((char)local_108[8] == '\0') {
                            if (local_108[7] == 0) {
                              uVar39 = local_108[5];
                              iVar8 = 0;
                              if (uVar39 != 0) {
                                iVar8 = local_108[4];
                                iVar15 = local_108[3];
                                if (uVar39 < 9) {
                                  uVar9 = 0;
                                  local_10c = 0;
                                  uVar37 = local_dc;
                                }
                                else {
                                  uVar9 = (uVar39 - 9 & 0xfffffff8) + 8;
                                  uVar37 = 0;
                                  local_10c = 0;
                                  piVar31 = (int *)(iVar8 + 0x1c);
                                  puVar26 = (undefined4 *)(iVar15 + 0x1c);
                                  uVar38 = local_dc;
                                  do {
                                    uVar18 = puVar26[-7];
                                    HintPreloadData(puVar26);
                                    uVar37 = uVar37 + 8;
                                    HintPreloadData(piVar31);
                                    __aeabi_uidivmod(uVar38,uVar18);
                                    uVar10 = puVar26[-6];
                                    __aeabi_uidivmod(extraout_r1_26,uVar10);
                                    uVar19 = puVar26[-5];
                                    __aeabi_uidivmod(extraout_r1_27,uVar19);
                                    uVar11 = puVar26[-4];
                                    __aeabi_uidivmod(extraout_r1_28,uVar11);
                                    uVar33 = puVar26[-3];
                                    __aeabi_uidivmod(extraout_r1_29,uVar33);
                                    uVar30 = puVar26[-2];
                                    __aeabi_uidivmod(extraout_r1_30,uVar30);
                                    uVar28 = puVar26[-1];
                                    __aeabi_uidivmod(extraout_r1_31,uVar28);
                                    uVar20 = *puVar26;
                                    iVar27 = __aeabi_uidiv(uVar38,uVar18);
                                    iVar13 = piVar31[-7];
                                    iVar32 = __aeabi_uidiv(extraout_r1_26,uVar10);
                                    iVar14 = piVar31[-6];
                                    iVar36 = __aeabi_uidiv(extraout_r1_27,uVar19);
                                    iVar6 = piVar31[-5];
                                    iVar1 = __aeabi_uidiv(extraout_r1_28,uVar11);
                                    iVar7 = piVar31[-4];
                                    iVar2 = __aeabi_uidiv(extraout_r1_29,uVar33);
                                    iVar22 = piVar31[-3];
                                    iVar3 = __aeabi_uidiv(extraout_r1_30,uVar30);
                                    iVar21 = piVar31[-2];
                                    iVar4 = __aeabi_uidiv(extraout_r1_31,uVar28);
                                    iVar12 = piVar31[-1];
                                    iVar5 = __aeabi_uidiv(extraout_r1_32,uVar20);
                                    local_10c = local_10c +
                                                *piVar31 * iVar5 +
                                                iVar12 * iVar4 +
                                                iVar21 * iVar3 +
                                                iVar22 * iVar2 +
                                                iVar7 * iVar1 +
                                                iVar6 * iVar36 + iVar14 * iVar32 + iVar13 * iVar27;
                                    __aeabi_uidivmod(extraout_r1_32,uVar20);
                                    piVar31 = piVar31 + 8;
                                    puVar26 = puVar26 + 8;
                                    uVar38 = extraout_r1_33;
                                  } while (uVar37 != uVar9);
                                  uVar37 = extraout_r1_33;
                                }
                                puVar26 = (undefined4 *)(iVar15 + uVar9 * 4);
                                piVar31 = (int *)(iVar8 + uVar9 * 4);
                                do {
                                  uVar10 = *puVar26;
                                  iVar15 = *piVar31;
                                  uVar9 = uVar9 + 1;
                                  iVar8 = __aeabi_uidiv(uVar37,uVar10);
                                  local_10c = iVar15 * iVar8 + local_10c;
                                  __aeabi_uidivmod(uVar37,uVar10);
                                  puVar26 = puVar26 + 1;
                                  piVar31 = piVar31 + 1;
                                  uVar37 = extraout_r1_34;
                                } while (uVar9 < uVar39);
                                goto LAB_001af8a6;
                              }
                            }
                            else {
                              iVar15 = local_108[5];
                              iVar8 = 0;
                              if (iVar15 != 0) {
                                iVar27 = local_108[3];
                                local_104 = iVar15 + -1;
                                piVar31 = (int *)local_108[4];
                                uVar10 = *(undefined4 *)(iVar27 + local_104 * 4);
                                iVar8 = __aeabi_uidiv(local_dc,uVar10);
                                local_10c = piVar31[local_104] * iVar8;
                                __aeabi_uidivmod(local_dc,uVar10);
                                if (local_104 != 0) {
                                  if (iVar15 - 2U < 8) {
                                    uVar10 = extraout_r1_54;
                                  }
                                  else {
                                    piVar29 = piVar31 + iVar15;
                                    uVar10 = extraout_r1_54;
                                    iVar8 = local_104;
                                    puVar26 = (undefined4 *)(iVar27 + local_104 * 4 + 4);
                                    do {
                                      uVar18 = puVar26[-2];
                                      local_104 = iVar8 + -8;
                                      HintPreloadData(piVar29 + -9);
                                      HintPreloadData(puVar26 + -9);
                                      __aeabi_uidivmod(uVar10,uVar18);
                                      uVar11 = puVar26[-3];
                                      __aeabi_uidivmod(extraout_r1_55,uVar11);
                                      uVar19 = puVar26[-4];
                                      __aeabi_uidivmod(extraout_r1_56,uVar19);
                                      uVar20 = puVar26[-5];
                                      __aeabi_uidivmod(extraout_r1_57,uVar20);
                                      uVar30 = puVar26[-6];
                                      __aeabi_uidivmod(extraout_r1_58,uVar30);
                                      uVar33 = puVar26[-7];
                                      __aeabi_uidivmod(extraout_r1_59,uVar33);
                                      uVar28 = puVar26[-8];
                                      __aeabi_uidivmod(extraout_r1_60,uVar28);
                                      uVar35 = puVar26[-9];
                                      iVar15 = __aeabi_uidiv(uVar10,uVar18);
                                      iVar12 = piVar29[-2];
                                      iVar32 = __aeabi_uidiv(extraout_r1_55,uVar11);
                                      iVar13 = piVar29[-3];
                                      iVar36 = __aeabi_uidiv(extraout_r1_56,uVar19);
                                      iVar6 = piVar29[-4];
                                      iVar1 = __aeabi_uidiv(extraout_r1_57,uVar20);
                                      iVar14 = piVar29[-5];
                                      iVar2 = __aeabi_uidiv(extraout_r1_58,uVar30);
                                      iVar21 = piVar29[-6];
                                      iVar3 = __aeabi_uidiv(extraout_r1_59,uVar33);
                                      iVar22 = piVar29[-7];
                                      iVar4 = __aeabi_uidiv(extraout_r1_60,uVar28);
                                      iVar7 = piVar29[-8];
                                      iVar5 = __aeabi_uidiv(extraout_r1_61,uVar35);
                                      local_10c = local_10c +
                                                  piVar29[-9] * iVar5 +
                                                  iVar7 * iVar4 +
                                                  iVar22 * iVar3 +
                                                  iVar21 * iVar2 +
                                                  iVar14 * iVar1 +
                                                  iVar6 * iVar36 + iVar13 * iVar32 + iVar12 * iVar15
                                      ;
                                      __aeabi_uidivmod(extraout_r1_61,uVar35);
                                      uVar39 = iVar8 - 9;
                                      piVar29 = piVar29 + -8;
                                      uVar10 = extraout_r1_62;
                                      iVar8 = local_104;
                                      puVar26 = puVar26 + -8;
                                    } while (7 < uVar39);
                                  }
                                  puVar26 = (undefined4 *)(iVar27 + local_104 * 4);
                                  piVar29 = piVar31 + local_104;
                                  do {
                                    puVar26 = puVar26 + -1;
                                    uVar11 = *puVar26;
                                    iVar8 = __aeabi_uidiv(uVar10,uVar11);
                                    piVar29 = piVar29 + -1;
                                    local_10c = *piVar29 * iVar8 + local_10c;
                                    __aeabi_uidivmod(uVar10,uVar11);
                                    uVar10 = extraout_r1_63;
                                  } while (piVar29 != piVar31);
                                }
LAB_001af8a6:
                                iVar8 = local_10c << 3;
                              }
                            }
                          }
                          else {
                            iVar8 = local_dc << 3;
                          }
                          iVar15 = *local_108;
                          uVar39 = local_dc + 1;
                          FUN_001aa030(local_d8,local_dc,&local_60);
                          local_cc = local_d8[6];
                          pdVar25 = (double *)(*local_d8 + (int)local_60 * 8);
                          *pdVar25 = *pdVar25 + *(double *)(iVar15 + iVar8);
                          local_dc = uVar39;
                        } while (uVar39 < local_cc);
                        local_84 = (char *)piVar16[3];
                        local_74 = piVar16[4];
                      }
                      local_c0 = (int *)((int)local_c0 + 0x54);
                      local_bc = local_bc + 1;
                    } while (local_bc < (uint)((local_74 - (int)local_84 >> 2) * 0x3cf3cf3d));
                    local_8c = *piVar16;
                  }
                  dVar45 = (double)CONCAT44(uStack_64,local_68);
                  if (dVar45 == 0.0) {
                    iVar8 = piVar16[1];
                  }
                  else {
                    pcVar17 = *(char **)(local_8c + local_a0 * 4);
                    if (*pcVar17 == '\0') {
                      piVar31 = (int *)(pcVar17 + 4);
                    }
                    else {
                      piVar31 = (int *)(pcVar17 + 0x2c);
                    }
                    if (local_cc == 0) {
                      iVar8 = piVar16[1];
                    }
                    else {
                      uVar39 = 0;
                      do {
                        FUN_001aa030(local_d8,uVar39,&local_60);
                        dVar46 = *(double *)(*local_d8 + (int)local_60 * 8);
                        FUN_001aa030(piVar31,uVar39,&local_60);
                        uVar37 = uVar39 + 1;
                        dVar44 = *(double *)(*piVar31 + (int)local_60 * 8);
                        FUN_001aa030(local_d8,uVar39,&local_60);
                        uVar9 = local_d8[6];
                        *(double *)(*local_d8 + (int)local_60 * 8) =
                             dVar45 * dVar46 + (1.0 - dVar45) * dVar44;
                        uVar39 = uVar37;
                      } while (uVar37 < uVar9);
                      local_8c = *piVar16;
                      iVar8 = piVar16[1];
                    }
                  }
                }
              }
              local_a0 = local_a0 + 1;
              bVar40 = local_94 < (uint)(iVar8 - local_8c >> 2);
              local_94 = local_94 + 1;
              local_88 = local_88 + 0x54;
            } while (bVar40);
            iVar27 = *(int *)(param_1 + 0x4c);
            iVar32 = *(int *)(param_1 + 0x50) - iVar27;
          }
          local_78 = local_78 + 0x18;
          local_70 = local_70 + 1;
        } while (local_70 < (uint)((iVar32 >> 3) * -0x55555555));
        iVar15 = *(int *)(param_1 + 0x40);
        iVar8 = *(int *)(param_1 + 0x44);
      }
      iVar27 = iVar8 - iVar15;
      dVar45 = 0.0;
      if ((iVar27 >> 2) * -0x49249249 != 0) {
        iVar32 = 0;
        uVar39 = 0;
        do {
          iVar36 = iVar15 + iVar32;
          if (1 < (uint)((*(int *)(iVar36 + 0x14) - *(int *)(iVar36 + 0x10) >> 2) * 0x3cf3cf3d)) {
            iVar8 = *(int *)(param_1 + 0x30);
            uVar9 = 0;
            do {
              uVar37 = uVar9 + 1;
              FUN_001aee40(iVar36,uVar9,&local_68,iVar8 == 1);
              uVar9 = uVar37;
            } while (uVar37 < (uint)((*(int *)(iVar36 + 0x14) - *(int *)(iVar36 + 0x10) >> 2) *
                                    0x3cf3cf3d));
            iVar15 = *(int *)(param_1 + 0x40);
            iVar8 = *(int *)(param_1 + 0x44);
            iVar27 = iVar8 - iVar15;
          }
          uVar39 = uVar39 + 1;
          iVar32 = iVar32 + 0x1c;
          uVar9 = (iVar27 >> 2) * -0x49249249;
        } while (uVar39 < uVar9);
        if (uVar9 != 0) {
          local_bc = 0;
          local_b4 = 0;
          do {
            iVar32 = *(int *)(iVar15 + local_bc + 0x10);
            iVar36 = *(int *)(iVar15 + local_bc + 0x14) - iVar32;
            if ((iVar36 >> 2) * 0x3cf3cf3d != 0) {
              local_c0 = (int *)0x0;
              do {
                iVar8 = (int)local_c0 * 0x54 + iVar32;
                if (*(int *)(iVar8 + 0x1c) != 0) {
                  local_10c = 0;
                  dVar44 = -INFINITY;
                  dVar46 = -INFINITY;
                  do {
                    FUN_001aa030(iVar8 + 4,local_10c,&local_60);
                    dVar43 = *(double *)(*(int *)(iVar8 + 4) + (int)local_60 * 8);
                    if (*(char *)(iVar8 + 0x4c) == '\0') {
                      if (*(int *)(iVar8 + 0x48) == 0) {
                        local_dc = *(uint *)(iVar8 + 0x40);
                        if (local_dc != 0) {
                          iVar27 = *(int *)(iVar8 + 0x3c);
                          iVar15 = *(int *)(iVar8 + 0x38);
                          if (local_dc < 9) {
                            local_108 = (int *)0x0;
                            uVar39 = 0;
                            uVar9 = local_10c;
                          }
                          else {
                            uVar39 = (local_dc - 9 & 0xfffffff8) + 8;
                            uVar9 = 0;
                            local_108 = (int *)0x0;
                            piVar16 = (int *)(iVar27 + 0x1c);
                            puVar26 = (undefined4 *)(iVar15 + 0x1c);
                            uVar37 = local_10c;
                            do {
                              uVar18 = puVar26[-7];
                              HintPreloadData(puVar26);
                              uVar9 = uVar9 + 8;
                              HintPreloadData(piVar16);
                              __aeabi_uidivmod(uVar37,uVar18);
                              uVar10 = puVar26[-6];
                              __aeabi_uidivmod(extraout_r1_35,uVar10);
                              uVar19 = puVar26[-5];
                              __aeabi_uidivmod(extraout_r1_36,uVar19);
                              uVar11 = puVar26[-4];
                              __aeabi_uidivmod(extraout_r1_37,uVar11);
                              uVar33 = puVar26[-3];
                              __aeabi_uidivmod(extraout_r1_38,uVar33);
                              uVar30 = puVar26[-2];
                              __aeabi_uidivmod(extraout_r1_39,uVar30);
                              uVar28 = puVar26[-1];
                              __aeabi_uidivmod(extraout_r1_40,uVar28);
                              uVar20 = *puVar26;
                              iVar32 = __aeabi_uidiv(uVar37,uVar18);
                              iVar14 = piVar16[-7];
                              iVar36 = __aeabi_uidiv(extraout_r1_35,uVar10);
                              iVar21 = piVar16[-6];
                              iVar1 = __aeabi_uidiv(extraout_r1_36,uVar19);
                              iVar7 = piVar16[-5];
                              iVar2 = __aeabi_uidiv(extraout_r1_37,uVar11);
                              iVar22 = piVar16[-4];
                              iVar3 = __aeabi_uidiv(extraout_r1_38,uVar33);
                              iVar12 = piVar16[-3];
                              iVar4 = __aeabi_uidiv(extraout_r1_39,uVar30);
                              iVar23 = piVar16[-2];
                              iVar5 = __aeabi_uidiv(extraout_r1_40,uVar28);
                              iVar13 = piVar16[-1];
                              iVar6 = __aeabi_uidiv(extraout_r1_41,uVar20);
                              local_108 = (int *)((int)local_108 +
                                                 *piVar16 * iVar6 +
                                                 iVar13 * iVar5 +
                                                 iVar23 * iVar4 +
                                                 iVar12 * iVar3 +
                                                 iVar22 * iVar2 +
                                                 iVar7 * iVar1 + iVar21 * iVar36 + iVar14 * iVar32);
                              __aeabi_uidivmod(extraout_r1_41,uVar20);
                              piVar16 = piVar16 + 8;
                              puVar26 = puVar26 + 8;
                              uVar37 = extraout_r1_42;
                            } while (uVar39 != uVar9);
                            uVar9 = extraout_r1_42;
                          }
                          puVar26 = (undefined4 *)(iVar15 + uVar39 * 4);
                          piVar16 = (int *)(iVar27 + uVar39 * 4);
                          do {
                            uVar10 = *puVar26;
                            iVar27 = *piVar16;
                            uVar39 = uVar39 + 1;
                            iVar15 = __aeabi_uidiv(uVar9,uVar10);
                            local_108 = (int *)(iVar27 * iVar15 + (int)local_108);
                            __aeabi_uidivmod(uVar9,uVar10);
                            puVar26 = puVar26 + 1;
                            piVar16 = piVar16 + 1;
                            uVar9 = extraout_r1_43;
                          } while (uVar39 < local_dc);
                          local_dc = (int)local_108 * 8;
                        }
                      }
                      else {
                        local_dc = *(uint *)(iVar8 + 0x40);
                        if (local_dc != 0) {
                          iVar27 = *(int *)(iVar8 + 0x38);
                          local_104 = local_dc - 1;
                          piVar16 = *(int **)(iVar8 + 0x3c);
                          uVar10 = *(undefined4 *)(iVar27 + local_104 * 4);
                          iVar15 = __aeabi_uidiv(local_10c,uVar10);
                          local_108 = (int *)(piVar16[local_104] * iVar15);
                          __aeabi_uidivmod(local_10c,uVar10);
                          if (local_104 != 0) {
                            if (local_dc - 2 < 8) {
                              uVar10 = extraout_r1_84;
                            }
                            else {
                              puVar26 = (undefined4 *)(iVar27 + local_104 * 4 + 4);
                              uVar10 = extraout_r1_84;
                              iVar15 = local_104;
                              piVar31 = piVar16 + local_dc;
                              do {
                                uVar19 = puVar26[-2];
                                local_104 = iVar15 + -8;
                                HintPreloadData(piVar31 + -9);
                                HintPreloadData(puVar26 + -9);
                                __aeabi_uidivmod(uVar10,uVar19);
                                uVar11 = puVar26[-3];
                                __aeabi_uidivmod(extraout_r1_85,uVar11);
                                uVar20 = puVar26[-4];
                                __aeabi_uidivmod(extraout_r1_86,uVar20);
                                uVar35 = puVar26[-5];
                                __aeabi_uidivmod(extraout_r1_87,uVar35);
                                uVar33 = puVar26[-6];
                                __aeabi_uidivmod(extraout_r1_88,uVar33);
                                uVar28 = puVar26[-7];
                                __aeabi_uidivmod(extraout_r1_89,uVar28);
                                uVar30 = puVar26[-8];
                                __aeabi_uidivmod(extraout_r1_90,uVar30);
                                uVar18 = puVar26[-9];
                                iVar32 = __aeabi_uidiv(uVar10,uVar19);
                                iVar14 = piVar31[-2];
                                iVar36 = __aeabi_uidiv(extraout_r1_85,uVar11);
                                iVar21 = piVar31[-3];
                                iVar1 = __aeabi_uidiv(extraout_r1_86,uVar20);
                                iVar7 = piVar31[-4];
                                iVar2 = __aeabi_uidiv(extraout_r1_87,uVar35);
                                iVar22 = piVar31[-5];
                                iVar3 = __aeabi_uidiv(extraout_r1_88,uVar33);
                                iVar12 = piVar31[-6];
                                iVar4 = __aeabi_uidiv(extraout_r1_89,uVar28);
                                iVar23 = piVar31[-7];
                                iVar5 = __aeabi_uidiv(extraout_r1_90,uVar30);
                                iVar13 = piVar31[-8];
                                iVar6 = __aeabi_uidiv(extraout_r1_91,uVar18);
                                local_108 = (int *)((int)local_108 +
                                                   piVar31[-9] * iVar6 +
                                                   iVar13 * iVar5 +
                                                   iVar23 * iVar4 +
                                                   iVar12 * iVar3 +
                                                   iVar22 * iVar2 +
                                                   iVar7 * iVar1 + iVar21 * iVar36 + iVar14 * iVar32
                                                   );
                                __aeabi_uidivmod(extraout_r1_91,uVar18);
                                uVar39 = iVar15 - 9;
                                puVar26 = puVar26 + -8;
                                uVar10 = extraout_r1_92;
                                iVar15 = local_104;
                                piVar31 = piVar31 + -8;
                              } while (7 < uVar39);
                            }
                            puVar26 = (undefined4 *)(iVar27 + local_104 * 4);
                            piVar31 = piVar16 + local_104;
                            do {
                              puVar26 = puVar26 + -1;
                              uVar11 = *puVar26;
                              iVar15 = __aeabi_uidiv(uVar10,uVar11);
                              piVar31 = piVar31 + -1;
                              local_108 = (int *)(*piVar31 * iVar15 + (int)local_108);
                              __aeabi_uidivmod(uVar10,uVar11);
                              uVar10 = extraout_r1_93;
                            } while (piVar31 != piVar16);
                          }
                          local_dc = (int)local_108 << 3;
                        }
                      }
                    }
                    else {
                      local_dc = local_10c << 3;
                    }
                    local_10c = local_10c + 1;
                    dVar43 = dVar43 - *(double *)(*(int *)(iVar8 + 0x2c) + local_dc);
                    dVar42 = dVar43;
                    if (dVar43 < dVar44) {
                      dVar42 = dVar44;
                    }
                    dVar41 = -dVar43;
                    if (-dVar43 < dVar46) {
                      dVar41 = dVar46;
                    }
                    dVar44 = dVar42;
                    dVar46 = dVar41;
                  } while (local_10c < *(uint *)(iVar8 + 0x1c));
                  iVar15 = *(int *)(param_1 + 0x40);
                  if (dVar41 < dVar42) {
                    iVar32 = *(int *)(iVar15 + local_bc + 0x10);
                    iVar36 = *(int *)(iVar15 + local_bc + 0x14);
                  }
                  else {
                    iVar32 = *(int *)(iVar15 + local_bc + 0x10);
                    iVar36 = *(int *)(iVar15 + local_bc + 0x14);
                    dVar42 = dVar41;
                  }
                  if (dVar45 < dVar42) {
                    dVar45 = dVar42;
                  }
                  iVar36 = iVar36 - iVar32;
                }
                local_c0 = (int *)((int)local_c0 + 1);
              } while (local_c0 < (uint)((iVar36 >> 2) * 0x3cf3cf3d));
              iVar8 = *(int *)(param_1 + 0x44);
              iVar27 = iVar8 - iVar15;
            }
            local_bc = local_bc + 0x1c;
            local_b4 = local_b4 + 1;
          } while (local_b4 < (uint)((iVar27 >> 2) * -0x49249249));
        }
      }
    } while ((*(double *)(param_1 + 0x10) <= dVar45) &&
            (local_6c = local_6c + 1, local_6c < *(uint *)(param_1 + 8)));
  }
  return;
}


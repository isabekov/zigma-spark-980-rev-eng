// rea decompile_all
// name: FUN_001aa218
// address: 0x1aa218
// body: available
// range: 0x1aa218-0x1ab03f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001aa218(int *param_1,int param_2,double *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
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
  undefined4 extraout_r1_42;
  undefined4 extraout_r1_43;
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
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  undefined4 *puVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  undefined4 uVar28;
  int *piVar29;
  uint uVar30;
  undefined4 uVar31;
  int *piVar32;
  undefined4 uVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  undefined4 uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  uint local_d0;
  uint local_cc;
  int local_c8;
  int local_a0;
  uint local_9c;
  int *local_98;
  double *local_94;
  int *local_84;
  char *local_6c;
  uint local_68;
  uint local_60;
  char *local_5c;
  int local_4c [2];
  
  pcVar15 = *(char **)(*param_1 + param_2 * 4);
  if (*pcVar15 == '\0') {
    local_5c = (char *)param_1[3];
    iVar27 = param_1[4];
    *pcVar15 = '\x01';
    local_60 = (iVar27 - (int)local_5c >> 2) * 0x3cf3cf3d;
    if (local_60 < 2) {
      return;
    }
    local_98 = (int *)(pcVar15 + 4);
  }
  else {
    local_5c = (char *)param_1[3];
    iVar27 = param_1[4];
    *pcVar15 = '\0';
    local_60 = (iVar27 - (int)local_5c >> 2) * 0x3cf3cf3d;
    if (local_60 < 2) {
      return;
    }
    local_98 = (int *)(pcVar15 + 0x2c);
  }
  local_9c = local_98[6];
  if (local_9c != 0) {
    uVar18 = 0;
    do {
      uVar30 = uVar18 + 1;
      FUN_001aa030(local_98,uVar18,local_4c);
      local_9c = local_98[6];
      puVar16 = (undefined4 *)(*local_98 + local_4c[0] * 8);
      *puVar16 = 0;
      puVar16[1] = 0;
      uVar18 = uVar30;
    } while (uVar30 < local_9c);
    local_5c = (char *)param_1[3];
    local_60 = (param_1[4] - (int)local_5c >> 2) * 0x3cf3cf3d;
  }
  if (param_2 != 0) {
    local_68 = 0;
    pcVar15 = local_5c;
    do {
      local_6c = pcVar15 + 0x54;
      HintPreloadData(local_6c);
      if (*pcVar15 == '\0') {
        local_84 = (int *)(pcVar15 + 0x2c);
      }
      else {
        local_84 = (int *)(pcVar15 + 4);
      }
      if (local_9c != 0) {
        iVar17 = *local_84;
        iVar9 = *local_98;
        local_a0 = 0;
        local_cc = 0;
        uVar18 = (uint)*(byte *)(local_98 + 8);
        iVar27 = local_84[8];
        do {
          if ((char)iVar27 == '\0') {
            if (local_84[7] == 0) {
              uVar30 = local_84[5];
              iVar19 = 0;
              if (uVar30 != 0) {
                iVar19 = local_84[4];
                iVar20 = local_84[3];
                if (uVar30 < 9) {
                  uVar38 = 0;
                  local_d0 = 0;
                  uVar39 = local_cc;
                }
                else {
                  uVar38 = (uVar30 - 9 & 0xfffffff8) + 8;
                  uVar39 = 0;
                  local_d0 = 0;
                  piVar32 = (int *)(iVar19 + 0x1c);
                  puVar16 = (undefined4 *)(iVar20 + 0x1c);
                  uVar40 = local_cc;
                  do {
                    uVar21 = puVar16[-7];
                    HintPreloadData(puVar16);
                    uVar39 = uVar39 + 8;
                    HintPreloadData(piVar32);
                    __aeabi_uidivmod(uVar40,uVar21);
                    uVar10 = puVar16[-6];
                    __aeabi_uidivmod(extraout_r1,uVar10);
                    uVar22 = puVar16[-5];
                    __aeabi_uidivmod(extraout_r1_00,uVar22);
                    uVar11 = puVar16[-4];
                    __aeabi_uidivmod(extraout_r1_01,uVar11);
                    uVar33 = puVar16[-3];
                    __aeabi_uidivmod(extraout_r1_02,uVar33);
                    uVar31 = puVar16[-2];
                    __aeabi_uidivmod(extraout_r1_03,uVar31);
                    uVar28 = puVar16[-1];
                    __aeabi_uidivmod(extraout_r1_04,uVar28);
                    uVar23 = *puVar16;
                    iVar1 = __aeabi_uidiv(uVar40,uVar21);
                    iVar24 = piVar32[-7];
                    iVar2 = __aeabi_uidiv(extraout_r1,uVar10);
                    iVar25 = piVar32[-6];
                    iVar3 = __aeabi_uidiv(extraout_r1_00,uVar22);
                    iVar12 = piVar32[-5];
                    iVar4 = __aeabi_uidiv(extraout_r1_01,uVar11);
                    iVar13 = piVar32[-4];
                    iVar5 = __aeabi_uidiv(extraout_r1_02,uVar33);
                    iVar34 = piVar32[-3];
                    iVar6 = __aeabi_uidiv(extraout_r1_03,uVar31);
                    iVar26 = piVar32[-2];
                    iVar7 = __aeabi_uidiv(extraout_r1_04,uVar28);
                    iVar14 = piVar32[-1];
                    iVar8 = __aeabi_uidiv(extraout_r1_05,uVar23);
                    local_d0 = local_d0 +
                               *piVar32 * iVar8 +
                               iVar14 * iVar7 +
                               iVar26 * iVar6 +
                               iVar34 * iVar5 +
                               iVar13 * iVar4 + iVar12 * iVar3 + iVar25 * iVar2 + iVar24 * iVar1;
                    __aeabi_uidivmod(extraout_r1_05,uVar23);
                    piVar32 = piVar32 + 8;
                    puVar16 = puVar16 + 8;
                    uVar40 = extraout_r1_06;
                  } while (uVar39 != uVar38);
                  uVar39 = extraout_r1_06;
                }
                puVar16 = (undefined4 *)(iVar20 + uVar38 * 4);
                piVar32 = (int *)(iVar19 + uVar38 * 4);
                do {
                  uVar10 = *puVar16;
                  iVar20 = *piVar32;
                  uVar38 = uVar38 + 1;
                  iVar19 = __aeabi_uidiv(uVar39,uVar10);
                  local_d0 = iVar20 * iVar19 + local_d0;
                  __aeabi_uidivmod(uVar39,uVar10);
                  puVar16 = puVar16 + 1;
                  piVar32 = piVar32 + 1;
                  uVar39 = extraout_r1_07;
                } while (uVar38 < uVar30);
LAB_001aa4b4:
                iVar19 = local_d0 << 3;
              }
            }
            else {
              iVar20 = local_84[5];
              iVar19 = 0;
              if (iVar20 != 0) {
                iVar1 = local_84[3];
                local_c8 = iVar20 + -1;
                piVar32 = (int *)local_84[4];
                uVar10 = *(undefined4 *)(iVar1 + local_c8 * 4);
                iVar19 = __aeabi_uidiv(local_cc,uVar10);
                local_d0 = piVar32[local_c8] * iVar19;
                __aeabi_uidivmod(local_cc,uVar10);
                if (local_c8 != 0) {
                  if (iVar20 - 2U < 8) {
                    uVar10 = extraout_r1_65;
                  }
                  else {
                    piVar29 = piVar32 + iVar20;
                    uVar10 = extraout_r1_65;
                    iVar19 = local_c8;
                    puVar16 = (undefined4 *)(iVar1 + local_c8 * 4 + 4);
                    do {
                      uVar21 = puVar16[-2];
                      local_c8 = iVar19 + -8;
                      HintPreloadData(piVar29 + -9);
                      HintPreloadData(puVar16 + -9);
                      __aeabi_uidivmod(uVar10,uVar21);
                      uVar11 = puVar16[-3];
                      __aeabi_uidivmod(extraout_r1_66,uVar11);
                      uVar22 = puVar16[-4];
                      __aeabi_uidivmod(extraout_r1_67,uVar22);
                      uVar23 = puVar16[-5];
                      __aeabi_uidivmod(extraout_r1_68,uVar23);
                      uVar31 = puVar16[-6];
                      __aeabi_uidivmod(extraout_r1_69,uVar31);
                      uVar33 = puVar16[-7];
                      __aeabi_uidivmod(extraout_r1_70,uVar33);
                      uVar28 = puVar16[-8];
                      __aeabi_uidivmod(extraout_r1_71,uVar28);
                      uVar37 = puVar16[-9];
                      iVar20 = __aeabi_uidiv(uVar10,uVar21);
                      iVar14 = piVar29[-2];
                      iVar2 = __aeabi_uidiv(extraout_r1_66,uVar11);
                      iVar24 = piVar29[-3];
                      iVar3 = __aeabi_uidiv(extraout_r1_67,uVar22);
                      iVar12 = piVar29[-4];
                      iVar4 = __aeabi_uidiv(extraout_r1_68,uVar23);
                      iVar25 = piVar29[-5];
                      iVar5 = __aeabi_uidiv(extraout_r1_69,uVar31);
                      iVar26 = piVar29[-6];
                      iVar6 = __aeabi_uidiv(extraout_r1_70,uVar33);
                      iVar34 = piVar29[-7];
                      iVar7 = __aeabi_uidiv(extraout_r1_71,uVar28);
                      iVar13 = piVar29[-8];
                      iVar8 = __aeabi_uidiv(extraout_r1_72,uVar37);
                      local_d0 = local_d0 +
                                 piVar29[-9] * iVar8 +
                                 iVar13 * iVar7 +
                                 iVar34 * iVar6 +
                                 iVar26 * iVar5 +
                                 iVar25 * iVar4 + iVar12 * iVar3 + iVar24 * iVar2 + iVar14 * iVar20;
                      __aeabi_uidivmod(extraout_r1_72,uVar37);
                      uVar30 = iVar19 - 9;
                      piVar29 = piVar29 + -8;
                      uVar10 = extraout_r1_73;
                      iVar19 = local_c8;
                      puVar16 = puVar16 + -8;
                    } while (7 < uVar30);
                  }
                  puVar16 = (undefined4 *)(iVar1 + local_c8 * 4);
                  piVar29 = piVar32 + local_c8;
                  do {
                    puVar16 = puVar16 + -1;
                    uVar11 = *puVar16;
                    iVar19 = __aeabi_uidiv(uVar10,uVar11);
                    piVar29 = piVar29 + -1;
                    local_d0 = *piVar29 * iVar19 + local_d0;
                    __aeabi_uidivmod(uVar10,uVar11);
                    uVar10 = extraout_r1_74;
                  } while (piVar29 != piVar32);
                }
                goto LAB_001aa4b4;
              }
            }
            local_94 = (double *)(iVar17 + iVar19);
            if (uVar18 != 0) goto LAB_001aab78;
LAB_001aa4c6:
            if (local_98[7] == 0) {
              uVar30 = local_98[5];
              iVar19 = 0;
              if (uVar30 != 0) {
                iVar19 = local_98[4];
                iVar20 = local_98[3];
                local_d0 = uVar18;
                if (uVar30 < 9) {
                  uVar38 = uVar18;
                  uVar39 = local_cc;
                }
                else {
                  uVar38 = (uVar30 - 9 & 0xfffffff8) + 8;
                  piVar32 = (int *)(iVar19 + 0x1c);
                  uVar39 = uVar18;
                  puVar16 = (undefined4 *)(iVar20 + 0x1c);
                  uVar40 = local_cc;
                  do {
                    uVar21 = puVar16[-7];
                    HintPreloadData(puVar16);
                    uVar39 = uVar39 + 8;
                    HintPreloadData(piVar32);
                    __aeabi_uidivmod(uVar40,uVar21);
                    uVar10 = puVar16[-6];
                    __aeabi_uidivmod(extraout_r1_08,uVar10);
                    uVar22 = puVar16[-5];
                    __aeabi_uidivmod(extraout_r1_09,uVar22);
                    uVar11 = puVar16[-4];
                    __aeabi_uidivmod(extraout_r1_10,uVar11);
                    uVar33 = puVar16[-3];
                    __aeabi_uidivmod(extraout_r1_11,uVar33);
                    uVar31 = puVar16[-2];
                    __aeabi_uidivmod(extraout_r1_12,uVar31);
                    uVar28 = puVar16[-1];
                    __aeabi_uidivmod(extraout_r1_13,uVar28);
                    uVar23 = *puVar16;
                    iVar1 = __aeabi_uidiv(uVar40,uVar21);
                    iVar24 = piVar32[-7];
                    iVar2 = __aeabi_uidiv(extraout_r1_08,uVar10);
                    iVar25 = piVar32[-6];
                    iVar3 = __aeabi_uidiv(extraout_r1_09,uVar22);
                    iVar12 = piVar32[-5];
                    iVar4 = __aeabi_uidiv(extraout_r1_10,uVar11);
                    iVar13 = piVar32[-4];
                    iVar5 = __aeabi_uidiv(extraout_r1_11,uVar33);
                    iVar34 = piVar32[-3];
                    iVar6 = __aeabi_uidiv(extraout_r1_12,uVar31);
                    iVar26 = piVar32[-2];
                    iVar7 = __aeabi_uidiv(extraout_r1_13,uVar28);
                    iVar14 = piVar32[-1];
                    iVar8 = __aeabi_uidiv(extraout_r1_14,uVar23);
                    local_d0 = local_d0 +
                               *piVar32 * iVar8 +
                               iVar14 * iVar7 +
                               iVar26 * iVar6 +
                               iVar34 * iVar5 +
                               iVar13 * iVar4 + iVar12 * iVar3 + iVar25 * iVar2 + iVar24 * iVar1;
                    __aeabi_uidivmod(extraout_r1_14,uVar23);
                    piVar32 = piVar32 + 8;
                    puVar16 = puVar16 + 8;
                    uVar40 = extraout_r1_15;
                  } while (uVar39 != uVar38);
                  uVar39 = extraout_r1_15;
                }
                puVar16 = (undefined4 *)(iVar20 + uVar38 * 4);
                piVar32 = (int *)(iVar19 + uVar38 * 4);
                do {
                  uVar10 = *puVar16;
                  iVar20 = *piVar32;
                  uVar38 = uVar38 + 1;
                  iVar19 = __aeabi_uidiv(uVar39,uVar10);
                  local_d0 = iVar20 * iVar19 + local_d0;
                  __aeabi_uidivmod(uVar39,uVar10);
                  puVar16 = puVar16 + 1;
                  piVar32 = piVar32 + 1;
                  uVar39 = extraout_r1_16;
                } while (uVar38 < uVar30);
LAB_001aa672:
                iVar19 = local_d0 << 3;
              }
            }
            else {
              iVar20 = local_98[5];
              iVar19 = 0;
              if (iVar20 != 0) {
                iVar1 = local_98[3];
                local_c8 = iVar20 + -1;
                piVar32 = (int *)local_98[4];
                uVar10 = *(undefined4 *)(iVar1 + local_c8 * 4);
                iVar19 = __aeabi_uidiv(local_cc,uVar10);
                local_d0 = piVar32[local_c8] * iVar19;
                __aeabi_uidivmod(local_cc,uVar10);
                if (local_c8 != 0) {
                  if (iVar20 - 2U < 8) {
                    uVar10 = extraout_r1_45;
                  }
                  else {
                    piVar29 = piVar32 + iVar20;
                    uVar10 = extraout_r1_45;
                    iVar19 = local_c8;
                    puVar16 = (undefined4 *)(iVar1 + local_c8 * 4 + 4);
                    do {
                      uVar21 = puVar16[-2];
                      local_c8 = iVar19 + -8;
                      HintPreloadData(piVar29 + -9);
                      HintPreloadData(puVar16 + -9);
                      __aeabi_uidivmod(uVar10,uVar21);
                      uVar11 = puVar16[-3];
                      __aeabi_uidivmod(extraout_r1_46,uVar11);
                      uVar22 = puVar16[-4];
                      __aeabi_uidivmod(extraout_r1_47,uVar22);
                      uVar23 = puVar16[-5];
                      __aeabi_uidivmod(extraout_r1_48,uVar23);
                      uVar31 = puVar16[-6];
                      __aeabi_uidivmod(extraout_r1_49,uVar31);
                      uVar33 = puVar16[-7];
                      __aeabi_uidivmod(extraout_r1_50,uVar33);
                      uVar28 = puVar16[-8];
                      __aeabi_uidivmod(extraout_r1_51,uVar28);
                      uVar37 = puVar16[-9];
                      iVar20 = __aeabi_uidiv(uVar10,uVar21);
                      iVar14 = piVar29[-2];
                      iVar2 = __aeabi_uidiv(extraout_r1_46,uVar11);
                      iVar24 = piVar29[-3];
                      iVar3 = __aeabi_uidiv(extraout_r1_47,uVar22);
                      iVar12 = piVar29[-4];
                      iVar4 = __aeabi_uidiv(extraout_r1_48,uVar23);
                      iVar25 = piVar29[-5];
                      iVar5 = __aeabi_uidiv(extraout_r1_49,uVar31);
                      iVar26 = piVar29[-6];
                      iVar6 = __aeabi_uidiv(extraout_r1_50,uVar33);
                      iVar34 = piVar29[-7];
                      iVar7 = __aeabi_uidiv(extraout_r1_51,uVar28);
                      iVar13 = piVar29[-8];
                      iVar8 = __aeabi_uidiv(extraout_r1_52,uVar37);
                      local_d0 = local_d0 +
                                 piVar29[-9] * iVar8 +
                                 iVar13 * iVar7 +
                                 iVar34 * iVar6 +
                                 iVar26 * iVar5 +
                                 iVar25 * iVar4 + iVar12 * iVar3 + iVar24 * iVar2 + iVar14 * iVar20;
                      __aeabi_uidivmod(extraout_r1_52,uVar37);
                      uVar30 = iVar19 - 9;
                      piVar29 = piVar29 + -8;
                      uVar10 = extraout_r1_53;
                      iVar19 = local_c8;
                      puVar16 = puVar16 + -8;
                    } while (7 < uVar30);
                  }
                  puVar16 = (undefined4 *)(iVar1 + local_c8 * 4);
                  piVar29 = piVar32 + local_c8;
                  do {
                    puVar16 = puVar16 + -1;
                    uVar11 = *puVar16;
                    iVar19 = __aeabi_uidiv(uVar10,uVar11);
                    piVar29 = piVar29 + -1;
                    local_d0 = *piVar29 * iVar19 + local_d0;
                    __aeabi_uidivmod(uVar10,uVar11);
                    uVar10 = extraout_r1_54;
                  } while (piVar29 != piVar32);
                }
                goto LAB_001aa672;
              }
            }
          }
          else {
            local_94 = (double *)(iVar17 + local_a0);
            if (uVar18 == 0) goto LAB_001aa4c6;
LAB_001aab78:
            iVar19 = local_a0;
          }
          local_a0 = local_a0 + 8;
          local_cc = local_cc + 1;
          *(double *)(iVar9 + iVar19) = *(double *)(iVar9 + iVar19) + *local_94;
        } while (local_cc != local_9c);
      }
      local_68 = local_68 + 1;
      pcVar15 = local_6c;
    } while (param_2 != local_68);
  }
  local_68 = param_2 + 1;
  if (local_68 < local_60) {
    local_6c = local_5c + param_2 * 0x54 + 0xa8;
    do {
      HintPreloadData(local_6c);
      if (local_6c[-0x54] == '\0') {
        local_84 = (int *)(local_6c + -0x28);
      }
      else {
        local_84 = (int *)(local_6c + -0x50);
      }
      if (local_9c != 0) {
        iVar19 = *local_98;
        iVar17 = *local_84;
        local_a0 = 0;
        local_cc = 0;
        iVar27 = local_98[8];
        iVar9 = local_84[8];
        do {
          if ((char)iVar9 == '\0') {
            if (local_84[7] == 0) {
              uVar18 = local_84[5];
              iVar20 = 0;
              if (uVar18 != 0) {
                iVar20 = local_84[3];
                iVar1 = local_84[4];
                if (uVar18 < 9) {
                  uVar30 = 0;
                  local_d0 = 0;
                  uVar38 = local_cc;
                }
                else {
                  uVar30 = (uVar18 - 9 & 0xfffffff8) + 8;
                  uVar38 = 0;
                  local_d0 = 0;
                  piVar32 = (int *)(iVar1 + 0x1c);
                  puVar16 = (undefined4 *)(iVar20 + 0x1c);
                  uVar39 = local_cc;
                  do {
                    uVar21 = puVar16[-7];
                    HintPreloadData(puVar16);
                    uVar38 = uVar38 + 8;
                    HintPreloadData(piVar32);
                    __aeabi_uidivmod(uVar39,uVar21);
                    uVar10 = puVar16[-6];
                    __aeabi_uidivmod(extraout_r1_17,uVar10);
                    uVar22 = puVar16[-5];
                    __aeabi_uidivmod(extraout_r1_18,uVar22);
                    uVar11 = puVar16[-4];
                    __aeabi_uidivmod(extraout_r1_19,uVar11);
                    uVar33 = puVar16[-3];
                    __aeabi_uidivmod(extraout_r1_20,uVar33);
                    uVar31 = puVar16[-2];
                    __aeabi_uidivmod(extraout_r1_21,uVar31);
                    uVar28 = puVar16[-1];
                    __aeabi_uidivmod(extraout_r1_22,uVar28);
                    uVar23 = *puVar16;
                    iVar2 = __aeabi_uidiv(uVar39,uVar21);
                    iVar25 = piVar32[-7];
                    iVar3 = __aeabi_uidiv(extraout_r1_17,uVar10);
                    iVar26 = piVar32[-6];
                    iVar4 = __aeabi_uidiv(extraout_r1_18,uVar22);
                    iVar13 = piVar32[-5];
                    iVar5 = __aeabi_uidiv(extraout_r1_19,uVar11);
                    iVar14 = piVar32[-4];
                    iVar6 = __aeabi_uidiv(extraout_r1_20,uVar33);
                    iVar35 = piVar32[-3];
                    iVar7 = __aeabi_uidiv(extraout_r1_21,uVar31);
                    iVar34 = piVar32[-2];
                    iVar8 = __aeabi_uidiv(extraout_r1_22,uVar28);
                    iVar24 = piVar32[-1];
                    iVar12 = __aeabi_uidiv(extraout_r1_23,uVar23);
                    local_d0 = local_d0 +
                               *piVar32 * iVar12 +
                               iVar24 * iVar8 +
                               iVar34 * iVar7 +
                               iVar35 * iVar6 +
                               iVar14 * iVar5 + iVar13 * iVar4 + iVar26 * iVar3 + iVar25 * iVar2;
                    __aeabi_uidivmod(extraout_r1_23,uVar23);
                    piVar32 = piVar32 + 8;
                    puVar16 = puVar16 + 8;
                    uVar39 = extraout_r1_24;
                  } while (uVar38 != uVar30);
                  uVar38 = extraout_r1_24;
                }
                puVar16 = (undefined4 *)(iVar20 + uVar30 * 4);
                piVar32 = (int *)(iVar1 + uVar30 * 4);
                do {
                  uVar10 = *puVar16;
                  iVar1 = *piVar32;
                  uVar30 = uVar30 + 1;
                  iVar20 = __aeabi_uidiv(uVar38,uVar10);
                  local_d0 = iVar1 * iVar20 + local_d0;
                  __aeabi_uidivmod(uVar38,uVar10);
                  puVar16 = puVar16 + 1;
                  piVar32 = piVar32 + 1;
                  uVar38 = extraout_r1_25;
                } while (uVar30 < uVar18);
                iVar20 = local_d0 * 8;
              }
            }
            else {
              iVar1 = local_84[5];
              iVar20 = 0;
              if (iVar1 != 0) {
                iVar2 = local_84[3];
                local_c8 = iVar1 + -1;
                piVar32 = (int *)local_84[4];
                uVar10 = *(undefined4 *)(iVar2 + local_c8 * 4);
                iVar20 = __aeabi_uidiv(local_cc,uVar10);
                local_d0 = piVar32[local_c8] * iVar20;
                __aeabi_uidivmod(local_cc,uVar10);
                if (local_c8 != 0) {
                  if (iVar1 - 2U < 8) {
                    uVar10 = extraout_r1_35;
                  }
                  else {
                    puVar16 = (undefined4 *)(local_c8 * 4 + 4 + iVar2);
                    piVar29 = piVar32 + iVar1;
                    iVar20 = local_c8;
                    uVar10 = extraout_r1_35;
                    do {
                      uVar28 = puVar16[-2];
                      HintPreloadData(piVar29 + -9);
                      HintPreloadData(puVar16 + -9);
                      local_c8 = iVar20 + -8;
                      __aeabi_uidivmod(uVar10,uVar28);
                      uVar22 = puVar16[-3];
                      __aeabi_uidivmod(extraout_r1_36,uVar22);
                      uVar11 = puVar16[-4];
                      __aeabi_uidivmod(extraout_r1_37,uVar11);
                      uVar21 = puVar16[-5];
                      __aeabi_uidivmod(extraout_r1_38,uVar21);
                      uVar37 = puVar16[-6];
                      __aeabi_uidivmod(extraout_r1_39,uVar37);
                      uVar33 = puVar16[-7];
                      __aeabi_uidivmod(extraout_r1_40,uVar33);
                      uVar31 = puVar16[-8];
                      __aeabi_uidivmod(extraout_r1_41,uVar31);
                      uVar23 = puVar16[-9];
                      iVar1 = __aeabi_uidiv(extraout_r1_36,uVar22);
                      iVar14 = piVar29[-3];
                      iVar3 = __aeabi_uidiv(uVar10,uVar28);
                      iVar13 = piVar29[-2];
                      iVar4 = __aeabi_uidiv(extraout_r1_37,uVar11);
                      iVar24 = piVar29[-4];
                      iVar5 = __aeabi_uidiv(extraout_r1_38,uVar21);
                      iVar34 = piVar29[-5];
                      iVar6 = __aeabi_uidiv(extraout_r1_39,uVar37);
                      iVar35 = piVar29[-6];
                      iVar7 = __aeabi_uidiv(extraout_r1_40,uVar33);
                      iVar26 = piVar29[-7];
                      iVar8 = __aeabi_uidiv(extraout_r1_41,uVar31);
                      iVar25 = piVar29[-8];
                      iVar12 = __aeabi_uidiv(extraout_r1_42,uVar23);
                      local_d0 = local_d0 +
                                 piVar29[-9] * iVar12 +
                                 iVar25 * iVar8 +
                                 iVar26 * iVar7 +
                                 iVar35 * iVar6 +
                                 iVar34 * iVar5 + iVar24 * iVar4 + iVar13 * iVar3 + iVar14 * iVar1;
                      __aeabi_uidivmod(extraout_r1_42,uVar23);
                      uVar18 = iVar20 - 9;
                      puVar16 = puVar16 + -8;
                      piVar29 = piVar29 + -8;
                      iVar20 = local_c8;
                      uVar10 = extraout_r1_43;
                    } while (7 < uVar18);
                  }
                  puVar16 = (undefined4 *)(iVar2 + local_c8 * 4);
                  piVar29 = piVar32 + local_c8;
                  do {
                    puVar16 = puVar16 + -1;
                    uVar11 = *puVar16;
                    iVar20 = __aeabi_uidiv(uVar10,uVar11);
                    piVar29 = piVar29 + -1;
                    local_d0 = *piVar29 * iVar20 + local_d0;
                    __aeabi_uidivmod(uVar10,uVar11);
                    uVar10 = extraout_r1_44;
                  } while (piVar29 != piVar32);
                }
                iVar20 = local_d0 << 3;
              }
            }
          }
          else {
            iVar20 = local_a0;
          }
          if ((char)iVar27 == '\0') {
            if (local_98[7] == 0) {
              uVar18 = local_98[5];
              iVar1 = 0;
              if (uVar18 != 0) {
                iVar1 = local_98[4];
                iVar2 = local_98[3];
                if (uVar18 < 9) {
                  uVar30 = 0;
                  local_d0 = 0;
                  uVar38 = local_cc;
                }
                else {
                  uVar30 = (uVar18 - 9 & 0xfffffff8) + 8;
                  uVar38 = 0;
                  local_d0 = 0;
                  piVar32 = (int *)(iVar1 + 0x1c);
                  puVar16 = (undefined4 *)(iVar2 + 0x1c);
                  uVar39 = local_cc;
                  do {
                    uVar21 = puVar16[-7];
                    HintPreloadData(puVar16);
                    uVar38 = uVar38 + 8;
                    HintPreloadData(piVar32);
                    __aeabi_uidivmod(uVar39,uVar21);
                    uVar10 = puVar16[-6];
                    __aeabi_uidivmod(extraout_r1_26,uVar10);
                    uVar22 = puVar16[-5];
                    __aeabi_uidivmod(extraout_r1_27,uVar22);
                    uVar11 = puVar16[-4];
                    __aeabi_uidivmod(extraout_r1_28,uVar11);
                    uVar33 = puVar16[-3];
                    __aeabi_uidivmod(extraout_r1_29,uVar33);
                    uVar31 = puVar16[-2];
                    __aeabi_uidivmod(extraout_r1_30,uVar31);
                    uVar28 = puVar16[-1];
                    __aeabi_uidivmod(extraout_r1_31,uVar28);
                    uVar23 = *puVar16;
                    iVar3 = __aeabi_uidiv(uVar39,uVar21);
                    iVar26 = piVar32[-7];
                    iVar4 = __aeabi_uidiv(extraout_r1_26,uVar10);
                    iVar34 = piVar32[-6];
                    iVar5 = __aeabi_uidiv(extraout_r1_27,uVar22);
                    iVar14 = piVar32[-5];
                    iVar6 = __aeabi_uidiv(extraout_r1_28,uVar11);
                    iVar24 = piVar32[-4];
                    iVar7 = __aeabi_uidiv(extraout_r1_29,uVar33);
                    iVar36 = piVar32[-3];
                    iVar8 = __aeabi_uidiv(extraout_r1_30,uVar31);
                    iVar35 = piVar32[-2];
                    iVar12 = __aeabi_uidiv(extraout_r1_31,uVar28);
                    iVar25 = piVar32[-1];
                    iVar13 = __aeabi_uidiv(extraout_r1_32,uVar23);
                    local_d0 = local_d0 +
                               *piVar32 * iVar13 +
                               iVar25 * iVar12 +
                               iVar35 * iVar8 +
                               iVar36 * iVar7 +
                               iVar24 * iVar6 + iVar14 * iVar5 + iVar34 * iVar4 + iVar26 * iVar3;
                    __aeabi_uidivmod(extraout_r1_32,uVar23);
                    piVar32 = piVar32 + 8;
                    puVar16 = puVar16 + 8;
                    uVar39 = extraout_r1_33;
                  } while (uVar38 != uVar30);
                  uVar38 = extraout_r1_33;
                }
                puVar16 = (undefined4 *)(iVar2 + uVar30 * 4);
                piVar32 = (int *)(iVar1 + uVar30 * 4);
                do {
                  uVar10 = *puVar16;
                  iVar2 = *piVar32;
                  uVar30 = uVar30 + 1;
                  iVar1 = __aeabi_uidiv(uVar38,uVar10);
                  local_d0 = iVar2 * iVar1 + local_d0;
                  __aeabi_uidivmod(uVar38,uVar10);
                  puVar16 = puVar16 + 1;
                  piVar32 = piVar32 + 1;
                  uVar38 = extraout_r1_34;
                } while (uVar30 < uVar18);
LAB_001aaa7e:
                iVar1 = local_d0 << 3;
              }
            }
            else {
              iVar2 = local_98[5];
              iVar1 = 0;
              if (iVar2 != 0) {
                iVar3 = local_98[3];
                local_c8 = iVar2 + -1;
                piVar32 = (int *)local_98[4];
                uVar10 = *(undefined4 *)(iVar3 + local_c8 * 4);
                iVar1 = __aeabi_uidiv(local_cc,uVar10);
                local_d0 = piVar32[local_c8] * iVar1;
                __aeabi_uidivmod(local_cc,uVar10);
                if (local_c8 != 0) {
                  if (iVar2 - 2U < 8) {
                    uVar10 = extraout_r1_55;
                  }
                  else {
                    piVar29 = piVar32 + iVar2;
                    uVar10 = extraout_r1_55;
                    puVar16 = (undefined4 *)(iVar3 + local_c8 * 4 + 4);
                    iVar1 = local_c8;
                    do {
                      uVar21 = puVar16[-2];
                      local_c8 = iVar1 + -8;
                      HintPreloadData(piVar29 + -9);
                      HintPreloadData(puVar16 + -9);
                      __aeabi_uidivmod(uVar10,uVar21);
                      uVar11 = puVar16[-3];
                      __aeabi_uidivmod(extraout_r1_56,uVar11);
                      uVar22 = puVar16[-4];
                      __aeabi_uidivmod(extraout_r1_57,uVar22);
                      uVar23 = puVar16[-5];
                      __aeabi_uidivmod(extraout_r1_58,uVar23);
                      uVar31 = puVar16[-6];
                      __aeabi_uidivmod(extraout_r1_59,uVar31);
                      uVar33 = puVar16[-7];
                      __aeabi_uidivmod(extraout_r1_60,uVar33);
                      uVar28 = puVar16[-8];
                      __aeabi_uidivmod(extraout_r1_61,uVar28);
                      uVar37 = puVar16[-9];
                      iVar2 = __aeabi_uidiv(uVar10,uVar21);
                      iVar25 = piVar29[-2];
                      iVar4 = __aeabi_uidiv(extraout_r1_56,uVar11);
                      iVar26 = piVar29[-3];
                      iVar5 = __aeabi_uidiv(extraout_r1_57,uVar22);
                      iVar14 = piVar29[-4];
                      iVar6 = __aeabi_uidiv(extraout_r1_58,uVar23);
                      iVar34 = piVar29[-5];
                      iVar7 = __aeabi_uidiv(extraout_r1_59,uVar31);
                      iVar35 = piVar29[-6];
                      iVar8 = __aeabi_uidiv(extraout_r1_60,uVar33);
                      iVar36 = piVar29[-7];
                      iVar12 = __aeabi_uidiv(extraout_r1_61,uVar28);
                      iVar24 = piVar29[-8];
                      iVar13 = __aeabi_uidiv(extraout_r1_62,uVar37);
                      local_d0 = local_d0 +
                                 piVar29[-9] * iVar13 +
                                 iVar24 * iVar12 +
                                 iVar36 * iVar8 +
                                 iVar35 * iVar7 +
                                 iVar34 * iVar6 + iVar14 * iVar5 + iVar26 * iVar4 + iVar25 * iVar2;
                      __aeabi_uidivmod(extraout_r1_62,uVar37);
                      uVar18 = iVar1 - 9;
                      piVar29 = piVar29 + -8;
                      uVar10 = extraout_r1_63;
                      puVar16 = puVar16 + -8;
                      iVar1 = local_c8;
                    } while (7 < uVar18);
                  }
                  puVar16 = (undefined4 *)(iVar3 + local_c8 * 4);
                  piVar29 = piVar32 + local_c8;
                  do {
                    puVar16 = puVar16 + -1;
                    uVar11 = *puVar16;
                    iVar1 = __aeabi_uidiv(uVar10,uVar11);
                    piVar29 = piVar29 + -1;
                    local_d0 = *piVar29 * iVar1 + local_d0;
                    __aeabi_uidivmod(uVar10,uVar11);
                    uVar10 = extraout_r1_64;
                  } while (piVar29 != piVar32);
                }
                goto LAB_001aaa7e;
              }
            }
          }
          else {
            iVar1 = local_a0;
          }
          local_a0 = local_a0 + 8;
          local_cc = local_cc + 1;
          *(double *)(iVar19 + iVar1) = *(double *)(iVar19 + iVar1) + *(double *)(iVar17 + iVar20);
        } while (local_cc != local_9c);
      }
      local_6c = local_6c + 0x54;
      local_68 = local_68 + 1;
    } while (local_68 < local_60);
  }
  dVar43 = *param_3;
  if (dVar43 != 0.0) {
    pcVar15 = *(char **)(*param_1 + param_2 * 4);
    if (*pcVar15 == '\0') {
      piVar32 = (int *)(pcVar15 + 4);
    }
    else {
      piVar32 = (int *)(pcVar15 + 0x2c);
    }
    if (local_9c != 0) {
      uVar18 = 0;
      do {
        FUN_001aa030(local_98,uVar18,local_4c);
        dVar42 = *(double *)(*local_98 + local_4c[0] * 8);
        FUN_001aa030(piVar32,uVar18,local_4c);
        uVar38 = uVar18 + 1;
        dVar41 = *(double *)(*piVar32 + local_4c[0] * 8);
        FUN_001aa030(local_98,uVar18,local_4c);
        uVar30 = local_98[6];
        *(double *)(*local_98 + local_4c[0] * 8) = dVar43 * dVar42 + (1.0 - dVar43) * dVar41;
        uVar18 = uVar38;
      } while (uVar38 < uVar30);
    }
  }
  return;
}


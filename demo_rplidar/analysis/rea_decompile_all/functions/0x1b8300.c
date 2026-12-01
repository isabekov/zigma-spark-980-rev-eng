// rea decompile_all
// name: FUN_001b8300
// address: 0x1b8300
// body: available
// range: 0x1b8300-0x1b8cff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001b8300(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  void *__src;
  undefined4 *puVar11;
  int iVar12;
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
  undefined4 extraout_r1_24;
  undefined4 extraout_r1_25;
  undefined4 extraout_r1_26;
  undefined4 extraout_r1_27;
  undefined4 extraout_r1_28;
  undefined4 extraout_r1_29;
  undefined4 extraout_r1_30;
  undefined4 extraout_r1_31;
  undefined4 extraout_r1_32;
  undefined4 extraout_r1_33;
  undefined4 extraout_r1_34;
  undefined4 extraout_r1_35;
  undefined4 extraout_r1_36;
  int iVar13;
  char *pcVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  void *__dest;
  int *piVar20;
  undefined4 *puVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  double *pdVar31;
  int iVar32;
  undefined4 uVar33;
  int iVar34;
  undefined4 uVar35;
  uint uVar36;
  int *piVar37;
  uint uVar38;
  undefined4 uVar39;
  int iVar40;
  int iVar41;
  undefined4 uVar42;
  uint uVar43;
  double dVar44;
  double dVar45;
  int local_ec;
  uint local_e8;
  int local_e4;
  int local_bc;
  uint local_b0;
  int *local_a4;
  char *local_88;
  int local_84;
  int local_6c;
  int local_68 [3];
  void *local_5c;
  int local_58;
  int local_50;
  void *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34;
  
  piVar37 = (int *)*param_3;
  iVar13 = *(int *)(param_1 + 0x30);
  iVar34 = *(int *)(param_1 + 0x4c) + param_2 * 0x18;
  iVar32 = *(int *)(param_1 + 4);
  local_68[0] = 0;
  local_68[1] = 0;
  local_6c = param_2;
  if ((uint)(param_3[2] - (int)piVar37) >> 2 == 0) {
    piVar37 = operator_new(4);
    *piVar37 = param_2;
    if ((void *)*param_3 != (void *)0x0) {
      operator_delete((void *)*param_3);
    }
    piVar20 = piVar37 + 1;
    *param_3 = piVar37;
    param_3[1] = piVar20;
    param_3[2] = piVar20;
  }
  else {
    __dest = (void *)param_3[1];
    if ((uint)((int)__dest - (int)piVar37) >> 2 == 0) {
      __src = (void *)((int)local_68 + (((int)__dest - (int)piVar37) - 4U));
      uVar36 = (int)local_68 - (int)__src;
      if (uVar36 >> 2 != 0) {
        __dest = memcpy(__dest,__src,uVar36);
        piVar37 = (int *)*param_3;
      }
      piVar20 = (int *)((int)__dest + uVar36);
      param_3[1] = piVar20;
    }
    else {
      piVar20 = piVar37 + 1;
      *piVar37 = param_2;
      param_3[1] = piVar20;
      piVar37 = (int *)*param_3;
    }
  }
  FUN_001a541c(&local_5c,(int)piVar20 - (int)piVar37 >> 2);
  uVar36 = local_58 - (int)local_5c >> 2;
  if (uVar36 != 0) {
    if (uVar36 < 9) {
      uVar38 = 0;
    }
    else {
      uVar38 = 0;
      iVar12 = (int)local_5c + 0x74;
      do {
        uVar2 = uVar38 + 9;
        uVar38 = uVar38 + 8;
        HintPreloadData(iVar12);
        *(undefined4 *)(iVar12 + -0x74) = *(undefined4 *)(iVar32 + 4);
        *(undefined4 *)(iVar12 + -0x70) = *(undefined4 *)(iVar32 + 4);
        *(undefined4 *)(iVar12 + -0x6c) = *(undefined4 *)(iVar32 + 4);
        *(undefined4 *)(iVar12 + -0x68) = *(undefined4 *)(iVar32 + 4);
        *(undefined4 *)(iVar12 + -100) = *(undefined4 *)(iVar32 + 4);
        *(undefined4 *)(iVar12 + -0x60) = *(undefined4 *)(iVar32 + 4);
        *(undefined4 *)(iVar12 + -0x5c) = *(undefined4 *)(iVar32 + 4);
        *(undefined4 *)(iVar12 + -0x58) = *(undefined4 *)(iVar32 + 4);
        iVar12 = iVar12 + 0x20;
      } while (uVar2 < uVar36 - 7);
    }
    puVar11 = (undefined4 *)((int)local_5c + uVar38 * 4);
    do {
      uVar38 = uVar38 + 1;
      *puVar11 = *(undefined4 *)(iVar32 + 4);
      puVar11 = puVar11 + 1;
    } while (uVar38 < uVar36);
  }
  puVar11 = param_3 + 3;
  if ((void *)param_3[3] != (void *)0x0) {
    operator_delete((void *)param_3[3]);
    param_3[3] = 0;
  }
  local_4c = (void *)0x0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 1;
  local_34 = 1;
  FUN_001a85a4(param_3 + 4,&local_50);
  operator_delete(local_4c);
  param_3[3] = 0;
  FUN_001b7a24(puVar11,local_5c,local_58,local_68);
  if (local_5c != (void *)0x0) {
    operator_delete(local_5c);
  }
  local_b0 = param_3[9];
  if (local_b0 != 0) {
    uVar36 = 0;
    do {
      uVar38 = uVar36 + 1;
      FUN_001aa030(puVar11,uVar36,&local_50);
      local_b0 = param_3[9];
      puVar21 = (undefined4 *)(param_3[3] + local_50 * 8);
      *puVar21 = 0;
      puVar21[1] = 0;
      uVar36 = uVar38;
    } while (uVar38 < local_b0);
  }
  pcVar14 = *(char **)(iVar34 + 0xc);
  iVar32 = (*(int *)(iVar34 + 0x10) - (int)pcVar14 >> 2) * 0x3cf3cf3d;
  if (iVar32 != 0) {
    local_84 = 0;
    do {
      local_88 = pcVar14 + 0x54;
      HintPreloadData(local_88);
      if (*pcVar14 == '\0') {
        local_a4 = (int *)(pcVar14 + 0x2c);
      }
      else {
        local_a4 = (int *)(pcVar14 + 4);
      }
      if (local_b0 != 0) {
        iVar22 = *local_a4;
        iVar12 = param_3[3];
        local_bc = 0;
        local_e8 = 0;
        cVar1 = *(char *)(param_3 + 0xb);
        iVar34 = local_a4[8];
        do {
          if ((char)iVar34 == '\0') {
            if (local_a4[7] == 0) {
              uVar36 = local_a4[5];
              iVar23 = 0;
              if (uVar36 != 0) {
                iVar23 = local_a4[4];
                iVar24 = local_a4[3];
                if (uVar36 < 9) {
                  uVar38 = 0;
                  local_ec = 0;
                  uVar2 = local_e8;
                }
                else {
                  uVar38 = (uVar36 - 9 & 0xfffffff8) + 8;
                  uVar2 = 0;
                  local_ec = 0;
                  piVar37 = (int *)(iVar23 + 0x1c);
                  puVar21 = (undefined4 *)(iVar24 + 0x1c);
                  uVar43 = local_e8;
                  do {
                    uVar25 = puVar21[-7];
                    HintPreloadData(puVar21);
                    uVar2 = uVar2 + 8;
                    HintPreloadData(piVar37);
                    __aeabi_uidivmod(uVar43,uVar25);
                    uVar15 = puVar21[-6];
                    __aeabi_uidivmod(extraout_r1,uVar15);
                    uVar26 = puVar21[-5];
                    __aeabi_uidivmod(extraout_r1_00,uVar26);
                    uVar16 = puVar21[-4];
                    __aeabi_uidivmod(extraout_r1_01,uVar16);
                    uVar39 = puVar21[-3];
                    __aeabi_uidivmod(extraout_r1_02,uVar39);
                    uVar35 = puVar21[-2];
                    __aeabi_uidivmod(extraout_r1_03,uVar35);
                    uVar33 = puVar21[-1];
                    __aeabi_uidivmod(extraout_r1_04,uVar33);
                    uVar27 = *puVar21;
                    iVar3 = __aeabi_uidiv(uVar43,uVar25);
                    iVar28 = piVar37[-7];
                    iVar4 = __aeabi_uidiv(extraout_r1,uVar15);
                    iVar29 = piVar37[-6];
                    iVar5 = __aeabi_uidiv(extraout_r1_00,uVar26);
                    iVar17 = piVar37[-5];
                    iVar6 = __aeabi_uidiv(extraout_r1_01,uVar16);
                    iVar18 = piVar37[-4];
                    iVar7 = __aeabi_uidiv(extraout_r1_02,uVar39);
                    iVar40 = piVar37[-3];
                    iVar8 = __aeabi_uidiv(extraout_r1_03,uVar35);
                    iVar30 = piVar37[-2];
                    iVar9 = __aeabi_uidiv(extraout_r1_04,uVar33);
                    iVar19 = piVar37[-1];
                    iVar10 = __aeabi_uidiv(extraout_r1_05,uVar27);
                    local_ec = local_ec +
                               *piVar37 * iVar10 +
                               iVar19 * iVar9 +
                               iVar30 * iVar8 +
                               iVar40 * iVar7 +
                               iVar18 * iVar6 + iVar17 * iVar5 + iVar29 * iVar4 + iVar28 * iVar3;
                    __aeabi_uidivmod(extraout_r1_05,uVar27);
                    piVar37 = piVar37 + 8;
                    puVar21 = puVar21 + 8;
                    uVar43 = extraout_r1_06;
                  } while (uVar2 != uVar38);
                  uVar2 = extraout_r1_06;
                }
                puVar21 = (undefined4 *)(iVar24 + uVar38 * 4);
                piVar37 = (int *)(iVar23 + uVar38 * 4);
                do {
                  uVar15 = *puVar21;
                  iVar24 = *piVar37;
                  uVar38 = uVar38 + 1;
                  iVar23 = __aeabi_uidiv(uVar2,uVar15);
                  local_ec = iVar24 * iVar23 + local_ec;
                  __aeabi_uidivmod(uVar2,uVar15);
                  puVar21 = puVar21 + 1;
                  piVar37 = piVar37 + 1;
                  uVar2 = extraout_r1_07;
                } while (uVar38 < uVar36);
                goto LAB_001b8682;
              }
            }
            else {
              iVar24 = local_a4[5];
              iVar23 = 0;
              if (iVar24 != 0) {
                iVar23 = local_a4[3];
                local_e4 = iVar24 + -1;
                piVar37 = (int *)local_a4[4];
                uVar15 = *(undefined4 *)(iVar23 + local_e4 * 4);
                local_ec = __aeabi_uidiv(local_e8,uVar15);
                local_ec = piVar37[local_e4] * local_ec;
                __aeabi_uidivmod(local_e8,uVar15);
                if (local_e4 != 0) {
                  if (iVar24 - 2U < 8) {
                    uVar15 = extraout_r1_27;
                  }
                  else {
                    piVar20 = piVar37 + iVar24;
                    uVar15 = extraout_r1_27;
                    iVar24 = local_e4;
                    puVar21 = (undefined4 *)(iVar23 + local_e4 * 4 + 4);
                    do {
                      uVar25 = puVar21[-2];
                      local_e4 = iVar24 + -8;
                      HintPreloadData(piVar20 + -9);
                      HintPreloadData(puVar21 + -9);
                      __aeabi_uidivmod(uVar15,uVar25);
                      uVar16 = puVar21[-3];
                      __aeabi_uidivmod(extraout_r1_28,uVar16);
                      uVar26 = puVar21[-4];
                      __aeabi_uidivmod(extraout_r1_29,uVar26);
                      uVar27 = puVar21[-5];
                      __aeabi_uidivmod(extraout_r1_30,uVar27);
                      uVar35 = puVar21[-6];
                      __aeabi_uidivmod(extraout_r1_31,uVar35);
                      uVar39 = puVar21[-7];
                      __aeabi_uidivmod(extraout_r1_32,uVar39);
                      uVar33 = puVar21[-8];
                      __aeabi_uidivmod(extraout_r1_33,uVar33);
                      uVar42 = puVar21[-9];
                      iVar3 = __aeabi_uidiv(uVar15,uVar25);
                      iVar19 = piVar20[-2];
                      iVar4 = __aeabi_uidiv(extraout_r1_28,uVar16);
                      iVar28 = piVar20[-3];
                      iVar5 = __aeabi_uidiv(extraout_r1_29,uVar26);
                      iVar17 = piVar20[-4];
                      iVar6 = __aeabi_uidiv(extraout_r1_30,uVar27);
                      iVar29 = piVar20[-5];
                      iVar7 = __aeabi_uidiv(extraout_r1_31,uVar35);
                      iVar30 = piVar20[-6];
                      iVar8 = __aeabi_uidiv(extraout_r1_32,uVar39);
                      iVar40 = piVar20[-7];
                      iVar9 = __aeabi_uidiv(extraout_r1_33,uVar33);
                      iVar18 = piVar20[-8];
                      iVar10 = __aeabi_uidiv(extraout_r1_34,uVar42);
                      local_ec = local_ec +
                                 piVar20[-9] * iVar10 +
                                 iVar18 * iVar9 +
                                 iVar40 * iVar8 +
                                 iVar30 * iVar7 +
                                 iVar29 * iVar6 + iVar17 * iVar5 + iVar28 * iVar4 + iVar19 * iVar3;
                      __aeabi_uidivmod(extraout_r1_34,uVar42);
                      uVar36 = iVar24 - 9;
                      piVar20 = piVar20 + -8;
                      uVar15 = extraout_r1_35;
                      iVar24 = local_e4;
                      puVar21 = puVar21 + -8;
                    } while (7 < uVar36);
                  }
                  puVar21 = (undefined4 *)(iVar23 + local_e4 * 4);
                  piVar20 = piVar37 + local_e4;
                  do {
                    puVar21 = puVar21 + -1;
                    uVar16 = *puVar21;
                    iVar23 = __aeabi_uidiv(uVar15,uVar16);
                    piVar20 = piVar20 + -1;
                    local_ec = *piVar20 * iVar23 + local_ec;
                    __aeabi_uidivmod(uVar15,uVar16);
                    uVar15 = extraout_r1_36;
                  } while (piVar20 != piVar37);
                }
LAB_001b8682:
                iVar23 = local_ec << 3;
              }
            }
          }
          else {
            iVar23 = local_bc;
          }
          if (cVar1 == '\0') {
            if (param_3[10] == 0) {
              uVar36 = param_3[8];
              iVar24 = 0;
              if (uVar36 != 0) {
                iVar24 = param_3[7];
                iVar3 = param_3[6];
                if (uVar36 < 9) {
                  uVar38 = 0;
                  local_ec = 0;
                  uVar2 = local_e8;
                }
                else {
                  uVar38 = (uVar36 - 9 & 0xfffffff8) + 8;
                  uVar2 = 0;
                  local_ec = 0;
                  piVar37 = (int *)(iVar24 + 0x1c);
                  puVar21 = (undefined4 *)(iVar3 + 0x1c);
                  uVar43 = local_e8;
                  do {
                    uVar25 = puVar21[-7];
                    HintPreloadData(puVar21);
                    uVar2 = uVar2 + 8;
                    HintPreloadData(piVar37);
                    __aeabi_uidivmod(uVar43,uVar25);
                    uVar15 = puVar21[-6];
                    __aeabi_uidivmod(extraout_r1_08,uVar15);
                    uVar26 = puVar21[-5];
                    __aeabi_uidivmod(extraout_r1_09,uVar26);
                    uVar16 = puVar21[-4];
                    __aeabi_uidivmod(extraout_r1_10,uVar16);
                    uVar39 = puVar21[-3];
                    __aeabi_uidivmod(extraout_r1_11,uVar39);
                    uVar35 = puVar21[-2];
                    __aeabi_uidivmod(extraout_r1_12,uVar35);
                    uVar33 = puVar21[-1];
                    __aeabi_uidivmod(extraout_r1_13,uVar33);
                    uVar27 = *puVar21;
                    iVar4 = __aeabi_uidiv(uVar43,uVar25);
                    iVar29 = piVar37[-7];
                    iVar5 = __aeabi_uidiv(extraout_r1_08,uVar15);
                    iVar30 = piVar37[-6];
                    iVar6 = __aeabi_uidiv(extraout_r1_09,uVar26);
                    iVar18 = piVar37[-5];
                    iVar7 = __aeabi_uidiv(extraout_r1_10,uVar16);
                    iVar19 = piVar37[-4];
                    iVar8 = __aeabi_uidiv(extraout_r1_11,uVar39);
                    iVar41 = piVar37[-3];
                    iVar9 = __aeabi_uidiv(extraout_r1_12,uVar35);
                    iVar40 = piVar37[-2];
                    iVar10 = __aeabi_uidiv(extraout_r1_13,uVar33);
                    iVar28 = piVar37[-1];
                    iVar17 = __aeabi_uidiv(extraout_r1_14,uVar27);
                    local_ec = local_ec +
                               *piVar37 * iVar17 +
                               iVar28 * iVar10 +
                               iVar40 * iVar9 +
                               iVar41 * iVar8 +
                               iVar19 * iVar7 + iVar18 * iVar6 + iVar30 * iVar5 + iVar29 * iVar4;
                    __aeabi_uidivmod(extraout_r1_14,uVar27);
                    piVar37 = piVar37 + 8;
                    puVar21 = puVar21 + 8;
                    uVar43 = extraout_r1_15;
                  } while (uVar38 != uVar2);
                  uVar2 = extraout_r1_15;
                }
                puVar21 = (undefined4 *)(iVar3 + uVar38 * 4);
                piVar37 = (int *)(iVar24 + uVar38 * 4);
                do {
                  uVar15 = *puVar21;
                  iVar3 = *piVar37;
                  uVar38 = uVar38 + 1;
                  iVar24 = __aeabi_uidiv(uVar2,uVar15);
                  local_ec = iVar3 * iVar24 + local_ec;
                  __aeabi_uidivmod(uVar2,uVar15);
                  puVar21 = puVar21 + 1;
                  piVar37 = piVar37 + 1;
                  uVar2 = extraout_r1_16;
                } while (uVar38 < uVar36);
                goto LAB_001b8840;
              }
            }
            else {
              iVar3 = param_3[8];
              iVar24 = 0;
              if (iVar3 != 0) {
                iVar24 = param_3[6];
                local_e4 = iVar3 + -1;
                piVar37 = (int *)param_3[7];
                uVar15 = *(undefined4 *)(iVar24 + local_e4 * 4);
                local_ec = __aeabi_uidiv(local_e8,uVar15);
                local_ec = piVar37[local_e4] * local_ec;
                __aeabi_uidivmod(local_e8,uVar15);
                if (local_e4 != 0) {
                  if (iVar3 - 2U < 8) {
                    uVar15 = extraout_r1_17;
                  }
                  else {
                    piVar20 = piVar37 + iVar3;
                    uVar15 = extraout_r1_17;
                    iVar3 = local_e4;
                    puVar21 = (undefined4 *)(iVar24 + local_e4 * 4 + 4);
                    do {
                      uVar25 = puVar21[-2];
                      local_e4 = iVar3 + -8;
                      HintPreloadData(piVar20 + -9);
                      HintPreloadData(puVar21 + -9);
                      __aeabi_uidivmod(uVar15,uVar25);
                      uVar16 = puVar21[-3];
                      __aeabi_uidivmod(extraout_r1_18,uVar16);
                      uVar26 = puVar21[-4];
                      __aeabi_uidivmod(extraout_r1_19,uVar26);
                      uVar27 = puVar21[-5];
                      __aeabi_uidivmod(extraout_r1_20,uVar27);
                      uVar35 = puVar21[-6];
                      __aeabi_uidivmod(extraout_r1_21,uVar35);
                      uVar39 = puVar21[-7];
                      __aeabi_uidivmod(extraout_r1_22,uVar39);
                      uVar33 = puVar21[-8];
                      __aeabi_uidivmod(extraout_r1_23,uVar33);
                      uVar42 = puVar21[-9];
                      iVar4 = __aeabi_uidiv(uVar15,uVar25);
                      iVar28 = piVar20[-2];
                      iVar5 = __aeabi_uidiv(extraout_r1_18,uVar16);
                      iVar29 = piVar20[-3];
                      iVar6 = __aeabi_uidiv(extraout_r1_19,uVar26);
                      iVar18 = piVar20[-4];
                      iVar7 = __aeabi_uidiv(extraout_r1_20,uVar27);
                      iVar30 = piVar20[-5];
                      iVar8 = __aeabi_uidiv(extraout_r1_21,uVar35);
                      iVar40 = piVar20[-6];
                      iVar9 = __aeabi_uidiv(extraout_r1_22,uVar39);
                      iVar41 = piVar20[-7];
                      iVar10 = __aeabi_uidiv(extraout_r1_23,uVar33);
                      iVar19 = piVar20[-8];
                      iVar17 = __aeabi_uidiv(extraout_r1_24,uVar42);
                      local_ec = local_ec +
                                 piVar20[-9] * iVar17 +
                                 iVar19 * iVar10 +
                                 iVar41 * iVar9 +
                                 iVar40 * iVar8 +
                                 iVar30 * iVar7 + iVar18 * iVar6 + iVar29 * iVar5 + iVar28 * iVar4;
                      __aeabi_uidivmod(extraout_r1_24,uVar42);
                      uVar36 = iVar3 - 9;
                      piVar20 = piVar20 + -8;
                      uVar15 = extraout_r1_25;
                      iVar3 = local_e4;
                      puVar21 = puVar21 + -8;
                    } while (7 < uVar36);
                  }
                  puVar21 = (undefined4 *)(iVar24 + local_e4 * 4);
                  piVar20 = piVar37 + local_e4;
                  do {
                    puVar21 = puVar21 + -1;
                    uVar16 = *puVar21;
                    iVar24 = __aeabi_uidiv(uVar15,uVar16);
                    piVar20 = piVar20 + -1;
                    local_ec = *piVar20 * iVar24 + local_ec;
                    __aeabi_uidivmod(uVar15,uVar16);
                    uVar15 = extraout_r1_26;
                  } while (piVar20 != piVar37);
                }
LAB_001b8840:
                iVar24 = local_ec << 3;
              }
            }
          }
          else {
            iVar24 = local_bc;
          }
          local_bc = local_bc + 8;
          local_e8 = local_e8 + 1;
          *(double *)(iVar12 + iVar24) = *(double *)(iVar12 + iVar24) + *(double *)(iVar22 + iVar23)
          ;
        } while (local_e8 != local_b0);
      }
      local_84 = local_84 + 1;
      pcVar14 = local_88;
    } while (local_84 != iVar32);
  }
  if ((iVar13 == 1) && (local_b0 != 0)) {
    dVar45 = -INFINITY;
    uVar36 = 0;
    do {
      uVar38 = uVar36 + 1;
      FUN_001aa030(puVar11,uVar36,&local_50);
      dVar44 = *(double *)(param_3[3] + local_50 * 8);
      if (dVar45 <= dVar44) {
        dVar45 = dVar44;
      }
      uVar36 = uVar38;
    } while (uVar38 < (uint)param_3[9]);
    if (param_3[9] != 0) {
      uVar36 = 0;
      do {
        uVar2 = uVar36 + 1;
        FUN_001aa030(puVar11,uVar36,&local_50);
        uVar38 = param_3[9];
        pdVar31 = (double *)(param_3[3] + local_50 * 8);
        *pdVar31 = *pdVar31 - dVar45;
        uVar36 = uVar2;
      } while (uVar2 < uVar38);
      return 1;
    }
  }
  return 1;
}


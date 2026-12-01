
void FUN_001aa218(int *param_1,int param_2,double *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  char *pcVar15;
  undefined4 *puVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  uint *puVar27;
  int iVar28;
  uint uVar29;
  int *piVar30;
  uint uVar31;
  uint uVar32;
  int *piVar33;
  uint uVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  uint uVar38;
  uint uVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  ulonglong uVar43;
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
  uint local_4c [2];
  
  pcVar15 = (char *)(*(char **)(*param_1 + param_2 * 4));
  if (*pcVar15 == '\0') {
    local_5c = (char *)((char *)param_1[3]);
    iVar28 = param_1[4];
    *pcVar15 = '\x01';
    local_60 = (iVar28 - (int)local_5c >> 2) * 0x3cf3cf3d;
    if (local_60 < 2) {
      return;
    }
    local_98 = (int *)((int *)(pcVar15 + 4));
  }
  else {
    local_5c = (char *)((char *)param_1[3]);
    iVar28 = param_1[4];
    *pcVar15 = '\0';
    local_60 = (iVar28 - (int)local_5c >> 2) * 0x3cf3cf3d;
    if (local_60 < 2) {
      return;
    }
    local_98 = (int *)((int *)(pcVar15 + 0x2c));
  }
  local_9c = local_98[6];
  if (local_9c != 0) {
    uVar18 = 0;
    do {
      uVar31 = uVar18 + 1;
      FUN_001aa030((int)((int)local_98),(uint)(uVar18),(uint *)(local_4c));
      local_9c = local_98[6];
      puVar16 = (undefined4 *)((undefined4 *)(*local_98 + local_4c[0] * 8));
      *puVar16 = 0;
      puVar16[1] = 0;
      uVar18 = uVar31;
    } while (uVar31 < local_9c);
    local_5c = (char *)((char *)param_1[3]);
    local_60 = (param_1[4] - (int)local_5c >> 2) * 0x3cf3cf3d;
  }
  if (param_2 != 0) {
    local_68 = 0;
    pcVar15 = (char *)(local_5c);
    do {
      local_6c = (char *)(pcVar15 + 0x54);
      HintPreloadData(local_6c);
      if (*pcVar15 == '\0') {
        local_84 = (int *)((int *)(pcVar15 + 0x2c));
      }
      else {
        local_84 = (int *)((int *)(pcVar15 + 4));
      }
      if (local_9c != 0) {
        iVar17 = *local_84;
        iVar8 = *local_98;
        local_a0 = 0;
        local_cc = 0;
        uVar18 = (uint)*(byte *)(local_98 + 8);
        iVar28 = local_84[8];
        do {
          if ((char)iVar28 == '\0') {
            if (local_84[7] == 0) {
              uVar31 = local_84[5];
              iVar19 = 0;
              if (uVar31 != 0) {
                iVar19 = local_84[4];
                iVar20 = local_84[3];
                if (uVar31 < 9) {
                  uVar38 = 0;
                  local_d0 = 0;
                  uVar1 = local_cc;
                }
                else {
                  uVar38 = (uVar31 - 9 & 0xfffffff8) + 8;
                  uVar39 = 0;
                  local_d0 = 0;
                  piVar33 = (int *)((int *)(iVar19 + 0x1c));
                  puVar27 = (uint *)((uint *)(iVar20 + 0x1c));
                  uVar1 = local_cc;
                  do {
                    uVar21 = puVar27[-7];
                    HintPreloadData(puVar27);
                    uVar39 = uVar39 + 8;
                    HintPreloadData(piVar33);
                    uVar43 = __aeabi_uidivmod(uVar1,uVar21);
                    uVar2 = (uint)(uVar43 >> 0x20);
                    uVar9 = puVar27[-6];
                    uVar43 = __aeabi_uidivmod(uVar2,uVar9);
                    uVar3 = (uint)(uVar43 >> 0x20);
                    uVar22 = puVar27[-5];
                    uVar43 = __aeabi_uidivmod(uVar3,uVar22);
                    uVar4 = (uint)(uVar43 >> 0x20);
                    uVar10 = puVar27[-4];
                    uVar43 = __aeabi_uidivmod(uVar4,uVar10);
                    uVar5 = (uint)(uVar43 >> 0x20);
                    uVar34 = puVar27[-3];
                    uVar43 = __aeabi_uidivmod(uVar5,uVar34);
                    uVar6 = (uint)(uVar43 >> 0x20);
                    uVar32 = puVar27[-2];
                    uVar43 = __aeabi_uidivmod(uVar6,uVar32);
                    uVar7 = (uint)(uVar43 >> 0x20);
                    uVar29 = puVar27[-1];
                    uVar43 = __aeabi_uidivmod(uVar7,uVar29);
                    uVar14 = (uint)(uVar43 >> 0x20);
                    uVar23 = *puVar27;
                    uVar1 = __aeabi_uidiv(uVar1,uVar21);
                    iVar24 = piVar33[-7];
                    uVar2 = __aeabi_uidiv(uVar2,uVar9);
                    iVar25 = piVar33[-6];
                    uVar3 = __aeabi_uidiv(uVar3,uVar22);
                    iVar11 = piVar33[-5];
                    uVar4 = __aeabi_uidiv(uVar4,uVar10);
                    iVar12 = piVar33[-4];
                    uVar5 = __aeabi_uidiv(uVar5,uVar34);
                    iVar35 = piVar33[-3];
                    uVar6 = __aeabi_uidiv(uVar6,uVar32);
                    iVar26 = piVar33[-2];
                    uVar7 = __aeabi_uidiv(uVar7,uVar29);
                    iVar13 = piVar33[-1];
                    uVar9 = __aeabi_uidiv(uVar14,uVar23);
                    local_d0 = local_d0 +
                               *piVar33 * uVar9 +
                               iVar13 * uVar7 +
                               iVar26 * uVar6 +
                               iVar35 * uVar5 +
                               iVar12 * uVar4 + iVar11 * uVar3 + iVar25 * uVar2 + iVar24 * uVar1;
                    uVar43 = __aeabi_uidivmod(uVar14,uVar23);
                    uVar1 = (uint)(uVar43 >> 0x20);
                    piVar33 = (int *)(piVar33 + 8);
                    puVar27 = (uint *)(puVar27 + 8);
                  } while (uVar39 != uVar38);
                }
                puVar27 = (uint *)((uint *)(iVar20 + uVar38 * 4));
                piVar33 = (int *)((int *)(iVar19 + uVar38 * 4));
                do {
                  uVar2 = *puVar27;
                  iVar19 = *piVar33;
                  uVar38 = uVar38 + 1;
                  uVar39 = __aeabi_uidiv(uVar1,uVar2);
                  local_d0 = iVar19 * uVar39 + local_d0;
                  uVar43 = __aeabi_uidivmod(uVar1,uVar2);
                  uVar1 = (uint)(uVar43 >> 0x20);
                  puVar27 = (uint *)(puVar27 + 1);
                  piVar33 = (int *)(piVar33 + 1);
                } while (uVar38 < uVar31);
                goto LAB_001aa4b4;
              }
            }
            else {
              iVar20 = local_84[5];
              iVar19 = 0;
              if (iVar20 != 0) {
                iVar19 = local_84[3];
                local_c8 = iVar20 + -1;
                piVar33 = (int *)((int *)local_84[4]);
                uVar31 = *(uint *)(iVar19 + local_c8 * 4);
                local_d0 = __aeabi_uidiv(local_cc,uVar31);
                local_d0 = piVar33[local_c8] * local_d0;
                uVar43 = __aeabi_uidivmod(local_cc,uVar31);
                uVar31 = (uint)(uVar43 >> 0x20);
                if (local_c8 != 0) {
                  if (7 < iVar20 - 2U) {
                    piVar30 = (int *)(piVar33 + iVar20);
                    iVar20 = local_c8;
                    puVar27 = (uint *)((uint *)(iVar19 + local_c8 * 4 + 4));
                    do {
                      uVar7 = puVar27[-2];
                      local_c8 = iVar20 + -8;
                      HintPreloadData(piVar30 + -9);
                      HintPreloadData(puVar27 + -9);
                      uVar43 = __aeabi_uidivmod(uVar31,uVar7);
                      uVar38 = (uint)(uVar43 >> 0x20);
                      uVar5 = puVar27[-3];
                      uVar43 = __aeabi_uidivmod(uVar38,uVar5);
                      uVar1 = (uint)(uVar43 >> 0x20);
                      uVar9 = puVar27[-4];
                      uVar43 = __aeabi_uidivmod(uVar1,uVar9);
                      uVar39 = (uint)(uVar43 >> 0x20);
                      uVar14 = puVar27[-5];
                      uVar43 = __aeabi_uidivmod(uVar39,uVar14);
                      uVar2 = (uint)(uVar43 >> 0x20);
                      uVar21 = puVar27[-6];
                      uVar43 = __aeabi_uidivmod(uVar2,uVar21);
                      uVar3 = (uint)(uVar43 >> 0x20);
                      uVar22 = puVar27[-7];
                      uVar43 = __aeabi_uidivmod(uVar3,uVar22);
                      uVar4 = (uint)(uVar43 >> 0x20);
                      uVar10 = puVar27[-8];
                      uVar43 = __aeabi_uidivmod(uVar4,uVar10);
                      uVar6 = (uint)(uVar43 >> 0x20);
                      uVar23 = puVar27[-9];
                      uVar31 = __aeabi_uidiv(uVar31,uVar7);
                      iVar13 = piVar30[-2];
                      uVar38 = __aeabi_uidiv(uVar38,uVar5);
                      iVar24 = piVar30[-3];
                      uVar1 = __aeabi_uidiv(uVar1,uVar9);
                      iVar11 = piVar30[-4];
                      uVar39 = __aeabi_uidiv(uVar39,uVar14);
                      iVar25 = piVar30[-5];
                      uVar2 = __aeabi_uidiv(uVar2,uVar21);
                      iVar26 = piVar30[-6];
                      uVar3 = __aeabi_uidiv(uVar3,uVar22);
                      iVar35 = piVar30[-7];
                      uVar4 = __aeabi_uidiv(uVar4,uVar10);
                      iVar12 = piVar30[-8];
                      uVar5 = __aeabi_uidiv(uVar6,uVar23);
                      local_d0 = local_d0 +
                                 piVar30[-9] * uVar5 +
                                 iVar12 * uVar4 +
                                 iVar35 * uVar3 +
                                 iVar26 * uVar2 +
                                 iVar25 * uVar39 +
                                 iVar11 * uVar1 + iVar24 * uVar38 + iVar13 * uVar31;
                      uVar43 = __aeabi_uidivmod(uVar6,uVar23);
                      uVar31 = (uint)(uVar43 >> 0x20);
                      uVar38 = iVar20 - 9;
                      piVar30 = (int *)(piVar30 + -8);
                      iVar20 = local_c8;
                      puVar27 = (uint *)(puVar27 + -8);
                    } while (7 < uVar38);
                  }
                  puVar27 = (uint *)((uint *)(iVar19 + local_c8 * 4));
                  piVar30 = (int *)(piVar33 + local_c8);
                  do {
                    puVar27 = (uint *)(puVar27 + -1);
                    uVar1 = *puVar27;
                    uVar38 = __aeabi_uidiv(uVar31,uVar1);
                    piVar30 = (int *)(piVar30 + -1);
                    local_d0 = *piVar30 * uVar38 + local_d0;
                    uVar43 = __aeabi_uidivmod(uVar31,uVar1);
                    uVar31 = (uint)(uVar43 >> 0x20);
                  } while (piVar30 != piVar33);
                }
LAB_001aa4b4:
                iVar19 = local_d0 << 3;
              }
            }
            local_94 = (double *)((double *)(iVar17 + iVar19));
            if (uVar18 == 0) goto LAB_001aa4c6;
LAB_001aab78:
            iVar19 = local_a0;
          }
          else {
            local_94 = (double *)((double *)(iVar17 + local_a0));
            if (uVar18 != 0) goto LAB_001aab78;
LAB_001aa4c6:
            if (local_98[7] == 0) {
              uVar31 = local_98[5];
              iVar19 = 0;
              if (uVar31 != 0) {
                iVar19 = local_98[4];
                iVar20 = local_98[3];
                local_d0 = uVar18;
                if (uVar31 < 9) {
                  uVar38 = uVar18;
                  uVar1 = local_cc;
                }
                else {
                  uVar38 = (uVar31 - 9 & 0xfffffff8) + 8;
                  piVar33 = (int *)((int *)(iVar19 + 0x1c));
                  uVar39 = uVar18;
                  puVar27 = (uint *)((uint *)(iVar20 + 0x1c));
                  uVar1 = local_cc;
                  do {
                    uVar21 = puVar27[-7];
                    HintPreloadData(puVar27);
                    uVar39 = uVar39 + 8;
                    HintPreloadData(piVar33);
                    uVar43 = __aeabi_uidivmod(uVar1,uVar21);
                    uVar2 = (uint)(uVar43 >> 0x20);
                    uVar9 = puVar27[-6];
                    uVar43 = __aeabi_uidivmod(uVar2,uVar9);
                    uVar3 = (uint)(uVar43 >> 0x20);
                    uVar22 = puVar27[-5];
                    uVar43 = __aeabi_uidivmod(uVar3,uVar22);
                    uVar4 = (uint)(uVar43 >> 0x20);
                    uVar10 = puVar27[-4];
                    uVar43 = __aeabi_uidivmod(uVar4,uVar10);
                    uVar5 = (uint)(uVar43 >> 0x20);
                    uVar34 = puVar27[-3];
                    uVar43 = __aeabi_uidivmod(uVar5,uVar34);
                    uVar6 = (uint)(uVar43 >> 0x20);
                    uVar32 = puVar27[-2];
                    uVar43 = __aeabi_uidivmod(uVar6,uVar32);
                    uVar7 = (uint)(uVar43 >> 0x20);
                    uVar29 = puVar27[-1];
                    uVar43 = __aeabi_uidivmod(uVar7,uVar29);
                    uVar14 = (uint)(uVar43 >> 0x20);
                    uVar23 = *puVar27;
                    uVar1 = __aeabi_uidiv(uVar1,uVar21);
                    iVar24 = piVar33[-7];
                    uVar2 = __aeabi_uidiv(uVar2,uVar9);
                    iVar25 = piVar33[-6];
                    uVar3 = __aeabi_uidiv(uVar3,uVar22);
                    iVar11 = piVar33[-5];
                    uVar4 = __aeabi_uidiv(uVar4,uVar10);
                    iVar12 = piVar33[-4];
                    uVar5 = __aeabi_uidiv(uVar5,uVar34);
                    iVar35 = piVar33[-3];
                    uVar6 = __aeabi_uidiv(uVar6,uVar32);
                    iVar26 = piVar33[-2];
                    uVar7 = __aeabi_uidiv(uVar7,uVar29);
                    iVar13 = piVar33[-1];
                    uVar9 = __aeabi_uidiv(uVar14,uVar23);
                    local_d0 = local_d0 +
                               *piVar33 * uVar9 +
                               iVar13 * uVar7 +
                               iVar26 * uVar6 +
                               iVar35 * uVar5 +
                               iVar12 * uVar4 + iVar11 * uVar3 + iVar25 * uVar2 + iVar24 * uVar1;
                    uVar43 = __aeabi_uidivmod(uVar14,uVar23);
                    uVar1 = (uint)(uVar43 >> 0x20);
                    piVar33 = (int *)(piVar33 + 8);
                    puVar27 = (uint *)(puVar27 + 8);
                  } while (uVar39 != uVar38);
                }
                puVar27 = (uint *)((uint *)(iVar20 + uVar38 * 4));
                piVar33 = (int *)((int *)(iVar19 + uVar38 * 4));
                do {
                  uVar2 = *puVar27;
                  iVar19 = *piVar33;
                  uVar38 = uVar38 + 1;
                  uVar39 = __aeabi_uidiv(uVar1,uVar2);
                  local_d0 = iVar19 * uVar39 + local_d0;
                  uVar43 = __aeabi_uidivmod(uVar1,uVar2);
                  uVar1 = (uint)(uVar43 >> 0x20);
                  puVar27 = (uint *)(puVar27 + 1);
                  piVar33 = (int *)(piVar33 + 1);
                } while (uVar38 < uVar31);
                goto LAB_001aa672;
              }
            }
            else {
              iVar20 = local_98[5];
              iVar19 = 0;
              if (iVar20 != 0) {
                iVar19 = local_98[3];
                local_c8 = iVar20 + -1;
                piVar33 = (int *)((int *)local_98[4]);
                uVar31 = *(uint *)(iVar19 + local_c8 * 4);
                local_d0 = __aeabi_uidiv(local_cc,uVar31);
                local_d0 = piVar33[local_c8] * local_d0;
                uVar43 = __aeabi_uidivmod(local_cc,uVar31);
                uVar31 = (uint)(uVar43 >> 0x20);
                if (local_c8 != 0) {
                  if (7 < iVar20 - 2U) {
                    piVar30 = (int *)(piVar33 + iVar20);
                    iVar20 = local_c8;
                    puVar27 = (uint *)((uint *)(iVar19 + local_c8 * 4 + 4));
                    do {
                      uVar7 = puVar27[-2];
                      local_c8 = iVar20 + -8;
                      HintPreloadData(piVar30 + -9);
                      HintPreloadData(puVar27 + -9);
                      uVar43 = __aeabi_uidivmod(uVar31,uVar7);
                      uVar38 = (uint)(uVar43 >> 0x20);
                      uVar5 = puVar27[-3];
                      uVar43 = __aeabi_uidivmod(uVar38,uVar5);
                      uVar1 = (uint)(uVar43 >> 0x20);
                      uVar9 = puVar27[-4];
                      uVar43 = __aeabi_uidivmod(uVar1,uVar9);
                      uVar39 = (uint)(uVar43 >> 0x20);
                      uVar14 = puVar27[-5];
                      uVar43 = __aeabi_uidivmod(uVar39,uVar14);
                      uVar2 = (uint)(uVar43 >> 0x20);
                      uVar21 = puVar27[-6];
                      uVar43 = __aeabi_uidivmod(uVar2,uVar21);
                      uVar3 = (uint)(uVar43 >> 0x20);
                      uVar22 = puVar27[-7];
                      uVar43 = __aeabi_uidivmod(uVar3,uVar22);
                      uVar4 = (uint)(uVar43 >> 0x20);
                      uVar10 = puVar27[-8];
                      uVar43 = __aeabi_uidivmod(uVar4,uVar10);
                      uVar6 = (uint)(uVar43 >> 0x20);
                      uVar23 = puVar27[-9];
                      uVar31 = __aeabi_uidiv(uVar31,uVar7);
                      iVar13 = piVar30[-2];
                      uVar38 = __aeabi_uidiv(uVar38,uVar5);
                      iVar24 = piVar30[-3];
                      uVar1 = __aeabi_uidiv(uVar1,uVar9);
                      iVar11 = piVar30[-4];
                      uVar39 = __aeabi_uidiv(uVar39,uVar14);
                      iVar25 = piVar30[-5];
                      uVar2 = __aeabi_uidiv(uVar2,uVar21);
                      iVar26 = piVar30[-6];
                      uVar3 = __aeabi_uidiv(uVar3,uVar22);
                      iVar35 = piVar30[-7];
                      uVar4 = __aeabi_uidiv(uVar4,uVar10);
                      iVar12 = piVar30[-8];
                      uVar5 = __aeabi_uidiv(uVar6,uVar23);
                      local_d0 = local_d0 +
                                 piVar30[-9] * uVar5 +
                                 iVar12 * uVar4 +
                                 iVar35 * uVar3 +
                                 iVar26 * uVar2 +
                                 iVar25 * uVar39 +
                                 iVar11 * uVar1 + iVar24 * uVar38 + iVar13 * uVar31;
                      uVar43 = __aeabi_uidivmod(uVar6,uVar23);
                      uVar31 = (uint)(uVar43 >> 0x20);
                      uVar38 = iVar20 - 9;
                      piVar30 = (int *)(piVar30 + -8);
                      iVar20 = local_c8;
                      puVar27 = (uint *)(puVar27 + -8);
                    } while (7 < uVar38);
                  }
                  puVar27 = (uint *)((uint *)(iVar19 + local_c8 * 4));
                  piVar30 = (int *)(piVar33 + local_c8);
                  do {
                    puVar27 = (uint *)(puVar27 + -1);
                    uVar1 = *puVar27;
                    uVar38 = __aeabi_uidiv(uVar31,uVar1);
                    piVar30 = (int *)(piVar30 + -1);
                    local_d0 = *piVar30 * uVar38 + local_d0;
                    uVar43 = __aeabi_uidivmod(uVar31,uVar1);
                    uVar31 = (uint)(uVar43 >> 0x20);
                  } while (piVar30 != piVar33);
                }
LAB_001aa672:
                iVar19 = local_d0 << 3;
              }
            }
          }
          local_a0 = local_a0 + 8;
          local_cc = local_cc + 1;
          *(double *)(iVar8 + iVar19) = *(double *)(iVar8 + iVar19) + *local_94;
        } while (local_cc != local_9c);
      }
      local_68 = local_68 + 1;
      pcVar15 = (char *)(local_6c);
    } while (param_2 != local_68);
  }
  local_68 = param_2 + 1;
  if (local_68 < local_60) {
    local_6c = (char *)(local_5c + param_2 * 0x54 + 0xa8);
    do {
      HintPreloadData(local_6c);
      if (local_6c[-0x54] == '\0') {
        local_84 = (int *)((int *)(local_6c + -0x28));
      }
      else {
        local_84 = (int *)((int *)(local_6c + -0x50));
      }
      if (local_9c != 0) {
        iVar19 = *local_98;
        iVar17 = *local_84;
        local_a0 = 0;
        local_cc = 0;
        iVar28 = local_98[8];
        iVar8 = local_84[8];
        do {
          if ((char)iVar8 == '\0') {
            if (local_84[7] == 0) {
              uVar18 = local_84[5];
              iVar20 = 0;
              if (uVar18 != 0) {
                iVar20 = local_84[3];
                iVar11 = local_84[4];
                if (uVar18 < 9) {
                  uVar31 = 0;
                  local_d0 = 0;
                  uVar38 = local_cc;
                }
                else {
                  uVar31 = (uVar18 - 9 & 0xfffffff8) + 8;
                  uVar1 = 0;
                  local_d0 = 0;
                  piVar33 = (int *)((int *)(iVar11 + 0x1c));
                  puVar27 = (uint *)((uint *)(iVar20 + 0x1c));
                  uVar38 = local_cc;
                  do {
                    uVar10 = puVar27[-7];
                    HintPreloadData(puVar27);
                    uVar1 = uVar1 + 8;
                    HintPreloadData(piVar33);
                    uVar43 = __aeabi_uidivmod(uVar38,uVar10);
                    uVar39 = (uint)(uVar43 >> 0x20);
                    uVar7 = puVar27[-6];
                    uVar43 = __aeabi_uidivmod(uVar39,uVar7);
                    uVar2 = (uint)(uVar43 >> 0x20);
                    uVar21 = puVar27[-5];
                    uVar43 = __aeabi_uidivmod(uVar2,uVar21);
                    uVar3 = (uint)(uVar43 >> 0x20);
                    uVar14 = puVar27[-4];
                    uVar43 = __aeabi_uidivmod(uVar3,uVar14);
                    uVar4 = (uint)(uVar43 >> 0x20);
                    uVar32 = puVar27[-3];
                    uVar43 = __aeabi_uidivmod(uVar4,uVar32);
                    uVar5 = (uint)(uVar43 >> 0x20);
                    uVar29 = puVar27[-2];
                    uVar43 = __aeabi_uidivmod(uVar5,uVar29);
                    uVar6 = (uint)(uVar43 >> 0x20);
                    uVar23 = puVar27[-1];
                    uVar43 = __aeabi_uidivmod(uVar6,uVar23);
                    uVar9 = (uint)(uVar43 >> 0x20);
                    uVar22 = *puVar27;
                    uVar38 = __aeabi_uidiv(uVar38,uVar10);
                    iVar25 = piVar33[-7];
                    uVar39 = __aeabi_uidiv(uVar39,uVar7);
                    iVar26 = piVar33[-6];
                    uVar2 = __aeabi_uidiv(uVar2,uVar21);
                    iVar12 = piVar33[-5];
                    uVar3 = __aeabi_uidiv(uVar3,uVar14);
                    iVar13 = piVar33[-4];
                    uVar4 = __aeabi_uidiv(uVar4,uVar32);
                    iVar36 = piVar33[-3];
                    uVar5 = __aeabi_uidiv(uVar5,uVar29);
                    iVar35 = piVar33[-2];
                    uVar6 = __aeabi_uidiv(uVar6,uVar23);
                    iVar24 = piVar33[-1];
                    uVar7 = __aeabi_uidiv(uVar9,uVar22);
                    local_d0 = local_d0 +
                               *piVar33 * uVar7 +
                               iVar24 * uVar6 +
                               iVar35 * uVar5 +
                               iVar36 * uVar4 +
                               iVar13 * uVar3 + iVar12 * uVar2 + iVar26 * uVar39 + iVar25 * uVar38;
                    uVar43 = __aeabi_uidivmod(uVar9,uVar22);
                    uVar38 = (uint)(uVar43 >> 0x20);
                    piVar33 = (int *)(piVar33 + 8);
                    puVar27 = (uint *)(puVar27 + 8);
                  } while (uVar1 != uVar31);
                }
                puVar27 = (uint *)((uint *)(iVar20 + uVar31 * 4));
                piVar33 = (int *)((int *)(iVar11 + uVar31 * 4));
                do {
                  uVar39 = *puVar27;
                  iVar20 = *piVar33;
                  uVar31 = uVar31 + 1;
                  uVar1 = __aeabi_uidiv(uVar38,uVar39);
                  local_d0 = iVar20 * uVar1 + local_d0;
                  uVar43 = __aeabi_uidivmod(uVar38,uVar39);
                  uVar38 = (uint)(uVar43 >> 0x20);
                  puVar27 = (uint *)(puVar27 + 1);
                  piVar33 = (int *)(piVar33 + 1);
                } while (uVar31 < uVar18);
                iVar20 = local_d0 * 8;
              }
            }
            else {
              iVar11 = local_84[5];
              iVar20 = 0;
              if (iVar11 != 0) {
                iVar20 = local_84[3];
                local_c8 = iVar11 + -1;
                piVar33 = (int *)((int *)local_84[4]);
                uVar18 = *(uint *)(iVar20 + local_c8 * 4);
                local_d0 = __aeabi_uidiv(local_cc,uVar18);
                local_d0 = piVar33[local_c8] * local_d0;
                uVar43 = __aeabi_uidivmod(local_cc,uVar18);
                uVar18 = (uint)(uVar43 >> 0x20);
                if (local_c8 != 0) {
                  if (7 < iVar11 - 2U) {
                    puVar27 = (uint *)((uint *)(local_c8 * 4 + 4 + iVar20));
                    piVar30 = (int *)(piVar33 + iVar11);
                    iVar11 = local_c8;
                    do {
                      uVar14 = puVar27[-2];
                      HintPreloadData(piVar30 + -9);
                      HintPreloadData(puVar27 + -9);
                      local_c8 = iVar11 + -8;
                      uVar43 = __aeabi_uidivmod(uVar18,uVar14);
                      uVar1 = (uint)(uVar43 >> 0x20);
                      uVar7 = puVar27[-3];
                      uVar43 = __aeabi_uidivmod(uVar1,uVar7);
                      uVar39 = (uint)(uVar43 >> 0x20);
                      uVar31 = puVar27[-4];
                      uVar43 = __aeabi_uidivmod(uVar39,uVar31);
                      uVar2 = (uint)(uVar43 >> 0x20);
                      uVar38 = puVar27[-5];
                      uVar43 = __aeabi_uidivmod(uVar2,uVar38);
                      uVar3 = (uint)(uVar43 >> 0x20);
                      uVar22 = puVar27[-6];
                      uVar43 = __aeabi_uidivmod(uVar3,uVar22);
                      uVar4 = (uint)(uVar43 >> 0x20);
                      uVar21 = puVar27[-7];
                      uVar43 = __aeabi_uidivmod(uVar4,uVar21);
                      uVar5 = (uint)(uVar43 >> 0x20);
                      uVar10 = puVar27[-8];
                      uVar43 = __aeabi_uidivmod(uVar5,uVar10);
                      uVar6 = (uint)(uVar43 >> 0x20);
                      uVar9 = puVar27[-9];
                      uVar1 = __aeabi_uidiv(uVar1,uVar7);
                      iVar13 = piVar30[-3];
                      uVar18 = __aeabi_uidiv(uVar18,uVar14);
                      iVar12 = piVar30[-2];
                      uVar31 = __aeabi_uidiv(uVar39,uVar31);
                      iVar24 = piVar30[-4];
                      uVar38 = __aeabi_uidiv(uVar2,uVar38);
                      iVar35 = piVar30[-5];
                      uVar39 = __aeabi_uidiv(uVar3,uVar22);
                      iVar36 = piVar30[-6];
                      uVar2 = __aeabi_uidiv(uVar4,uVar21);
                      iVar26 = piVar30[-7];
                      uVar3 = __aeabi_uidiv(uVar5,uVar10);
                      iVar25 = piVar30[-8];
                      uVar4 = __aeabi_uidiv(uVar6,uVar9);
                      local_d0 = local_d0 +
                                 piVar30[-9] * uVar4 +
                                 iVar25 * uVar3 +
                                 iVar26 * uVar2 +
                                 iVar36 * uVar39 +
                                 iVar35 * uVar38 +
                                 iVar24 * uVar31 + iVar12 * uVar18 + iVar13 * uVar1;
                      uVar43 = __aeabi_uidivmod(uVar6,uVar9);
                      uVar18 = (uint)(uVar43 >> 0x20);
                      uVar31 = iVar11 - 9;
                      puVar27 = (uint *)(puVar27 + -8);
                      piVar30 = (int *)(piVar30 + -8);
                      iVar11 = local_c8;
                    } while (7 < uVar31);
                  }
                  puVar27 = (uint *)((uint *)(iVar20 + local_c8 * 4));
                  piVar30 = (int *)(piVar33 + local_c8);
                  do {
                    puVar27 = (uint *)(puVar27 + -1);
                    uVar38 = *puVar27;
                    uVar31 = __aeabi_uidiv(uVar18,uVar38);
                    piVar30 = (int *)(piVar30 + -1);
                    local_d0 = *piVar30 * uVar31 + local_d0;
                    uVar43 = __aeabi_uidivmod(uVar18,uVar38);
                    uVar18 = (uint)(uVar43 >> 0x20);
                  } while (piVar30 != piVar33);
                }
                iVar20 = local_d0 << 3;
              }
            }
          }
          else {
            iVar20 = local_a0;
          }
          if ((char)iVar28 == '\0') {
            if (local_98[7] == 0) {
              uVar18 = local_98[5];
              iVar11 = 0;
              if (uVar18 != 0) {
                iVar11 = local_98[4];
                iVar12 = local_98[3];
                if (uVar18 < 9) {
                  uVar31 = 0;
                  local_d0 = 0;
                  uVar38 = local_cc;
                }
                else {
                  uVar31 = (uVar18 - 9 & 0xfffffff8) + 8;
                  uVar1 = 0;
                  local_d0 = 0;
                  piVar33 = (int *)((int *)(iVar11 + 0x1c));
                  puVar27 = (uint *)((uint *)(iVar12 + 0x1c));
                  uVar38 = local_cc;
                  do {
                    uVar10 = puVar27[-7];
                    HintPreloadData(puVar27);
                    uVar1 = uVar1 + 8;
                    HintPreloadData(piVar33);
                    uVar43 = __aeabi_uidivmod(uVar38,uVar10);
                    uVar39 = (uint)(uVar43 >> 0x20);
                    uVar7 = puVar27[-6];
                    uVar43 = __aeabi_uidivmod(uVar39,uVar7);
                    uVar2 = (uint)(uVar43 >> 0x20);
                    uVar21 = puVar27[-5];
                    uVar43 = __aeabi_uidivmod(uVar2,uVar21);
                    uVar3 = (uint)(uVar43 >> 0x20);
                    uVar14 = puVar27[-4];
                    uVar43 = __aeabi_uidivmod(uVar3,uVar14);
                    uVar4 = (uint)(uVar43 >> 0x20);
                    uVar32 = puVar27[-3];
                    uVar43 = __aeabi_uidivmod(uVar4,uVar32);
                    uVar5 = (uint)(uVar43 >> 0x20);
                    uVar29 = puVar27[-2];
                    uVar43 = __aeabi_uidivmod(uVar5,uVar29);
                    uVar6 = (uint)(uVar43 >> 0x20);
                    uVar23 = puVar27[-1];
                    uVar43 = __aeabi_uidivmod(uVar6,uVar23);
                    uVar9 = (uint)(uVar43 >> 0x20);
                    uVar22 = *puVar27;
                    uVar38 = __aeabi_uidiv(uVar38,uVar10);
                    iVar26 = piVar33[-7];
                    uVar39 = __aeabi_uidiv(uVar39,uVar7);
                    iVar35 = piVar33[-6];
                    uVar2 = __aeabi_uidiv(uVar2,uVar21);
                    iVar13 = piVar33[-5];
                    uVar3 = __aeabi_uidiv(uVar3,uVar14);
                    iVar24 = piVar33[-4];
                    uVar4 = __aeabi_uidiv(uVar4,uVar32);
                    iVar37 = piVar33[-3];
                    uVar5 = __aeabi_uidiv(uVar5,uVar29);
                    iVar36 = piVar33[-2];
                    uVar6 = __aeabi_uidiv(uVar6,uVar23);
                    iVar25 = piVar33[-1];
                    uVar7 = __aeabi_uidiv(uVar9,uVar22);
                    local_d0 = local_d0 +
                               *piVar33 * uVar7 +
                               iVar25 * uVar6 +
                               iVar36 * uVar5 +
                               iVar37 * uVar4 +
                               iVar24 * uVar3 + iVar13 * uVar2 + iVar35 * uVar39 + iVar26 * uVar38;
                    uVar43 = __aeabi_uidivmod(uVar9,uVar22);
                    uVar38 = (uint)(uVar43 >> 0x20);
                    piVar33 = (int *)(piVar33 + 8);
                    puVar27 = (uint *)(puVar27 + 8);
                  } while (uVar1 != uVar31);
                }
                puVar27 = (uint *)((uint *)(iVar12 + uVar31 * 4));
                piVar33 = (int *)((int *)(iVar11 + uVar31 * 4));
                do {
                  uVar39 = *puVar27;
                  iVar11 = *piVar33;
                  uVar31 = uVar31 + 1;
                  uVar1 = __aeabi_uidiv(uVar38,uVar39);
                  local_d0 = iVar11 * uVar1 + local_d0;
                  uVar43 = __aeabi_uidivmod(uVar38,uVar39);
                  uVar38 = (uint)(uVar43 >> 0x20);
                  puVar27 = (uint *)(puVar27 + 1);
                  piVar33 = (int *)(piVar33 + 1);
                } while (uVar31 < uVar18);
                goto LAB_001aaa7e;
              }
            }
            else {
              iVar12 = local_98[5];
              iVar11 = 0;
              if (iVar12 != 0) {
                iVar11 = local_98[3];
                local_c8 = iVar12 + -1;
                piVar33 = (int *)((int *)local_98[4]);
                uVar18 = *(uint *)(iVar11 + local_c8 * 4);
                local_d0 = __aeabi_uidiv(local_cc,uVar18);
                local_d0 = piVar33[local_c8] * local_d0;
                uVar43 = __aeabi_uidivmod(local_cc,uVar18);
                uVar18 = (uint)(uVar43 >> 0x20);
                if (local_c8 != 0) {
                  if (7 < iVar12 - 2U) {
                    piVar30 = (int *)(piVar33 + iVar12);
                    puVar27 = (uint *)((uint *)(iVar11 + local_c8 * 4 + 4));
                    iVar12 = local_c8;
                    do {
                      uVar6 = puVar27[-2];
                      local_c8 = iVar12 + -8;
                      HintPreloadData(piVar30 + -9);
                      HintPreloadData(puVar27 + -9);
                      uVar43 = __aeabi_uidivmod(uVar18,uVar6);
                      uVar31 = (uint)(uVar43 >> 0x20);
                      uVar4 = puVar27[-3];
                      uVar43 = __aeabi_uidivmod(uVar31,uVar4);
                      uVar38 = (uint)(uVar43 >> 0x20);
                      uVar7 = puVar27[-4];
                      uVar43 = __aeabi_uidivmod(uVar38,uVar7);
                      uVar1 = (uint)(uVar43 >> 0x20);
                      uVar9 = puVar27[-5];
                      uVar43 = __aeabi_uidivmod(uVar1,uVar9);
                      uVar39 = (uint)(uVar43 >> 0x20);
                      uVar10 = puVar27[-6];
                      uVar43 = __aeabi_uidivmod(uVar39,uVar10);
                      uVar2 = (uint)(uVar43 >> 0x20);
                      uVar21 = puVar27[-7];
                      uVar43 = __aeabi_uidivmod(uVar2,uVar21);
                      uVar3 = (uint)(uVar43 >> 0x20);
                      uVar14 = puVar27[-8];
                      uVar43 = __aeabi_uidivmod(uVar3,uVar14);
                      uVar5 = (uint)(uVar43 >> 0x20);
                      uVar22 = puVar27[-9];
                      uVar18 = __aeabi_uidiv(uVar18,uVar6);
                      iVar25 = piVar30[-2];
                      uVar31 = __aeabi_uidiv(uVar31,uVar4);
                      iVar26 = piVar30[-3];
                      uVar38 = __aeabi_uidiv(uVar38,uVar7);
                      iVar13 = piVar30[-4];
                      uVar1 = __aeabi_uidiv(uVar1,uVar9);
                      iVar35 = piVar30[-5];
                      uVar39 = __aeabi_uidiv(uVar39,uVar10);
                      iVar36 = piVar30[-6];
                      uVar2 = __aeabi_uidiv(uVar2,uVar21);
                      iVar37 = piVar30[-7];
                      uVar3 = __aeabi_uidiv(uVar3,uVar14);
                      iVar24 = piVar30[-8];
                      uVar4 = __aeabi_uidiv(uVar5,uVar22);
                      local_d0 = local_d0 +
                                 piVar30[-9] * uVar4 +
                                 iVar24 * uVar3 +
                                 iVar37 * uVar2 +
                                 iVar36 * uVar39 +
                                 iVar35 * uVar1 +
                                 iVar13 * uVar38 + iVar26 * uVar31 + iVar25 * uVar18;
                      uVar43 = __aeabi_uidivmod(uVar5,uVar22);
                      uVar18 = (uint)(uVar43 >> 0x20);
                      uVar31 = iVar12 - 9;
                      piVar30 = (int *)(piVar30 + -8);
                      puVar27 = (uint *)(puVar27 + -8);
                      iVar12 = local_c8;
                    } while (7 < uVar31);
                  }
                  puVar27 = (uint *)((uint *)(iVar11 + local_c8 * 4));
                  piVar30 = (int *)(piVar33 + local_c8);
                  do {
                    puVar27 = (uint *)(puVar27 + -1);
                    uVar38 = *puVar27;
                    uVar31 = __aeabi_uidiv(uVar18,uVar38);
                    piVar30 = (int *)(piVar30 + -1);
                    local_d0 = *piVar30 * uVar31 + local_d0;
                    uVar43 = __aeabi_uidivmod(uVar18,uVar38);
                    uVar18 = (uint)(uVar43 >> 0x20);
                  } while (piVar30 != piVar33);
                }
LAB_001aaa7e:
                iVar11 = local_d0 << 3;
              }
            }
          }
          else {
            iVar11 = local_a0;
          }
          local_a0 = local_a0 + 8;
          local_cc = local_cc + 1;
          *(double *)(iVar19 + iVar11) = *(double *)(iVar19 + iVar11) + *(double *)(iVar17 + iVar20)
          ;
        } while (local_cc != local_9c);
      }
      local_6c = (char *)(local_6c + 0x54);
      local_68 = local_68 + 1;
    } while (local_68 < local_60);
  }
  dVar42 = *param_3;
  if (dVar42 != 0.0) {
    pcVar15 = (char *)(*(char **)(*param_1 + param_2 * 4));
    if (*pcVar15 == '\0') {
      piVar33 = (int *)((int *)(pcVar15 + 4));
    }
    else {
      piVar33 = (int *)((int *)(pcVar15 + 0x2c));
    }
    if (local_9c != 0) {
      uVar18 = 0;
      do {
        FUN_001aa030((int)((int)local_98),(uint)(uVar18),(uint *)(local_4c));
        dVar41 = *(double *)(*local_98 + local_4c[0] * 8);
        FUN_001aa030((int)((int)piVar33),(uint)(uVar18),(uint *)(local_4c));
        uVar38 = uVar18 + 1;
        dVar40 = *(double *)(*piVar33 + local_4c[0] * 8);
        FUN_001aa030((int)((int)local_98),(uint)(uVar18),(uint *)(local_4c));
        uVar31 = local_98[6];
        *(double *)(*local_98 + local_4c[0] * 8) = dVar42 * dVar41 + (1.0 - dVar42) * dVar40;
        uVar18 = uVar38;
      } while (uVar38 < uVar31);
    }
  }
  return;
}


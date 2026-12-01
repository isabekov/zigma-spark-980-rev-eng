
void FUN_001aefa8(int param_1)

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
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  char *pcVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  double *pdVar26;
  uint *puVar27;
  int iVar28;
  uint uVar29;
  int *piVar30;
  uint uVar31;
  int *piVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  undefined4 *puVar36;
  uint uVar37;
  uint uVar38;
  bool bVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  ulonglong uVar46;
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
  double local_60;
  
  iVar16 = *(int *)(param_1 + 0x40);
  iVar8 = *(int *)(param_1 + 0x44);
  local_68 = *(undefined4 *)(param_1 + 0x18);
  uStack_64 = *(undefined4 *)(param_1 + 0x1c);
  iVar28 = iVar8 - iVar16;
  if ((iVar28 >> 2) * -0x49249249 != 0) {
    iVar33 = 0;
    uVar38 = 0;
    do {
      puVar36 = (undefined4 *)((undefined4 *)(iVar16 + iVar33));
      uVar9 = ((int)(puVar36[5] - puVar36[4]) >> 2) * 0x3cf3cf3d;
      if (uVar9 < 2) {
        local_60 = 0.0;
        uVar1 = (uint)(*(int *)(param_1 + 0x30) == 1);
        if (uVar9 != 0) {
          uVar9 = 0;
          do {
            FUN_001aee40((undefined4 *)(puVar36),(int)(uVar9),(double *)(&local_60),(int)(uVar1));
            uVar9 = uVar9 + 1;
          } while (uVar9 < (uint)(((int)(puVar36[5] - puVar36[4]) >> 2) * 0x3cf3cf3d));
          iVar16 = *(int *)(param_1 + 0x40);
          uVar1 = (uint)(*(int *)(param_1 + 0x30) == 1);
        }
        puVar36 = (undefined4 *)((undefined4 *)(iVar16 + iVar33));
        local_60 = 0.0;
        if (((int)(puVar36[5] - puVar36[4]) >> 2) * 0x3cf3cf3d != 0) {
          uVar9 = 0;
          do {
            FUN_001aee40((undefined4 *)(puVar36),(int)(uVar9),(double *)(&local_60),(int)(uVar1));
            uVar9 = uVar9 + 1;
          } while (uVar9 < (uint)(((int)(puVar36[5] - puVar36[4]) >> 2) * 0x3cf3cf3d));
          iVar16 = *(int *)(param_1 + 0x40);
        }
        iVar8 = *(int *)(param_1 + 0x44);
        iVar28 = iVar8 - iVar16;
      }
      uVar38 = uVar38 + 1;
      iVar33 = iVar33 + 0x1c;
    } while (uVar38 < (uint)((iVar28 >> 2) * -0x49249249));
  }
  if (*(int *)(param_1 + 8) != 0) {
    local_6c = 0;
    do {
      iVar28 = *(int *)(param_1 + 0x4c);
      iVar33 = *(int *)(param_1 + 0x50) - iVar28;
      if ((iVar33 >> 3) * -0x55555555 != 0) {
        local_78 = 0;
        local_70 = 0;
        do {
          piVar17 = (int *)((int *)(iVar28 + local_78));
          local_8c = *(int *)(iVar28 + local_78);
          iVar8 = piVar17[1];
          if ((uint)(iVar8 - local_8c) >> 2 != 0) {
            local_88 = 0x54;
            local_94 = 1;
            local_a0 = 0;
            do {
              pcVar18 = (char *)(*(char **)(local_8c + local_a0 * 4));
              if (*pcVar18 == '\0') {
                local_84 = (char *)((char *)piVar17[3]);
                local_74 = piVar17[4];
                *pcVar18 = '\x01';
                local_80 = (local_74 - (int)local_84 >> 2) * 0x3cf3cf3d;
                if (1 < local_80) {
                  local_d8 = (int *)((int *)(pcVar18 + 4));
                  goto LAB_001af0b0;
                }
              }
              else {
                local_84 = (char *)((char *)piVar17[3]);
                local_74 = piVar17[4];
                *pcVar18 = '\0';
                local_80 = (local_74 - (int)local_84 >> 2) * 0x3cf3cf3d;
                if (1 < local_80) {
                  local_d8 = (int *)((int *)(pcVar18 + 0x2c));
LAB_001af0b0:
                  local_cc = local_d8[6];
                  if (local_cc != 0) {
                    iVar16 = *local_d8;
                    local_e0 = 0;
                    iVar8 = local_d8[8];
                    do {
                      if ((char)iVar8 == '\0') {
                        if (local_d8[7] == 0) {
                          uVar38 = local_d8[5];
                          iVar28 = 0;
                          if (uVar38 != 0) {
                            iVar28 = local_d8[4];
                            iVar33 = local_d8[3];
                            if (uVar38 < 9) {
                              uVar9 = 0;
                              local_10c = 0;
                              uVar1 = local_e0;
                            }
                            else {
                              uVar9 = (uVar38 - 9 & 0xfffffff8) + 8;
                              uVar37 = 0;
                              local_10c = 0;
                              piVar32 = (int *)((int *)(iVar28 + 0x1c));
                              puVar27 = (uint *)((uint *)(iVar33 + 0x1c));
                              uVar1 = local_e0;
                              do {
                                uVar19 = puVar27[-7];
                                HintPreloadData(puVar27);
                                uVar37 = uVar37 + 8;
                                HintPreloadData(piVar32);
                                uVar46 = __aeabi_uidivmod(uVar1,uVar19);
                                uVar2 = (uint)(uVar46 >> 0x20);
                                uVar10 = puVar27[-6];
                                uVar46 = __aeabi_uidivmod(uVar2,uVar10);
                                uVar3 = (uint)(uVar46 >> 0x20);
                                uVar20 = puVar27[-5];
                                uVar46 = __aeabi_uidivmod(uVar3,uVar20);
                                uVar4 = (uint)(uVar46 >> 0x20);
                                uVar11 = puVar27[-4];
                                uVar46 = __aeabi_uidivmod(uVar4,uVar11);
                                uVar5 = (uint)(uVar46 >> 0x20);
                                uVar34 = puVar27[-3];
                                uVar46 = __aeabi_uidivmod(uVar5,uVar34);
                                uVar6 = (uint)(uVar46 >> 0x20);
                                uVar31 = puVar27[-2];
                                uVar46 = __aeabi_uidivmod(uVar6,uVar31);
                                uVar7 = (uint)(uVar46 >> 0x20);
                                uVar29 = puVar27[-1];
                                uVar46 = __aeabi_uidivmod(uVar7,uVar29);
                                uVar15 = (uint)(uVar46 >> 0x20);
                                uVar21 = *puVar27;
                                uVar1 = __aeabi_uidiv(uVar1,uVar19);
                                iVar22 = piVar32[-7];
                                uVar2 = __aeabi_uidiv(uVar2,uVar10);
                                iVar23 = piVar32[-6];
                                uVar3 = __aeabi_uidiv(uVar3,uVar20);
                                iVar12 = piVar32[-5];
                                uVar4 = __aeabi_uidiv(uVar4,uVar11);
                                iVar24 = piVar32[-4];
                                uVar5 = __aeabi_uidiv(uVar5,uVar34);
                                iVar13 = piVar32[-3];
                                uVar6 = __aeabi_uidiv(uVar6,uVar31);
                                iVar25 = piVar32[-2];
                                uVar7 = __aeabi_uidiv(uVar7,uVar29);
                                iVar14 = piVar32[-1];
                                uVar10 = __aeabi_uidiv(uVar15,uVar21);
                                local_10c = local_10c +
                                            *piVar32 * uVar10 +
                                            iVar14 * uVar7 +
                                            iVar25 * uVar6 +
                                            iVar13 * uVar5 +
                                            iVar24 * uVar4 +
                                            iVar12 * uVar3 + iVar23 * uVar2 + iVar22 * uVar1;
                                uVar46 = __aeabi_uidivmod(uVar15,uVar21);
                                uVar1 = (uint)(uVar46 >> 0x20);
                                piVar32 = (int *)(piVar32 + 8);
                                puVar27 = (uint *)(puVar27 + 8);
                              } while (uVar37 != uVar9);
                            }
                            puVar27 = (uint *)((uint *)(iVar33 + uVar9 * 4));
                            piVar32 = (int *)((int *)(iVar28 + uVar9 * 4));
                            do {
                              uVar2 = *puVar27;
                              iVar28 = *piVar32;
                              uVar9 = uVar9 + 1;
                              uVar37 = __aeabi_uidiv(uVar1,uVar2);
                              local_10c = iVar28 * uVar37 + local_10c;
                              uVar46 = __aeabi_uidivmod(uVar1,uVar2);
                              uVar1 = (uint)(uVar46 >> 0x20);
                              puVar27 = (uint *)(puVar27 + 1);
                              piVar32 = (int *)(piVar32 + 1);
                            } while (uVar9 < uVar38);
                            goto LAB_001af280;
                          }
                        }
                        else {
                          iVar33 = local_d8[5];
                          iVar28 = 0;
                          if (iVar33 != 0) {
                            iVar28 = local_d8[3];
                            local_108 = (int *)((int *)(iVar33 + -1));
                            piVar32 = (int *)((int *)local_d8[4]);
                            uVar38 = *(uint *)(iVar28 + (int)local_108 * 4);
                            local_10c = __aeabi_uidiv(local_e0,uVar38);
                            local_10c = piVar32[(int)local_108] * local_10c;
                            uVar46 = __aeabi_uidivmod(local_e0,uVar38);
                            uVar38 = (uint)(uVar46 >> 0x20);
                            if (local_108 != (int *)0x0) {
                              if (7 < iVar33 - 2U) {
                                piVar30 = (int *)(piVar32 + iVar33);
                                iVar33 = (int)local_108;
                                puVar27 = (uint *)((uint *)(iVar28 + (int)local_108 * 4 + 4));
                                do {
                                  uVar7 = puVar27[-2];
                                  local_108 = (int *)((int *)(iVar33 + -8));
                                  HintPreloadData(piVar30 + -9);
                                  HintPreloadData(puVar27 + -9);
                                  uVar46 = __aeabi_uidivmod(uVar38,uVar7);
                                  uVar9 = (uint)(uVar46 >> 0x20);
                                  uVar5 = puVar27[-3];
                                  uVar46 = __aeabi_uidivmod(uVar9,uVar5);
                                  uVar1 = (uint)(uVar46 >> 0x20);
                                  uVar10 = puVar27[-4];
                                  uVar46 = __aeabi_uidivmod(uVar1,uVar10);
                                  uVar37 = (uint)(uVar46 >> 0x20);
                                  uVar15 = puVar27[-5];
                                  uVar46 = __aeabi_uidivmod(uVar37,uVar15);
                                  uVar2 = (uint)(uVar46 >> 0x20);
                                  uVar19 = puVar27[-6];
                                  uVar46 = __aeabi_uidivmod(uVar2,uVar19);
                                  uVar3 = (uint)(uVar46 >> 0x20);
                                  uVar20 = puVar27[-7];
                                  uVar46 = __aeabi_uidivmod(uVar3,uVar20);
                                  uVar4 = (uint)(uVar46 >> 0x20);
                                  uVar11 = puVar27[-8];
                                  uVar46 = __aeabi_uidivmod(uVar4,uVar11);
                                  uVar6 = (uint)(uVar46 >> 0x20);
                                  uVar21 = puVar27[-9];
                                  uVar38 = __aeabi_uidiv(uVar38,uVar7);
                                  iVar22 = piVar30[-2];
                                  uVar9 = __aeabi_uidiv(uVar9,uVar5);
                                  iVar23 = piVar30[-3];
                                  uVar1 = __aeabi_uidiv(uVar1,uVar10);
                                  iVar12 = piVar30[-4];
                                  uVar37 = __aeabi_uidiv(uVar37,uVar15);
                                  iVar24 = piVar30[-5];
                                  uVar2 = __aeabi_uidiv(uVar2,uVar19);
                                  iVar13 = piVar30[-6];
                                  uVar3 = __aeabi_uidiv(uVar3,uVar20);
                                  iVar25 = piVar30[-7];
                                  uVar4 = __aeabi_uidiv(uVar4,uVar11);
                                  iVar14 = piVar30[-8];
                                  uVar5 = __aeabi_uidiv(uVar6,uVar21);
                                  local_10c = local_10c +
                                              piVar30[-9] * uVar5 +
                                              iVar14 * uVar4 +
                                              iVar25 * uVar3 +
                                              iVar13 * uVar2 +
                                              iVar24 * uVar37 +
                                              iVar12 * uVar1 + iVar23 * uVar9 + iVar22 * uVar38;
                                  uVar46 = __aeabi_uidivmod(uVar6,uVar21);
                                  uVar38 = (uint)(uVar46 >> 0x20);
                                  uVar9 = iVar33 - 9;
                                  piVar30 = (int *)(piVar30 + -8);
                                  iVar33 = (int)local_108;
                                  puVar27 = (uint *)(puVar27 + -8);
                                } while (7 < uVar9);
                              }
                              puVar27 = (uint *)((uint *)(iVar28 + (int)local_108 * 4));
                              local_108 = (int *)(piVar32 + (int)local_108);
                              do {
                                puVar27 = (uint *)(puVar27 + -1);
                                uVar1 = *puVar27;
                                uVar9 = __aeabi_uidiv(uVar38,uVar1);
                                local_108 = (int *)(local_108 + -1);
                                local_10c = *local_108 * uVar9 + local_10c;
                                uVar46 = __aeabi_uidivmod(uVar38,uVar1);
                                uVar38 = (uint)(uVar46 >> 0x20);
                              } while (local_108 != piVar32);
                            }
LAB_001af280:
                            iVar28 = local_10c << 3;
                          }
                        }
                      }
                      else {
                        iVar28 = local_e0 << 3;
                      }
                      *(undefined8 *)(iVar16 + iVar28) = 0;
                      local_e0 = local_e0 + 1;
                    } while (local_e0 != local_cc);
                  }
                  if (local_a0 != 0) {
                    local_a4 = 0;
                    pcVar18 = (char *)(local_84);
                    do {
                      local_a8 = (char *)(pcVar18 + 0x54);
                      HintPreloadData(local_a8);
                      if (*pcVar18 == '\0') {
                        local_c0 = (int *)((int *)(pcVar18 + 0x2c));
                      }
                      else {
                        local_c0 = (int *)((int *)(pcVar18 + 4));
                      }
                      if (local_cc != 0) {
                        iVar28 = *local_c0;
                        iVar16 = *local_d8;
                        local_dc = 0;
                        local_108 = (int *)((int *)0x0);
                        uVar38 = (uint)*(byte *)(local_d8 + 8);
                        iVar8 = local_c0[8];
                        do {
                          if ((char)iVar8 == '\0') {
                            if (local_c0[7] == 0) {
                              uVar9 = local_c0[5];
                              iVar33 = 0;
                              if (uVar9 != 0) {
                                iVar33 = local_c0[4];
                                iVar12 = local_c0[3];
                                if (uVar9 < 9) {
                                  uVar1 = 0;
                                  local_10c = 0;
                                  piVar32 = (int *)(local_108);
                                }
                                else {
                                  uVar1 = (uVar9 - 9 & 0xfffffff8) + 8;
                                  uVar37 = 0;
                                  local_10c = 0;
                                  piVar30 = (int *)((int *)(iVar33 + 0x1c));
                                  puVar27 = (uint *)((uint *)(iVar12 + 0x1c));
                                  piVar32 = (int *)(local_108);
                                  do {
                                    uVar2 = puVar27[-7];
                                    HintPreloadData(puVar27);
                                    uVar37 = uVar37 + 8;
                                    HintPreloadData(piVar30);
                                    uVar46 = __aeabi_uidivmod((uint)piVar32,uVar2);
                                    uVar3 = (uint)(uVar46 >> 0x20);
                                    uVar15 = puVar27[-6];
                                    uVar46 = __aeabi_uidivmod(uVar3,uVar15);
                                    uVar4 = (uint)(uVar46 >> 0x20);
                                    uVar20 = puVar27[-5];
                                    uVar46 = __aeabi_uidivmod(uVar4,uVar20);
                                    uVar5 = (uint)(uVar46 >> 0x20);
                                    uVar19 = puVar27[-4];
                                    uVar46 = __aeabi_uidivmod(uVar5,uVar19);
                                    uVar6 = (uint)(uVar46 >> 0x20);
                                    uVar34 = puVar27[-3];
                                    uVar46 = __aeabi_uidivmod(uVar6,uVar34);
                                    uVar7 = (uint)(uVar46 >> 0x20);
                                    uVar31 = puVar27[-2];
                                    uVar46 = __aeabi_uidivmod(uVar7,uVar31);
                                    uVar10 = (uint)(uVar46 >> 0x20);
                                    uVar29 = puVar27[-1];
                                    uVar46 = __aeabi_uidivmod(uVar10,uVar29);
                                    uVar11 = (uint)(uVar46 >> 0x20);
                                    uVar21 = *puVar27;
                                    uVar2 = __aeabi_uidiv((uint)piVar32,uVar2);
                                    iVar23 = piVar30[-7];
                                    uVar3 = __aeabi_uidiv(uVar3,uVar15);
                                    iVar24 = piVar30[-6];
                                    uVar4 = __aeabi_uidiv(uVar4,uVar20);
                                    iVar13 = piVar30[-5];
                                    uVar5 = __aeabi_uidiv(uVar5,uVar19);
                                    iVar14 = piVar30[-4];
                                    uVar6 = __aeabi_uidiv(uVar6,uVar34);
                                    iVar35 = piVar30[-3];
                                    uVar7 = __aeabi_uidiv(uVar7,uVar31);
                                    iVar25 = piVar30[-2];
                                    uVar10 = __aeabi_uidiv(uVar10,uVar29);
                                    iVar22 = piVar30[-1];
                                    uVar15 = __aeabi_uidiv(uVar11,uVar21);
                                    local_10c = local_10c +
                                                *piVar30 * uVar15 +
                                                iVar22 * uVar10 +
                                                iVar25 * uVar7 +
                                                iVar35 * uVar6 +
                                                iVar14 * uVar5 +
                                                iVar13 * uVar4 + iVar24 * uVar3 + iVar23 * uVar2;
                                    uVar46 = __aeabi_uidivmod(uVar11,uVar21);
                                    piVar32 = (int *)((int *)(uVar46 >> 0x20));
                                    piVar30 = (int *)(piVar30 + 8);
                                    puVar27 = (uint *)(puVar27 + 8);
                                  } while (uVar37 != uVar1);
                                }
                                puVar27 = (uint *)((uint *)(iVar12 + uVar1 * 4));
                                piVar30 = (int *)((int *)(iVar33 + uVar1 * 4));
                                do {
                                  uVar2 = *puVar27;
                                  iVar33 = *piVar30;
                                  uVar1 = uVar1 + 1;
                                  uVar37 = __aeabi_uidiv((uint)piVar32,uVar2);
                                  local_10c = iVar33 * uVar37 + local_10c;
                                  uVar46 = __aeabi_uidivmod((uint)piVar32,uVar2);
                                  piVar32 = (int *)((int *)(uVar46 >> 0x20));
                                  puVar27 = (uint *)(puVar27 + 1);
                                  piVar30 = (int *)(piVar30 + 1);
                                } while (uVar1 < uVar9);
                                goto LAB_001af4b2;
                              }
                            }
                            else {
                              iVar12 = local_c0[5];
                              iVar33 = 0;
                              if (iVar12 != 0) {
                                iVar33 = local_c0[3];
                                local_104 = iVar12 + -1;
                                piVar32 = (int *)((int *)local_c0[4]);
                                uVar9 = *(uint *)(iVar33 + local_104 * 4);
                                local_10c = __aeabi_uidiv((uint)local_108,uVar9);
                                local_10c = piVar32[local_104] * local_10c;
                                uVar46 = __aeabi_uidivmod((uint)local_108,uVar9);
                                uVar9 = (uint)(uVar46 >> 0x20);
                                if (local_104 != 0) {
                                  if (7 < iVar12 - 2U) {
                                    piVar30 = (int *)(piVar32 + iVar12);
                                    iVar12 = local_104;
                                    puVar27 = (uint *)((uint *)(iVar33 + local_104 * 4 + 4));
                                    do {
                                      uVar10 = puVar27[-2];
                                      local_104 = iVar12 + -8;
                                      HintPreloadData(piVar30 + -9);
                                      HintPreloadData(puVar27 + -9);
                                      uVar46 = __aeabi_uidivmod(uVar9,uVar10);
                                      uVar1 = (uint)(uVar46 >> 0x20);
                                      uVar6 = puVar27[-3];
                                      uVar46 = __aeabi_uidivmod(uVar1,uVar6);
                                      uVar37 = (uint)(uVar46 >> 0x20);
                                      uVar15 = puVar27[-4];
                                      uVar46 = __aeabi_uidivmod(uVar37,uVar15);
                                      uVar2 = (uint)(uVar46 >> 0x20);
                                      uVar11 = puVar27[-5];
                                      uVar46 = __aeabi_uidivmod(uVar2,uVar11);
                                      uVar3 = (uint)(uVar46 >> 0x20);
                                      uVar20 = puVar27[-6];
                                      uVar46 = __aeabi_uidivmod(uVar3,uVar20);
                                      uVar4 = (uint)(uVar46 >> 0x20);
                                      uVar21 = puVar27[-7];
                                      uVar46 = __aeabi_uidivmod(uVar4,uVar21);
                                      uVar5 = (uint)(uVar46 >> 0x20);
                                      uVar19 = puVar27[-8];
                                      uVar46 = __aeabi_uidivmod(uVar5,uVar19);
                                      uVar7 = (uint)(uVar46 >> 0x20);
                                      uVar29 = puVar27[-9];
                                      uVar9 = __aeabi_uidiv(uVar9,uVar10);
                                      iVar22 = piVar30[-2];
                                      uVar1 = __aeabi_uidiv(uVar1,uVar6);
                                      iVar23 = piVar30[-3];
                                      uVar37 = __aeabi_uidiv(uVar37,uVar15);
                                      iVar13 = piVar30[-4];
                                      uVar2 = __aeabi_uidiv(uVar2,uVar11);
                                      iVar24 = piVar30[-5];
                                      uVar3 = __aeabi_uidiv(uVar3,uVar20);
                                      iVar25 = piVar30[-6];
                                      uVar4 = __aeabi_uidiv(uVar4,uVar21);
                                      iVar35 = piVar30[-7];
                                      uVar5 = __aeabi_uidiv(uVar5,uVar19);
                                      iVar14 = piVar30[-8];
                                      uVar6 = __aeabi_uidiv(uVar7,uVar29);
                                      local_10c = local_10c +
                                                  piVar30[-9] * uVar6 +
                                                  iVar14 * uVar5 +
                                                  iVar35 * uVar4 +
                                                  iVar25 * uVar3 +
                                                  iVar24 * uVar2 +
                                                  iVar13 * uVar37 + iVar23 * uVar1 + iVar22 * uVar9;
                                      uVar46 = __aeabi_uidivmod(uVar7,uVar29);
                                      uVar9 = (uint)(uVar46 >> 0x20);
                                      uVar1 = iVar12 - 9;
                                      piVar30 = (int *)(piVar30 + -8);
                                      iVar12 = local_104;
                                      puVar27 = (uint *)(puVar27 + -8);
                                    } while (7 < uVar1);
                                  }
                                  puVar27 = (uint *)((uint *)(iVar33 + local_104 * 4));
                                  piVar30 = (int *)(piVar32 + local_104);
                                  do {
                                    puVar27 = (uint *)(puVar27 + -1);
                                    uVar37 = *puVar27;
                                    uVar1 = __aeabi_uidiv(uVar9,uVar37);
                                    piVar30 = (int *)(piVar30 + -1);
                                    local_10c = *piVar30 * uVar1 + local_10c;
                                    uVar46 = __aeabi_uidivmod(uVar9,uVar37);
                                    uVar9 = (uint)(uVar46 >> 0x20);
                                  } while (piVar30 != piVar32);
                                }
LAB_001af4b2:
                                iVar33 = local_10c << 3;
                              }
                            }
                            local_d4 = (double *)((double *)(iVar28 + iVar33));
                            if (uVar38 == 0) goto LAB_001af4c4;
LAB_001afd04:
                            uVar9 = local_dc;
                          }
                          else {
                            local_d4 = (double *)((double *)(iVar28 + local_dc));
                            if (uVar38 != 0) goto LAB_001afd04;
LAB_001af4c4:
                            if (local_d8[7] == 0) {
                              uVar1 = local_d8[5];
                              uVar9 = 0;
                              if (uVar1 != 0) {
                                iVar33 = local_d8[4];
                                iVar12 = local_d8[3];
                                local_10c = uVar38;
                                if (uVar1 < 9) {
                                  uVar9 = uVar38;
                                  piVar32 = (int *)(local_108);
                                }
                                else {
                                  uVar9 = (uVar1 - 9 & 0xfffffff8) + 8;
                                  piVar30 = (int *)((int *)(iVar33 + 0x1c));
                                  uVar37 = uVar38;
                                  puVar27 = (uint *)((uint *)(iVar12 + 0x1c));
                                  piVar32 = (int *)(local_108);
                                  do {
                                    uVar2 = puVar27[-7];
                                    HintPreloadData(puVar27);
                                    uVar37 = uVar37 + 8;
                                    HintPreloadData(piVar30);
                                    uVar46 = __aeabi_uidivmod((uint)piVar32,uVar2);
                                    uVar3 = (uint)(uVar46 >> 0x20);
                                    uVar15 = puVar27[-6];
                                    uVar46 = __aeabi_uidivmod(uVar3,uVar15);
                                    uVar4 = (uint)(uVar46 >> 0x20);
                                    uVar20 = puVar27[-5];
                                    uVar46 = __aeabi_uidivmod(uVar4,uVar20);
                                    uVar5 = (uint)(uVar46 >> 0x20);
                                    uVar19 = puVar27[-4];
                                    uVar46 = __aeabi_uidivmod(uVar5,uVar19);
                                    uVar6 = (uint)(uVar46 >> 0x20);
                                    uVar34 = puVar27[-3];
                                    uVar46 = __aeabi_uidivmod(uVar6,uVar34);
                                    uVar7 = (uint)(uVar46 >> 0x20);
                                    uVar31 = puVar27[-2];
                                    uVar46 = __aeabi_uidivmod(uVar7,uVar31);
                                    uVar10 = (uint)(uVar46 >> 0x20);
                                    uVar29 = puVar27[-1];
                                    uVar46 = __aeabi_uidivmod(uVar10,uVar29);
                                    uVar11 = (uint)(uVar46 >> 0x20);
                                    uVar21 = *puVar27;
                                    uVar2 = __aeabi_uidiv((uint)piVar32,uVar2);
                                    iVar23 = piVar30[-7];
                                    uVar3 = __aeabi_uidiv(uVar3,uVar15);
                                    iVar24 = piVar30[-6];
                                    uVar4 = __aeabi_uidiv(uVar4,uVar20);
                                    iVar13 = piVar30[-5];
                                    uVar5 = __aeabi_uidiv(uVar5,uVar19);
                                    iVar14 = piVar30[-4];
                                    uVar6 = __aeabi_uidiv(uVar6,uVar34);
                                    iVar35 = piVar30[-3];
                                    uVar7 = __aeabi_uidiv(uVar7,uVar31);
                                    iVar25 = piVar30[-2];
                                    uVar10 = __aeabi_uidiv(uVar10,uVar29);
                                    iVar22 = piVar30[-1];
                                    uVar15 = __aeabi_uidiv(uVar11,uVar21);
                                    local_10c = local_10c +
                                                *piVar30 * uVar15 +
                                                iVar22 * uVar10 +
                                                iVar25 * uVar7 +
                                                iVar35 * uVar6 +
                                                iVar14 * uVar5 +
                                                iVar13 * uVar4 + iVar24 * uVar3 + iVar23 * uVar2;
                                    uVar46 = __aeabi_uidivmod(uVar11,uVar21);
                                    piVar32 = (int *)((int *)(uVar46 >> 0x20));
                                    piVar30 = (int *)(piVar30 + 8);
                                    puVar27 = (uint *)(puVar27 + 8);
                                  } while (uVar37 != uVar9);
                                }
                                puVar27 = (uint *)((uint *)(iVar12 + uVar9 * 4));
                                piVar30 = (int *)((int *)(iVar33 + uVar9 * 4));
                                do {
                                  uVar2 = *puVar27;
                                  iVar33 = *piVar30;
                                  uVar9 = uVar9 + 1;
                                  uVar37 = __aeabi_uidiv((uint)piVar32,uVar2);
                                  local_10c = iVar33 * uVar37 + local_10c;
                                  uVar46 = __aeabi_uidivmod((uint)piVar32,uVar2);
                                  piVar32 = (int *)((int *)(uVar46 >> 0x20));
                                  puVar27 = (uint *)(puVar27 + 1);
                                  piVar30 = (int *)(piVar30 + 1);
                                } while (uVar9 < uVar1);
                                goto LAB_001af670;
                              }
                            }
                            else {
                              iVar33 = local_d8[5];
                              uVar9 = 0;
                              if (iVar33 != 0) {
                                iVar12 = local_d8[3];
                                local_104 = iVar33 + -1;
                                piVar32 = (int *)((int *)local_d8[4]);
                                uVar9 = *(uint *)(iVar12 + local_104 * 4);
                                local_10c = __aeabi_uidiv((uint)local_108,uVar9);
                                local_10c = piVar32[local_104] * local_10c;
                                uVar46 = __aeabi_uidivmod((uint)local_108,uVar9);
                                uVar9 = (uint)(uVar46 >> 0x20);
                                if (local_104 != 0) {
                                  if (7 < iVar33 - 2U) {
                                    piVar30 = (int *)(piVar32 + iVar33);
                                    iVar33 = local_104;
                                    puVar27 = (uint *)((uint *)(iVar12 + local_104 * 4 + 4));
                                    do {
                                      uVar10 = puVar27[-2];
                                      local_104 = iVar33 + -8;
                                      HintPreloadData(piVar30 + -9);
                                      HintPreloadData(puVar27 + -9);
                                      uVar46 = __aeabi_uidivmod(uVar9,uVar10);
                                      uVar1 = (uint)(uVar46 >> 0x20);
                                      uVar6 = puVar27[-3];
                                      uVar46 = __aeabi_uidivmod(uVar1,uVar6);
                                      uVar37 = (uint)(uVar46 >> 0x20);
                                      uVar15 = puVar27[-4];
                                      uVar46 = __aeabi_uidivmod(uVar37,uVar15);
                                      uVar2 = (uint)(uVar46 >> 0x20);
                                      uVar11 = puVar27[-5];
                                      uVar46 = __aeabi_uidivmod(uVar2,uVar11);
                                      uVar3 = (uint)(uVar46 >> 0x20);
                                      uVar20 = puVar27[-6];
                                      uVar46 = __aeabi_uidivmod(uVar3,uVar20);
                                      uVar4 = (uint)(uVar46 >> 0x20);
                                      uVar21 = puVar27[-7];
                                      uVar46 = __aeabi_uidivmod(uVar4,uVar21);
                                      uVar5 = (uint)(uVar46 >> 0x20);
                                      uVar19 = puVar27[-8];
                                      uVar46 = __aeabi_uidivmod(uVar5,uVar19);
                                      uVar7 = (uint)(uVar46 >> 0x20);
                                      uVar29 = puVar27[-9];
                                      uVar9 = __aeabi_uidiv(uVar9,uVar10);
                                      iVar22 = piVar30[-2];
                                      uVar1 = __aeabi_uidiv(uVar1,uVar6);
                                      iVar23 = piVar30[-3];
                                      uVar37 = __aeabi_uidiv(uVar37,uVar15);
                                      iVar13 = piVar30[-4];
                                      uVar2 = __aeabi_uidiv(uVar2,uVar11);
                                      iVar24 = piVar30[-5];
                                      uVar3 = __aeabi_uidiv(uVar3,uVar20);
                                      iVar25 = piVar30[-6];
                                      uVar4 = __aeabi_uidiv(uVar4,uVar21);
                                      iVar35 = piVar30[-7];
                                      uVar5 = __aeabi_uidiv(uVar5,uVar19);
                                      iVar14 = piVar30[-8];
                                      uVar6 = __aeabi_uidiv(uVar7,uVar29);
                                      local_10c = local_10c +
                                                  piVar30[-9] * uVar6 +
                                                  iVar14 * uVar5 +
                                                  iVar35 * uVar4 +
                                                  iVar25 * uVar3 +
                                                  iVar24 * uVar2 +
                                                  iVar13 * uVar37 + iVar23 * uVar1 + iVar22 * uVar9;
                                      uVar46 = __aeabi_uidivmod(uVar7,uVar29);
                                      uVar9 = (uint)(uVar46 >> 0x20);
                                      uVar1 = iVar33 - 9;
                                      piVar30 = (int *)(piVar30 + -8);
                                      iVar33 = local_104;
                                      puVar27 = (uint *)(puVar27 + -8);
                                    } while (7 < uVar1);
                                  }
                                  puVar27 = (uint *)((uint *)(iVar12 + local_104 * 4));
                                  piVar30 = (int *)(piVar32 + local_104);
                                  do {
                                    puVar27 = (uint *)(puVar27 + -1);
                                    uVar37 = *puVar27;
                                    uVar1 = __aeabi_uidiv(uVar9,uVar37);
                                    piVar30 = (int *)(piVar30 + -1);
                                    local_10c = *piVar30 * uVar1 + local_10c;
                                    uVar46 = __aeabi_uidivmod(uVar9,uVar37);
                                    uVar9 = (uint)(uVar46 >> 0x20);
                                  } while (piVar30 != piVar32);
                                }
LAB_001af670:
                                uVar9 = local_10c << 3;
                              }
                            }
                          }
                          local_dc = local_dc + 8;
                          local_108 = (int *)((int *)((int)local_108 + 1));
                          *(double *)(iVar16 + uVar9) = *(double *)(iVar16 + uVar9) + *local_d4;
                        } while (local_108 != (int *)local_cc);
                      }
                      local_a4 = local_a4 + 1;
                      pcVar18 = (char *)(local_a8);
                    } while (local_a4 != local_a0);
                  }
                  if (local_94 < local_80) {
                    local_c0 = (int *)((int *)local_88);
                    local_bc = local_94;
                    do {
                      if (local_84[(int)local_c0] == '\0') {
                        iVar8 = (int)local_c0 + 0x2c;
                      }
                      else {
                        iVar8 = (int)local_c0 + 4;
                      }
                      local_108 = (int *)((int *)(local_84 + iVar8));
                      if (local_cc != 0) {
                        local_dc = 0;
                        do {
                          if ((char)local_108[8] == '\0') {
                            if (local_108[7] == 0) {
                              uVar38 = local_108[5];
                              iVar8 = 0;
                              if (uVar38 != 0) {
                                iVar8 = local_108[4];
                                iVar16 = local_108[3];
                                if (uVar38 < 9) {
                                  uVar9 = 0;
                                  local_10c = 0;
                                  uVar1 = local_dc;
                                }
                                else {
                                  uVar9 = (uVar38 - 9 & 0xfffffff8) + 8;
                                  uVar37 = 0;
                                  local_10c = 0;
                                  piVar32 = (int *)((int *)(iVar8 + 0x1c));
                                  puVar27 = (uint *)((uint *)(iVar16 + 0x1c));
                                  uVar1 = local_dc;
                                  do {
                                    uVar19 = puVar27[-7];
                                    HintPreloadData(puVar27);
                                    uVar37 = uVar37 + 8;
                                    HintPreloadData(piVar32);
                                    uVar46 = __aeabi_uidivmod(uVar1,uVar19);
                                    uVar2 = (uint)(uVar46 >> 0x20);
                                    uVar10 = puVar27[-6];
                                    uVar46 = __aeabi_uidivmod(uVar2,uVar10);
                                    uVar3 = (uint)(uVar46 >> 0x20);
                                    uVar20 = puVar27[-5];
                                    uVar46 = __aeabi_uidivmod(uVar3,uVar20);
                                    uVar4 = (uint)(uVar46 >> 0x20);
                                    uVar11 = puVar27[-4];
                                    uVar46 = __aeabi_uidivmod(uVar4,uVar11);
                                    uVar5 = (uint)(uVar46 >> 0x20);
                                    uVar34 = puVar27[-3];
                                    uVar46 = __aeabi_uidivmod(uVar5,uVar34);
                                    uVar6 = (uint)(uVar46 >> 0x20);
                                    uVar31 = puVar27[-2];
                                    uVar46 = __aeabi_uidivmod(uVar6,uVar31);
                                    uVar7 = (uint)(uVar46 >> 0x20);
                                    uVar29 = puVar27[-1];
                                    uVar46 = __aeabi_uidivmod(uVar7,uVar29);
                                    uVar15 = (uint)(uVar46 >> 0x20);
                                    uVar21 = *puVar27;
                                    uVar1 = __aeabi_uidiv(uVar1,uVar19);
                                    iVar13 = piVar32[-7];
                                    uVar2 = __aeabi_uidiv(uVar2,uVar10);
                                    iVar14 = piVar32[-6];
                                    uVar3 = __aeabi_uidiv(uVar3,uVar20);
                                    iVar28 = piVar32[-5];
                                    uVar4 = __aeabi_uidiv(uVar4,uVar11);
                                    iVar33 = piVar32[-4];
                                    uVar5 = __aeabi_uidiv(uVar5,uVar34);
                                    iVar23 = piVar32[-3];
                                    uVar6 = __aeabi_uidiv(uVar6,uVar31);
                                    iVar22 = piVar32[-2];
                                    uVar7 = __aeabi_uidiv(uVar7,uVar29);
                                    iVar12 = piVar32[-1];
                                    uVar10 = __aeabi_uidiv(uVar15,uVar21);
                                    local_10c = local_10c +
                                                *piVar32 * uVar10 +
                                                iVar12 * uVar7 +
                                                iVar22 * uVar6 +
                                                iVar23 * uVar5 +
                                                iVar33 * uVar4 +
                                                iVar28 * uVar3 + iVar14 * uVar2 + iVar13 * uVar1;
                                    uVar46 = __aeabi_uidivmod(uVar15,uVar21);
                                    uVar1 = (uint)(uVar46 >> 0x20);
                                    piVar32 = (int *)(piVar32 + 8);
                                    puVar27 = (uint *)(puVar27 + 8);
                                  } while (uVar37 != uVar9);
                                }
                                puVar27 = (uint *)((uint *)(iVar16 + uVar9 * 4));
                                piVar32 = (int *)((int *)(iVar8 + uVar9 * 4));
                                do {
                                  uVar2 = *puVar27;
                                  iVar8 = *piVar32;
                                  uVar9 = uVar9 + 1;
                                  uVar37 = __aeabi_uidiv(uVar1,uVar2);
                                  local_10c = iVar8 * uVar37 + local_10c;
                                  uVar46 = __aeabi_uidivmod(uVar1,uVar2);
                                  uVar1 = (uint)(uVar46 >> 0x20);
                                  puVar27 = (uint *)(puVar27 + 1);
                                  piVar32 = (int *)(piVar32 + 1);
                                } while (uVar9 < uVar38);
                                goto LAB_001af8a6;
                              }
                            }
                            else {
                              iVar16 = local_108[5];
                              iVar8 = 0;
                              if (iVar16 != 0) {
                                iVar8 = local_108[3];
                                local_104 = iVar16 + -1;
                                piVar32 = (int *)((int *)local_108[4]);
                                uVar38 = *(uint *)(iVar8 + local_104 * 4);
                                local_10c = __aeabi_uidiv(local_dc,uVar38);
                                local_10c = piVar32[local_104] * local_10c;
                                uVar46 = __aeabi_uidivmod(local_dc,uVar38);
                                uVar38 = (uint)(uVar46 >> 0x20);
                                if (local_104 != 0) {
                                  if (7 < iVar16 - 2U) {
                                    piVar30 = (int *)(piVar32 + iVar16);
                                    iVar16 = local_104;
                                    puVar27 = (uint *)((uint *)(iVar8 + local_104 * 4 + 4));
                                    do {
                                      uVar7 = puVar27[-2];
                                      local_104 = iVar16 + -8;
                                      HintPreloadData(piVar30 + -9);
                                      HintPreloadData(puVar27 + -9);
                                      uVar46 = __aeabi_uidivmod(uVar38,uVar7);
                                      uVar9 = (uint)(uVar46 >> 0x20);
                                      uVar5 = puVar27[-3];
                                      uVar46 = __aeabi_uidivmod(uVar9,uVar5);
                                      uVar1 = (uint)(uVar46 >> 0x20);
                                      uVar10 = puVar27[-4];
                                      uVar46 = __aeabi_uidivmod(uVar1,uVar10);
                                      uVar37 = (uint)(uVar46 >> 0x20);
                                      uVar15 = puVar27[-5];
                                      uVar46 = __aeabi_uidivmod(uVar37,uVar15);
                                      uVar2 = (uint)(uVar46 >> 0x20);
                                      uVar19 = puVar27[-6];
                                      uVar46 = __aeabi_uidivmod(uVar2,uVar19);
                                      uVar3 = (uint)(uVar46 >> 0x20);
                                      uVar20 = puVar27[-7];
                                      uVar46 = __aeabi_uidivmod(uVar3,uVar20);
                                      uVar4 = (uint)(uVar46 >> 0x20);
                                      uVar11 = puVar27[-8];
                                      uVar46 = __aeabi_uidivmod(uVar4,uVar11);
                                      uVar6 = (uint)(uVar46 >> 0x20);
                                      uVar21 = puVar27[-9];
                                      uVar38 = __aeabi_uidiv(uVar38,uVar7);
                                      iVar12 = piVar30[-2];
                                      uVar9 = __aeabi_uidiv(uVar9,uVar5);
                                      iVar13 = piVar30[-3];
                                      uVar1 = __aeabi_uidiv(uVar1,uVar10);
                                      iVar28 = piVar30[-4];
                                      uVar37 = __aeabi_uidiv(uVar37,uVar15);
                                      iVar14 = piVar30[-5];
                                      uVar2 = __aeabi_uidiv(uVar2,uVar19);
                                      iVar22 = piVar30[-6];
                                      uVar3 = __aeabi_uidiv(uVar3,uVar20);
                                      iVar23 = piVar30[-7];
                                      uVar4 = __aeabi_uidiv(uVar4,uVar11);
                                      iVar33 = piVar30[-8];
                                      uVar5 = __aeabi_uidiv(uVar6,uVar21);
                                      local_10c = local_10c +
                                                  piVar30[-9] * uVar5 +
                                                  iVar33 * uVar4 +
                                                  iVar23 * uVar3 +
                                                  iVar22 * uVar2 +
                                                  iVar14 * uVar37 +
                                                  iVar28 * uVar1 + iVar13 * uVar9 + iVar12 * uVar38;
                                      uVar46 = __aeabi_uidivmod(uVar6,uVar21);
                                      uVar38 = (uint)(uVar46 >> 0x20);
                                      uVar9 = iVar16 - 9;
                                      piVar30 = (int *)(piVar30 + -8);
                                      iVar16 = local_104;
                                      puVar27 = (uint *)(puVar27 + -8);
                                    } while (7 < uVar9);
                                  }
                                  puVar27 = (uint *)((uint *)(iVar8 + local_104 * 4));
                                  piVar30 = (int *)(piVar32 + local_104);
                                  do {
                                    puVar27 = (uint *)(puVar27 + -1);
                                    uVar1 = *puVar27;
                                    uVar9 = __aeabi_uidiv(uVar38,uVar1);
                                    piVar30 = (int *)(piVar30 + -1);
                                    local_10c = *piVar30 * uVar9 + local_10c;
                                    uVar46 = __aeabi_uidivmod(uVar38,uVar1);
                                    uVar38 = (uint)(uVar46 >> 0x20);
                                  } while (piVar30 != piVar32);
                                }
LAB_001af8a6:
                                iVar8 = local_10c << 3;
                              }
                            }
                          }
                          else {
                            iVar8 = local_dc << 3;
                          }
                          iVar16 = *local_108;
                          uVar38 = local_dc + 1;
                          FUN_001aa030((int)((int)local_d8),(uint)(local_dc),(uint *)((uint *)&local_60));
                          local_cc = local_d8[6];
                          pdVar26 = (double *)((double *)(*local_d8 + local_60._0_4_ * 8));
                          *pdVar26 = *pdVar26 + *(double *)(iVar16 + iVar8);
                          local_dc = uVar38;
                        } while (uVar38 < local_cc);
                        local_84 = (char *)((char *)piVar17[3]);
                        local_74 = piVar17[4];
                      }
                      local_c0 = (int *)((int *)((int)local_c0 + 0x54));
                      local_bc = local_bc + 1;
                    } while (local_bc < (uint)((local_74 - (int)local_84 >> 2) * 0x3cf3cf3d));
                    local_8c = *piVar17;
                  }
                  dVar44 = BITCAST(double, CONCAT44(uStack_64,local_68));
                  if (dVar44 == 0.0) {
                    iVar8 = piVar17[1];
                  }
                  else {
                    pcVar18 = (char *)(*(char **)(local_8c + local_a0 * 4));
                    if (*pcVar18 == '\0') {
                      piVar32 = (int *)((int *)(pcVar18 + 4));
                    }
                    else {
                      piVar32 = (int *)((int *)(pcVar18 + 0x2c));
                    }
                    if (local_cc == 0) {
                      iVar8 = piVar17[1];
                    }
                    else {
                      uVar38 = 0;
                      do {
                        FUN_001aa030((int)((int)local_d8),(uint)(uVar38),(uint *)((uint *)&local_60));
                        dVar45 = *(double *)(*local_d8 + local_60._0_4_ * 8);
                        FUN_001aa030((int)((int)piVar32),(uint)(uVar38),(uint *)((uint *)&local_60));
                        uVar1 = uVar38 + 1;
                        dVar43 = *(double *)(*piVar32 + local_60._0_4_ * 8);
                        FUN_001aa030((int)((int)local_d8),(uint)(uVar38),(uint *)((uint *)&local_60));
                        uVar9 = local_d8[6];
                        *(double *)(*local_d8 + local_60._0_4_ * 8) =
                             dVar44 * dVar45 + (1.0 - dVar44) * dVar43;
                        uVar38 = uVar1;
                      } while (uVar1 < uVar9);
                      local_8c = *piVar17;
                      iVar8 = piVar17[1];
                    }
                  }
                }
              }
              local_a0 = local_a0 + 1;
              bVar39 = local_94 < (uint)(iVar8 - local_8c >> 2);
              local_94 = local_94 + 1;
              local_88 = local_88 + 0x54;
            } while (bVar39);
            iVar28 = *(int *)(param_1 + 0x4c);
            iVar33 = *(int *)(param_1 + 0x50) - iVar28;
          }
          local_78 = local_78 + 0x18;
          local_70 = local_70 + 1;
        } while (local_70 < (uint)((iVar33 >> 3) * -0x55555555));
        iVar16 = *(int *)(param_1 + 0x40);
        iVar8 = *(int *)(param_1 + 0x44);
      }
      iVar28 = iVar8 - iVar16;
      dVar44 = 0.0;
      if ((iVar28 >> 2) * -0x49249249 != 0) {
        iVar33 = 0;
        uVar38 = 0;
        do {
          puVar36 = (undefined4 *)((undefined4 *)(iVar16 + iVar33));
          if (1 < (uint)(((int)(puVar36[5] - puVar36[4]) >> 2) * 0x3cf3cf3d)) {
            iVar8 = *(int *)(param_1 + 0x30);
            uVar9 = 0;
            do {
              uVar1 = uVar9 + 1;
              FUN_001aee40((undefined4 *)(puVar36),(int)(uVar9),(double *)((double *)&local_68),(int)((uint)(iVar8 == 1)));
              uVar9 = uVar1;
            } while (uVar1 < (uint)(((int)(puVar36[5] - puVar36[4]) >> 2) * 0x3cf3cf3d));
            iVar16 = *(int *)(param_1 + 0x40);
            iVar8 = *(int *)(param_1 + 0x44);
            iVar28 = iVar8 - iVar16;
          }
          uVar38 = uVar38 + 1;
          iVar33 = iVar33 + 0x1c;
          uVar9 = (iVar28 >> 2) * -0x49249249;
        } while (uVar38 < uVar9);
        if (uVar9 != 0) {
          local_bc = 0;
          local_b4 = 0;
          do {
            iVar33 = *(int *)(iVar16 + local_bc + 0x10);
            iVar12 = *(int *)(iVar16 + local_bc + 0x14) - iVar33;
            if ((iVar12 >> 2) * 0x3cf3cf3d != 0) {
              local_c0 = (int *)((int *)0x0);
              do {
                iVar8 = (int)local_c0 * 0x54 + iVar33;
                if (*(int *)(iVar8 + 0x1c) != 0) {
                  local_10c = 0;
                  dVar43 = -INFINITY;
                  dVar45 = -INFINITY;
                  do {
                    FUN_001aa030((int)(iVar8 + 4),(uint)(local_10c),(uint *)((uint *)&local_60));
                    dVar42 = *(double *)(*(int *)(iVar8 + 4) + local_60._0_4_ * 8);
                    if (*(char *)(iVar8 + 0x4c) == '\0') {
                      if (*(int *)(iVar8 + 0x48) == 0) {
                        local_dc = *(uint *)(iVar8 + 0x40);
                        if (local_dc != 0) {
                          iVar28 = *(int *)(iVar8 + 0x3c);
                          iVar16 = *(int *)(iVar8 + 0x38);
                          if (local_dc < 9) {
                            local_108 = (int *)((int *)0x0);
                            uVar38 = 0;
                            uVar9 = local_10c;
                          }
                          else {
                            uVar38 = (local_dc - 9 & 0xfffffff8) + 8;
                            uVar1 = 0;
                            local_108 = (int *)((int *)0x0);
                            piVar17 = (int *)((int *)(iVar28 + 0x1c));
                            puVar27 = (uint *)((uint *)(iVar16 + 0x1c));
                            uVar9 = local_10c;
                            do {
                              uVar11 = puVar27[-7];
                              HintPreloadData(puVar27);
                              uVar1 = uVar1 + 8;
                              HintPreloadData(piVar17);
                              uVar46 = __aeabi_uidivmod(uVar9,uVar11);
                              uVar37 = (uint)(uVar46 >> 0x20);
                              uVar7 = puVar27[-6];
                              uVar46 = __aeabi_uidivmod(uVar37,uVar7);
                              uVar2 = (uint)(uVar46 >> 0x20);
                              uVar19 = puVar27[-5];
                              uVar46 = __aeabi_uidivmod(uVar2,uVar19);
                              uVar3 = (uint)(uVar46 >> 0x20);
                              uVar15 = puVar27[-4];
                              uVar46 = __aeabi_uidivmod(uVar3,uVar15);
                              uVar4 = (uint)(uVar46 >> 0x20);
                              uVar31 = puVar27[-3];
                              uVar46 = __aeabi_uidivmod(uVar4,uVar31);
                              uVar5 = (uint)(uVar46 >> 0x20);
                              uVar29 = puVar27[-2];
                              uVar46 = __aeabi_uidivmod(uVar5,uVar29);
                              uVar6 = (uint)(uVar46 >> 0x20);
                              uVar21 = puVar27[-1];
                              uVar46 = __aeabi_uidivmod(uVar6,uVar21);
                              uVar10 = (uint)(uVar46 >> 0x20);
                              uVar20 = *puVar27;
                              uVar9 = __aeabi_uidiv(uVar9,uVar11);
                              iVar14 = piVar17[-7];
                              uVar37 = __aeabi_uidiv(uVar37,uVar7);
                              iVar22 = piVar17[-6];
                              uVar2 = __aeabi_uidiv(uVar2,uVar19);
                              iVar33 = piVar17[-5];
                              uVar3 = __aeabi_uidiv(uVar3,uVar15);
                              iVar23 = piVar17[-4];
                              uVar4 = __aeabi_uidiv(uVar4,uVar31);
                              iVar12 = piVar17[-3];
                              uVar5 = __aeabi_uidiv(uVar5,uVar29);
                              iVar24 = piVar17[-2];
                              uVar6 = __aeabi_uidiv(uVar6,uVar21);
                              iVar13 = piVar17[-1];
                              uVar7 = __aeabi_uidiv(uVar10,uVar20);
                              local_108 = (int *)((int *)((int)local_108 +
                                                 *piVar17 * uVar7 +
                                                 iVar13 * uVar6 +
                                                 iVar24 * uVar5 +
                                                 iVar12 * uVar4 +
                                                 iVar23 * uVar3 +
                                                 iVar33 * uVar2 + iVar22 * uVar37 + iVar14 * uVar9));
                              uVar46 = __aeabi_uidivmod(uVar10,uVar20);
                              uVar9 = (uint)(uVar46 >> 0x20);
                              piVar17 = (int *)(piVar17 + 8);
                              puVar27 = (uint *)(puVar27 + 8);
                            } while (uVar38 != uVar1);
                          }
                          puVar27 = (uint *)((uint *)(iVar16 + uVar38 * 4));
                          piVar17 = (int *)((int *)(iVar28 + uVar38 * 4));
                          do {
                            uVar37 = *puVar27;
                            iVar16 = *piVar17;
                            uVar38 = uVar38 + 1;
                            uVar1 = __aeabi_uidiv(uVar9,uVar37);
                            local_108 = (int *)((int *)(iVar16 * uVar1 + (int)local_108));
                            uVar46 = __aeabi_uidivmod(uVar9,uVar37);
                            uVar9 = (uint)(uVar46 >> 0x20);
                            puVar27 = (uint *)(puVar27 + 1);
                            piVar17 = (int *)(piVar17 + 1);
                          } while (uVar38 < local_dc);
                          local_dc = (int)local_108 * 8;
                        }
                      }
                      else {
                        local_dc = *(uint *)(iVar8 + 0x40);
                        if (local_dc != 0) {
                          iVar16 = *(int *)(iVar8 + 0x38);
                          local_104 = local_dc - 1;
                          piVar17 = (int *)(*(int **)(iVar8 + 0x3c));
                          uVar9 = *(uint *)(iVar16 + local_104 * 4);
                          uVar38 = __aeabi_uidiv(local_10c,uVar9);
                          local_108 = (int *)((int *)(piVar17[local_104] * uVar38));
                          uVar46 = __aeabi_uidivmod(local_10c,uVar9);
                          uVar38 = (uint)(uVar46 >> 0x20);
                          if (local_104 != 0) {
                            if (7 < local_dc - 2) {
                              puVar27 = (uint *)((uint *)(iVar16 + local_104 * 4 + 4));
                              iVar28 = local_104;
                              piVar32 = (int *)(piVar17 + local_dc);
                              do {
                                uVar10 = puVar27[-2];
                                local_104 = iVar28 + -8;
                                HintPreloadData(piVar32 + -9);
                                HintPreloadData(puVar27 + -9);
                                uVar46 = __aeabi_uidivmod(uVar38,uVar10);
                                uVar9 = (uint)(uVar46 >> 0x20);
                                uVar5 = puVar27[-3];
                                uVar46 = __aeabi_uidivmod(uVar9,uVar5);
                                uVar1 = (uint)(uVar46 >> 0x20);
                                uVar15 = puVar27[-4];
                                uVar46 = __aeabi_uidivmod(uVar1,uVar15);
                                uVar37 = (uint)(uVar46 >> 0x20);
                                uVar21 = puVar27[-5];
                                uVar46 = __aeabi_uidivmod(uVar37,uVar21);
                                uVar2 = (uint)(uVar46 >> 0x20);
                                uVar20 = puVar27[-6];
                                uVar46 = __aeabi_uidivmod(uVar2,uVar20);
                                uVar3 = (uint)(uVar46 >> 0x20);
                                uVar11 = puVar27[-7];
                                uVar46 = __aeabi_uidivmod(uVar3,uVar11);
                                uVar4 = (uint)(uVar46 >> 0x20);
                                uVar19 = puVar27[-8];
                                uVar46 = __aeabi_uidivmod(uVar4,uVar19);
                                uVar6 = (uint)(uVar46 >> 0x20);
                                uVar7 = puVar27[-9];
                                uVar38 = __aeabi_uidiv(uVar38,uVar10);
                                iVar14 = piVar32[-2];
                                uVar9 = __aeabi_uidiv(uVar9,uVar5);
                                iVar22 = piVar32[-3];
                                uVar1 = __aeabi_uidiv(uVar1,uVar15);
                                iVar33 = piVar32[-4];
                                uVar37 = __aeabi_uidiv(uVar37,uVar21);
                                iVar23 = piVar32[-5];
                                uVar2 = __aeabi_uidiv(uVar2,uVar20);
                                iVar12 = piVar32[-6];
                                uVar3 = __aeabi_uidiv(uVar3,uVar11);
                                iVar24 = piVar32[-7];
                                uVar4 = __aeabi_uidiv(uVar4,uVar19);
                                iVar13 = piVar32[-8];
                                uVar5 = __aeabi_uidiv(uVar6,uVar7);
                                local_108 = (int *)((int *)((int)local_108 +
                                                   piVar32[-9] * uVar5 +
                                                   iVar13 * uVar4 +
                                                   iVar24 * uVar3 +
                                                   iVar12 * uVar2 +
                                                   iVar23 * uVar37 +
                                                   iVar33 * uVar1 + iVar22 * uVar9 + iVar14 * uVar38
                                                   ));
                                uVar46 = __aeabi_uidivmod(uVar6,uVar7);
                                uVar38 = (uint)(uVar46 >> 0x20);
                                uVar9 = iVar28 - 9;
                                puVar27 = (uint *)(puVar27 + -8);
                                iVar28 = local_104;
                                piVar32 = (int *)(piVar32 + -8);
                              } while (7 < uVar9);
                            }
                            puVar27 = (uint *)((uint *)(iVar16 + local_104 * 4));
                            piVar32 = (int *)(piVar17 + local_104);
                            do {
                              puVar27 = (uint *)(puVar27 + -1);
                              uVar1 = *puVar27;
                              uVar9 = __aeabi_uidiv(uVar38,uVar1);
                              piVar32 = (int *)(piVar32 + -1);
                              local_108 = (int *)((int *)(*piVar32 * uVar9 + (int)local_108));
                              uVar46 = __aeabi_uidivmod(uVar38,uVar1);
                              uVar38 = (uint)(uVar46 >> 0x20);
                            } while (piVar32 != piVar17);
                          }
                          local_dc = (int)local_108 << 3;
                        }
                      }
                    }
                    else {
                      local_dc = local_10c << 3;
                    }
                    local_10c = local_10c + 1;
                    dVar42 = dVar42 - *(double *)(*(int *)(iVar8 + 0x2c) + local_dc);
                    dVar41 = dVar42;
                    if (dVar42 < dVar43) {
                      dVar41 = dVar43;
                    }
                    dVar40 = -dVar42;
                    if (-dVar42 < dVar45) {
                      dVar40 = dVar45;
                    }
                    dVar43 = dVar41;
                    dVar45 = dVar40;
                  } while (local_10c < *(uint *)(iVar8 + 0x1c));
                  iVar16 = *(int *)(param_1 + 0x40);
                  if (dVar40 < dVar41) {
                    iVar33 = *(int *)(iVar16 + local_bc + 0x10);
                    iVar12 = *(int *)(iVar16 + local_bc + 0x14);
                  }
                  else {
                    iVar33 = *(int *)(iVar16 + local_bc + 0x10);
                    iVar12 = *(int *)(iVar16 + local_bc + 0x14);
                    dVar41 = dVar40;
                  }
                  if (dVar44 < dVar41) {
                    dVar44 = dVar41;
                  }
                  iVar12 = iVar12 - iVar33;
                }
                local_c0 = (int *)((int *)((int)local_c0 + 1));
              } while (local_c0 < (uint)((iVar12 >> 2) * 0x3cf3cf3d));
              iVar8 = *(int *)(param_1 + 0x44);
              iVar28 = iVar8 - iVar16;
            }
            local_bc = local_bc + 0x1c;
            local_b4 = local_b4 + 1;
          } while (local_b4 < (uint)((iVar28 >> 2) * -0x49249249));
        }
      }
    } while ((*(double *)(param_1 + 0x10) <= dVar44) &&
            (local_6c = local_6c + 1, local_6c < *(uint *)(param_1 + 8)));
  }
  return;
}



void FUN_000d5d84(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 uVar17;
  uint uVar18;
  int iVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  bool bVar25;
  bool bVar26;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  int *local_64;
  int *local_5c;
  uint local_58;
  undefined4 *local_54;
  int local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_3c;
  
  local_70 = (undefined4 *)((undefined4 *)*param_3);
  local_4c = (undefined4 *)((undefined4 *)param_3[2]);
  local_6c = (undefined4 *)(local_70 + 0x12);
  local_68 = (undefined4 *)((undefined4 *)param_3[1]);
  local_64 = (int *)((int *)param_3[3]);
  if (local_6c == local_4c) {
    local_6c = (undefined4 *)((undefined4 *)local_64[1]);
    local_5c = (int *)(local_64 + 1);
    local_3c = (undefined4 *)(local_6c + 0x7e);
    local_48 = (undefined4 *)(local_6c);
  }
  else {
    local_48 = (undefined4 *)(local_68);
    local_3c = (undefined4 *)(local_4c);
    local_5c = (int *)(local_64);
  }
  local_50 = (int)local_70 - (int)local_68;
  puVar14 = (undefined4 *)(*(undefined4 **)(param_2 + 0x18));
  puVar21 = (undefined4 *)(*(undefined4 **)(param_2 + 0x1c));
  puVar22 = (undefined4 *)(*(undefined4 **)(param_2 + 8));
  puVar12 = (undefined4 *)(*(undefined4 **)(param_2 + 0x10));
  iVar16 = ((int)puVar14 - (int)puVar21 >> 3) * 0x38e38e39;
  iVar1 = ((int)puVar12 - (int)puVar22 >> 3) * 0x38e38e39;
  uVar5 = (local_50 >> 3) * 0x38e38e39 + (((int)local_64 - *(int *)(param_2 + 0x14) >> 2) + -1) * 7
          + iVar1;
  if ((uint)(((*(int *)(param_2 + 0x24) - *(int *)(param_2 + 0x14) >> 2) + -1) * 7 + iVar16 + iVar1)
      >> 1 <= uVar5) {
    if ((puVar14 != local_6c) &&
       (local_58 = ((int)local_3c - (int)local_6c >> 3) * 0x38e38e39 +
                   ((*(int *)(param_2 + 0x24) - (int)local_5c >> 2) + -1) * 7 + iVar16,
       0 < (int)local_58)) {
      local_44 = (undefined4 *)(local_48);
      while( true ) {
        uVar8 = ((int)local_3c - (int)local_6c >> 3) * 0x38e38e39;
        iVar1 = ((int)local_4c - (int)local_70 >> 3) * 0x38e38e39;
        if (iVar1 <= (int)uVar8) {
          uVar8 = iVar1;
        }
        if ((int)local_58 <= (int)uVar8) {
          uVar8 = local_58;
        }
        iVar1 = ((int)(uVar8 * 0x48) >> 3) * 0x38e38e39;
        if (0 < iVar1) {
          puVar12 = (undefined4 *)(local_6c);
          puVar14 = (undefined4 *)(local_70);
          do {
            uVar2 = puVar12[2];
            uVar4 = puVar12[3];
            uVar17 = puVar14[0xb];
            *puVar14 = *puVar12;
            uVar15 = puVar14[0xc];
            uVar24 = puVar14[10];
            puVar14[1] = puVar12[1];
            puVar14[2] = uVar2;
            puVar14[3] = uVar4;
            uVar2 = puVar12[10];
            uVar4 = puVar12[0xb];
            uVar7 = puVar12[0xc];
            uVar9 = puVar12[0xd];
            puVar14[4] = puVar12[4];
            uVar23 = puVar14[0xd];
            puVar14[5] = puVar12[5];
            puVar14[6] = puVar12[6];
            puVar14[7] = puVar12[7];
            puVar14[10] = uVar2;
            puVar14[0xb] = uVar4;
            puVar14[0xc] = uVar7;
            puVar14[0xd] = uVar9;
            puVar12[0xb] = uVar17;
            puVar12[0xc] = uVar15;
            puVar12[10] = uVar24;
            puVar12[0xd] = uVar23;
            uVar23 = puVar14[0xe];
            uVar7 = puVar12[0x10];
            uVar4 = puVar12[0xf];
            uVar2 = puVar12[0xe];
            uVar17 = puVar14[0xf];
            uVar15 = puVar14[0x10];
            uVar9 = puVar14[0x11];
            puVar14[0x11] = puVar12[0x11];
            puVar14[0x10] = uVar7;
            puVar14[0xf] = uVar4;
            puVar14[0xe] = uVar2;
            puVar12[0xf] = uVar17;
            puVar12[0x10] = uVar15;
            puVar12[0x11] = uVar9;
            puVar12[0xe] = uVar23;
            uVar2 = puVar14[8];
            puVar14[8] = puVar12[8];
            uVar7 = puVar12[10];
            iVar19 = puVar12[0xd];
            iVar16 = puVar12[0x11];
            uVar9 = puVar12[0xb];
            uVar4 = puVar14[9];
            puVar21 = (undefined4 *)((undefined4 *)(iVar16 + 4));
            uVar15 = puVar12[0xc];
            puVar12[8] = uVar2;
            puVar14[9] = puVar12[9];
            puVar12[9] = uVar4;
            if ((undefined4 *)(iVar19 + 4) < puVar21) {
              uVar6 = iVar16 - 0x18;
              bVar26 = (undefined4 *)0x1a < puVar21;
              bVar25 = puVar21 == (undefined4 *)0x1b;
              if ((undefined4 *)0x1b < puVar21) {
                bVar26 = iVar19 + 8U <= uVar6;
                bVar25 = uVar6 == iVar19 + 8U;
              }
              puVar22 = (undefined4 *)((undefined4 *)(iVar19 + 4));
              if ((undefined4 *)(iVar19 + 5) <= puVar21 && (bVar26 && !bVar25)) {
                iVar16 = iVar19 + 0x3c;
                do {
                  puVar22 = (undefined4 *)((undefined4 *)(iVar16 + -0x18));
                  HintPreloadData(iVar16);
                  operator_delete(*(void **)(iVar16 + -0x38));
                  operator_delete(*(void **)(iVar16 + -0x34));
                  operator_delete(*(void **)(iVar16 + -0x30));
                  operator_delete(*(void **)(iVar16 + -0x2c));
                  operator_delete(*(void **)(iVar16 + -0x28));
                  operator_delete(*(void **)(iVar16 + -0x24));
                  operator_delete(*(void **)(iVar16 + -0x20));
                  operator_delete(*(void **)(iVar16 + -0x1c));
                  uVar11 = iVar16 - 0x14;
                  iVar16 = iVar16 + 0x20;
                } while (uVar11 < uVar6);
              }
              do {
                puVar20 = (undefined4 *)(puVar22 + 1);
                operator_delete((void *)*puVar22);
                puVar22 = (undefined4 *)(puVar20);
              } while (puVar20 < puVar21);
            }
            iVar1 = iVar1 + -1;
            puVar12[0xe] = uVar7;
            puVar12[0xf] = uVar9;
            puVar12[0x11] = iVar19;
            puVar12[0x10] = uVar15;
            puVar12 = (undefined4 *)(puVar12 + 0x12);
            puVar14 = (undefined4 *)(puVar14 + 0x12);
          } while (iVar1 != 0);
        }
        uVar6 = ((int)local_6c - (int)local_44 >> 3) * 0x38e38e39 + uVar8;
        if (uVar6 < 7) {
          local_6c = (undefined4 *)(local_6c + uVar8 * 0x12);
        }
        else {
          if ((int)uVar6 < 1) {
            uVar11 = ~(~uVar6 / 7);
          }
          else {
            uVar11 = (int)uVar6 / 7;
          }
          local_5c = (int *)(local_5c + uVar11);
          local_44 = (undefined4 *)((undefined4 *)*local_5c);
          local_3c = (undefined4 *)(local_44 + 0x7e);
          local_6c = (undefined4 *)(local_44 + (uVar6 + uVar11 * -7) * 0x12);
        }
        uVar6 = (local_50 >> 3) * 0x38e38e39 + uVar8;
        if (uVar6 < 7) {
          local_70 = (undefined4 *)(local_70 + uVar8 * 0x12);
        }
        else {
          if ((int)uVar6 < 1) {
            uVar11 = ~(~uVar6 / 7);
          }
          else {
            uVar11 = (int)uVar6 / 7;
          }
          local_64 = (int *)(local_64 + uVar11);
          local_68 = (undefined4 *)((undefined4 *)*local_64);
          local_4c = (undefined4 *)(local_68 + 0x7e);
          local_70 = (undefined4 *)(local_68 + (uVar6 + uVar11 * -7) * 0x12);
        }
        local_58 = local_58 - uVar8;
        if ((int)local_58 < 1) break;
        local_50 = (int)local_70 - (int)local_68;
      }
      puVar14 = (undefined4 *)(*(undefined4 **)(param_2 + 0x18));
      puVar21 = (undefined4 *)(*(undefined4 **)(param_2 + 0x1c));
    }
    if (puVar14 == puVar21) {
      operator_delete(puVar14);
      iVar1 = *(int *)(*(int *)(param_2 + 0x24) + -4);
      *(int *)(param_2 + 0x24) = *(int *)(param_2 + 0x24) + -4;
      pvVar3 = (void *)(*(void **)(iVar1 + 0x1d0));
      *(int *)(param_2 + 0x1c) = iVar1;
      *(int *)(param_2 + 0x20) = iVar1 + 0x1f8;
      *(int *)(param_2 + 0x18) = iVar1 + 0x1b0;
      if (pvVar3 != (void *)0x0) {
        puVar12 = (undefined4 *)(*(undefined4 **)(iVar1 + 0x1e4));
        puVar14 = (undefined4 *)((undefined4 *)(*(int *)(iVar1 + 500) + 4));
        if (puVar12 < puVar14) {
          puVar22 = (undefined4 *)((undefined4 *)(*(int *)(iVar1 + 500) + -0x18));
          puVar21 = (undefined4 *)(puVar12 + 1);
          bVar26 = puVar21 <= puVar22;
          bVar25 = puVar22 == puVar21;
          if (bVar26 && !bVar25) {
            bVar26 = (undefined4 *)0x1a < puVar14;
            bVar25 = puVar14 == (undefined4 *)0x1b;
          }
          if (bVar26 && !bVar25) {
            do {
              puVar20 = (undefined4 *)(puVar12 + 8);
              HintPreloadData(puVar12 + 0xe);
              operator_delete((void *)*puVar12);
              operator_delete((void *)puVar12[1]);
              operator_delete((void *)puVar12[2]);
              operator_delete((void *)puVar12[3]);
              operator_delete((void *)puVar12[4]);
              operator_delete((void *)puVar12[5]);
              operator_delete((void *)puVar12[6]);
              operator_delete((void *)puVar12[7]);
              puVar21 = (undefined4 *)(puVar12 + 9);
              puVar12 = (undefined4 *)(puVar20);
            } while (puVar21 < puVar22);
          }
          do {
            operator_delete((void *)*puVar12);
            bVar25 = puVar21 < puVar14;
            puVar12 = (undefined4 *)(puVar21);
            puVar21 = (undefined4 *)(puVar21 + 1);
          } while (bVar25);
          pvVar3 = (void *)(*(void **)(iVar1 + 0x1d0));
        }
        goto LAB_000d6490;
      }
    }
    else {
      pvVar3 = (void *)((void *)puVar14[-10]);
      *(undefined4 **)(param_2 + 0x18) = (undefined4 *)(puVar14 + -0x12);
      if (pvVar3 != (void *)0x0) {
        puVar12 = (undefined4 *)((undefined4 *)puVar14[-5]);
        puVar21 = (undefined4 *)((undefined4 *)(puVar14[-1] + 4));
        if (puVar12 < puVar21) {
          puVar20 = (undefined4 *)((undefined4 *)(puVar14[-1] + -0x18));
          puVar22 = (undefined4 *)(puVar12 + 1);
          bVar26 = puVar22 <= puVar20;
          bVar25 = puVar20 == puVar22;
          if (bVar26 && !bVar25) {
            bVar26 = (undefined4 *)0x1a < puVar21;
            bVar25 = puVar21 == (undefined4 *)0x1b;
          }
          if (bVar26 && !bVar25) {
            do {
              puVar13 = (undefined4 *)(puVar12 + 8);
              HintPreloadData(puVar12 + 0xe);
              operator_delete((void *)*puVar12);
              operator_delete((void *)puVar12[1]);
              operator_delete((void *)puVar12[2]);
              operator_delete((void *)puVar12[3]);
              operator_delete((void *)puVar12[4]);
              operator_delete((void *)puVar12[5]);
              operator_delete((void *)puVar12[6]);
              operator_delete((void *)puVar12[7]);
              puVar22 = (undefined4 *)(puVar12 + 9);
              puVar12 = (undefined4 *)(puVar13);
            } while (puVar22 < puVar20);
          }
          do {
            operator_delete((void *)*puVar12);
            bVar25 = puVar22 < puVar21;
            puVar12 = (undefined4 *)(puVar22);
            puVar22 = (undefined4 *)(puVar22 + 1);
          } while (bVar25);
          pvVar3 = (void *)((void *)puVar14[-10]);
        }
LAB_000d6490:
        operator_delete(pvVar3);
      }
    }
    local_70 = (undefined4 *)(*(undefined4 **)(param_2 + 8));
    puVar21 = (undefined4 *)(*(undefined4 **)(param_2 + 0xc));
    puVar12 = (undefined4 *)(*(undefined4 **)(param_2 + 0x10));
    puVar14 = (undefined4 *)(*(undefined4 **)(param_2 + 0x14));
    iVar1 = ((int)local_70 - (int)puVar21 >> 3) * 0x38e38e39;
    goto joined_r0x000d64b4;
  }
  if (puVar22 == local_70) {
LAB_000d608c:
    if (local_70 == puVar12 + -0x12) {
LAB_000d66dc:
      pvVar3 = (void *)((void *)puVar12[-10]);
      if (pvVar3 != (void *)0x0) {
        puVar14 = (undefined4 *)((undefined4 *)puVar12[-5]);
        puVar21 = (undefined4 *)((undefined4 *)(puVar12[-1] + 4));
        if (puVar14 < puVar21) {
          puVar20 = (undefined4 *)((undefined4 *)(puVar12[-1] + -0x18));
          puVar22 = (undefined4 *)(puVar14 + 1);
          bVar26 = puVar22 <= puVar20;
          bVar25 = puVar20 == puVar22;
          if (bVar26 && !bVar25) {
            bVar26 = (undefined4 *)0x1a < puVar21;
            bVar25 = puVar21 == (undefined4 *)0x1b;
          }
          if (bVar26 && !bVar25) {
            do {
              puVar13 = (undefined4 *)(puVar14 + 8);
              HintPreloadData(puVar14 + 0xe);
              operator_delete((void *)*puVar14);
              operator_delete((void *)puVar14[1]);
              operator_delete((void *)puVar14[2]);
              operator_delete((void *)puVar14[3]);
              operator_delete((void *)puVar14[4]);
              operator_delete((void *)puVar14[5]);
              operator_delete((void *)puVar14[6]);
              operator_delete((void *)puVar14[7]);
              puVar22 = (undefined4 *)(puVar14 + 9);
              puVar14 = (undefined4 *)(puVar13);
            } while (puVar22 < puVar20);
          }
          do {
            operator_delete((void *)*puVar14);
            bVar25 = puVar22 < puVar21;
            puVar14 = (undefined4 *)(puVar22);
            puVar22 = (undefined4 *)(puVar22 + 1);
          } while (bVar25);
          pvVar3 = (void *)((void *)puVar12[-10]);
        }
        operator_delete(pvVar3);
      }
      operator_delete(*(void **)(param_2 + 0xc));
      iVar1 = 0;
      local_70 = (undefined4 *)(*(undefined4 **)(*(int *)(param_2 + 0x14) + 4));
      puVar14 = (undefined4 *)((undefined4 *)(*(int *)(param_2 + 0x14) + 4));
      *(undefined4 **)(param_2 + 0x14) = (undefined4 *)(puVar14);
      puVar12 = (undefined4 *)(local_70 + 0x7e);
      *(undefined4 **)(param_2 + 0xc) = (undefined4 *)(local_70);
      *(undefined4 **)(param_2 + 8) = (undefined4 *)(local_70);
      *(undefined4 **)(param_2 + 0x10) = (undefined4 *)(puVar12);
      puVar21 = (undefined4 *)(local_70);
      goto joined_r0x000d64b4;
    }
  }
  else {
    if ((int)uVar5 < 1) {
      local_70 = (undefined4 *)(puVar22);
      goto LAB_000d608c;
    }
    local_58 = uVar5;
    local_54 = (undefined4 *)(local_6c);
    while( true ) {
      uVar8 = (local_50 >> 3) * 0x38e38e39;
      uVar6 = ((int)local_54 - (int)local_48 >> 3) * 0x38e38e39;
      if (uVar8 == 0) {
        uVar11 = 7;
        puVar12 = (undefined4 *)((undefined4 *)(local_64[-1] + 0x1f8));
      }
      else {
        uVar11 = uVar8;
        puVar12 = (undefined4 *)(local_70);
      }
      if (uVar6 == 0) {
        uVar18 = 7;
        puVar14 = (undefined4 *)((undefined4 *)(local_5c[-1] + 0x1f8));
      }
      else {
        uVar18 = uVar6;
        puVar14 = (undefined4 *)(local_54);
      }
      if ((int)local_58 <= (int)uVar11) {
        uVar11 = local_58;
      }
      if ((int)uVar18 <= (int)uVar11) {
        uVar11 = uVar18;
      }
      iVar1 = ((int)(uVar11 * 0x48) >> 3) * 0x38e38e39;
      if (0 < iVar1) {
        do {
          uVar2 = puVar12[-0x10];
          uVar4 = puVar12[-0xf];
          uVar17 = puVar14[-7];
          puVar14[-0x12] = puVar12[-0x12];
          uVar15 = puVar14[-6];
          uVar24 = puVar14[-8];
          puVar14[-0x11] = puVar12[-0x11];
          puVar14[-0x10] = uVar2;
          puVar14[-0xf] = uVar4;
          uVar2 = puVar12[-8];
          uVar4 = puVar12[-7];
          uVar7 = puVar12[-6];
          uVar9 = puVar12[-5];
          puVar14[-0xe] = puVar12[-0xe];
          uVar23 = puVar14[-5];
          puVar14[-0xd] = puVar12[-0xd];
          puVar14[-0xc] = puVar12[-0xc];
          puVar14[-0xb] = puVar12[-0xb];
          puVar14[-8] = uVar2;
          puVar14[-7] = uVar4;
          puVar14[-6] = uVar7;
          puVar14[-5] = uVar9;
          puVar12[-7] = uVar17;
          puVar12[-6] = uVar15;
          puVar12[-8] = uVar24;
          puVar12[-5] = uVar23;
          uVar23 = puVar14[-4];
          uVar7 = puVar12[-2];
          uVar4 = puVar12[-3];
          uVar2 = puVar12[-4];
          uVar17 = puVar14[-3];
          uVar15 = puVar14[-2];
          uVar9 = puVar14[-1];
          puVar14[-1] = puVar12[-1];
          puVar14[-2] = uVar7;
          puVar14[-3] = uVar4;
          puVar14[-4] = uVar2;
          puVar12[-3] = uVar17;
          puVar12[-2] = uVar15;
          puVar12[-1] = uVar9;
          puVar12[-4] = uVar23;
          uVar2 = puVar14[-10];
          puVar14[-10] = puVar12[-10];
          uVar7 = puVar12[-8];
          iVar19 = puVar12[-5];
          iVar16 = puVar12[-1];
          uVar9 = puVar12[-7];
          uVar4 = puVar14[-9];
          puVar21 = (undefined4 *)((undefined4 *)(iVar16 + 4));
          uVar15 = puVar12[-6];
          puVar12[-10] = uVar2;
          puVar14[-9] = puVar12[-9];
          puVar12[-9] = uVar4;
          if ((undefined4 *)(iVar19 + 4) < puVar21) {
            uVar18 = iVar16 - 0x18;
            bVar26 = (undefined4 *)0x1a < puVar21;
            bVar25 = puVar21 == (undefined4 *)0x1b;
            if ((undefined4 *)0x1b < puVar21) {
              bVar26 = iVar19 + 8U <= uVar18;
              bVar25 = uVar18 == iVar19 + 8U;
            }
            puVar22 = (undefined4 *)((undefined4 *)(iVar19 + 4));
            if ((undefined4 *)(iVar19 + 5) <= puVar21 && (bVar26 && !bVar25)) {
              iVar16 = iVar19 + 0x3c;
              do {
                puVar22 = (undefined4 *)((undefined4 *)(iVar16 + -0x18));
                HintPreloadData(iVar16);
                operator_delete(*(void **)(iVar16 + -0x38));
                operator_delete(*(void **)(iVar16 + -0x34));
                operator_delete(*(void **)(iVar16 + -0x30));
                operator_delete(*(void **)(iVar16 + -0x2c));
                operator_delete(*(void **)(iVar16 + -0x28));
                operator_delete(*(void **)(iVar16 + -0x24));
                operator_delete(*(void **)(iVar16 + -0x20));
                operator_delete(*(void **)(iVar16 + -0x1c));
                uVar10 = iVar16 - 0x14;
                iVar16 = iVar16 + 0x20;
              } while (uVar10 < uVar18);
            }
            do {
              puVar20 = (undefined4 *)(puVar22 + 1);
              operator_delete((void *)*puVar22);
              puVar22 = (undefined4 *)(puVar20);
            } while (puVar20 < puVar21);
          }
          iVar1 = iVar1 + -1;
          puVar14 = (undefined4 *)(puVar14 + -0x12);
          puVar12[-4] = uVar7;
          puVar12[-3] = uVar9;
          puVar12[-1] = iVar19;
          puVar12[-2] = uVar15;
          puVar12 = (undefined4 *)(puVar12 + -0x12);
        } while (iVar1 != 0);
      }
      uVar8 = uVar8 - uVar11;
      if (uVar8 < 7) {
        local_70 = (undefined4 *)(local_70 + uVar11 * -0x12);
      }
      else {
        if ((int)uVar8 < 1) {
          uVar18 = ~(~uVar8 / 7);
        }
        else {
          uVar18 = (int)uVar8 / 7;
        }
        local_64 = (int *)(local_64 + uVar18);
        local_68 = (undefined4 *)((undefined4 *)*local_64);
        local_70 = (undefined4 *)(local_68 + (uVar8 + uVar18 * -7) * 0x12);
      }
      uVar6 = uVar6 - uVar11;
      if (uVar6 < 7) {
        local_54 = (undefined4 *)(local_54 + uVar11 * -0x12);
      }
      else {
        if ((int)uVar6 < 1) {
          uVar8 = ~(~uVar6 / 7);
        }
        else {
          uVar8 = (int)uVar6 / 7;
        }
        local_5c = (int *)(local_5c + uVar8);
        local_48 = (undefined4 *)((undefined4 *)*local_5c);
        local_54 = (undefined4 *)(local_48 + (uVar6 + uVar8 * -7) * 0x12);
      }
      local_58 = local_58 - uVar11;
      if ((int)local_58 < 1) break;
      local_50 = (int)local_70 - (int)local_68;
    }
    local_70 = (undefined4 *)(*(undefined4 **)(param_2 + 8));
    puVar12 = (undefined4 *)(*(undefined4 **)(param_2 + 0x10));
    if (local_70 == puVar12 + -0x12) goto LAB_000d66dc;
  }
  pvVar3 = (void *)((void *)local_70[8]);
  if (pvVar3 != (void *)0x0) {
    puVar12 = (undefined4 *)((undefined4 *)local_70[0xd]);
    puVar14 = (undefined4 *)((undefined4 *)(local_70[0x11] + 4));
    if (puVar12 < puVar14) {
      puVar22 = (undefined4 *)((undefined4 *)(local_70[0x11] + -0x18));
      puVar21 = (undefined4 *)(puVar12 + 1);
      if (&DAT_0000001c <= puVar14 && puVar12 + 1 < puVar22) {
        do {
          puVar20 = (undefined4 *)(puVar12 + 8);
          HintPreloadData(puVar12 + 0xe);
          operator_delete((void *)*puVar12);
          operator_delete((void *)puVar12[1]);
          operator_delete((void *)puVar12[2]);
          operator_delete((void *)puVar12[3]);
          operator_delete((void *)puVar12[4]);
          operator_delete((void *)puVar12[5]);
          operator_delete((void *)puVar12[6]);
          operator_delete((void *)puVar12[7]);
          puVar21 = (undefined4 *)(puVar12 + 9);
          puVar12 = (undefined4 *)(puVar20);
        } while (puVar21 < puVar22);
      }
      do {
        operator_delete((void *)*puVar12);
        bVar25 = puVar21 < puVar14;
        puVar12 = (undefined4 *)(puVar21);
        puVar21 = (undefined4 *)(puVar21 + 1);
      } while (bVar25);
      pvVar3 = (void *)((void *)local_70[8]);
    }
    operator_delete(pvVar3);
    puVar12 = (undefined4 *)(*(undefined4 **)(param_2 + 0x10));
    local_70 = (undefined4 *)(*(undefined4 **)(param_2 + 8));
  }
  local_70 = (undefined4 *)(local_70 + 0x12);
  puVar14 = (undefined4 *)(*(undefined4 **)(param_2 + 0x14));
  *(undefined4 **)(param_2 + 8) = (undefined4 *)(local_70);
  iVar1 = ((int)local_70 - (int)*(undefined4 **)(param_2 + 0xc) >> 3) * 0x38e38e39;
  puVar21 = (undefined4 *)(*(undefined4 **)(param_2 + 0xc));
joined_r0x000d64b4:
  uVar8 = iVar1 + uVar5;
  if (uVar8 < 7) {
    local_70 = (undefined4 *)(local_70 + uVar5 * 0x12);
  }
  else {
    if ((int)uVar8 < 1) {
      uVar5 = ~(~uVar8 / 7);
    }
    else {
      uVar5 = (int)uVar8 / 7;
    }
    puVar14 = (undefined4 *)(puVar14 + uVar5);
    puVar21 = (undefined4 *)((undefined4 *)*puVar14);
    puVar12 = (undefined4 *)(puVar21 + 0x7e);
    local_70 = (undefined4 *)(puVar21 + (uVar8 + uVar5 * -7) * 0x12);
  }
  *param_1 = (int)local_70;
  param_1[1] = (int)puVar21;
  param_1[2] = (int)puVar12;
  param_1[3] = (int)puVar14;
  return;
}


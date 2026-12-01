
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * FUN_000d915c(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int *piVar16;
  int iVar17;
  undefined4 *puVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  bool bVar22;
  bool bVar23;
  int *local_a0;
  undefined4 *local_98;
  undefined4 *local_68;
  int local_64;
  undefined4 *local_60;
  int *local_5c;
  undefined4 *local_58;
  int local_54;
  undefined4 *local_50;
  int *local_4c;
  undefined4 *local_48;
  int local_44;
  undefined4 *local_40;
  int *local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  if (param_2 != param_1) {
    local_5c = (int *)((int *)param_1[5]);
    local_3c = (int *)((int *)param_2[5]);
    local_2c = param_2[9];
    local_38 = param_2[6];
    local_34 = param_2[7];
    local_60 = (undefined4 *)((undefined4 *)param_1[4]);
    local_40 = (undefined4 *)((undefined4 *)param_2[4]);
    local_68 = (undefined4 *)((undefined4 *)param_1[2]);
    local_48 = (undefined4 *)((undefined4 *)param_2[2]);
    uVar5 = ((int)local_60 - (int)local_68 >> 3) * 0x38e38e39 +
            (param_1[6] - param_1[7] >> 3) * 0x38e38e39 +
            ((param_1[9] - (int)local_5c >> 2) + -1) * 7;
    if ((uint)(((int)local_40 - (int)local_48 >> 3) * 0x38e38e39 +
              (local_38 - local_34 >> 3) * 0x38e38e39 + ((local_2c - (int)local_3c >> 2) + -1) * 7)
        <= uVar5) {
      local_30 = param_2[8];
      local_44 = param_2[3];
      local_64 = param_1[3];
      FUN_000d8b9c((int *)((int *)&local_58),(int)((int)local_48),(int)(local_44),(int)((int)local_40),(int *)(local_3c),(int)(local_38),(int)(local_34),
                   (undefined4)(local_30),(int)(local_2c),(int *)((int *)&local_68));
      piVar12 = (int *)(local_4c);
      puVar15 = (undefined4 *)(local_50);
      puVar18 = (undefined4 *)(local_58);
      puVar4 = (undefined4 *)((undefined4 *)param_1[6]);
      piVar6 = (int *)((int *)param_1[9]);
      puVar1 = (undefined4 *)((undefined4 *)param_1[7]);
      if (local_4c + 1 < piVar6) {
        piVar16 = (int *)(local_4c + 1);
        do {
          piVar10 = (int *)(piVar16 + 1);
          iVar21 = *piVar16;
          iVar20 = iVar21 + 0x1f8;
          do {
            pvVar2 = (void *)(*(void **)(iVar21 + 0x20));
            if (pvVar2 != (void *)0x0) {
              puVar8 = (undefined4 *)(*(undefined4 **)(iVar21 + 0x34));
              puVar11 = (undefined4 *)((undefined4 *)(*(int *)(iVar21 + 0x44) + 4));
              if (puVar8 < puVar11) {
                puVar13 = (undefined4 *)((undefined4 *)(*(int *)(iVar21 + 0x44) + -0x18));
                puVar14 = (undefined4 *)(puVar8 + 1);
                if (puVar11 < &DAT_0000001c || puVar13 <= puVar14) goto LAB_000d9486;
                do {
                  puVar9 = (undefined4 *)(puVar8 + 8);
                  HintPreloadData(puVar8 + 0xe);
                  operator_delete((void *)*puVar8);
                  operator_delete((void *)puVar8[1]);
                  operator_delete((void *)puVar8[2]);
                  operator_delete((void *)puVar8[3]);
                  operator_delete((void *)puVar8[4]);
                  operator_delete((void *)puVar8[5]);
                  operator_delete((void *)puVar8[6]);
                  operator_delete((void *)puVar8[7]);
                  puVar14 = (undefined4 *)(puVar8 + 9);
                  puVar8 = (undefined4 *)(puVar9);
                } while (puVar14 < puVar13);
                operator_delete((void *)*puVar9);
                puVar8 = (undefined4 *)(puVar14);
                while (puVar8 < puVar11) {
                  puVar14 = (undefined4 *)(puVar8 + 1);
LAB_000d9486:
                  operator_delete((void *)*puVar8);
                  puVar8 = (undefined4 *)(puVar14);
                }
                pvVar2 = (void *)(*(void **)(iVar21 + 0x20));
              }
              operator_delete(pvVar2);
            }
            iVar21 = iVar21 + 0x48;
          } while (iVar20 != iVar21);
          piVar16 = (int *)(piVar10);
        } while (piVar10 < piVar6);
      }
      if (piVar12 == piVar6) {
        for (; puVar18 != puVar4; puVar18 = (undefined4 *)(puVar18 + 0x12)) {
          pvVar2 = (void *)((void *)puVar18[8]);
          HintPreloadData(puVar18 + 0x2c);
          if (pvVar2 != (void *)0x0) {
            puVar1 = (undefined4 *)((undefined4 *)puVar18[0xd]);
            HintPreloadData(puVar18 + 0x31);
            puVar15 = (undefined4 *)((undefined4 *)(puVar18[0x11] + 4));
            if (puVar1 < puVar15) {
              puVar11 = (undefined4 *)((undefined4 *)(puVar18[0x11] + -0x18));
              puVar8 = (undefined4 *)(puVar1 + 1);
              if (puVar15 < &DAT_0000001c || puVar11 <= puVar8) goto LAB_000d9780;
              do {
                puVar13 = (undefined4 *)(puVar1 + 8);
                HintPreloadData(puVar1 + 0xe);
                operator_delete((void *)*puVar1);
                operator_delete((void *)puVar1[1]);
                operator_delete((void *)puVar1[2]);
                operator_delete((void *)puVar1[3]);
                operator_delete((void *)puVar1[4]);
                operator_delete((void *)puVar1[5]);
                operator_delete((void *)puVar1[6]);
                operator_delete((void *)puVar1[7]);
                puVar8 = (undefined4 *)(puVar1 + 9);
                puVar1 = (undefined4 *)(puVar13);
              } while (puVar8 < puVar11);
              operator_delete((void *)*puVar13);
              puVar1 = (undefined4 *)(puVar8);
              while (puVar1 < puVar15) {
                puVar8 = (undefined4 *)(puVar1 + 1);
LAB_000d9780:
                operator_delete((void *)*puVar1);
                puVar1 = (undefined4 *)(puVar8);
              }
              pvVar2 = (void *)((void *)puVar18[8]);
            }
            operator_delete(pvVar2);
          }
        }
      }
      else {
        for (; puVar18 != puVar15; puVar18 = (undefined4 *)(puVar18 + 0x12)) {
          pvVar2 = (void *)((void *)puVar18[8]);
          HintPreloadData(puVar18 + 0x2c);
          if (pvVar2 != (void *)0x0) {
            puVar8 = (undefined4 *)((undefined4 *)puVar18[0xd]);
            HintPreloadData(puVar18 + 0x31);
            puVar11 = (undefined4 *)((undefined4 *)(puVar18[0x11] + 4));
            if (puVar8 < puVar11) {
              puVar14 = (undefined4 *)((undefined4 *)(puVar18[0x11] + -0x18));
              puVar13 = (undefined4 *)(puVar8 + 1);
              bVar23 = puVar13 <= puVar14;
              bVar22 = puVar14 == puVar13;
              if (bVar23 && !bVar22) {
                bVar23 = (undefined4 *)0x1a < puVar11;
                bVar22 = puVar11 == (undefined4 *)0x1b;
              }
              if (!bVar23 || bVar22) goto LAB_000d9550;
              do {
                puVar13 = (undefined4 *)(puVar8);
                HintPreloadData(puVar13 + 0xe);
                operator_delete((void *)*puVar13);
                operator_delete((void *)puVar13[1]);
                operator_delete((void *)puVar13[2]);
                operator_delete((void *)puVar13[3]);
                operator_delete((void *)puVar13[4]);
                operator_delete((void *)puVar13[5]);
                operator_delete((void *)puVar13[6]);
                operator_delete((void *)puVar13[7]);
                puVar8 = (undefined4 *)(puVar13 + 8);
              } while (puVar13 + 9 < puVar14);
              operator_delete((void *)puVar13[8]);
              puVar8 = (undefined4 *)(puVar13 + 9);
              while (puVar8 < puVar11) {
                puVar13 = (undefined4 *)(puVar8 + 1);
LAB_000d9550:
                operator_delete((void *)*puVar8);
                puVar8 = (undefined4 *)(puVar13);
              }
              pvVar2 = (void *)((void *)puVar18[8]);
            }
            operator_delete(pvVar2);
          }
        }
        for (; puVar4 != puVar1; puVar1 = (undefined4 *)(puVar1 + 0x12)) {
          pvVar2 = (void *)((void *)puVar1[8]);
          HintPreloadData(puVar1 + 0x2c);
          if (pvVar2 != (void *)0x0) {
            puVar18 = (undefined4 *)((undefined4 *)puVar1[0xd]);
            HintPreloadData(puVar1 + 0x31);
            puVar15 = (undefined4 *)((undefined4 *)(puVar1[0x11] + 4));
            if (puVar18 < puVar15) {
              puVar11 = (undefined4 *)((undefined4 *)(puVar1[0x11] + -0x18));
              puVar8 = (undefined4 *)(puVar18 + 1);
              bVar23 = puVar8 <= puVar11;
              bVar22 = puVar11 == puVar8;
              if (bVar23 && !bVar22) {
                bVar23 = (undefined4 *)0x1a < puVar15;
                bVar22 = puVar15 == (undefined4 *)0x1b;
              }
              if (!bVar23 || bVar22) goto LAB_000d9602;
              do {
                puVar13 = (undefined4 *)(puVar18 + 8);
                HintPreloadData(puVar18 + 0xe);
                operator_delete((void *)*puVar18);
                operator_delete((void *)puVar18[1]);
                operator_delete((void *)puVar18[2]);
                operator_delete((void *)puVar18[3]);
                operator_delete((void *)puVar18[4]);
                operator_delete((void *)puVar18[5]);
                operator_delete((void *)puVar18[6]);
                operator_delete((void *)puVar18[7]);
                puVar8 = (undefined4 *)(puVar18 + 9);
                puVar18 = (undefined4 *)(puVar13);
              } while (puVar8 < puVar11);
              operator_delete((void *)*puVar13);
              puVar18 = (undefined4 *)(puVar8);
              while (puVar18 < puVar15) {
                puVar8 = (undefined4 *)(puVar18 + 1);
LAB_000d9602:
                operator_delete((void *)*puVar18);
                puVar18 = (undefined4 *)(puVar8);
              }
              pvVar2 = (void *)((void *)puVar1[8]);
            }
            operator_delete(pvVar2);
          }
        }
      }
      piVar12 = (int *)((int *)(param_1[9] + 4));
      if (local_4c + 1 < piVar12) {
        piVar6 = (int *)((int *)((int)local_4c + 5));
        piVar16 = (int *)((int *)(param_1[9] - 0x18));
        bVar23 = piVar6 <= piVar12;
        bVar22 = piVar12 == piVar6;
        if (bVar23) {
          bVar22 = piVar12 == (int *)0x1b;
        }
        if ((bVar23 && (int *)0x1a < piVar12) && !bVar22) {
          piVar6 = (int *)((int *)0x1);
        }
        if ((!bVar23 || (int *)0x1a >= piVar12) || bVar22) {
          piVar6 = (int *)((int *)0x0);
        }
        if (local_4c + 2 < piVar16) {
          uVar5 = (uint)piVar6 & 1;
        }
        else {
          uVar5 = 0;
        }
        piVar6 = (int *)(local_4c + 1);
        if (uVar5 != 0) {
          piVar10 = (int *)(local_4c + 0xf);
          do {
            piVar6 = (int *)(piVar10 + -6);
            HintPreloadData(piVar10);
            operator_delete((void *)piVar10[-0xe]);
            operator_delete((void *)piVar10[-0xd]);
            operator_delete((void *)piVar10[-0xc]);
            operator_delete((void *)piVar10[-0xb]);
            operator_delete((void *)piVar10[-10]);
            operator_delete((void *)piVar10[-9]);
            operator_delete((void *)piVar10[-8]);
            operator_delete((void *)piVar10[-7]);
            piVar7 = (int *)(piVar10 + -5);
            piVar10 = (int *)(piVar10 + 8);
          } while (piVar7 < piVar16);
        }
        do {
          piVar16 = (int *)(piVar6 + 1);
          operator_delete((void *)*piVar6);
          piVar6 = (int *)(piVar16);
        } while (piVar16 < piVar12);
      }
      param_1[6] = (int)local_58;
      param_1[7] = local_54;
      param_1[8] = (int)local_50;
      param_1[9] = (int)local_4c;
      return (int *)(param_1);
    }
    iVar21 = param_2[3];
    uVar3 = ((int)local_48 - iVar21 >> 3) * 0x38e38e39 + uVar5;
    if (uVar3 < 7) {
      puVar18 = (undefined4 *)(local_48 + uVar5 * 0x12);
      iVar20 = iVar21;
      local_a0 = (int *)(local_3c);
      local_98 = (undefined4 *)(local_40);
    }
    else {
      if ((int)uVar3 < 1) {
        uVar5 = ~(~uVar3 / 7);
      }
      else {
        uVar5 = (int)uVar3 / 7;
      }
      iVar20 = local_3c[uVar5];
      puVar18 = (undefined4 *)((undefined4 *)(iVar20 + (uVar3 + uVar5 * -7) * 0x48));
      local_a0 = (int *)(local_3c + uVar5);
      local_98 = (undefined4 *)((undefined4 *)(iVar20 + 0x1f8));
    }
    local_44 = param_1[3];
    puVar1 = (undefined4 *)(local_48);
    local_48 = (undefined4 *)(local_68);
    puVar15 = (undefined4 *)(local_40);
    local_40 = (undefined4 *)(local_60);
    piVar12 = (int *)(local_3c);
    local_3c = (int *)(local_5c);
    FUN_000d8b9c((int *)(&local_38),(int)((int)puVar1),(int)(iVar21),(int)((int)puVar15),(int *)(piVar12),(int)((int)puVar18),(int)(iVar20),(undefined4)(local_98),
                 (int)((int)local_a0),(int *)((int *)&local_48));
    local_4c = (int *)((int *)param_2[9]);
    local_58 = (undefined4 *)((undefined4 *)param_2[6]);
    local_54 = param_2[7];
    local_50 = (undefined4 *)((undefined4 *)param_2[8]);
    puVar1 = (undefined4 *)((undefined4 *)param_1[6]);
    local_60 = (undefined4 *)(local_98);
    uVar5 = ((int)local_98 - (int)puVar18 >> 3) * 0x38e38e39 +
            ((int)local_58 - local_54 >> 3) * 0x38e38e39 +
            (((int)local_4c - (int)local_a0 >> 2) + -1) * 7;
    iVar21 = param_1[8];
    local_68 = (undefined4 *)(puVar18);
    local_64 = iVar20;
    local_5c = (int *)(local_a0);
    if (puVar1 == (undefined4 *)param_1[2]) {
      iVar20 = param_1[3];
      iVar21 = (int)puVar1 - iVar20 >> 3;
      uVar3 = iVar21 * 0x38e38e39;
      if (uVar3 < uVar5) {
        FUN_000d7b54((int *)(param_1),(uint)(uVar5 + iVar21 * -0x38e38e39));
        puVar1 = (undefined4 *)((undefined4 *)param_1[2]);
        iVar20 = param_1[3];
        uVar3 = ((int)puVar1 - iVar20 >> 3) * 0x38e38e39;
      }
      uVar3 = uVar3 - uVar5;
      iVar21 = param_1[4];
      piVar12 = (int *)((int *)param_1[5]);
      if (uVar3 < 7) {
        puVar1 = (undefined4 *)(puVar1 + uVar5 * -0x12);
      }
      else {
        if ((int)uVar3 < 1) {
          uVar5 = ~(~uVar3 / 7);
        }
        else {
          uVar5 = (int)uVar3 / 7;
        }
        piVar12 = (int *)(piVar12 + uVar5);
        iVar20 = *piVar12;
        iVar21 = iVar20 + 0x1f8;
        puVar1 = (undefined4 *)((undefined4 *)(iVar20 + (uVar3 + uVar5 * -7) * 0x48));
      }
      local_48 = (undefined4 *)(puVar1);
      local_44 = iVar20;
      local_40 = (undefined4 *)((undefined4 *)iVar21);
      local_3c = (int *)(piVar12);
      FUN_000d8e58((int *)(&local_38),(undefined4 *)(local_68),(undefined4)(local_64),(undefined4 *)(local_60),(int)((int)local_5c),(undefined4 *)(local_58));
      param_1[2] = (int)puVar1;
      param_1[3] = iVar20;
      param_1[4] = iVar21;
      param_1[5] = (int)piVar12;
    }
    else {
      uVar3 = (iVar21 - (int)puVar1 >> 3) * 0x38e38e39 - 1;
      if (uVar3 < uVar5) {
        FUN_000d7c24((int *)(param_1),(uint)(uVar5 - uVar3));
        puVar1 = (undefined4 *)((undefined4 *)param_1[6]);
        iVar21 = param_1[8];
      }
      local_44 = param_1[7];
      local_3c = (int *)((int *)param_1[9]);
      uVar3 = ((int)puVar1 - local_44 >> 3) * 0x38e38e39 + uVar5;
      if (uVar3 < 7) {
        puVar18 = (undefined4 *)(puVar1 + uVar5 * 0x12);
        iVar20 = (int)local_3c;
        iVar17 = local_44;
        iVar19 = iVar21;
      }
      else {
        if ((int)uVar3 < 1) {
          uVar5 = ~(~uVar3 / 7);
        }
        else {
          uVar5 = (int)uVar3 / 7;
        }
        iVar17 = *(int *)((int)local_3c + uVar5 * 4);
        iVar20 = (int)local_3c + uVar5 * 4;
        iVar19 = iVar17 + 0x1f8;
        puVar18 = (undefined4 *)((undefined4 *)(iVar17 + (uVar3 + uVar5 * -7) * 0x48));
      }
      local_48 = (undefined4 *)(puVar1);
      local_40 = (undefined4 *)((undefined4 *)iVar21);
      FUN_000d8e58((int *)(&local_38),(undefined4 *)(local_68),(undefined4)(local_64),(undefined4 *)(local_60),(int)((int)local_5c),(undefined4 *)(local_58));
      param_1[6] = (int)puVar18;
      param_1[7] = iVar17;
      param_1[8] = iVar19;
      param_1[9] = iVar20;
    }
  }
  return (int *)(param_1);
}


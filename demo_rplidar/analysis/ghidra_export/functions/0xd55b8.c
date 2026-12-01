
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_000d55b8(void)

{
  int *piVar1;
  void *pvVar2;
  ostream *poVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  int *piVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  int iVar24;
  undefined4 *puVar25;
  int *piVar27;
  int *piVar26;
  int *piVar28;
  void *local_a0;
  undefined4 *local_94;
  int *local_90;
  void *local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  void *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  
  ceres_24f8a8((undefined4 *)(&local_58),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_cleaning.cpp")
               ,(undefined4)(0x18d));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_58)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"definded_rects_clear",0x14);
  ceres_24ff84((undefined4 *)(&local_58));
  local_90 = (int *)((*(int **)&DAT_004a4f5c));
  local_94 = (undefined4 *)((*(undefined4 **)&DAT_004a4f58));
  puVar14 = (undefined4 *)((*(undefined4 **)&DAT_004a4f50));
  while( true ) {
    piVar18 = (int *)((*(int **)&DAT_004a4f6c));
    puVar11 = (undefined4 *)((*(undefined4 **)&DAT_004a4f64));
    puVar19 = (undefined4 *)((*(undefined4 **)&DAT_004a4f60));
    piVar1 = (int *)((*(int **)&DAT_004a4f5c));
    puVar23 = (undefined4 *)((*(undefined4 **)&DAT_004a4f58));
    puVar16 = (undefined4 *)((*(undefined4 **)&DAT_004a4f54));
    puVar22 = (undefined4 *)((*(undefined4 **)&DAT_004a4f50));
    if ((*(undefined4 **)&DAT_004a4f60) == puVar14) break;
    *puVar14 = 0;
    puVar14[1] = 0;
    puVar14[2] = 0;
    puVar14[3] = 0;
    puVar14[7] = 0;
    puVar14[6] = 0;
    puVar14[5] = 0;
    puVar14[4] = 0;
    local_58 = (void *)((void *)0x0);
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    local_44 = (undefined4 *)((undefined4 *)0x0);
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    FUN_000d48f0((undefined4 *)(&local_58));
    local_80 = (void *)((void *)0x0);
    local_7c = 0;
    local_78 = 0;
    local_74 = 0;
    local_70 = 0;
    local_6c = (undefined4 *)((undefined4 *)0x0);
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_5c = 0;
    FUN_000d48f0((undefined4 *)(&local_80));
    iVar24 = local_34;
    uVar13 = local_3c;
    uVar10 = local_40;
    uVar9 = local_48;
    uVar8 = local_4c;
    uVar7 = local_50;
    uVar5 = local_54;
    pvVar2 = (void *)(local_58);
    iVar12 = local_5c;
    uVar4 = local_60;
    puVar11 = (undefined4 *)(local_6c);
    pvVar6 = (void *)(local_80);
    local_a0 = (void *)(local_58);
    if (local_58 == (void *)0x0) {
      local_a0 = (void *)(local_80);
    }
    else {
      local_50 = local_78;
      local_4c = local_74;
      local_48 = local_70;
      local_78 = uVar7;
      local_74 = uVar8;
      local_70 = uVar9;
      local_6c = (undefined4 *)(local_44);
      local_40 = local_68;
      local_44 = (undefined4 *)(puVar11);
      local_34 = local_5c;
      local_3c = local_64;
      local_68 = uVar10;
      local_64 = uVar13;
      local_60 = local_38;
      local_5c = iVar24;
      local_38 = uVar4;
      local_58 = (void *)(local_80);
      local_54 = local_7c;
      local_80 = (void *)(pvVar2);
      local_7c = uVar5;
      if (pvVar6 != (void *)0x0) {
        puVar22 = (undefined4 *)((undefined4 *)(iVar12 + 4));
        if (puVar11 < puVar22) {
          puVar23 = (undefined4 *)((undefined4 *)(iVar12 + -0x18));
          puVar16 = (undefined4 *)(puVar11 + 1);
          if (puVar22 < &DAT_0000001c || puVar23 <= puVar16) goto LAB_000d576a;
          do {
            puVar19 = (undefined4 *)(puVar11 + 8);
            HintPreloadData(puVar11 + 0xe);
            operator_delete((void *)*puVar11);
            operator_delete((void *)puVar11[1]);
            operator_delete((void *)puVar11[2]);
            operator_delete((void *)puVar11[3]);
            operator_delete((void *)puVar11[4]);
            operator_delete((void *)puVar11[5]);
            operator_delete((void *)puVar11[6]);
            operator_delete((void *)puVar11[7]);
            puVar16 = (undefined4 *)(puVar11 + 9);
            puVar11 = (undefined4 *)(puVar19);
          } while (puVar16 < puVar23);
          operator_delete((void *)*puVar19);
          puVar11 = (undefined4 *)(puVar16);
          while (puVar11 < puVar22) {
            puVar16 = (undefined4 *)(puVar11 + 1);
LAB_000d576a:
            operator_delete((void *)*puVar11);
            puVar11 = (undefined4 *)(puVar16);
          }
        }
        operator_delete(local_58);
        local_a0 = (void *)(local_80);
      }
    }
    uVar4 = puVar14[10];
    uVar7 = puVar14[0xb];
    uVar9 = puVar14[0xc];
    puVar11 = (undefined4 *)((undefined4 *)puVar14[0xd]);
    puVar14[10] = local_78;
    puVar14[0xb] = local_74;
    puVar14[0xc] = local_70;
    puVar14[0xd] = local_6c;
    uVar5 = puVar14[0xe];
    uVar8 = puVar14[0xf];
    uVar10 = puVar14[0x10];
    iVar12 = puVar14[0x11];
    puVar14[0xe] = local_68;
    puVar14[0xf] = local_64;
    puVar14[0x10] = local_60;
    puVar14[0x11] = local_5c;
    local_80 = (void *)((void *)puVar14[8]);
    uVar13 = puVar14[9];
    puVar14[8] = local_a0;
    puVar14[9] = local_7c;
    local_7c = uVar13;
    local_78 = uVar4;
    local_74 = uVar7;
    local_70 = uVar9;
    local_6c = (undefined4 *)(puVar11);
    local_68 = uVar5;
    local_64 = uVar8;
    local_60 = uVar10;
    local_5c = iVar12;
    if (local_80 != (void *)0x0) {
      puVar22 = (undefined4 *)((undefined4 *)(iVar12 + 4));
      if (puVar11 < puVar22) {
        puVar16 = (undefined4 *)(puVar11 + 1);
        if (puVar22 < &DAT_0000001c || (undefined4 *)(iVar12 + -0x18) <= puVar16) goto LAB_000d5866;
        do {
          puVar23 = (undefined4 *)(puVar11 + 8);
          HintPreloadData(puVar11 + 0xe);
          operator_delete((void *)*puVar11);
          operator_delete((void *)puVar11[1]);
          operator_delete((void *)puVar11[2]);
          operator_delete((void *)puVar11[3]);
          operator_delete((void *)puVar11[4]);
          operator_delete((void *)puVar11[5]);
          operator_delete((void *)puVar11[6]);
          operator_delete((void *)puVar11[7]);
          puVar16 = (undefined4 *)(puVar11 + 9);
          puVar11 = (undefined4 *)(puVar23);
        } while (puVar16 < (undefined4 *)(iVar12 + -0x18));
        operator_delete((void *)*puVar23);
        puVar11 = (undefined4 *)(puVar16);
        while (puVar11 < puVar22) {
          puVar16 = (undefined4 *)(puVar11 + 1);
LAB_000d5866:
          operator_delete((void *)*puVar11);
          puVar11 = (undefined4 *)(puVar16);
        }
      }
      operator_delete(local_80);
    }
    puVar14 = (undefined4 *)(puVar14 + 0x12);
    if (local_94 == puVar14) {
      local_90 = (int *)(local_90 + 1);
      puVar14 = (undefined4 *)((undefined4 *)*local_90);
      local_94 = (undefined4 *)(puVar14 + 0x7e);
    }
  }
  piVar28 = (int *)((*(int **)&DAT_004a4f5c) + 1);
  if (piVar28 < (*(int **)&DAT_004a4f6c)) {
    piVar26 = (int *)(piVar28);
    do {
      piVar27 = (int *)(piVar26 + 1);
      iVar12 = *piVar26;
      iVar24 = iVar12 + 0x1f8;
      do {
        pvVar6 = (void *)(*(void **)(iVar12 + 0x20));
        if (pvVar6 != (void *)0x0) {
          puVar14 = (undefined4 *)(*(undefined4 **)(iVar12 + 0x34));
          puVar17 = (undefined4 *)((undefined4 *)(*(int *)(iVar12 + 0x44) + 4));
          if (puVar14 < puVar17) {
            puVar20 = (undefined4 *)((undefined4 *)(*(int *)(iVar12 + 0x44) + -0x18));
            puVar21 = (undefined4 *)(puVar14 + 1);
            if (puVar17 < &DAT_0000001c || puVar20 <= puVar21) goto LAB_000d5980;
            do {
              puVar25 = (undefined4 *)(puVar14 + 8);
              HintPreloadData(puVar14 + 0xe);
              operator_delete((void *)*puVar14);
              operator_delete((void *)puVar14[1]);
              operator_delete((void *)puVar14[2]);
              operator_delete((void *)puVar14[3]);
              operator_delete((void *)puVar14[4]);
              operator_delete((void *)puVar14[5]);
              operator_delete((void *)puVar14[6]);
              operator_delete((void *)puVar14[7]);
              puVar21 = (undefined4 *)(puVar14 + 9);
              puVar14 = (undefined4 *)(puVar25);
            } while (puVar21 < puVar20);
            operator_delete((void *)*puVar25);
            puVar14 = (undefined4 *)(puVar21);
            while (puVar14 < puVar17) {
              puVar21 = (undefined4 *)(puVar14 + 1);
LAB_000d5980:
              operator_delete((void *)*puVar14);
              puVar14 = (undefined4 *)(puVar21);
            }
            pvVar6 = (void *)(*(void **)(iVar12 + 0x20));
          }
          operator_delete(pvVar6);
        }
        iVar12 = iVar12 + 0x48;
      } while (iVar12 != iVar24);
      piVar26 = (int *)(piVar27);
    } while (piVar27 < piVar18);
  }
  puVar14 = (undefined4 *)(puVar22);
  if (piVar1 == piVar18) {
    for (; puVar19 != puVar14; puVar14 = (undefined4 *)(puVar14 + 0x12)) {
      pvVar6 = (void *)((void *)puVar14[8]);
      HintPreloadData(puVar14 + 0x2c);
      if (pvVar6 != (void *)0x0) {
        puVar11 = (undefined4 *)((undefined4 *)puVar14[0xd]);
        HintPreloadData(puVar14 + 0x31);
        puVar17 = (undefined4 *)((undefined4 *)(puVar14[0x11] + 4));
        if (puVar11 < puVar17) {
          puVar21 = (undefined4 *)((undefined4 *)(puVar14[0x11] + -0x18));
          puVar20 = (undefined4 *)(puVar11 + 1);
          if (puVar17 < &DAT_0000001c || puVar21 <= puVar20) goto LAB_000d5c7c;
          do {
            puVar20 = (undefined4 *)(puVar11);
            HintPreloadData(puVar20 + 0xe);
            operator_delete((void *)*puVar20);
            operator_delete((void *)puVar20[1]);
            operator_delete((void *)puVar20[2]);
            operator_delete((void *)puVar20[3]);
            operator_delete((void *)puVar20[4]);
            operator_delete((void *)puVar20[5]);
            operator_delete((void *)puVar20[6]);
            operator_delete((void *)puVar20[7]);
            puVar11 = (undefined4 *)(puVar20 + 8);
          } while (puVar20 + 9 < puVar21);
          operator_delete((void *)puVar20[8]);
          puVar11 = (undefined4 *)(puVar20 + 9);
          while (puVar11 < puVar17) {
            puVar20 = (undefined4 *)(puVar11 + 1);
LAB_000d5c7c:
            operator_delete((void *)*puVar11);
            puVar11 = (undefined4 *)(puVar20);
          }
          pvVar6 = (void *)((void *)puVar14[8]);
        }
        operator_delete(pvVar6);
      }
    }
  }
  else {
    for (; puVar14 != puVar23; puVar14 = (undefined4 *)(puVar14 + 0x12)) {
      pvVar6 = (void *)((void *)puVar14[8]);
      HintPreloadData(puVar14 + 0x2c);
      if (pvVar6 != (void *)0x0) {
        puVar17 = (undefined4 *)((undefined4 *)puVar14[0xd]);
        HintPreloadData(puVar14 + 0x31);
        puVar20 = (undefined4 *)((undefined4 *)(puVar14[0x11] + 4));
        if (puVar17 < puVar20) {
          puVar21 = (undefined4 *)((undefined4 *)(puVar14[0x11] + -0x18));
          puVar25 = (undefined4 *)(puVar17 + 1);
          if (puVar20 < &DAT_0000001c || puVar21 <= puVar25) goto LAB_000d5a52;
          do {
            puVar15 = (undefined4 *)(puVar17 + 8);
            HintPreloadData(puVar17 + 0xe);
            operator_delete((void *)*puVar17);
            operator_delete((void *)puVar17[1]);
            operator_delete((void *)puVar17[2]);
            operator_delete((void *)puVar17[3]);
            operator_delete((void *)puVar17[4]);
            operator_delete((void *)puVar17[5]);
            operator_delete((void *)puVar17[6]);
            operator_delete((void *)puVar17[7]);
            puVar25 = (undefined4 *)(puVar17 + 9);
            puVar17 = (undefined4 *)(puVar15);
          } while (puVar25 < puVar21);
          operator_delete((void *)*puVar15);
          puVar17 = (undefined4 *)(puVar25);
          while (puVar17 < puVar20) {
            puVar25 = (undefined4 *)(puVar17 + 1);
LAB_000d5a52:
            operator_delete((void *)*puVar17);
            puVar17 = (undefined4 *)(puVar25);
          }
          pvVar6 = (void *)((void *)puVar14[8]);
        }
        operator_delete(pvVar6);
      }
    }
    for (; puVar19 != puVar11; puVar11 = (undefined4 *)(puVar11 + 0x12)) {
      pvVar6 = (void *)((void *)puVar11[8]);
      HintPreloadData(puVar11 + 0x2c);
      if (pvVar6 != (void *)0x0) {
        puVar14 = (undefined4 *)((undefined4 *)puVar11[0xd]);
        HintPreloadData(puVar11 + 0x31);
        puVar17 = (undefined4 *)((undefined4 *)(puVar11[0x11] + 4));
        if (puVar14 < puVar17) {
          puVar21 = (undefined4 *)((undefined4 *)(puVar11[0x11] + -0x18));
          puVar20 = (undefined4 *)(puVar14 + 1);
          if (puVar17 < &DAT_0000001c || puVar21 <= puVar20) goto LAB_000d5b0a;
          do {
            puVar20 = (undefined4 *)(puVar14);
            HintPreloadData(puVar20 + 0xe);
            operator_delete((void *)*puVar20);
            operator_delete((void *)puVar20[1]);
            operator_delete((void *)puVar20[2]);
            operator_delete((void *)puVar20[3]);
            operator_delete((void *)puVar20[4]);
            operator_delete((void *)puVar20[5]);
            operator_delete((void *)puVar20[6]);
            operator_delete((void *)puVar20[7]);
            puVar14 = (undefined4 *)(puVar20 + 8);
          } while (puVar20 + 9 < puVar21);
          operator_delete((void *)puVar20[8]);
          puVar14 = (undefined4 *)(puVar20 + 9);
          while (puVar14 < puVar17) {
            puVar20 = (undefined4 *)(puVar14 + 1);
LAB_000d5b0a:
            operator_delete((void *)*puVar14);
            puVar14 = (undefined4 *)(puVar20);
          }
          pvVar6 = (void *)((void *)puVar11[8]);
        }
        operator_delete(pvVar6);
      }
    }
  }
  piVar18 = (int *)((*(int **)&DAT_004a4f6c) + 1);
  if (piVar28 < piVar18) {
    piVar26 = (int *)((*(int **)&DAT_004a4f6c) + -6);
    if ((int *)((int)piVar1 + 5) <= piVar18 && (piVar1 + 2 < piVar26 && &DAT_0000001c <= piVar18)) {
      piVar27 = (int *)(piVar1 + 9);
      do {
        piVar28 = (int *)(piVar27);
        HintPreloadData(piVar28 + 6);
        operator_delete((void *)piVar28[-8]);
        operator_delete((void *)piVar28[-7]);
        operator_delete((void *)piVar28[-6]);
        operator_delete((void *)piVar28[-5]);
        operator_delete((void *)piVar28[-4]);
        operator_delete((void *)piVar28[-3]);
        operator_delete((void *)piVar28[-2]);
        operator_delete((void *)piVar28[-1]);
        piVar27 = (int *)(piVar28 + 8);
      } while (piVar28 + 1 < piVar26);
    }
    do {
      piVar26 = (int *)(piVar28 + 1);
      operator_delete((void *)*piVar28);
      piVar28 = (int *)(piVar26);
    } while (piVar26 < piVar18);
  }
  (*(undefined4 **)&DAT_004a4f60) = (undefined4 *)(puVar22);
  DAT_004a4f45 = 0;
  (*(undefined4 **)&DAT_004a4f64) = (undefined4 *)(puVar16);
  (*(undefined4 **)&DAT_004a4f68) = (undefined4 *)(puVar23);
  (*(int **)&DAT_004a4f6c) = (int *)(piVar1);
  return;
}


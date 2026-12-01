
undefined4
FUN_000c569c(int param_1,int *param_2,int param_3,int *param_4,int *param_5,int *param_6,
            undefined4 *param_7,undefined4 *param_8,undefined4 *param_9,byte param_10)

{
  float *pfVar1;
  float *pfVar2;
  byte bVar3;
  undefined8 *puVar4;
  int *piVar5;
  ostream *poVar6;
  undefined8 *puVar7;
  undefined4 extraout_r1;
  undefined4 uVar8;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 uVar9;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 uVar10;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar11;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  uint uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  double *pdVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 *puVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  uint in_fpscr;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 local_d0;
  undefined4 local_c0;
  uint local_84;
  int local_80;
  undefined4 **local_7c;
  int local_78;
  undefined8 *local_74;
  undefined8 *local_70;
  undefined8 *local_6c;
  int *local_68;
  int *local_64;
  uint local_60;
  int local_5c;
  int *local_54;
  int *local_50;
  int local_4c [2];
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  
  local_60 = (uint)param_10;
  local_7c = (undefined4 **)(&local_44);
  local_68 = (int *)(param_4);
  local_64 = (int *)(param_2);
  local_5c = param_3;
  ceres_24f8a8((undefined4 *)(&local_44),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0xb88));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_44)));
  std____ostream_insert_char_std__char_traits_char(poVar6," global select poses=",0x15);
  std__ostream___M_insert_unsigned_long((ulong)poVar6);
  ceres_24ff84((undefined4 *)(&local_44));
  iVar21 = *param_5;
  if (param_5[1] == iVar21) {
    return 0;
  }
  iVar20 = param_5[1] - iVar21;
  if (iVar20 >> 5 == 0) {
    iVar21 = 0;
    puVar27 = (undefined4 *)((undefined4 *)0x0);
    local_6c = (undefined8 *)((undefined8 *)0x0);
    local_44 = (undefined4 *)((undefined4 *)0x0);
    local_40 = (undefined4 *)((undefined4 *)0x0);
    local_3c = (undefined4 *)((undefined4 *)0x0);
  }
  else {
    local_70 = (undefined8 *)((undefined8 *)0x0);
    puVar14 = (undefined8 *)((undefined8 *)0x0);
    local_6c = (undefined8 *)((undefined8 *)0x0);
    uVar22 = 0;
    local_78 = -0x33333333;
    local_84 = 0x3333333;
    local_80 = param_1;
    do {
      while( true ) {
        memset(&local_e0,0,0x50);
        puVar27 = (undefined4 *)((undefined4 *)(iVar21 + uVar22 * 0x20));
        local_e0 = *puVar27;
        uVar8 = puVar27[1];
        uStack_d8 = puVar27[2];
        uStack_d4 = puVar27[3];
        local_d0 = *(undefined8 *)(puVar27 + 4);
        local_c0 = *(undefined4 *)(*param_6 + uVar22 * 4);
        uStack_dc = uVar8;
        if (puVar14 != local_70) break;
        iVar21 = (int)local_70 - (int)local_6c;
        uVar12 = local_78 * (iVar21 >> 4);
        if (uVar12 == 0) {
          uVar12 = 0x50;
LAB_000c57c4:
          puVar7 = (undefined8 *)(operator_new(uVar12));
          local_74 = (undefined8 *)((undefined8 *)((int)puVar7 + uVar12));
          puVar14 = (undefined8 *)(puVar7 + 10);
          uVar8 = extraout_r1_00;
        }
        else {
          if ((CARRY4(uVar12,uVar12)) || (local_84 < uVar12 * 2)) {
            uVar12 = 0xfffffff0;
            goto LAB_000c57c4;
          }
          if (uVar12 * 2 != 0) {
            uVar12 = uVar12 * 0xa0;
            goto LAB_000c57c4;
          }
          puVar14 = (undefined8 *)((undefined8 *)0x50);
          puVar7 = (undefined8 *)((undefined8 *)0x0);
          local_74 = (undefined8 *)((undefined8 *)0x0);
        }
        puVar27 = (undefined4 *)((undefined4 *)((int)puVar7 + iVar21));
        if (puVar27 != (undefined4 *)0x0) {
          FUN_000bdea0((undefined4 *)(puVar27),(undefined4 *)(&local_e0));
          uVar8 = extraout_r1_01;
        }
        puVar4 = (undefined8 *)(local_70);
        puVar13 = (undefined8 *)(puVar7);
        if (local_70 != local_6c) {
          puVar14 = (undefined8 *)(puVar7);
          puVar13 = (undefined8 *)(local_6c);
          local_70 = (undefined8 *)(puVar7);
          while( true ) {
            if (puVar14 != (undefined8 *)0x0) {
              FUN_000bdea0((undefined4 *)((undefined4 *)puVar14),(undefined4 *)((undefined4 *)puVar13));
              uVar8 = extraout_r1_02;
            }
            puVar13 = (undefined8 *)(puVar13 + 10);
            if (puVar4 == puVar13) break;
            puVar14 = (undefined8 *)(puVar14 + 10);
          }
          puVar14 = (undefined8 *)(puVar14 + 0x14);
          puVar13 = (undefined8 *)(local_70);
        }
        if (local_6c != (undefined8 *)0x0) {
          operator_delete(local_6c);
          uVar8 = extraout_r1_03;
        }
        uVar22 = uVar22 + 1;
        local_70 = (undefined8 *)(local_74);
        iVar21 = *param_5;
        iVar20 = param_5[1] - iVar21;
        local_6c = (undefined8 *)(puVar7);
        if ((uint)(iVar20 >> 5) <= uVar22) goto LAB_000c5838;
      }
      if (puVar14 != (undefined8 *)0x0) {
        FUN_000bdea0((undefined4 *)((undefined4 *)puVar14),(undefined4 *)(&local_e0));
        iVar21 = *param_5;
        iVar20 = param_5[1] - iVar21;
        uVar8 = extraout_r1;
      }
      uVar22 = uVar22 + 1;
      puVar14 = (undefined8 *)(puVar14 + 10);
      puVar13 = (undefined8 *)(local_6c);
    } while (uVar22 < (uint)(iVar20 >> 5));
LAB_000c5838:
    puVar7 = (undefined8 *)(local_6c);
    param_1 = local_80;
    if (puVar14 == local_6c) {
      iVar21 = ((int)local_6c - (int)puVar13 >> 4) * -0x33333333;
    }
    else {
      iVar21 = ((int)puVar14 - (int)puVar13 >> 4) * -0x33333333;
      FUN_000c53e4((undefined4 *)((undefined4 *)local_6c),(undefined4)(uVar8),(undefined8 *)(puVar14),(int)((0x1f - LZCOUNT(iVar21)) * 2),(undefined1)(0));
      if ((int)puVar14 - (int)puVar13 < 0x550) {
        FUN_000c4f48((int)((int)local_6c),(undefined4)(extraout_r1_04),(int)((int)puVar14));
      }
      else {
        puVar13 = (undefined8 *)(puVar7 + 0xa0);
        FUN_000c4f48((int)((int)puVar7),(undefined4)(extraout_r1_04),(int)((int)puVar13));
        uVar8 = extraout_r1_05;
        uVar9 = extraout_r2;
        uVar10 = extraout_r3;
        for (; puVar13 != puVar14; puVar13 = (undefined8 *)(puVar13 + 10)) {
          FUN_000c4880((undefined4 *)((undefined4 *)puVar13),(undefined4)(uVar8),(undefined4)(uVar9),(undefined4)(uVar10));
          uVar8 = extraout_r1_06;
          uVar9 = extraout_r2_00;
          uVar10 = extraout_r3_00;
        }
      }
    }
    puVar27 = (undefined4 *)((undefined4 *)0x0);
    local_44 = (undefined4 *)((undefined4 *)0x0);
    local_40 = (undefined4 *)((undefined4 *)0x0);
    fVar33 = *(float *)(local_6c + 4);
    local_3c = (undefined4 *)((undefined4 *)0x0);
    if (iVar21 == 0) {
      iVar21 = 0;
      puVar27 = (undefined4 *)((undefined4 *)0x0);
    }
    else {
      iVar20 = 0;
      fVar32 = fVar33 - 0.1;
      puVar14 = (undefined8 *)(local_6c);
      do {
        fVar31 = *(float *)(puVar14 + 4);
        uVar22 = in_fpscr & 0xfffffff;
        uVar12 = uVar22 | (uint)(fVar31 < fVar32) << 0x1f | (uint)(fVar31 == fVar32) << 0x1e;
        in_fpscr = uVar12 | (uint)(NAN(fVar31) || NAN(fVar32)) << 0x1c;
        bVar3 = (byte)(uVar12 >> 0x18);
        if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar30 = fVar33 * 0.85;
          uVar22 = uVar22 | (uint)(fVar31 < fVar30) << 0x1f | (uint)(fVar31 == fVar30) << 0x1e;
          in_fpscr = uVar22 | (uint)(NAN(fVar31) || NAN(fVar30)) << 0x1c;
          bVar3 = (byte)(uVar22 >> 0x18);
          if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
          goto LAB_000c58be;
        }
        else {
LAB_000c58be:
          if (local_3c == puVar27) {
            FUN_000b58dc((int *)((int *)local_7c),(undefined4 *)((undefined4 *)puVar14));
            puVar27 = (undefined4 *)(local_40);
          }
          else {
            if (puVar27 != (undefined4 *)0x0) {
              uVar8 = *(undefined4 *)puVar14;
              uVar9 = *(undefined4 *)((int)puVar14 + 4);
              uVar10 = *(undefined4 *)(puVar14 + 1);
              uVar11 = *(undefined4 *)((int)puVar14 + 0xc);
              uVar23 = *(undefined4 *)(puVar14 + 2);
              uVar25 = *(undefined4 *)((int)puVar14 + 0x14);
              puVar27[8] = fVar31;
              uVar28 = *(undefined4 *)((int)puVar14 + 0x24);
              *puVar27 = uVar8;
              puVar27[1] = uVar9;
              puVar27[2] = uVar10;
              puVar27[3] = uVar11;
              uVar9 = *(undefined4 *)(puVar14 + 6);
              puVar27[9] = uVar28;
              uVar8 = *(undefined4 *)(puVar14 + 5);
              puVar27[4] = uVar23;
              puVar27[5] = uVar25;
              puVar27[10] = uVar8;
              uVar8 = *(undefined4 *)((int)puVar14 + 0x2c);
              puVar27[0xc] = uVar9;
              uVar9 = *(undefined4 *)((int)puVar14 + 0x34);
              puVar27[0xb] = uVar8;
              puVar27[0xd] = uVar9;
              puVar27[0xe] = *(undefined4 *)(puVar14 + 7);
              puVar27[0xf] = *(undefined4 *)((int)puVar14 + 0x3c);
              puVar27[0x10] = *(undefined4 *)(puVar14 + 8);
            }
            local_40 = (undefined4 *)(puVar27 + 0x14);
            puVar27 = (undefined4 *)(local_40);
          }
        }
        iVar20 = iVar20 + 1;
        puVar14 = (undefined8 *)(puVar14 + 10);
      } while (iVar20 != iVar21);
      local_4c[0] = 0;
      iVar21 = ((int)puVar27 - (int)local_44 >> 4) * -0x33333333;
      if (0 < iVar21) {
        fVar33 = BITCAST(float, VCVT_U32_TO_F32(local_60,(byte)(in_fpscr >> 0x16) & 3));
        do {
          piVar5 = (int *)(local_64);
          pdVar15 = (double *)((double *)(local_44 + local_4c[0] * 0x14));
          FUN_000b70b8(fVar33,(undefined4)(param_1),(int *)(local_64),(int)(local_5c),(double *)(pdVar15),(float *)((float *)((int)pdVar15 + 0x24)),
                       (undefined4 *)(local_4c));
          uVar22 = local_60;
          FUN_000ba9d0((int)(param_1),(int *)(piVar5),(int)(local_5c),(double *)(pdVar15),(float *)((float *)(pdVar15 + 5)),
                       (float *)((float *)((int)pdVar15 + 0x2c)),(undefined1)((char)local_4c[0]));
          FUN_000b8fd0((int)(param_1),(int *)(piVar5),(undefined4)(local_5c),(int *)(local_68),(double *)(pdVar15),(int *)((int *)(pdVar15 + 6)),
                       (int *)((int *)((int)pdVar15 + 0x34)),(int *)((int *)(pdVar15 + 8)),(int *)((int *)(pdVar15 + 7)),
                       (int *)((int *)((int)pdVar15 + 0x3c)),(undefined1)((char)local_4c[0]),(char)((char)uVar22));
          local_4c[0] = local_4c[0] + 1;
          iVar21 = ((int)local_40 - (int)local_44 >> 4) * -0x33333333;
          puVar27 = (undefined4 *)(local_40);
        } while (local_4c[0] < iVar21);
      }
    }
  }
  if (*(int *)(param_1 + 0xe18) < 1) goto LAB_000c5a9a;
  iVar20 = iVar21 >> 2;
  local_54 = (int *)(local_4c);
  local_4c[0] = 0x3f4ccccd;
  puVar16 = (undefined4 *)(local_44);
  local_50 = (int *)(local_54);
  if (0 < iVar20) {
    do {
      iVar21 = FUN_000ace90((undefined4 *)(&local_50),(float *)((float *)(puVar16 + 10)),(float *)((float *)(puVar16 + 0xb)));
      if (iVar21 != 0) goto LAB_000c5a54;
      iVar21 = FUN_000ace90((undefined4 *)(&local_50),(float *)((float *)(puVar16 + 0x1e)),(float *)((float *)(puVar16 + 0x1f)));
      if (iVar21 != 0) {
        puVar16 = (undefined4 *)(puVar16 + 0x14);
        goto LAB_000c5a54;
      }
      iVar21 = FUN_000ace90((undefined4 *)(&local_50),(float *)((float *)(puVar16 + 0x32)),(float *)((float *)(puVar16 + 0x33)));
      if (iVar21 != 0) {
        puVar16 = (undefined4 *)(puVar16 + 0x28);
        goto LAB_000c5a54;
      }
      iVar21 = FUN_000ace90((undefined4 *)(&local_50),(float *)((float *)(puVar16 + 0x46)),(float *)((float *)(puVar16 + 0x47)));
      if (iVar21 != 0) {
        puVar16 = (undefined4 *)(puVar16 + 0x3c);
        goto LAB_000c5a54;
      }
      iVar20 = iVar20 + -1;
      puVar16 = (undefined4 *)(puVar16 + 0x50);
    } while (iVar20 != 0);
    iVar21 = ((int)puVar27 - (int)puVar16 >> 4) * -0x33333333;
  }
  if (iVar21 == 2) {
LAB_000c5c5a:
    iVar21 = FUN_000ace90((undefined4 *)(&local_50),(float *)((float *)(puVar16 + 10)),(float *)((float *)(puVar16 + 0xb)));
    if (iVar21 == 0) {
      puVar16 = (undefined4 *)(puVar16 + 0x14);
LAB_000c5c0e:
      iVar21 = FUN_000ace90((undefined4 *)(&local_50),(float *)((float *)(puVar16 + 10)),(float *)((float *)(puVar16 + 0xb)));
      if (iVar21 == 0) goto LAB_000c5a90;
    }
LAB_000c5a54:
    if (puVar16 != puVar27) {
      if (puVar16 + 0x14 != puVar27) {
        puVar17 = (undefined4 *)(puVar16);
        puVar18 = (undefined4 *)(puVar16 + 0x14);
        do {
          while (iVar21 = FUN_000ace90((undefined4 *)(&local_54),(float *)((float *)(puVar18 + 10)),(float *)((float *)(puVar18 + 0xb))),
                iVar21 != 0) {
            puVar18 = (undefined4 *)(puVar18 + 0x14);
            puVar16 = (undefined4 *)(puVar17);
            if (puVar18 == puVar27) goto LAB_000c5a8e;
          }
          puVar19 = (undefined4 *)(puVar18 + 0x14);
          FUN_000c40c4((int)((int)puVar17),(int)((int)puVar18));
          puVar16 = (undefined4 *)(puVar17 + 0x14);
          puVar17 = (undefined4 *)(puVar17 + 0x14);
          puVar18 = (undefined4 *)(puVar19);
        } while (puVar19 != puVar27);
      }
LAB_000c5a8e:
      puVar27 = (undefined4 *)(puVar16);
    }
  }
  else {
    if (iVar21 == 3) {
      iVar21 = FUN_000ace90((undefined4 *)(&local_50),(float *)((float *)(puVar16 + 10)),(float *)((float *)(puVar16 + 0xb)));
      if (iVar21 == 0) {
        puVar16 = (undefined4 *)(puVar16 + 0x14);
        goto LAB_000c5c5a;
      }
      goto LAB_000c5a54;
    }
    if (iVar21 == 1) goto LAB_000c5c0e;
  }
LAB_000c5a90:
  if (local_40 != puVar27) {
    local_40 = (undefined4 *)(puVar27);
  }
LAB_000c5a9a:
  if (local_44 == puVar27) {
    uVar8 = 0;
  }
  else {
    puVar16 = (undefined4 *)(local_44);
    puVar17 = (undefined4 *)(local_44);
    while (puVar18 = (undefined4 *)(puVar16 + 0x14), puVar18 != puVar27) {
      pfVar1 = (float *)((float *)(puVar16 + 0x1c));
      pfVar2 = (float *)((float *)(puVar16 + 0x1e));
      puVar16 = (undefined4 *)(puVar18);
      if (BITCAST(float, puVar17[8]) * BITCAST(float, puVar17[10]) < *pfVar1 * *pfVar2) {
        puVar17 = (undefined4 *)(puVar18);
      }
    }
    ceres_24f8a8((undefined4 *)(local_4c),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
                 (undefined4)(0xbc6));
    poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_4c)));
    std__operator(poVar6," select best matched_area");
    uVar8 = 1;
    ceres_24ff84((undefined4 *)(local_4c));
    uVar10 = puVar17[1];
    uVar9 = puVar17[8];
    uVar23 = puVar17[0xc];
    *param_7 = *puVar17;
    param_7[1] = uVar10;
    uVar10 = puVar17[3];
    uVar24 = puVar17[0xd];
    param_7[2] = puVar17[2];
    param_7[3] = uVar10;
    uVar10 = puVar17[5];
    param_7[4] = puVar17[4];
    param_7[5] = uVar10;
    uVar10 = *puVar17;
    uVar11 = puVar17[1];
    *param_8 = uVar9;
    uVar9 = puVar17[0xe];
    uVar26 = puVar17[10];
    *param_9 = uVar10;
    param_9[1] = uVar11;
    uVar11 = puVar17[8];
    uVar25 = puVar17[3];
    uVar29 = puVar17[0xb];
    uVar10 = puVar17[0xf];
    param_9[2] = puVar17[2];
    param_9[3] = uVar25;
    uVar25 = puVar17[4];
    uVar28 = puVar17[5];
    param_9[8] = uVar11;
    uVar11 = puVar17[9];
    param_9[4] = uVar25;
    param_9[5] = uVar28;
    param_9[9] = uVar11;
    uVar11 = puVar17[0x10];
    param_9[0xc] = uVar23;
    param_9[10] = uVar26;
    param_9[0xb] = uVar29;
    param_9[0xd] = uVar24;
    param_9[0xe] = uVar9;
    param_9[0xf] = uVar10;
    param_9[0x10] = uVar11;
    puVar27 = (undefined4 *)(local_44);
  }
  if (puVar27 != (undefined4 *)0x0) {
    operator_delete(puVar27);
  }
  operator_delete(local_6c);
  return uVar8;
}


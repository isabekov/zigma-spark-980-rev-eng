
void FUN_001c7a30(int *param_1,int *param_2,int *param_3,int *param_4,undefined4 *param_5,
                 int *param_6,undefined4 *param_7,int *param_8,char param_9)

{
  uint uVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  byte bVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  void *__dest;
  double *pdVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  double *pdVar13;
  int iVar14;
  undefined4 *puVar15;
  double *pdVar16;
  uint *puVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint in_fpscr;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  undefined8 uVar29;
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  int local_34;
  
  FUN_001c5a20((int *)(param_1),(undefined4)(param_2));
  puVar17 = (uint *)((uint *)param_1[6]);
  uVar20 = *puVar17;
  if ((uVar20 & 1) == 0) {
    pdVar9 = (double *)((double *)*param_2);
    iVar6 = param_2[1] - (int)pdVar9 >> 3;
    iVar22 = iVar6 + -1;
    if (iVar22 < 1) {
      dVar27 = 0.0;
      dVar25 = *pdVar9;
    }
    else {
      dVar25 = *pdVar9;
      if (iVar6 < 6) {
        dVar27 = 0.0;
        iVar14 = 0;
        dVar28 = dVar25;
      }
      else {
        dVar27 = 0.0;
        iVar14 = 0;
        pdVar16 = (double *)(pdVar9);
        dVar28 = dVar25;
        do {
          pdVar13 = (double *)(pdVar16 + 1);
          iVar14 = iVar14 + 4;
          pdVar3 = (double *)(pdVar16 + 2);
          pdVar4 = (double *)(pdVar16 + 3);
          HintPreloadData(pdVar16 + 0x12);
          pdVar16 = (double *)(pdVar16 + 4);
          dVar26 = dVar28 - *pdVar13;
          dVar28 = *pdVar16;
          dVar27 = ABS(*pdVar4 - dVar28) +
                   ABS(*pdVar3 - *pdVar4) + ABS(*pdVar13 - *pdVar3) + ABS(dVar26) + dVar27;
        } while (iVar14 != (iVar6 - 6U & 0xfffffffc) + 4);
      }
      iVar14 = iVar14 + 1;
      pdVar16 = (double *)(pdVar9 + iVar14);
      while( true ) {
        dVar26 = *pdVar16;
        pdVar16 = (double *)(pdVar16 + 1);
        dVar27 = dVar27 + ABS(dVar28 - dVar26);
        if (iVar22 <= iVar14) break;
        iVar14 = iVar14 + 1;
        dVar28 = dVar26;
      }
    }
    pdVar16 = (double *)((double *)*param_1);
    uVar8 = uVar20 & 2;
    dVar26 = pdVar9[iVar22];
    uVar20 = uVar20 | 1;
    dVar28 = BITCAST(double, VCVT_U32_TO_F64(iVar6,(byte)(in_fpscr >> 0x16) & 3));
    *puVar17 = uVar20;
    dVar28 = (ABS(dVar26 - dVar25) + dVar27) / dVar28;
    *pdVar16 = dVar28;
    if (uVar8 == 0) goto LAB_001c80c4;
  }
  else if ((uVar20 & 2) == 0) {
    pdVar9 = (double *)((double *)*param_2);
    pdVar16 = (double *)((double *)*param_1);
    iVar6 = param_2[1] - (int)pdVar9 >> 3;
    dVar28 = *pdVar16;
    iVar22 = iVar6 + -1;
LAB_001c80c4:
    if (iVar6 < 1) {
      dVar25 = 0.0;
    }
    else {
      if (iVar6 < 5) {
        dVar25 = 0.0;
        iVar14 = 0;
      }
      else {
        dVar25 = 0.0;
        iVar14 = 0;
        pdVar13 = (double *)(pdVar9);
        do {
          dVar27 = *pdVar13;
          iVar14 = iVar14 + 4;
          pdVar3 = (double *)(pdVar13 + 1);
          pdVar4 = (double *)(pdVar13 + 2);
          pdVar2 = (double *)(pdVar13 + 3);
          HintPreloadData(pdVar13 + 0x14);
          pdVar13 = (double *)(pdVar13 + 4);
          dVar25 = dVar25 + (dVar27 - dVar28) * (dVar27 - dVar28) +
                   (*pdVar3 - dVar28) * (*pdVar3 - dVar28) + (*pdVar4 - dVar28) * (*pdVar4 - dVar28)
                   + (*pdVar2 - dVar28) * (*pdVar2 - dVar28);
        } while (iVar14 != (iVar6 - 5U & 0xfffffffc) + 4);
      }
      pdVar9 = (double *)(pdVar9 + iVar14);
      do {
        dVar27 = *pdVar9;
        pdVar9 = (double *)(pdVar9 + 1);
        iVar14 = iVar14 + 1;
        dVar25 = dVar25 + (dVar27 - dVar28) * (dVar27 - dVar28);
      } while (iVar14 < iVar6);
    }
    *puVar17 = uVar20 | 2;
    dVar28 = BITCAST(double, VCVT_U32_TO_F64(iVar22,(byte)(in_fpscr >> 0x16) & 3));
    dVar25 = dVar25 / dVar28;
    in_fpscr = in_fpscr & 0xfffffff;
    if (dVar25 < 0.0) {
      sqrt(dVar25);
    }
    pdVar16[1] = SQRT(dVar25);
  }
  FUN_001c4ce8((int *)(param_1),(int *)(param_2));
  puVar17 = (uint *)((uint *)param_1[6]);
  uVar20 = *puVar17;
  if ((uVar20 & 8) == 0) {
    FUN_001c4e88((int *)(param_1),(int *)(param_2));
    puVar17 = (uint *)((uint *)param_1[6]);
    uVar20 = *puVar17;
  }
  if ((uVar20 & 0x10) == 0) {
    pdVar9 = (double *)((double *)*param_2);
    iVar6 = param_2[1] - (int)pdVar9 >> 3;
    if (iVar6 < 1) {
      dVar28 = 0.0;
    }
    else {
      if (iVar6 < 5) {
        dVar28 = 0.0;
        iVar22 = 0;
      }
      else {
        dVar28 = 0.0;
        iVar22 = 0;
        pdVar16 = (double *)(pdVar9);
        do {
          dVar25 = *pdVar16;
          iVar22 = iVar22 + 4;
          pdVar13 = (double *)(pdVar16 + 1);
          pdVar3 = (double *)(pdVar16 + 2);
          pdVar4 = (double *)(pdVar16 + 3);
          HintPreloadData(pdVar16 + 0x19);
          pdVar16 = (double *)(pdVar16 + 4);
          dVar28 = dVar28 + dVar25 + *pdVar13 + *pdVar3 + *pdVar4;
        } while (iVar22 != (iVar6 - 5U & 0xfffffffc) + 4);
      }
      pdVar9 = (double *)(pdVar9 + iVar22);
      do {
        dVar25 = *pdVar9;
        pdVar9 = (double *)(pdVar9 + 1);
        iVar22 = iVar22 + 1;
        dVar28 = dVar28 + dVar25;
      } while (iVar22 < iVar6);
    }
    uVar20 = uVar20 | 0x10;
    iVar22 = *param_1;
    dVar25 = BITCAST(double, VCVT_U32_TO_F64(iVar6,(byte)(in_fpscr >> 0x16) & 3));
    *puVar17 = uVar20;
    *(double *)(iVar22 + 0x20) = dVar28 / dVar25;
  }
  if ((uVar20 & 0x20) == 0) {
    FUN_001c48c0((int *)(param_1),(int *)(param_2));
  }
  FUN_001c4f78((int *)(param_1),(int *)(param_2));
  FUN_001c5020((int *)(param_1),(int *)(param_2),(int *)(param_3));
  FUN_001c5140((int *)(param_1),(int *)(param_2),(int *)(param_3));
  FUN_001c5280((int *)(param_1),(int *)(param_2));
  if ((*(uint *)param_1[6] & 0x400) == 0) {
    uVar18 = FUN_001c5280((int *)(param_1),(int *)(param_2));
    dVar28 = BITCAST(double, CONCAT44(extraout_s1_03,uVar18));
    pdVar9 = (double *)((double *)*param_2);
    iVar6 = param_2[1] - (int)pdVar9 >> 3;
    if (iVar6 < 1) {
      dVar25 = 0.0;
    }
    else {
      if (iVar6 < 5) {
        dVar25 = 0.0;
        iVar22 = 0;
      }
      else {
        dVar25 = 0.0;
        iVar22 = 0;
        pdVar16 = (double *)(pdVar9);
        do {
          dVar27 = *pdVar16;
          iVar22 = iVar22 + 4;
          pdVar13 = (double *)(pdVar16 + 1);
          pdVar3 = (double *)(pdVar16 + 2);
          pdVar4 = (double *)(pdVar16 + 3);
          HintPreloadData(pdVar16 + 0x14);
          pdVar16 = (double *)(pdVar16 + 4);
          dVar25 = dVar25 + (dVar27 - dVar28) * (dVar27 - dVar28) +
                   (*pdVar13 - dVar28) * (*pdVar13 - dVar28) +
                   (*pdVar3 - dVar28) * (*pdVar3 - dVar28) + (*pdVar4 - dVar28) * (*pdVar4 - dVar28)
          ;
        } while (iVar22 != (iVar6 - 5U & 0xfffffffc) + 4);
      }
      pdVar9 = (double *)(pdVar9 + iVar22);
      do {
        dVar27 = *pdVar9;
        pdVar9 = (double *)(pdVar9 + 1);
        iVar22 = iVar22 + 1;
        dVar25 = dVar25 + (dVar27 - dVar28) * (dVar27 - dVar28);
      } while (iVar22 < iVar6);
    }
    iVar22 = *param_1;
    dVar28 = BITCAST(double, VCVT_U32_TO_F64(iVar6 + -1,(byte)(in_fpscr >> 0x16) & 3));
    *(uint *)param_1[6] = *(uint *)param_1[6] | 0x400;
    dVar25 = dVar25 / dVar28;
    in_fpscr = in_fpscr & 0xfffffff;
    if (dVar25 < 0.0) {
      sqrt(dVar25);
    }
    *(double *)(iVar22 + 0x50) = SQRT(dVar25);
  }
  FUN_001c5320((int *)(param_1),(int *)(param_2));
  FUN_001c5410((int *)(param_1),(int *)(param_2));
  local_3c = (undefined4 *)((undefined4 *)*param_7);
  local_38 = (undefined4 *)((undefined4 *)param_7[1]);
  FUN_001c5e50((int *)(param_1),(int *)(param_2),(int *)(param_3),(undefined4 *)(&local_3c));
  local_3c = (undefined4 *)((undefined4 *)*param_7);
  local_38 = (undefined4 *)((undefined4 *)param_7[1]);
  FUN_001c5f18((int *)(param_1),(int *)(param_2),(int *)(param_3),(undefined4 *)(&local_3c));
  puVar19 = (undefined4 *)((undefined4 *)*param_7);
  uVar18 = param_7[1];
  uVar20 = *(uint *)param_1[6];
  if (-1 < (int)(uVar20 << 0x10)) {
    *(uint *)param_1[6] = uVar20 | 0x8000;
    iVar6 = *param_1;
    local_44 = (undefined4 *)(puVar19);
    local_40 = uVar18;
    uVar23 = FUN_001c5e50((int *)(param_1),(int *)(param_2),(int *)(param_3),(undefined4 *)(&local_44));
    local_3c = (undefined4 *)(puVar19);
    local_38 = (undefined4 *)((undefined4 *)uVar18);
    uVar24 = FUN_001c5f18((int *)(param_1),(int *)(param_2),(int *)(param_3),(undefined4 *)(&local_3c));
    puVar19 = (undefined4 *)((undefined4 *)*param_7);
    uVar18 = param_7[1];
    *(double *)(iVar6 + 0x78) =
         BITCAST(double, CONCAT44(extraout_s1,uVar23)) / BITCAST(double, CONCAT44(extraout_s1_00,uVar24));
  }
  local_3c = (undefined4 *)(puVar19);
  local_38 = (undefined4 *)((undefined4 *)uVar18);
  FUN_001c6308((int *)(param_1),(int *)(param_2),(int *)(param_3),(undefined4 *)(&local_3c));
  local_3c = (undefined4 *)((undefined4 *)*param_7);
  local_38 = (undefined4 *)((undefined4 *)param_7[1]);
  FUN_001c6548((int *)(param_1),(int *)(param_2),(int *)(param_3),(undefined4 *)(&local_3c));
  local_3c = (undefined4 *)((undefined4 *)*param_7);
  local_38 = (undefined4 *)((undefined4 *)param_7[1]);
  FUN_001c67d8((int *)(param_1),(int *)(param_2),(int *)(param_3),(undefined4 *)(&local_3c));
  local_3c = (undefined4 *)((undefined4 *)*param_7);
  local_38 = (undefined4 *)((undefined4 *)param_7[1]);
  FUN_001c5fd0((int *)(param_1),(int *)(param_2),(int *)(param_3),(undefined4 *)(&local_3c));
  puVar17 = (uint *)((uint *)param_1[6]);
  uVar20 = *puVar17;
  if ((uVar20 & 0x100000) == 0) {
    puVar19 = (undefined4 *)((undefined4 *)*param_7);
    uVar18 = param_7[1];
    *puVar17 = uVar20 | 0x100000;
    iVar6 = *param_1;
    local_44 = (undefined4 *)(puVar19);
    local_40 = uVar18;
    uVar23 = FUN_001c67d8((int *)(param_1),(int *)(param_2),(int *)(param_3),(undefined4 *)(&local_44));
    local_3c = (undefined4 *)(puVar19);
    local_38 = (undefined4 *)((undefined4 *)uVar18);
    uVar18 = FUN_001c5fd0((int *)(param_1),(int *)(param_2),(int *)(param_3),(undefined4 *)(&local_3c));
    puVar17 = (uint *)((uint *)param_1[6]);
    uVar20 = *puVar17;
    *(double *)(iVar6 + 0xa0) =
         BITCAST(double, CONCAT44(extraout_s1_01,uVar23)) / BITCAST(double, CONCAT44(extraout_s1_02,uVar18));
  }
  if ((uVar20 & 0x200000) == 0) {
    pdVar9 = (double *)((double *)*param_2);
    iVar6 = param_2[1] - (int)pdVar9 >> 3;
    if (iVar6 < 1) {
      dVar28 = 0.0;
    }
    else {
      if (iVar6 < 5) {
        dVar25 = 0.0;
        iVar22 = 0;
      }
      else {
        dVar25 = 0.0;
        iVar22 = 0;
        pdVar16 = (double *)(pdVar9);
        do {
          iVar22 = iVar22 + 4;
          dVar28 = pdVar16[3];
          if (dVar25 < *pdVar16) {
            dVar25 = *pdVar16;
          }
          if (dVar25 < pdVar16[1]) {
            dVar25 = pdVar16[1];
          }
          if (dVar25 < pdVar16[2]) {
            dVar25 = pdVar16[2];
          }
          uVar8 = in_fpscr & 0xfffffff | (uint)(dVar28 < dVar25) << 0x1f |
                  (uint)(dVar28 == dVar25) << 0x1e;
          in_fpscr = uVar8 | (uint)(NAN(dVar28) || NAN(dVar25)) << 0x1c;
          bVar5 = (byte)(uVar8 >> 0x18);
          if (!(bool)(bVar5 >> 6 & 1) && bVar5 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            dVar25 = dVar28;
          }
          HintPreloadData(pdVar16 + 0x19);
          pdVar16 = (double *)(pdVar16 + 4);
        } while (iVar22 != (iVar6 - 5U & 0xfffffffc) + 4);
      }
      pdVar16 = (double *)(pdVar9 + iVar22);
      do {
        dVar28 = *pdVar16;
        pdVar16 = (double *)(pdVar16 + 1);
        iVar22 = iVar22 + 1;
        uVar8 = in_fpscr & 0xfffffff | (uint)(dVar28 < dVar25) << 0x1f |
                (uint)(dVar28 == dVar25) << 0x1e;
        in_fpscr = uVar8 | (uint)(NAN(dVar28) || NAN(dVar25)) << 0x1c;
        bVar5 = (byte)(uVar8 >> 0x18);
        if (!(bool)(bVar5 >> 6 & 1) && bVar5 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          dVar25 = dVar28;
        }
      } while (iVar22 < iVar6);
      if (iVar6 < 5) {
        dVar28 = 0.0;
        iVar22 = 0;
      }
      else {
        dVar28 = 0.0;
        pdVar16 = (double *)(pdVar9 + 0xc);
        iVar22 = 0;
        do {
          pdVar13 = (double *)(pdVar16 + -0xc);
          iVar22 = iVar22 + 4;
          pdVar3 = (double *)(pdVar16 + -0xb);
          pdVar4 = (double *)(pdVar16 + -10);
          pdVar2 = (double *)(pdVar16 + -9);
          HintPreloadData(pdVar16);
          pdVar16 = (double *)(pdVar16 + 4);
          dVar28 = *pdVar2 / dVar25 +
                   *pdVar4 / dVar25 + *pdVar3 / dVar25 + *pdVar13 / dVar25 + dVar28;
        } while (iVar22 != (iVar6 - 5U & 0xfffffffc) + 4);
      }
      pdVar9 = (double *)(pdVar9 + iVar22);
      do {
        dVar27 = *pdVar9;
        pdVar9 = (double *)(pdVar9 + 1);
        iVar22 = iVar22 + 1;
        dVar28 = dVar28 + dVar27 / dVar25;
      } while (iVar22 < iVar6);
    }
    uVar20 = uVar20 | 0x200000;
    iVar22 = *param_1;
    dVar25 = BITCAST(double, VCVT_U32_TO_F64(iVar6,(byte)(in_fpscr >> 0x16) & 3));
    *puVar17 = uVar20;
    *(double *)(iVar22 + 0xa8) = dVar28 / dVar25;
  }
  if ((uVar20 & 0x400000) == 0) {
    FUN_001c4a28((int *)(param_1),(int *)(param_2));
  }
  puVar11 = (undefined4 *)((undefined4 *)param_4[1]);
  puVar10 = (undefined4 *)((undefined4 *)*param_4);
  local_3c = (undefined4 *)((undefined4 *)0x0);
  local_38 = (undefined4 *)((undefined4 *)0x0);
  uVar20 = (int)puVar11 - (int)puVar10;
  local_34 = 0;
  puVar19 = (undefined4 *)((undefined4 *)0x0);
  if ((int)uVar20 >> 3 != 0) {
    if (0x1fffffff < (uint)((int)uVar20 >> 3)) goto LAB_001c82e2;
    puVar19 = (undefined4 *)(operator_new(uVar20));
    puVar10 = (undefined4 *)((undefined4 *)*param_4);
    puVar11 = (undefined4 *)((undefined4 *)param_4[1]);
  }
  local_34 = (int)puVar19 + uVar20;
  local_38 = (undefined4 *)(puVar19);
  if (puVar10 != puVar11) {
    puVar7 = (undefined4 *)(puVar10);
    puVar15 = (undefined4 *)(puVar19);
    do {
      if (puVar15 != (undefined4 *)0x0) {
        *puVar15 = *puVar7;
        puVar15[1] = puVar7[1];
      }
      puVar7 = (undefined4 *)(puVar7 + 2);
      puVar15 = (undefined4 *)(puVar15 + 2);
    } while (puVar7 != puVar11);
    local_38 = (undefined4 *)((undefined4 *)((int)puVar19 + ((int)puVar7 - (int)(puVar10 + 2) & 0xfffffff8U) + 8));
  }
  local_3c = (undefined4 *)(puVar19);
  FUN_001c5578((int *)(param_1),(int *)((int *)&local_3c));
  if (local_3c != (undefined4 *)0x0) {
    operator_delete(local_3c);
  }
  FUN_001c6d80((int *)(param_1),(int *)(param_6),(undefined4 *)(param_5),(int)(0));
  uVar20 = *(uint *)param_1[6];
  if ((uVar20 & 0x2000000) == 0) {
    pdVar9 = (double *)((double *)*param_2);
    uVar8 = param_2[1] - (int)pdVar9 >> 3;
    if (uVar8 == 0) {
      uVar29 = 0;
    }
    else {
      if (uVar8 < 5) {
        uVar12 = 0;
        iVar6 = 0;
      }
      else {
        iVar6 = 0;
        uVar12 = 0;
        pdVar16 = (double *)(pdVar9);
        do {
          uVar21 = uVar12 + 5;
          uVar12 = uVar12 + 4;
          uVar1 = in_fpscr & 0xfffffff | (uint)(pdVar16[3] == 22.0) << 0x1e;
          in_fpscr = uVar1 | (uint)(22.0 <= pdVar16[3]) << 0x1d;
          HintPreloadData(pdVar16 + 0x17);
          iVar6 = (uint)(!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) +
                  (uint)(pdVar16[1] < 22.0) + iVar6 + (uint)(*pdVar16 < 22.0) +
                  (uint)(pdVar16[2] < 22.0);
          pdVar16 = (double *)(pdVar16 + 4);
        } while (uVar21 < uVar8 - 3);
      }
      pdVar9 = (double *)(pdVar9 + uVar12);
      do {
        dVar28 = *pdVar9;
        pdVar9 = (double *)(pdVar9 + 1);
        uVar12 = uVar12 + 1;
        uVar1 = in_fpscr & 0xfffffff | (uint)(dVar28 == 22.0) << 0x1e;
        in_fpscr = uVar1 | (uint)(22.0 <= dVar28) << 0x1d;
        iVar6 = iVar6 + (uint)(!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0));
      } while (uVar12 < uVar8);
      uVar29 = VCVT_S32_TO_F64(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    }
    iVar6 = *param_1;
    *(uint *)param_1[6] = uVar20 | 0x2000000;
    *(undefined8 *)(iVar6 + 200) = uVar29;
  }
  local_3c = (undefined4 *)((undefined4 *)*param_7);
  local_38 = (undefined4 *)((undefined4 *)param_7[1]);
  FUN_001c5a78((int *)(param_1),(int *)(param_2),(int *)(param_3),(undefined4 *)(&local_3c));
  FUN_001c76e8((int *)(param_1),(int *)(param_2));
  param_8[1] = *param_8;
  if (param_9 == '\0') {
    puVar10 = (undefined4 *)((undefined4 *)param_1[4]);
  }
  else {
    puVar11 = (undefined4 *)((undefined4 *)param_1[4]);
    puVar10 = (undefined4 *)((undefined4 *)param_1[3]);
    for (puVar19 = (undefined4 *)(puVar10); puVar19 != puVar11; puVar19 = (undefined4 *)(puVar19 + 3)) {
      if ((void *)*puVar19 != (void *)0x0) {
        operator_delete((void *)*puVar19);
      }
    }
    param_1[4] = (int)puVar10;
  }
  if ((undefined4 *)param_1[5] == puVar10) {
    FUN_001a6280((undefined4 *)(param_1 + 3),(int *)(param_1));
  }
  else {
    iVar6 = 0;
    if (puVar10 != (undefined4 *)0x0) {
      iVar22 = param_1[1];
      iVar6 = *param_1;
      *puVar10 = 0;
      puVar10[1] = 0;
      uVar20 = iVar22 - iVar6;
      puVar10[2] = 0;
      __dest = (void *)((void *)0x0);
      if ((int)uVar20 >> 3 != 0) {
        if (0x1fffffff < (uint)((int)uVar20 >> 3)) {
LAB_001c82e2:
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        __dest = (void *)(operator_new(uVar20));
      }
      *puVar10 = __dest;
      puVar10[2] = uVar20 + (int)__dest;
      puVar10[1] = __dest;
      uVar20 = param_1[1] - *param_1;
      if (uVar20 >> 3 != 0) {
        __dest = (void *)(memmove(__dest,(void *)*param_1,uVar20));
      }
      puVar10[1] = (int)__dest + uVar20;
      iVar6 = param_1[4];
    }
    param_1[4] = iVar6 + 0xc;
  }
  FUN_001a5920((int *)(param_8),(int *)(param_1));
  return;
}


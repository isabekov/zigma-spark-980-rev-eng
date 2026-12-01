
undefined4
FUN_00052a5c(undefined4 *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  bool bVar1;
  uint uVar2;
  float *pfVar3;
  byte bVar4;
  byte bVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  float *pfVar13;
  undefined1 *puVar14;
  undefined4 *puVar15;
  byte *pbVar16;
  float *pfVar17;
  undefined4 *puVar18;
  byte *pbVar19;
  int *piVar20;
  float *pfVar21;
  byte *pbVar22;
  int iVar23;
  undefined4 *puVar24;
  char cVar25;
  uint in_fpscr;
  uint uVar26;
  float fVar27;
  float *pfVar28;
  float *pfVar29;
  float fVar30;
  float *pfVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float *pfVar35;
  float fVar36;
  int iVar37;
  int iVar38;
  float fVar39;
  float *pfVar40;
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [2];
  char local_8a;
  char local_89;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  float *local_64;
  float *local_60;
  float *local_5c;
  int *local_58;
  float *local_54;
  code *local_50;
  undefined4 local_4c;
  
  puVar18 = (undefined4 *)((undefined4 *)*param_1);
  lVar6 = lroundf(*param_2);
  lVar7 = lroundf(*param_3);
  lVar8 = lroundf(*param_2 - *param_4);
  lVar9 = lroundf(*param_3 - *param_5);
  lVar10 = lroundf(*param_2 + *param_4);
  lVar11 = lroundf(*param_3 + *param_5);
  pbVar22 = (byte *)((byte *)*puVar18);
  if (*pbVar22 == 0) {
    puVar24 = (undefined4 *)((undefined4 *)puVar18[1]);
    fVar32 = BITCAST(float, VCVT_S32_TO_F32(lVar6,(byte)(in_fpscr >> 0x16) & 3));
    puVar15 = (undefined4 *)((undefined4 *)*puVar24);
    fVar36 = *(float *)*puVar15;
    uVar26 = in_fpscr & 0xfffffff;
    uVar2 = uVar26 | (uint)(fVar32 < fVar36) << 0x1f;
    in_fpscr = uVar2 | (uint)(NAN(fVar32) || NAN(fVar36)) << 0x1c;
    if ((byte)(uVar2 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
      fVar33 = *(float *)puVar15[1];
      uVar2 = uVar26 | (uint)(fVar32 == fVar33) << 0x1e;
      in_fpscr = uVar2 | (uint)(fVar33 <= fVar32) << 0x1d;
      if ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar2 >> 0x1e,0)) goto LAB_000531f4;
      fVar27 = *(float *)puVar15[2];
      fVar30 = BITCAST(float, VCVT_S32_TO_F32(lVar7,(byte)(in_fpscr >> 0x16) & 3));
      uVar2 = uVar26 | (uint)(fVar30 < fVar27) << 0x1f;
      in_fpscr = uVar2 | (uint)(NAN(fVar30) || NAN(fVar27)) << 0x1c;
      if ((byte)(uVar2 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_000531f4;
      fVar34 = *(float *)puVar15[3];
      uVar2 = uVar26 | (uint)(fVar30 == fVar34) << 0x1e;
      in_fpscr = uVar2 | (uint)(fVar34 <= fVar30) << 0x1d;
      if (lVar6 < 0 || (bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar2 >> 0x1e,0))
      goto LAB_000531f4;
      iVar12 = *(int *)puVar15[4];
      bVar4 = -1 < lVar7 && lVar6 < iVar12;
      if ((-1 >= lVar7 || lVar6 >= iVar12) || (*(int *)puVar15[5] <= lVar7)) goto LAB_000531f4;
      fVar30 = BITCAST(float, VCVT_S32_TO_F32(lVar8,(byte)(in_fpscr >> 0x16) & 3));
      fVar39 = *(float *)puVar18[2];
      uVar2 = uVar26 | (uint)(fVar36 == fVar30) << 0x1e;
      in_fpscr = uVar2 | (uint)(fVar30 <= fVar36) << 0x1d;
      if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar2 >> 0x1e,0)) ||
         (uVar2 = uVar26 | (uint)(fVar33 < fVar30) << 0x1f,
         in_fpscr = uVar2 | (uint)(NAN(fVar33) || NAN(fVar30)) << 0x1c,
         (byte)(uVar2 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) {
LAB_0005330e:
        iVar23 = *(int *)puVar24[2];
        iVar37 = *(int *)puVar24[1];
        bVar5 = bVar4;
      }
      else {
        fVar36 = BITCAST(float, VCVT_S32_TO_F32(lVar9,(byte)(in_fpscr >> 0x16) & 3));
        uVar2 = uVar26 | (uint)(fVar27 == fVar36) << 0x1e;
        in_fpscr = uVar2 | (uint)(fVar36 <= fVar27) << 0x1d;
        if ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar2 >> 0x1e,0)) goto LAB_0005330e;
        uVar26 = uVar26 | (uint)(fVar34 < fVar36) << 0x1f;
        in_fpscr = uVar26 | (uint)(NAN(fVar34) || NAN(fVar36)) << 0x1c;
        bVar1 = (byte)(uVar26 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1);
        if (-1 >= lVar8 || !bVar1) goto LAB_0005330e;
        if (-1 < lVar9 && lVar8 < iVar12) {
          if (lVar9 < *(int *)puVar15[5]) {
            iVar23 = *(int *)puVar24[2];
            iVar37 = *(int *)puVar24[1];
            bVar5 = 0;
            if (-1 < *(char *)(iVar23 * lVar9 + iVar37 + lVar8)) {
              bVar5 = FUN_0004fff0(fVar39,(int *)((int *)puVar24[3]),(undefined4)(lVar8),(undefined4)(lVar9));
              iVar23 = *(int *)puVar24[2];
              iVar37 = *(int *)puVar24[1];
              bVar5 = bVar5 ^ 1;
            }
          }
          else {
            iVar23 = *(int *)puVar24[2];
            iVar37 = *(int *)puVar24[1];
            bVar5 = -1 < lVar9 && lVar8 < iVar12;
          }
        }
        else {
          iVar23 = *(int *)puVar24[2];
          iVar37 = *(int *)puVar24[1];
          bVar5 = -1 < lVar8 && bVar1;
        }
      }
      if (-1 < *(char *)(iVar23 * lVar7 + iVar37 + lVar6)) {
        bVar4 = FUN_0004fff0(fVar39,(int *)((int *)puVar24[3]),(undefined4)(lVar6),(undefined4)(lVar7));
      }
      pbVar19 = (byte *)((byte *)*puVar18);
      *pbVar22 = bVar4 & bVar5;
      bVar4 = *pbVar19;
      pbVar22 = (byte *)(pbVar19);
    }
    else {
LAB_000531f4:
      *pbVar22 = 0;
      bVar4 = *pbVar22;
    }
    if (bVar4 == 0) {
      return 0;
    }
    pbVar19 = (byte *)((byte *)puVar18[4]);
    fVar36 = BITCAST(float, VCVT_S32_TO_F32(lVar7,(byte)(in_fpscr >> 0x16) & 3));
    pfVar17 = (float *)((float *)puVar18[3]);
    pfVar17[1] = fVar36;
    *pfVar17 = fVar32;
    if (*pbVar19 != 0) goto LAB_00052ae0;
LAB_0005307c:
    bVar4 = 0;
    puVar15 = (undefined4 *)((undefined4 *)puVar18[5]);
    fVar36 = BITCAST(float, VCVT_S32_TO_F32(lVar6,(byte)(in_fpscr >> 0x16) & 3));
    puVar24 = (undefined4 *)((undefined4 *)*puVar15);
    fVar32 = *(float *)*puVar24;
    uVar26 = in_fpscr & 0xfffffff;
    uVar2 = uVar26 | (uint)(fVar36 < fVar32) << 0x1f;
    in_fpscr = uVar2 | (uint)(NAN(fVar36) || NAN(fVar32)) << 0x1c;
    if (((byte)(uVar2 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) ||
       (uVar2 = uVar26 | (uint)(fVar36 == *(float *)puVar24[1]) << 0x1e,
       in_fpscr = uVar2 | (uint)(*(float *)puVar24[1] <= fVar36) << 0x1d,
       (bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar2 >> 0x1e,0))) {
LAB_000532c8:
      pbVar16 = (byte *)(pbVar19);
    }
    else {
      fVar33 = BITCAST(float, VCVT_S32_TO_F32(lVar7,(byte)(in_fpscr >> 0x16) & 3));
      uVar2 = uVar26 | (uint)(fVar33 < *(float *)puVar24[2]) << 0x1f;
      in_fpscr = uVar2 | (uint)(NAN(fVar33) || NAN(*(float *)puVar24[2])) << 0x1c;
      if (((byte)(uVar2 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) ||
         (((uVar26 = uVar26 | (uint)(fVar33 == *(float *)puVar24[3]) << 0x1e,
           in_fpscr = uVar26 | (uint)(*(float *)puVar24[3] <= fVar33) << 0x1d,
           lVar6 < 0 || (bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar26 >> 0x1e,0) ||
           (-1 >= lVar7 || lVar6 >= *(int *)puVar24[4])) || (*(int *)puVar24[5] <= lVar7))))
      goto LAB_000532c8;
      fVar33 = *(float *)puVar18[2];
      bVar4 = -1 < lVar7 && lVar6 < *(int *)puVar24[4];
      if (-1 < *(char *)(*(int *)puVar15[2] * lVar7 + *(int *)puVar15[1] + lVar6)) {
        bVar4 = FUN_0004fff0(fVar33,(int *)((int *)puVar15[3]),(undefined4)(lVar6),(undefined4)(lVar7));
        puVar24 = (undefined4 *)((undefined4 *)*puVar15);
        fVar32 = *(float *)*puVar24;
      }
      fVar27 = BITCAST(float, VCVT_S32_TO_F32(lVar10,(byte)(in_fpscr >> 0x16) & 3));
      uVar26 = in_fpscr & 0xfffffff;
      uVar2 = uVar26 | (uint)(fVar27 < fVar32) << 0x1f;
      in_fpscr = uVar2 | (uint)(NAN(fVar27) || NAN(fVar32)) << 0x1c;
      if (((byte)(uVar2 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) &&
         (uVar2 = uVar26 | (uint)(fVar27 == *(float *)puVar24[1]) << 0x1e,
         in_fpscr = uVar2 | (uint)(*(float *)puVar24[1] <= fVar27) << 0x1d,
         !(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0))) {
        fVar32 = BITCAST(float, VCVT_S32_TO_F32(lVar11,(byte)(in_fpscr >> 0x16) & 3));
        uVar2 = uVar26 | (uint)(fVar32 < *(float *)puVar24[2]) << 0x1f;
        in_fpscr = uVar2 | (uint)(NAN(fVar32) || NAN(*(float *)puVar24[2])) << 0x1c;
        if ((((byte)(uVar2 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) &&
            ((uVar26 = uVar26 | (uint)(fVar32 == *(float *)puVar24[3]) << 0x1e,
             in_fpscr = uVar26 | (uint)(*(float *)puVar24[3] <= fVar32) << 0x1d,
             -1 < lVar10 && (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar26 >> 0x1e,0)) &&
             (-1 < lVar11 && lVar10 < *(int *)puVar24[4])))) && (lVar11 < *(int *)puVar24[5])) {
          if (*(char *)(*(int *)puVar15[2] * lVar11 + *(int *)puVar15[1] + lVar10) < '\0') {
            bVar4 = 0;
          }
          else {
            bVar5 = FUN_0004fff0(fVar33,(int *)((int *)puVar15[3]),(undefined4)(lVar10),(undefined4)(lVar11));
            bVar4 = bVar4 & (bVar5 ^ 1);
          }
        }
      }
      pbVar22 = (byte *)((byte *)*puVar18);
      pbVar16 = (byte *)((byte *)puVar18[4]);
    }
    *pbVar19 = bVar4;
    if (*pbVar16 == 0) {
      return 0;
    }
    bVar4 = *pbVar22;
    local_78 = BITCAST(float, VCVT_S32_TO_F32(lVar7,(byte)(in_fpscr >> 0x16) & 3));
    pfVar17 = (float *)((float *)puVar18[6]);
    pfVar17[1] = local_78;
    *pfVar17 = fVar36;
    if (bVar4 == 0) {
      return 0;
    }
  }
  else {
    pbVar19 = (byte *)((byte *)puVar18[4]);
    if (*pbVar19 == 0) goto LAB_0005307c;
LAB_00052ae0:
    fVar36 = *(float *)puVar18[6];
    local_78 = ((float *)puVar18[6])[1];
  }
  piVar20 = (int *)((int *)puVar18[7]);
  iVar12 = *piVar20;
  fVar32 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(iVar12 + 0x38) + -1,(byte)(in_fpscr >> 0x16) & 3));
  fVar33 = BITCAST(float, VCVT_S32_TO_F32((int)(*(float *)(iVar12 + 0x2c) - 1.0) - *(int *)piVar20[1],
                                      (byte)(in_fpscr >> 0x16) & 3));
  fVar32 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar32 - *(float *)(iVar12 + 0x30)) - *(int *)piVar20[2]
                                      ,(byte)(in_fpscr >> 0x16) & 3));
  local_7c = fVar33 + fVar36;
  fVar33 = fVar33 + *(float *)puVar18[3];
  local_78 = fVar32 + local_78;
  fVar32 = fVar32 + ((float *)puVar18[3])[1];
  fVar36 = FUN_000a2ae0();
  lVar6 = lroundf((fVar36 / 1000.0) / *(float *)(*piVar20 + 0x3c));
  local_88 = BITCAST(float, VCVT_S32_TO_F32(lVar6 + -2,(byte)(in_fpscr >> 0x16) & 3));
  local_88 = local_88 * *(float *)(*piVar20 + 0x3c);
  local_84 = FUN_000a2ae0();
  local_84 = local_84 / 1000.0;
  local_80 = atan2f(fVar33 - local_7c,fVar32 - local_78);
  iVar12 = *piVar20;
  iVar23 = piVar20[3];
  iVar37 = (int)local_7c;
  iVar38 = (int)local_78;
  local_74 = 0.0;
  local_70 = 0.0;
  local_6c = 0.0;
  local_68 = 0;
  local_8a = '\0';
  local_89 = '\0';
  local_64 = (float *)((float *)0x0);
  local_60 = (float *)((float *)0x0);
  local_5c = (float *)((float *)0x0);
  local_50 = (undefined1 *)((code *)0x0);
  local_58 = (int *)(operator_new(0x30));
  *local_58 = (int)&local_80;
  local_58[2] = (int)auStack_90;
  local_58[3] = (int)&local_88;
  local_58[5] = (int)auStack_8c;
  local_58[1] = iVar12;
  local_58[6] = (int)&local_84;
  local_58[9] = (int)&local_89;
  local_58[7] = (int)&local_8a;
  local_58[4] = iVar23;
  local_58[8] = (int)&local_74;
  local_58[10] = (int)&local_6c;
  local_58[0xb] = (int)&local_64;
  local_4c = 0x53e7d;
  local_50 = (undefined1 *)(FUN_0004fadc + 1);
  FUN_0004fb30((int)((int)fVar33),(int)((int)fVar32),(int)(iVar37),(int)(iVar38),(int)((int)&local_58));
  if (local_50 != (code *)0x0) {
    (*local_50)(&local_58,&local_58,3);
  }
  if ((local_8a != '\0') && (local_89 == '\0')) {
    if (local_60 != local_5c) {
      if (local_60 != (float *)0x0) {
        *local_60 = local_74;
        local_60[1] = local_70;
        local_60[2] = local_7c;
        local_60[3] = local_78;
      }
      pfVar17 = (float *)(local_60 + 4);
      goto LAB_00052c78;
    }
    FUN_000529a8((undefined4 *)(&local_64),(undefined4 *)(&local_74),(undefined4 *)(&local_7c));
  }
  pfVar17 = (float *)(local_60);
LAB_00052c78:
  pfVar3 = (float *)(local_64);
  if (local_64 == pfVar17) {
LAB_0005328a:
    puVar14 = (undefined1 *)((undefined1 *)*puVar18);
    *(undefined1 *)puVar18[4] = 0;
    *puVar14 = 0;
    if (pfVar3 == (float *)0x0) {
      return 0;
    }
    operator_delete(pfVar3);
    return 0;
  }
  pfVar40 = (float *)(local_64);
  do {
    pfVar21 = (float *)(pfVar40 + 4);
    iVar12 = puVar18[8];
    pfVar13 = (float *)((float *)puVar18[10]);
    pfVar31 = (float *)(BITCAST(float *, *pfVar13));
    iVar23 = (int)(*(float *)(iVar12 + 0x2c) - 1.0);
    pfVar28 = (float *)(BITCAST(float *, pfVar13[2]));
    fVar33 = *(float *)(iVar12 + 0x3c);
    HintPreloadData(pfVar21);
    in_fpscr = in_fpscr & 0xfffffff;
    fVar36 = BITCAST(float, VCVT_S32_TO_F32(iVar23 - (int)*pfVar40,(byte)(in_fpscr >> 0x16) & 3));
    HintPreloadData(pfVar40 + 6);
    fVar32 = BITCAST(float, VCVT_S32_TO_F32(iVar23 - (int)pfVar40[2],(byte)(in_fpscr >> 0x16) & 3));
    fVar36 = fVar36 * fVar33;
    fVar32 = fVar32 * fVar33;
    if (BITCAST(float, pfVar31) == BITCAST(float, pfVar28)) {
      fVar27 = pfVar13[1];
      fVar30 = pfVar13[3];
      if (fVar27 <= fVar30) {
        fVar33 = fVar27;
      }
      else {
        fVar33 = fVar30;
      }
      fVar34 = fVar27;
      if (fVar27 < fVar30) {
        fVar34 = fVar30;
      }
      if (fVar36 <= fVar33) {
        fVar36 = fVar33;
      }
      if (fVar34 <= fVar36) {
        fVar36 = fVar34;
      }
      if (fVar32 <= fVar33) {
        fVar32 = fVar33;
      }
      uVar26 = in_fpscr | (uint)(fVar34 < fVar32) << 0x1f | (uint)(fVar34 == fVar32) << 0x1e;
      in_fpscr = uVar26 | (uint)(NAN(fVar34) || NAN(fVar32)) << 0x1c;
      bVar4 = (byte)(uVar26 >> 0x18);
      pfVar40 = (float *)(pfVar31);
      pfVar13 = (float *)(pfVar31);
      if ((bool)(bVar4 >> 6 & 1) || bVar4 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
        fVar32 = fVar34;
      }
    }
    else {
      fVar27 = pfVar13[1];
      fVar34 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(iVar12 + 0x38) + -1,(byte)(in_fpscr >> 0x16) & 3))
      ;
      fVar30 = pfVar13[3];
      HintPreloadData(pfVar40 + 5);
      iVar12 = (int)(fVar34 - *(float *)(iVar12 + 0x30));
      HintPreloadData(pfVar40 + 7);
      fVar39 = BITCAST(float, VCVT_S32_TO_F32(iVar12 - (int)pfVar40[1],(byte)(in_fpscr >> 0x16) & 3));
      fVar34 = BITCAST(float, VCVT_S32_TO_F32(iVar12 - (int)pfVar40[3],(byte)(in_fpscr >> 0x16) & 3));
      pfVar40 = (float *)(BITCAST(float *, (fVar39 * fVar33)));
      pfVar13 = (float *)(BITCAST(float *, (fVar34 * fVar33)));
      if (fVar27 == fVar30) {
        bVar4 = (byte)(((uint)(BITCAST(float, pfVar31) == BITCAST(float, pfVar28)) << 0x1e) >> 0x18);
        cVar25 = -((char)((byte)(in_fpscr >> 0x18) |
                          (byte)(((uint)(BITCAST(float, pfVar31) < BITCAST(float, pfVar28)) << 0x1f) >> 0x18) | bVar4)
                  >> 7);
        if ((bool)(bVar4 >> 6) || (bool)cVar25 != (NAN(BITCAST(float, pfVar31)) || NAN(BITCAST(float, pfVar28)))) {
          pfVar29 = (float *)(pfVar31);
        }
        else {
          pfVar29 = (float *)(pfVar28);
        }
        if (cVar25 == '\0') {
          pfVar35 = (float *)(pfVar31);
        }
        else {
          pfVar35 = (float *)(pfVar28);
        }
        if (BITCAST(float, pfVar40) <= BITCAST(float, pfVar29)) {
          pfVar40 = (float *)(pfVar29);
        }
        if (BITCAST(float, pfVar35) <= BITCAST(float, pfVar40)) {
          pfVar40 = (float *)(pfVar35);
        }
        if (BITCAST(float, pfVar13) <= BITCAST(float, pfVar29)) {
          pfVar13 = (float *)(pfVar29);
        }
        uVar26 = in_fpscr | (uint)(BITCAST(float, pfVar35) < BITCAST(float, pfVar13)) << 0x1f |
                 (uint)(BITCAST(float, pfVar35) == BITCAST(float, pfVar13)) << 0x1e;
        in_fpscr = uVar26 | (uint)(NAN(BITCAST(float, pfVar35)) || NAN(BITCAST(float, pfVar13))) << 0x1c;
        bVar4 = (byte)(uVar26 >> 0x18);
        if ((bool)(bVar4 >> 6 & 1) || bVar4 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          pfVar13 = (float *)(pfVar35);
        }
        fVar32 = fVar27;
        fVar36 = fVar27;
      }
    }
    fVar33 = atan2f(fVar30 - fVar27,BITCAST(float, pfVar28) - BITCAST(float, pfVar31));
    if (*(char *)puVar18[0xb] == '\0') {
      local_64 = (float *)(BITCAST(float *, -fVar36));
      local_58 = (int *)(BITCAST(int *, -fVar32));
      fVar36 = fVar33 + 1.5707964 + 3.1415927;
      uVar26 = in_fpscr & 0xfffffff;
      uVar2 = uVar26 | (uint)(fVar36 < 6.2831855) << 0x1f | (uint)(fVar36 == 6.2831855) << 0x1e;
      in_fpscr = uVar2 | (uint)NAN(fVar36) << 0x1c;
      bVar4 = (byte)(uVar2 >> 0x18);
      local_60 = (float *)(pfVar40);
      local_54 = (float *)(pfVar13);
      if ((bool)(bVar4 >> 6 & 1) || bVar4 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
        in_fpscr = uVar26;
        if (fVar36 < 0.0) {
          fVar32 = floorf(-fVar36 / 6.2831855);
          fVar36 = fVar36 + (fVar32 + 1.0) * 6.2831855;
          in_fpscr = uVar26;
        }
      }
      else {
        fVar32 = floorf(fVar36 / 6.2831855);
        fVar36 = fVar36 - fVar32 * 6.2831855;
      }
      iVar12 = puVar18[9];
      local_6c = fVar36 - 3.1415927;
      puVar15 = (undefined4 *)(*(undefined4 **)(iVar12 + 0x14));
      if (puVar15 != *(undefined4 **)(iVar12 + 0x18)) goto LAB_00052d9e;
LAB_00053272:
      FUN_00052170((undefined4 *)((undefined4 *)(iVar12 + 0x10)),(undefined4 *)(&local_64),(undefined4 *)(&local_58),(undefined4 *)(&local_6c));
    }
    else {
      local_58 = (int *)(BITCAST(int *, -BITCAST(float, pfVar13)));
      local_64 = (float *)(BITCAST(float *, -BITCAST(float, pfVar40)));
      local_60 = (float *)(BITCAST(float *, -fVar36));
      fVar36 = fVar33 + 3.1415927 + 3.1415927;
      local_54 = (float *)(BITCAST(float *, -fVar32));
      uVar26 = in_fpscr & 0xfffffff;
      uVar2 = uVar26 | (uint)(fVar36 < 6.2831855) << 0x1f | (uint)(fVar36 == 6.2831855) << 0x1e;
      in_fpscr = uVar2 | (uint)NAN(fVar36) << 0x1c;
      bVar4 = (byte)(uVar2 >> 0x18);
      if ((bool)(bVar4 >> 6 & 1) || bVar4 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
        in_fpscr = uVar26;
        if (fVar36 < 0.0) {
          fVar32 = floorf(-fVar36 / 6.2831855);
          fVar36 = fVar36 + (fVar32 + 1.0) * 6.2831855;
          in_fpscr = uVar26;
        }
      }
      else {
        fVar32 = floorf(fVar36 / 6.2831855);
        fVar36 = fVar36 - fVar32 * 6.2831855;
      }
      iVar12 = puVar18[9];
      local_6c = fVar36 - 3.1415927;
      puVar15 = (undefined4 *)(*(undefined4 **)(iVar12 + 0x14));
      if (puVar15 == *(undefined4 **)(iVar12 + 0x18)) goto LAB_00053272;
LAB_00052d9e:
      if (puVar15 != (undefined4 *)0x0) {
        *puVar15 = local_64;
        puVar15[1] = local_60;
        puVar15[2] = local_58;
        puVar15[3] = local_54;
        puVar15[4] = local_6c;
      }
      *(undefined4 **)(iVar12 + 0x14) = (undefined4 *)(puVar15 + 5);
    }
    if (pfVar17 == pfVar21) goto LAB_0005328a;
    pfVar40 = (float *)(pfVar21);
  } while( true );
}


/* REVIEW(float-cast): pcode has 20 int->float and 78 float->int reinterpret casts; rewrote 20 and 71 */

float * FUN_00056448(float param_1,float *param_2,float param_3,float param_4,undefined4 param_5,
                    undefined4 param_6,float *param_7)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  void **ppvVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  void *pvVar18;
  float fVar19;
  float *pfVar20;
  int iVar21;
  void *pvVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  float fVar26;
  void *pvVar27;
  size_t __n;
  char cVar28;
  void *__dest;
  float fVar29;
  int iVar30;
  uint uVar31;
  void **extraout_r3;
  int iVar32;
  void *__n_00;
  int iVar33;
  int iVar34;
  float fVar35;
  uint uVar36;
  int iVar37;
  int iVar38;
  undefined1 uVar39;
  uint uVar40;
  uint uVar41;
  short *psVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  uint in_fpscr;
  float fVar47;
  int iVar48;
  uint local_d8;
  uint local_c8;
  void *local_9c;
  float *local_98;
  float *local_94;
  void *local_90;
  float *local_8c;
  float *local_88;
  float *local_84;
  undefined4 local_80;
  float *local_7c;
  uint local_78;
  float *local_74;
  void *local_70;
  undefined4 local_6c;
  void *local_68;
  uint local_64;
  void *local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  void *local_44;
  void *local_40;
  void *local_3c;
  
  __n_00 = (void *)((void *)(BITCAST(int, param_4) * BITCAST(int, param_3)));
  fVar47 = FUN_000a2ae0();
  param_2[8] = 0.0;
  local_58 = 1.0 / param_1;
  param_2[9] = 0.0;
  param_2[7] = 0.0;
  fVar26 = *param_7;
  param_2[5] = param_3;
  param_2[7] = fVar26;
  fVar26 = param_7[1];
  param_2[6] = param_4;
  local_54 = BITCAST(float, VCVT_S32_TO_F32(param_5,(byte)(in_fpscr >> 0x16) & 3));
  local_50 = BITCAST(float, VCVT_S32_TO_F32(param_6,(byte)(in_fpscr >> 0x16) & 3));
  *param_2 = fVar47 / 2000.0;
  *param_7 = 0.0;
  fVar47 = param_2[8];
  param_2[8] = fVar26;
  param_7[1] = fVar47;
  fVar26 = param_2[9];
  param_2[9] = param_7[2];
  param_7[2] = fVar26;
  *(undefined1 *)((int)param_2 + 0x2a) = 0xff;
  *(undefined1 *)((int)param_2 + 0x2b) = 0x14;
  param_2[3] = local_54;
  param_2[1] = param_1;
  *(undefined1 *)(param_2 + 10) = 0;
  param_2[0x12] = 0.0;
  param_2[0x13] = 0.0;
  param_2[0x14] = 0.0;
  param_2[0x11] = 0.0;
  param_2[0x10] = 0.0;
  *(undefined1 *)((int)param_2 + 0x29) = 0x78;
  *(undefined1 *)(param_2 + 0xb) = 0x3c;
  *(undefined1 *)((int)param_2 + 0x2d) = 0xfe;
  param_2[2] = local_58;
  param_2[4] = local_50;
  param_2[0xd] = 0.0;
  param_2[0xc] = 0.0;
  param_2[0xe] = 0.0;
  param_2[0xf] = 0.0;
  param_2[0x15] = param_1;
  local_44 = (void *)((void *)0x0);
  local_40 = (void *)((void *)0x0);
  local_3c = (void *)((void *)0x0);
  pvVar22 = (void *)((void *)0x0);
  pvVar18 = (void *)(__n_00);
  if (__n_00 != (void *)0x0) {
    pvVar22 = (void *)(operator_new((uint)__n_00));
    pvVar18 = (void *)((void *)((int)pvVar22 + (int)__n_00));
    local_44 = (void *)(pvVar22);
    local_3c = (void *)(pvVar18);
    memset(pvVar22,(uint)*(byte *)((int)param_2 + 0x29),(size_t)__n_00);
  }
  param_2[0xc] = param_1;
  param_2[0xd] = local_58;
  param_2[0xe] = local_54;
  param_2[0xf] = local_50;
  param_2[0x10] = param_3;
  param_2[0x11] = param_4;
  local_5c = param_1;
  local_4c = param_3;
  local_48 = param_4;
  local_40 = (void *)(pvVar18);
  if (&local_44 != (void **)(param_2 + 0x12)) {
    pvVar18 = (void *)(BITCAST(void *, param_2[0x12]));
    if ((void *)((int)param_2[0x14] - (int)pvVar18) < __n_00) {
      pvVar27 = (void *)(operator_new((uint)__n_00));
      if (__n_00 != (void *)0x0) {
        memcpy(pvVar27,pvVar22,(size_t)__n_00);
      }
      if (BITCAST(void *, param_2[0x12]) != (void *)0x0) {
        operator_delete(BITCAST(void *, param_2[0x12]));
      }
      pvVar18 = (void *)((void *)((int)pvVar27 + (int)__n_00));
      param_2[0x12] = BITCAST(float, pvVar27);
      param_2[0x14] = BITCAST(float, pvVar18);
      pvVar22 = (void *)(local_44);
    }
    else {
      __dest = (void *)(BITCAST(void *, param_2[0x13]));
      pvVar27 = (void *)((void *)((int)__dest - (int)pvVar18));
      if (pvVar27 < __n_00) {
        iVar48 = 0;
        if (pvVar27 != (void *)0x0) {
          memmove(pvVar18,pvVar22,(size_t)pvVar27);
          __dest = (void *)(BITCAST(void *, param_2[0x13]));
          pvVar18 = (void *)(BITCAST(void *, param_2[0x12]));
          iVar48 = (int)__dest - (int)pvVar18;
          pvVar22 = (void *)(local_44);
        }
        __n = (int)local_40 - ((int)pvVar22 + iVar48);
        if (__n == 0) {
          pvVar18 = (void *)((void *)((int)pvVar18 + (int)__n_00));
        }
        else {
          memmove(__dest,(void *)((int)pvVar22 + iVar48),__n);
          pvVar18 = (void *)((void *)((int)param_2[0x12] + (int)__n_00));
          pvVar22 = (void *)(local_44);
        }
      }
      else if (__n_00 != (void *)0x0) {
        memmove(pvVar18,pvVar22,(size_t)__n_00);
        pvVar18 = (void *)((void *)((int)param_2[0x12] + (int)__n_00));
        pvVar22 = (void *)(local_44);
      }
    }
    param_2[0x13] = BITCAST(float, pvVar18);
  }
  if (pvVar22 != (void *)0x0) {
    operator_delete(pvVar22);
  }
  fVar35 = param_2[0x10];
  fVar47 = param_2[0x11];
  fVar26 = fVar35;
  if (0 < BITCAST(int, fVar35)) {
    fVar19 = 0.0;
    do {
      if (0 < BITCAST(int, fVar47)) {
        fVar29 = 0.0;
        do {
          bVar2 = *(byte *)((int)param_2[5] * BITCAST(int, fVar29) + (int)param_2[7] + BITCAST(int, fVar19));
          if (bVar2 < 0x82) {
            if (bVar2 < 0x7b) {
              uVar39 = *(undefined1 *)((int)param_2 + 0x2a);
            }
            else {
              uVar39 = *(undefined1 *)((int)param_2 + 0x29);
            }
          }
          else {
            uVar39 = *(undefined1 *)(param_2 + 10);
          }
          iVar48 = BITCAST(int, fVar26) * BITCAST(int, fVar29);
          fVar29 = BITCAST(float, (BITCAST(int, fVar29) + 1));
          *(undefined1 *)(iVar48 + (int)param_2[0x12] + BITCAST(int, fVar19)) = uVar39;
          fVar26 = param_2[0x10];
        } while (fVar47 != fVar29);
      }
      fVar19 = BITCAST(float, (BITCAST(int, fVar19) + 1));
    } while (fVar35 != fVar19);
    fVar47 = param_2[0x11];
  }
  fVar35 = 0.0;
  cVar28 = *(char *)(param_2 + 10);
  fVar29 = param_2[0x15] * param_2[0xd];
  cVar4 = *(char *)((int)param_2 + 0x29);
  fVar19 = ceilf(fVar29);
  iVar48 = (int)fVar19;
  local_9c = (void *)((void *)0x0);
  local_98 = (float *)((float *)0x0);
  local_94 = (float *)((float *)0x0);
  if (0 < BITCAST(int, fVar47)) {
    do {
      if (0 < BITCAST(int, fVar26)) {
        fVar19 = 0.0;
LAB_00056676:
        do {
          if (*(char *)((int)param_2[0x10] * BITCAST(int, fVar35) + (int)param_2[0x12] + BITCAST(int, fVar19)) ==
              cVar28) {
            local_5c = BITCAST(float, CONCAT22(SUB42(fVar35,0),SUB42(fVar19,0)));
            local_58 = BITCAST(float, CONCAT31(local_58._1_3_,cVar28));
            if (local_98 != local_94) {
              if (local_98 != (float *)0x0) {
                *local_98 = local_5c;
                *(undefined2 *)(local_98 + 1) = local_58._0_2_;
              }
              fVar19 = BITCAST(float, (BITCAST(int, fVar19) + 1));
              local_98 = (float *)((float *)((int)local_98 + 6));
              if (fVar26 == fVar19) break;
              goto LAB_00056676;
            }
            FUN_00035ec8((int *)((int *)&local_9c),(undefined4 *)(&local_5c));
          }
          fVar19 = BITCAST(float, (BITCAST(int, fVar19) + 1));
        } while (fVar26 != fVar19);
      }
      fVar35 = BITCAST(float, (BITCAST(int, fVar35) + 1));
    } while (fVar47 != fVar35);
  }
  uVar36 = BITCAST(int, fVar26) * BITCAST(int, fVar47);
  local_84 = (float *)((float *)0x0);
  local_80 = 0;
  local_7c = (float *)((float *)0x0);
  local_78 = 0;
  uVar40 = uVar36 + 0x1f >> 5;
  local_74 = (float *)((float *)0x0);
  uVar41 = uVar40 * 4;
  pfVar20 = (float *)(operator_new(uVar41));
  uVar24 = uVar36 & ~((int)uVar36 >> 0x20);
  if ((int)uVar36 < 0) {
    uVar24 = uVar36 + 0x1f;
  }
  local_78 = uVar36 & 0x1f;
  if (-1 < (int)-uVar36) {
    local_78 = -(-uVar36 & 0x1f);
  }
  local_74 = (float *)(pfVar20 + uVar40);
  local_7c = (float *)(pfVar20 + ((int)uVar24 >> 5));
  local_80 = 0;
  if ((int)local_78 < 0) {
    local_78 = local_78 + 0x20;
    local_7c = (float *)(local_7c + -1);
  }
  local_84 = (float *)(pfVar20);
  if (pfVar20 != local_74) {
    memset(pfVar20,0,uVar41);
  }
  iVar23 = (int)local_98 - (int)local_9c;
  if ((iVar23 >> 1) * -0x55555555 == 0) {
LAB_00056882:
    operator_delete(pfVar20);
  }
  else {
    local_c8 = 0;
    do {
      psVar42 = (short *)((short *)((int)local_9c + local_c8 * 6));
      iVar30 = (int)*(short *)((int)local_9c + local_c8 * 6);
      iVar21 = (int)psVar42[1];
      uVar24 = iVar30 - iVar48;
      iVar30 = iVar30 + iVar48;
      uVar24 = uVar24 & ~((int)uVar24 >> 0x1f);
      uVar36 = iVar21 - iVar48 & ~(iVar21 - iVar48 >> 0x1f);
      if (BITCAST(int, fVar26) + -1 <= iVar30) {
        iVar30 = BITCAST(int, fVar26) + -1;
      }
      iVar37 = iVar48 + iVar21;
      if (BITCAST(int, fVar47) + -1 <= iVar48 + iVar21) {
        iVar37 = BITCAST(int, fVar47) + -1;
      }
      if ((int)uVar36 <= iVar37) {
        iVar23 = BITCAST(int, fVar26) * uVar36;
        while( true ) {
          uVar40 = uVar24;
          if ((int)uVar24 <= iVar30) {
            do {
              if ((int)((uVar40 - (int)*psVar42) * (uVar40 - (int)*psVar42) +
                       (uVar36 - iVar21) * (uVar36 - iVar21)) <=
                  (int)(longlong)(fVar29 * fVar29 + 0.5)) {
                uVar41 = uVar40 + iVar23 >> 5;
                uVar31 = 1 << (uVar40 + iVar23 & 0x1f);
                fVar35 = pfVar20[uVar41];
                if ((uVar31 & BITCAST(uint, fVar35)) == 0) {
                  iVar45 = (int)param_2[0x10] * uVar36 + uVar40;
                  if (*(char *)((int)param_2[0x12] + iVar45) == cVar4) {
                    *(char *)((int)param_2[0x12] + iVar45) = cVar28;
                    fVar35 = local_84[uVar41];
                    pfVar20 = (float *)(local_84);
                  }
                  pfVar20[uVar41] = BITCAST(float, (uVar31 | BITCAST(uint, fVar35)));
                }
              }
              uVar40 = uVar40 + 1;
            } while (uVar40 != iVar30 + 1U);
          }
          uVar36 = uVar36 + 1;
          iVar23 = iVar23 + BITCAST(int, fVar26);
          if (uVar36 == iVar37 + 1U) break;
          iVar21 = (int)psVar42[1];
        }
        iVar23 = (int)local_98 - (int)local_9c;
      }
      local_c8 = local_c8 + 1;
    } while (local_c8 < (uint)((iVar23 >> 1) * -0x55555555));
    if (pfVar20 != (float *)0x0) goto LAB_00056882;
  }
  if (local_9c != (void *)0x0) {
    operator_delete(local_9c);
  }
  fVar26 = 0.0;
  bVar2 = *(byte *)((int)param_2 + 0x2b);
  fVar35 = param_2[0x11];
  bVar5 = *(byte *)((int)param_2 + 0x2a);
  fVar47 = param_2[0x10];
  fVar29 = *param_2 * 1.3 * param_2[0xd];
  fVar19 = ceilf(fVar29);
  iVar48 = (int)fVar19;
  ppvVar14 = (void **)(extraout_r3);
  if (0 < BITCAST(int, fVar35)) {
    pfVar20 = (float *)(&local_5c);
    ppvVar14 = (void **)(&local_90);
  }
  local_90 = (void *)((void *)0x0);
  local_8c = (float *)((float *)0x0);
  local_88 = (float *)((float *)0x0);
  if (0 < BITCAST(int, fVar35)) {
    do {
      if (0 < BITCAST(int, fVar47)) {
        fVar19 = 0.0;
LAB_00056916:
        do {
          bVar3 = *(byte *)((int)param_2[0x10] * BITCAST(int, fVar26) + (int)param_2[0x12] + BITCAST(int, fVar19));
          if (bVar5 <= bVar3) {
            local_5c = BITCAST(float, CONCAT22(SUB42(fVar26,0),SUB42(fVar19,0)));
            local_58 = BITCAST(float, CONCAT31(local_58._1_3_,bVar3));
            if (local_8c != local_88) {
              if (local_8c != (float *)0x0) {
                *local_8c = *pfVar20;
                *(undefined2 *)(local_8c + 1) = *(undefined2 *)(pfVar20 + 1);
              }
              fVar19 = BITCAST(float, (BITCAST(int, fVar19) + 1));
              local_8c = (float *)((float *)((int)local_8c + 6));
              if (fVar47 == fVar19) break;
              goto LAB_00056916;
            }
            FUN_00035ec8((int *)((int *)ppvVar14),(undefined4 *)(pfVar20));
          }
          fVar19 = BITCAST(float, (BITCAST(int, fVar19) + 1));
        } while (fVar47 != fVar19);
      }
      fVar26 = BITCAST(float, (BITCAST(int, fVar26) + 1));
    } while (fVar35 != fVar26);
  }
  uVar36 = BITCAST(int, fVar35) * BITCAST(int, fVar47);
  local_70 = (void *)((void *)0x0);
  local_6c = 0;
  local_68 = (void *)((void *)0x0);
  local_64 = 0;
  local_60 = (void *)((void *)0x0);
  uVar40 = (uVar36 + 0x1f >> 5) * 4;
  pvVar22 = (void *)(operator_new(uVar40));
  uVar24 = uVar36 & ~((int)uVar36 >> 0x20);
  if ((int)uVar36 < 0) {
    uVar24 = uVar36 + 0x1f;
  }
  local_64 = uVar36 & 0x1f;
  if (-1 < (int)-uVar36) {
    local_64 = -(-uVar36 & 0x1f);
  }
  local_60 = (void *)((void *)((int)pvVar22 + uVar40));
  local_68 = (void *)((void *)((int)pvVar22 + ((int)uVar24 >> 5) * 4));
  local_6c = 0;
  if ((int)local_64 < 0) {
    local_64 = local_64 + 0x20;
    local_68 = (void *)((void *)((int)local_68 + -4));
  }
  local_70 = (void *)(pvVar22);
  if (pvVar22 != local_60) {
    memset(pvVar22,0,uVar40);
  }
  iVar23 = (int)local_8c - (int)local_90;
  if ((iVar23 >> 1) * -0x55555555 != 0) {
    local_d8 = 0;
    pvVar22 = (void *)(local_90);
    pfVar20 = (float *)(local_8c);
    pvVar18 = (void *)(local_90);
    do {
      psVar42 = (short *)((short *)((int)pvVar22 + local_d8 * 6));
      iVar21 = (int)*(short *)((int)pvVar22 + local_d8 * 6);
      iVar37 = (int)psVar42[1];
      uVar24 = iVar21 - iVar48 & ~(iVar21 - iVar48 >> 0x1f);
      iVar30 = iVar48 + iVar21;
      if (BITCAST(int, fVar47) + -1 <= iVar48 + iVar21) {
        iVar30 = BITCAST(int, fVar47) + -1;
      }
      uVar36 = iVar37 - iVar48 & ~(iVar37 - iVar48 >> 0x1f);
      iVar45 = iVar48 + iVar37;
      if (BITCAST(int, fVar35) + -1 <= iVar48 + iVar37) {
        iVar45 = BITCAST(int, fVar35) + -1;
      }
      if ((int)uVar36 <= iVar45) {
        if ((int)uVar24 <= iVar30) {
          iVar23 = BITCAST(int, fVar47) * uVar36;
          while( true ) {
            uVar40 = uVar24;
            while( true ) {
              iVar21 = (uVar40 - iVar21) * (uVar40 - iVar21) + (uVar36 - iVar37) * (uVar36 - iVar37)
              ;
              if (iVar21 <= (int)(longlong)(fVar29 * fVar29 + 0.5)) {
                fVar19 = BITCAST(float, VCVT_S32_TO_F32(iVar21,(byte)(in_fpscr >> 0x16) & 3));
                fVar26 = param_2[0x12];
                in_fpscr = in_fpscr & 0xfffffff;
                iVar21 = (int)param_2[0x10] * uVar36 + uVar40;
                if (fVar19 < 0.0) {
                  sqrtf(fVar19);
                }
                if ((uint)*(byte *)(BITCAST(int, fVar26) + iVar21) < (uint)bVar2) {
                  uVar41 = (uint)bVar2 + (int)(longlong)(SQRT(fVar19) + 0.5) * -2;
                  uVar39 = (undefined1)uVar41;
                  local_5c = BITCAST(float, CONCAT31(local_5c._1_3_,uVar39));
                  if ((uVar41 & 0xff) < (uint)*(byte *)(BITCAST(int, fVar26) + iVar21)) {
                    uVar39 = *(undefined1 *)(BITCAST(int, fVar26) + iVar21);
                  }
                  *(undefined1 *)(BITCAST(int, fVar26) + iVar21) = uVar39;
                }
                uVar41 = uVar40 + iVar23 >> 5;
                *(uint *)((int)local_70 + uVar41 * 4) =
                     *(uint *)((int)local_70 + uVar41 * 4) | 1 << (uVar40 + iVar23 & 0x1f);
              }
              uVar40 = uVar40 + 1;
              if (iVar30 < (int)uVar40) break;
              iVar21 = (int)*psVar42;
            }
            uVar36 = uVar36 + 1;
            iVar23 = iVar23 + BITCAST(int, fVar47);
            if (iVar45 < (int)uVar36) break;
            iVar37 = (int)psVar42[1];
            iVar21 = (int)*psVar42;
          }
          pvVar22 = (void *)(local_90);
          pfVar20 = (float *)(local_8c);
        }
        iVar23 = (int)pfVar20 - (int)pvVar22;
        pvVar18 = (void *)(pvVar22);
      }
      local_d8 = local_d8 + 1;
    } while (local_d8 < (uint)((iVar23 >> 1) * -0x55555555));
    pvVar22 = (void *)(local_70);
    if (local_70 == (void *)0x0) goto LAB_00056b4e;
  }
  operator_delete(pvVar22);
  pvVar18 = (void *)(local_90);
LAB_00056b4e:
  if (pvVar18 != (void *)0x0) {
    operator_delete(pvVar18);
  }
  fVar26 = param_2[0x10];
  if ((4 < BITCAST(int, fVar26)) && (iVar48 = (int)param_2[0x11] + -2, 2 < iVar48)) {
    iVar23 = 2;
    do {
      iVar32 = iVar23 + 1;
      iVar21 = iVar23 + 2;
      iVar37 = iVar23 + -2;
      iVar45 = iVar23 + -1;
      iVar30 = 3;
      do {
        while( true ) {
          fVar35 = param_2[0x10];
          fVar47 = param_2[0x12];
          iVar33 = BITCAST(int, fVar35) * (iVar30 + -1);
          iVar44 = iVar33 + iVar23;
          if (*(char *)(BITCAST(int, fVar47) + iVar44) == *(char *)((int)param_2 + 0x2b)) break;
LAB_00056ba8:
          bVar1 = iVar48 <= iVar30;
          iVar30 = iVar30 + 1;
          if (bVar1) goto LAB_00056ee2;
        }
        iVar33 = iVar33 + BITCAST(int, fVar47);
        iVar43 = BITCAST(int, fVar35) * (iVar30 + 1);
        cVar28 = *(char *)((int)param_2 + 0x2a);
        iVar34 = iVar30 * BITCAST(int, fVar35) + BITCAST(int, fVar47);
        iVar25 = BITCAST(int, fVar35) * (iVar30 + -3) + BITCAST(int, fVar47);
        bVar1 = *(char *)(iVar34 + iVar45) == cVar28;
        iVar46 = iVar43 + BITCAST(int, fVar47);
        iVar38 = BITCAST(int, fVar35) * (iVar30 + -2) + BITCAST(int, fVar47);
        bVar6 = *(char *)(iVar38 + iVar45) == cVar28;
        bVar7 = *(char *)(iVar38 + iVar23) == cVar28;
        bVar8 = *(char *)(iVar33 + iVar45) == cVar28;
        bVar9 = *(char *)(iVar23 + BITCAST(int, fVar47) + iVar30 * BITCAST(int, fVar35)) == cVar28;
        bVar10 = *(char *)(iVar38 + iVar32) == cVar28;
        bVar11 = *(char *)(iVar33 + iVar32) == cVar28;
        bVar12 = *(char *)(iVar34 + iVar32) == cVar28;
        bVar17 = bVar6;
        if ((!bVar6) && (bVar17 = bVar10, bVar7)) {
          bVar17 = true;
        }
        bVar16 = bVar1;
        if ((!bVar1) && (bVar16 = bVar9, !bVar9)) {
          bVar16 = bVar12;
        }
        bVar13 = bVar1 || (bVar6 || bVar8);
        bVar15 = bVar7 || bVar9;
        if (((bVar10) || (bVar11)) || (bVar12)) {
          if ((bool)(bVar17 & bVar16)) {
            bVar2 = 1;
            bVar15 = true;
            goto LAB_00056e60;
          }
          bVar2 = 1;
LAB_00056e6a:
          if ((!(bool)(bVar13 & bVar2)) ||
             ((!(bool)(bVar17 & (bVar16 | (bVar8 || bVar11))) && (!bVar8 && !bVar11))))
          goto LAB_00056e7a;
LAB_00056f28:
          cVar28 = *(char *)((int)param_2 + 0x2d);
        }
        else {
          if ((bool)(bVar17 & bVar16)) {
            bVar2 = 0;
LAB_00056e60:
            if ((!(bool)(bVar13 & bVar15)) && (!bVar7 && !bVar9)) goto LAB_00056e6a;
            goto LAB_00056f28;
          }
LAB_00056e7a:
          if ((((*(char *)(iVar25 + iVar23) != cVar28) && (*(char *)(iVar25 + iVar45) != cVar28)) &&
              (*(char *)(iVar25 + iVar32) != cVar28)) || (!bVar9)) {
            if ((!bVar7) ||
               (((*(char *)(iVar23 + BITCAST(int, fVar47) + iVar43) != cVar28 &&
                 (*(char *)(iVar46 + iVar45) != cVar28)) && (*(char *)(iVar46 + iVar32) != cVar28)))
               ) {
              if ((((*(char *)(iVar33 + iVar37) != cVar28) && (*(char *)(iVar38 + iVar37) != cVar28)
                   ) && (*(char *)(iVar34 + iVar37) != cVar28)) || (!bVar11)) {
                if (((((bVar8) &&
                      (((*(char *)(iVar33 + iVar21) == cVar28 ||
                        (*(char *)(iVar38 + iVar21) == cVar28)) ||
                       (*(char *)(iVar34 + iVar21) == cVar28)))) ||
                     ((*(char *)(iVar25 + iVar37) == cVar28 && (bVar12)))) ||
                    ((bVar6 && (*(char *)(iVar46 + iVar21) == cVar28)))) ||
                   (bVar1 && *(char *)(iVar25 + iVar21) == cVar28)) goto LAB_00056ec8;
                if ((!bVar10) || (*(char *)(iVar46 + iVar37) != cVar28)) goto LAB_00056ba8;
                cVar28 = *(char *)(param_2 + 0xb);
              }
              else {
                cVar28 = *(char *)(param_2 + 0xb);
              }
            }
            else {
LAB_00056ec8:
              cVar28 = *(char *)(param_2 + 0xb);
            }
          }
          else {
            cVar28 = *(char *)(param_2 + 0xb);
          }
        }
        if (cVar28 == '\0') goto LAB_00056ba8;
        *(char *)(BITCAST(int, fVar47) + iVar44) = cVar28;
        bVar1 = iVar30 < iVar48;
        iVar30 = iVar30 + 1;
      } while (bVar1);
LAB_00056ee2:
      iVar23 = iVar32;
    } while (BITCAST(int, fVar26) + -2 != iVar32);
  }
  return (float *)(param_2);
}


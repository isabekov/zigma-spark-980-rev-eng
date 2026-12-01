/* REVIEW(float-cast): pcode has 56 int->float and 1 float->int reinterpret casts; rewrote 57 and 1 */

undefined4
FUN_000ba9d0(int param_1,int *param_2,int param_3,double *param_4,float *param_5,float *param_6,
            undefined1 param_7)

{
  char *pcVar1;
  string *psVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  char *pcVar13;
  float *pfVar14;
  undefined1 *puVar15;
  char *pcVar16;
  char *pcVar17;
  int iVar18;
  undefined4 *puVar19;
  int iVar20;
  undefined4 **ppuVar21;
  char cVar22;
  char *pcVar23;
  byte bVar24;
  byte bVar25;
  bool bVar26;
  bool bVar27;
  uint in_fpscr;
  uint uVar28;
  uint uVar29;
  float fVar30;
  float fVar31;
  int iVar32;
  int iVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  int iVar39;
  float fVar40;
  undefined4 *puVar41;
  double dVar42;
  undefined1 *local_d4;
  char *local_d0;
  int local_cc;
  char *local_c0;
  int local_bc;
  char *local_b8;
  int local_b4;
  undefined1 *local_b0;
  uint local_ac;
  uint local_a8;
  float local_a0;
  float local_9c [2];
  char local_94 [4];
  int local_90;
  uint local_8c;
  undefined8 *local_88;
  undefined8 *local_84;
  undefined8 *local_80;
  undefined1 *local_7c [2];
  undefined1 auStack_74 [16];
  undefined4 *local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  int local_50;
  char *local_4c;
  char *local_48;
  char *local_44;
  
  dVar42 = param_4[2];
  uVar29 = in_fpscr & 0xfffffff | (uint)(dVar42 < 3.141592653589793) << 0x1f |
           (uint)(dVar42 == 3.141592653589793) << 0x1e;
  bVar24 = (byte)(uVar29 >> 0x18);
  if (!(bool)(bVar24 >> 6 & 1) && (bool)(bVar24 >> 7) == NAN(dVar42)) {
    do {
      dVar42 = dVar42 - 6.283185307179586;
      uVar29 = uVar29 & 0xfffffff | (uint)(dVar42 < 3.141592653589793) << 0x1f |
               (uint)(dVar42 == 3.141592653589793) << 0x1e;
      bVar24 = (byte)(uVar29 >> 0x18);
    } while (!(bool)(bVar24 >> 6 & 1) && (bool)(bVar24 >> 7) == NAN(dVar42));
  }
  uVar29 = uVar29 & 0xfffffff;
  for (; dVar42 < -3.141592653589793; dVar42 = dVar42 + 6.283185307179586) {
  }
  iVar20 = *param_2;
  puVar41 = (undefined4 *)(BITCAST(undefined4 *, (float)*(double *)(iVar20 + 0x10)));
  iVar7 = (int)(longlong)
               ((*(double *)(iVar20 + 0x28) - (double)(float)param_4[1]) / (double)BITCAST(float, puVar41));
  iVar39 = (int)(longlong)
                ((*(double *)(iVar20 + 0x20) - (double)(float)*param_4) / (double)BITCAST(float, puVar41));
  FUN_000ad2e4((uint *)((uint *)&local_64),(undefined4)(vsnprintf),(size_t)(0x10),(char *)("%d"),(undefined1)(param_7));
  psVar2 = (string *)((string *)std____cxx11__string__append((char *)&local_64));
  std____cxx11__string__string((string *)local_7c,psVar2);
  if (local_64 != &local_5c) {
    operator_delete(local_64);
  }
  pfVar14 = (float *)((float *)(param_3 + 0x24));
  iVar10 = 0;
  local_88 = (undefined8 *)((undefined8 *)0x0);
  local_84 = (undefined8 *)((undefined8 *)0x0);
  local_80 = (undefined8 *)((undefined8 *)0x0);
  while( true ) {
    puVar5 = (undefined8 *)(local_80);
    puVar4 = (undefined8 *)(local_84);
    fVar40 = *pfVar14;
    pfVar14 = (float *)(pfVar14 + 1);
    fVar36 = BITCAST(float, VCVT_S32_TO_F32(iVar10,(byte)(uVar29 >> 0x16) & 3));
    sincosf(((float)dVar42 + 1.5707964) - (fVar36 * 3.1415927) / 180.0,local_9c,&local_a0);
    local_64 = (undefined4 *)((undefined4 *)(int)((local_a0 * fVar40) / BITCAST(float, puVar41)));
    local_60 = BITCAST(float, (int)(-(fVar40 * local_9c[0]) / BITCAST(float, puVar41)));
    if (puVar5 == puVar4) {
      FUN_000b5bcc((int *)((int *)&local_88),(undefined4 *)(&local_64));
    }
    else {
      if (puVar4 != (undefined8 *)0x0) {
        *(undefined4 **)puVar4 = (undefined4 *)(local_64);
        *(float *)((int)puVar4 + 4) = local_60;
      }
      local_84 = (undefined8 *)(puVar4 + 1);
    }
    if (iVar10 == 0x167) break;
    iVar10 = iVar10 + 1;
  }
  if (local_88 == local_84) {
    iVar10 = 2;
    uVar11 = 4;
    local_bc = 2;
    local_ac = 0x80000001;
    local_b4 = 0x7fffffff;
    local_a8 = 0x80000001;
    local_cc = 0x7fffffff;
  }
  else {
    puVar4 = (undefined8 *)(local_88 + 1);
    if (local_84 < &DAT_00000018 || local_84 + -3 <= puVar4) {
      iVar18 = -0x80000000;
      local_b4 = 0x7fffffff;
      iVar10 = -0x80000000;
      local_cc = 0x7fffffff;
      puVar5 = (undefined8 *)(local_88);
      puVar6 = (undefined8 *)(puVar4);
    }
    else {
      iVar10 = -0x80000000;
      local_cc = 0x7fffffff;
      iVar18 = -0x80000000;
      local_b4 = 0x7fffffff;
      puVar5 = (undefined8 *)(puVar4);
      do {
        puVar6 = (undefined8 *)(puVar5);
        fVar36 = BITCAST(float, VCVT_S32_TO_F32(local_cc,(byte)(uVar29 >> 0x16) & 3));
        fVar40 = BITCAST(float, VCVT_S32_TO_F32(iVar10,(byte)(uVar29 >> 0x16) & 3));
        fVar30 = BITCAST(float, VCVT_S32_TO_F32(local_b4,(byte)(uVar29 >> 0x16) & 3));
        fVar35 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(puVar6 + -1),(byte)(uVar29 >> 0x16) & 3))
        ;
        fVar31 = BITCAST(float, VCVT_S32_TO_F32(iVar18,(byte)(uVar29 >> 0x16) & 3));
        HintPreloadData(puVar6 + 10);
        uVar29 = uVar29 & 0xfffffff;
        fVar37 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)((int)puVar6 + -4),
                                            (byte)(uVar29 >> 0x16) & 3));
        uVar11 = uVar29 | (uint)(fVar35 < fVar40) << 0x1f | (uint)(fVar35 == fVar40) << 0x1e;
        uVar28 = uVar11 | (uint)(NAN(fVar35) || NAN(fVar40)) << 0x1c;
        if (fVar35 < fVar36) {
          local_cc = (int)fVar35;
        }
        bVar24 = (byte)(uVar11 >> 0x18);
        fVar36 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)puVar6,(byte)(uVar28 >> 0x16) & 3));
        iVar32 = (int)fVar35;
        if ((bool)(bVar24 >> 6 & 1) || bVar24 >> 7 != ((byte)(uVar28 >> 0x1c) & 1)) {
          iVar32 = iVar10;
        }
        uVar11 = uVar29 | (uint)(fVar37 < fVar31) << 0x1f | (uint)(fVar37 == fVar31) << 0x1e;
        uVar28 = uVar11 | (uint)(NAN(fVar37) || NAN(fVar31)) << 0x1c;
        fVar40 = BITCAST(float, VCVT_S32_TO_F32(local_cc,(byte)(uVar28 >> 0x16) & 3));
        fVar31 = BITCAST(float, VCVT_S32_TO_F32(iVar32,(byte)(uVar28 >> 0x16) & 3));
        if (fVar37 < fVar30) {
          local_b4 = (int)fVar37;
        }
        bVar24 = (byte)(uVar11 >> 0x18);
        iVar33 = (int)fVar37;
        if ((bool)(bVar24 >> 6 & 1) || bVar24 >> 7 != ((byte)(uVar28 >> 0x1c) & 1)) {
          iVar33 = iVar18;
        }
        fVar30 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)((int)puVar6 + 4),
                                            (byte)(uVar28 >> 0x16) & 3));
        if (fVar36 < fVar40) {
          local_cc = (int)fVar36;
        }
        uVar11 = uVar29 | (uint)(fVar36 < fVar31) << 0x1f | (uint)(fVar36 == fVar31) << 0x1e;
        uVar28 = uVar11 | (uint)(NAN(fVar36) || NAN(fVar31)) << 0x1c;
        fVar40 = BITCAST(float, VCVT_S32_TO_F32(local_b4,(byte)(uVar28 >> 0x16) & 3));
        fVar31 = BITCAST(float, VCVT_S32_TO_F32(iVar33,(byte)(uVar28 >> 0x16) & 3));
        fVar35 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(puVar6 + 1),(byte)(uVar28 >> 0x16) & 3));
        bVar24 = (byte)(uVar11 >> 0x18);
        if (!(bool)(bVar24 >> 6 & 1) && bVar24 >> 7 == ((byte)(uVar28 >> 0x1c) & 1)) {
          iVar32 = (int)fVar36;
        }
        uVar11 = uVar29 | (uint)(fVar30 < fVar31) << 0x1f | (uint)(fVar30 == fVar31) << 0x1e;
        uVar28 = uVar11 | (uint)(NAN(fVar30) || NAN(fVar31)) << 0x1c;
        fVar36 = BITCAST(float, VCVT_S32_TO_F32(local_cc,(byte)(uVar28 >> 0x16) & 3));
        if (fVar30 < fVar40) {
          local_b4 = (int)fVar30;
        }
        fVar40 = BITCAST(float, VCVT_S32_TO_F32(iVar32,(byte)(uVar28 >> 0x16) & 3));
        bVar24 = (byte)(uVar11 >> 0x18);
        if (!(bool)(bVar24 >> 6 & 1) && bVar24 >> 7 == ((byte)(uVar28 >> 0x1c) & 1)) {
          iVar33 = (int)fVar30;
        }
        fVar31 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)((int)puVar6 + 0xc),
                                            (byte)(uVar28 >> 0x16) & 3));
        fVar30 = BITCAST(float, VCVT_S32_TO_F32(local_b4,(byte)(uVar29 >> 0x16) & 3));
        if (fVar35 < fVar36) {
          local_cc = (int)fVar35;
        }
        uVar11 = uVar29 | (uint)(fVar35 < fVar40) << 0x1f | (uint)(fVar35 == fVar40) << 0x1e;
        uVar28 = uVar11 | (uint)(NAN(fVar35) || NAN(fVar40)) << 0x1c;
        fVar36 = BITCAST(float, VCVT_S32_TO_F32(iVar33,(byte)(uVar28 >> 0x16) & 3));
        bVar24 = (byte)(uVar11 >> 0x18);
        fVar40 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(puVar6 + 2),(byte)(uVar28 >> 0x16) & 3));
        iVar10 = (int)fVar35;
        if ((bool)(bVar24 >> 6 & 1) || bVar24 >> 7 != ((byte)(uVar28 >> 0x1c) & 1)) {
          iVar10 = iVar32;
        }
        uVar11 = uVar29 | (uint)(fVar31 < fVar36) << 0x1f | (uint)(fVar31 == fVar36) << 0x1e;
        uVar28 = uVar11 | (uint)(NAN(fVar31) || NAN(fVar36)) << 0x1c;
        fVar36 = BITCAST(float, VCVT_S32_TO_F32(local_cc,(byte)(uVar28 >> 0x16) & 3));
        fVar35 = BITCAST(float, VCVT_S32_TO_F32(iVar10,(byte)(uVar28 >> 0x16) & 3));
        if (fVar31 < fVar30) {
          local_b4 = (int)fVar31;
        }
        bVar24 = (byte)(uVar11 >> 0x18);
        fVar30 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)((int)puVar6 + 0x14),
                                            (byte)(uVar28 >> 0x16) & 3));
        iVar18 = (int)fVar31;
        if ((bool)(bVar24 >> 6 & 1) || bVar24 >> 7 != ((byte)(uVar28 >> 0x1c) & 1)) {
          iVar18 = iVar33;
        }
        fVar31 = BITCAST(float, VCVT_S32_TO_F32(local_b4,(byte)(uVar29 >> 0x16) & 3));
        fVar37 = BITCAST(float, VCVT_S32_TO_F32(iVar18,(byte)(uVar29 >> 0x16) & 3));
        if (fVar40 < fVar36) {
          local_cc = (int)fVar40;
        }
        if (fVar35 < fVar40) {
          iVar10 = (int)fVar40;
        }
        uVar11 = uVar29 | (uint)(fVar30 < fVar37) << 0x1f | (uint)(fVar30 == fVar37) << 0x1e;
        uVar29 = uVar11 | (uint)(NAN(fVar30) || NAN(fVar37)) << 0x1c;
        if (fVar30 < fVar31) {
          local_b4 = (int)fVar30;
        }
        bVar24 = (byte)(uVar11 >> 0x18);
        if (!(bool)(bVar24 >> 6 & 1) && bVar24 >> 7 == ((byte)(uVar29 >> 0x1c) & 1)) {
          iVar18 = (int)fVar30;
        }
        puVar5 = (undefined8 *)(puVar6 + 4);
      } while (puVar6 + 4 < local_84 + -3);
      puVar5 = (undefined8 *)(puVar6 + 3);
      puVar6 = (undefined8 *)(puVar6 + 4);
    }
    while( true ) {
      fVar36 = BITCAST(float, VCVT_S32_TO_F32(local_cc,(byte)(uVar29 >> 0x16) & 3));
      fVar35 = BITCAST(float, VCVT_S32_TO_F32((int)*puVar5,(byte)(uVar29 >> 0x16) & 3));
      fVar37 = BITCAST(float, VCVT_S32_TO_F32((int)((ulonglong)*puVar5 >> 0x20),
                                          (byte)(uVar29 >> 0x16) & 3));
      fVar40 = BITCAST(float, VCVT_S32_TO_F32(iVar10,(byte)(uVar29 >> 0x16) & 3));
      fVar30 = BITCAST(float, VCVT_S32_TO_F32(local_b4,(byte)(uVar29 >> 0x16) & 3));
      fVar31 = BITCAST(float, VCVT_S32_TO_F32(iVar18,(byte)((uVar29 & 0xfffffff) >> 0x16) & 3));
      if (fVar35 < fVar36) {
        local_cc = (int)fVar35;
      }
      if (fVar40 < fVar35) {
        iVar10 = (int)fVar35;
      }
      uVar11 = uVar29 & 0xfffffff | (uint)(fVar37 < fVar31) << 0x1f |
               (uint)(fVar37 == fVar31) << 0x1e;
      uVar29 = uVar11 | (uint)(NAN(fVar37) || NAN(fVar31)) << 0x1c;
      if (fVar37 < fVar30) {
        local_b4 = (int)fVar37;
      }
      bVar24 = (byte)(uVar11 >> 0x18);
      if (!(bool)(bVar24 >> 6 & 1) && bVar24 >> 7 == ((byte)(uVar29 >> 0x1c) & 1)) {
        iVar18 = (int)fVar37;
      }
      if (local_84 == puVar6) break;
      puVar5 = (undefined8 *)(puVar6);
      puVar6 = (undefined8 *)(puVar6 + 1);
    }
    local_a8 = -local_cc;
    local_ac = -local_b4;
    do {
      bVar26 = local_84 != puVar4;
      *(int *)(puVar4 + -1) = *(int *)(puVar4 + -1) - local_cc;
      *(int *)((int)puVar4 + -4) = *(int *)((int)puVar4 + -4) - local_b4;
      puVar4 = (undefined8 *)(puVar4 + 1);
    } while (bVar26);
    iVar10 = (iVar10 - local_cc) + 1;
    local_bc = (iVar18 - local_b4) + 1;
    uVar11 = local_bc * iVar10;
    if (uVar11 == 0) {
      local_c0 = (char *)((char *)0x0);
      local_b8 = (char *)((char *)0x0);
      local_b0 = (undefined1 *)((undefined1 *)0x0);
      goto LAB_000bae78;
    }
  }
  local_c0 = (char *)(operator_new(uVar11));
  memset(local_c0,0,uVar11);
  local_b8 = (char *)(local_c0 + uVar11);
  local_b0 = (undefined1 *)(operator_new(uVar11));
  memset(local_b0,0,uVar11);
LAB_000bae78:
  if (0 < local_bc) {
    uVar11 = local_b4 + iVar39;
    local_d4 = (undefined1 *)(local_b0);
    do {
      if (0 < iVar10) {
        puVar12 = (undefined4 *)((undefined4 *)(iVar7 + local_cc));
        puVar19 = (undefined4 *)((undefined4 *)(local_cc + iVar10 + iVar7));
        puVar15 = (undefined1 *)(local_d4);
LAB_000baec2:
        do {
          if (-1 < (int)puVar12) {
            if ((int)puVar12 < *(int *)(iVar20 + 0x30)) {
              uVar28 = ~uVar11 >> 0x1f;
            }
            else {
              uVar28 = 0;
            }
            if ((uVar28 != 0) && ((int)uVar11 < *(int *)(iVar20 + 0x34))) {
              local_64 = (undefined4 *)(puVar12);
              local_60 = BITCAST(float, uVar11);
              fVar36 = cartographer_206d50((int)(iVar20),(int *)((int *)&local_64));
              puVar12 = (undefined4 *)((undefined4 *)((int)puVar12 + 1));
              lVar3 = lround((1.0 - (double)fVar36) * 255.0);
              *puVar15 = (char)lVar3;
              puVar15 = (undefined1 *)(puVar15 + 1);
              if (puVar12 == puVar19) break;
              goto LAB_000baec2;
            }
          }
          puVar12 = (undefined4 *)((undefined4 *)((int)puVar12 + 1));
          *puVar15 = 0;
          puVar15 = (undefined1 *)(puVar15 + 1);
        } while (puVar12 != puVar19);
      }
      uVar11 = uVar11 + 1;
      local_d4 = (undefined1 *)(local_d4 + iVar10);
    } while (uVar11 != local_bc + local_b4 + iVar39);
  }
  if (*(int *)(param_1 + 0xe18) < 2) {
    cVar22 = -1;
  }
  else {
    cVar22 = -0x80;
  }
  if (local_84 != local_88) {
    puVar4 = (undefined8 *)(local_88 + 3);
    fVar36 = BITCAST(float, VCVT_S32_TO_F32(local_a8,(byte)(uVar29 >> 0x16) & 3));
    fVar40 = BITCAST(float, VCVT_S32_TO_F32(local_ac,(byte)(uVar29 >> 0x16) & 3));
    ppuVar21 = (undefined4 **)(&local_64);
    do {
      HintPreloadData(puVar4);
      fVar31 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(puVar4 + -3) + local_cc,
                                          (byte)(uVar29 >> 0x16) & 3));
      fVar35 = BITCAST(float, VCVT_S32_TO_F32(*(int *)((int)puVar4 + -0x14) + local_b4,
                                          (byte)(uVar29 >> 0x16) & 3));
      fVar30 = ABS(fVar35);
      if (!NAN(ABS(fVar31)) && !NAN(ABS(fVar35))) {
        fVar30 = ABS(fVar31);
      }
      uVar11 = uVar29 & 0xfffffff | (uint)(fVar30 < 1.0) << 0x1f;
      uVar29 = uVar11 | (uint)NAN(fVar30) << 0x1c;
      bVar24 = (byte)(uVar11 >> 0x1f);
      bVar25 = (byte)(uVar29 >> 0x1c) & 1;
      if (bVar24 == bVar25) {
        ppuVar21 = (undefined4 **)((undefined4 **)0x0);
      }
      if (bVar24 == bVar25) {
        iVar18 = 1;
        fVar37 = fVar40;
        fVar38 = fVar36;
        do {
          iVar32 = (int)fVar38;
          bVar26 = iVar32 == 0;
          if (-1 < iVar32) {
            bVar26 = iVar10 == iVar32;
          }
          if (!bVar26 && (-1 < iVar32 && iVar32 <= iVar10)) {
            iVar33 = (int)fVar37;
            bVar26 = iVar33 == 0;
            if (-1 < iVar33) {
              bVar26 = local_bc == iVar33;
            }
            if (!bVar26 && (-1 < iVar33 && iVar33 <= local_bc)) {
              iVar32 = iVar33 * iVar10 + iVar32;
              pcVar8 = (char *)(local_c0 + iVar32);
              if ((byte)local_b0[iVar32] < 0x28) {
                ppuVar21 = (undefined4 **)((undefined4 **)((int)ppuVar21 + 1));
              }
              if ((int)ppuVar21 < 4) {
                *pcVar8 = -1;
              }
              else if (*pcVar8 == '\0') {
                *pcVar8 = cVar22;
              }
            }
          }
          iVar18 = iVar18 + 1;
          fVar38 = fVar38 + fVar31 / fVar30;
          fVar37 = fVar37 + fVar35 / fVar30;
          fVar34 = BITCAST(float, VCVT_S32_TO_F32(iVar18,(byte)(uVar29 >> 0x16) & 3));
          uVar11 = uVar29 & 0xfffffff | (uint)(fVar30 < fVar34) << 0x1f;
          uVar29 = uVar11 | (uint)(NAN(fVar30) || NAN(fVar34)) << 0x1c;
        } while ((byte)(uVar11 >> 0x1f) == ((byte)(uVar29 >> 0x1c) & 1));
      }
      puVar5 = (undefined8 *)(puVar4 + -2);
      puVar4 = (undefined8 *)(puVar4 + 1);
    } while (local_84 != puVar5);
  }
  local_60 = 1.0 / BITCAST(float, puVar41);
  local_90._0_1_ = 0xff;
  local_50 = local_bc;
  local_4c = (char *)(local_c0);
  local_48 = (char *)(local_b8);
  local_44 = (char *)(local_b8);
  local_94[0] = -1;
  local_5c = 0;
  local_58 = 0;
  local_64 = (undefined4 *)(puVar41);
  local_54 = iVar10;
  FUN_000ba758(BITCAST(float, puVar41),(int)((int)&local_64),(char *)(local_94),(undefined1 *)((undefined1 *)&local_90));
  local_94[0] = -0x80;
  local_90 = CONCAT31(local_90._1_3_,0x80);
  FUN_000ba758(BITCAST(float, local_64),(int)((int)&local_64),(char *)(local_94),(undefined1 *)((undefined1 *)&local_90));
  pcVar1 = (char *)(local_48);
  pcVar8 = (char *)(local_4c);
  local_44 = (char *)((char *)0x0);
  local_4c = (char *)((void *)0x0);
  local_48 = (char *)((char *)0x0);
  if (0 < local_bc) {
    uVar11 = local_b4 + iVar39;
    local_d0 = (char *)(pcVar8);
    do {
      if (0 < iVar10) {
        iVar18 = local_cc + iVar7;
        iVar32 = iVar10 + local_cc + iVar7;
        pcVar16 = (char *)(local_d0);
        do {
          while (*pcVar16 == -1) {
            local_90 = iVar18;
            local_8c = uVar11;
            if (iVar18 < 0) {
LAB_000bb112:
              *pcVar16 = -0x80;
            }
            else {
              if (iVar18 < *(int *)(iVar20 + 0x30)) {
                uVar28 = ~uVar11 >> 0x1f;
              }
              else {
                uVar28 = 0;
              }
              if (((uVar28 == 0) || (*(int *)(iVar20 + 0x34) <= (int)uVar11)) ||
                 (bVar26 = cartographer_203720((int)(iVar20),(int *)(&local_90)), !bVar26)) goto LAB_000bb112;
              fVar36 = cartographer_206d50((int)(iVar20),(int *)(&local_90));
              lVar3 = lround((1.0 - (double)fVar36) * 255.0);
              if (lVar3 < 0x95) goto LAB_000bb112;
              *pcVar16 = -1;
            }
            iVar18 = iVar18 + 1;
            pcVar16 = (char *)(pcVar16 + 1);
            if (iVar32 == iVar18) goto LAB_000bb11e;
          }
          iVar18 = iVar18 + 1;
          pcVar16 = (char *)(pcVar16 + 1);
        } while (iVar32 != iVar18);
      }
LAB_000bb11e:
      uVar11 = uVar11 + 1;
      local_d0 = (char *)(local_d0 + iVar10);
    } while (local_bc + local_b4 + iVar39 != uVar11);
  }
  if (pcVar8 == pcVar1) {
    fVar36 = BITCAST(float, puVar41) * 0.0 * BITCAST(float, puVar41);
    *param_5 = fVar36;
  }
  else {
    pcVar23 = (char *)(pcVar1 + -0x1f);
    pcVar16 = (char *)(pcVar8 + 1);
    if (pcVar1 < (char *)0x1f || pcVar23 <= pcVar16) {
      iVar7 = 0;
      pcVar13 = (char *)(pcVar8);
    }
    else {
      iVar7 = 0;
      pcVar17 = (char *)(pcVar8);
      do {
        pcVar13 = (char *)(pcVar17 + 0x20);
        pcVar9 = (char *)(pcVar17 + 0x21);
        if (*pcVar17 == -1) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar17[1] == -1) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar17[2] == -1) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar17[3] == -1) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar17[4] == -1) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar17[5] == -1) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar17[6] == -1) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar17[7] == -1) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar17[8] == -1) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar17[9] == -1) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar17[10] == -1) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar17[0xb] == -1) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar17[0xc] == -1) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar17[0xd] == -1) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar17[0xe] == -1) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar17[0xf] == -1) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar17[0x10] == -1) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar17[0x11] == -1) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar17[0x12] == -1) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar17[0x13] == -1) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar17[0x14] == -1) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar17[0x15] == -1) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar17[0x16] == -1) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar17[0x17] == -1) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar17[0x18] == -1) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar17[0x19] == -1) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar17[0x1a] == -1) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar17[0x1b] == -1) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar17[0x1c] == -1) {
          iVar7 = iVar7 + 1;
        }
        HintPreloadData(pcVar17 + 0x22);
        if (pcVar17[0x1d] == -1) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar17[0x1e] == -1) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar17[0x1f] == -1) {
          iVar7 = iVar7 + 1;
        }
        pcVar17 = (char *)(pcVar13);
      } while (pcVar9 < pcVar23);
    }
    do {
      pcVar17 = (char *)(pcVar13 + 1);
      if (*pcVar13 == -1) {
        iVar7 = iVar7 + 1;
      }
      pcVar13 = (char *)(pcVar17);
    } while (pcVar1 != pcVar17);
    fVar36 = BITCAST(float, VCVT_S32_TO_F32(iVar7,(byte)(uVar29 >> 0x16) & 3));
    *param_5 = fVar36 * BITCAST(float, puVar41) * BITCAST(float, puVar41);
    bVar27 = pcVar16 <= pcVar23;
    bVar26 = pcVar23 == pcVar16;
    if (bVar27 && !bVar26) {
      bVar27 = &DAT_0000001d < pcVar1;
      bVar26 = pcVar1 == (char *)0x1e;
    }
    if (!bVar27 || bVar26) {
      iVar7 = 0;
      pcVar16 = (char *)(pcVar8);
    }
    else {
      iVar7 = 0;
      pcVar13 = (char *)(pcVar8);
      do {
        pcVar9 = (char *)(pcVar13 + 0x21);
        if (*pcVar13 == -0x80) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar13[1] == -0x80) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar13[2] == -0x80) {
          iVar7 = iVar7 + 1;
        }
        HintPreloadData(pcVar13 + 0x22);
        if (pcVar13[3] == -0x80) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar13[4] == -0x80) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar13[5] == -0x80) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar13[6] == -0x80) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar13[7] == -0x80) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar13[8] == -0x80) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar13[9] == -0x80) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar13[10] == -0x80) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar13[0xb] == -0x80) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar13[0xc] == -0x80) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar13[0xd] == -0x80) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar13[0xe] == -0x80) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar13[0xf] == -0x80) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar13[0x10] == -0x80) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar13[0x11] == -0x80) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar13[0x12] == -0x80) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar13[0x13] == -0x80) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar13[0x14] == -0x80) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar13[0x15] == -0x80) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar13[0x16] == -0x80) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar13[0x17] == -0x80) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar13[0x18] == -0x80) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar13[0x19] == -0x80) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar13[0x1a] == -0x80) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar13[0x1b] == -0x80) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar13[0x1c] == -0x80) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar13[0x1d] == -0x80) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar13[0x1e] == -0x80) {
          iVar7 = iVar7 + 1;
        }
        if (pcVar13[0x1f] == -0x80) {
          iVar7 = iVar7 + 1;
        }
        pcVar16 = (char *)(pcVar13 + 0x20);
        pcVar13 = (char *)(pcVar13 + 0x20);
      } while (pcVar9 < pcVar23);
    }
    do {
      pcVar23 = (char *)(pcVar16 + 1);
      if (*pcVar16 == -0x80) {
        iVar7 = iVar7 + 1;
      }
      pcVar16 = (char *)(pcVar23);
    } while (pcVar23 != pcVar17);
    fVar36 = BITCAST(float, VCVT_S32_TO_F32(iVar7,(byte)(uVar29 >> 0x16) & 3));
    fVar36 = fVar36 * BITCAST(float, puVar41) * BITCAST(float, puVar41);
  }
  iVar7 = *(int *)(param_1 + 0xe18);
  *param_6 = fVar36;
  if (1 < iVar7) {
    fVar40 = *param_5;
    uVar29 = uVar29 & 0xfffffff | (uint)(fVar40 < 0.0) << 0x1f | (uint)(fVar40 == 0.0) << 0x1e;
    uVar11 = uVar29 | (uint)NAN(fVar40) << 0x1c;
    bVar24 = (byte)(uVar29 >> 0x18);
    if (!(bool)(bVar24 >> 6 & 1) && bVar24 >> 7 == ((byte)(uVar11 >> 0x1c) & 1)) {
      fVar30 = FUN_000a2ae0();
      iVar39 = (int)((fVar30 / 2000.0) / BITCAST(float, puVar41));
      iVar7 = local_ac - iVar39;
      if (iVar7 <= iVar39 - local_b4) {
        pcVar16 = (char *)(pcVar8 + iVar10 * iVar7);
        do {
          if ((int)(local_a8 - iVar39) <= iVar39 - local_cc) {
            bVar26 = iVar7 == 0;
            if (-1 < iVar7) {
              bVar26 = local_bc == iVar7;
            }
            if (!bVar26 && (-1 < iVar7 && iVar7 <= local_bc)) {
              uVar29 = local_a8 - iVar39;
              do {
                uVar28 = ~uVar29 >> 0x1f;
                if (iVar10 <= (int)uVar29) {
                  uVar28 = 0;
                }
                if (uVar28 != 0) {
                  pcVar16[uVar29] = -1;
                }
                uVar29 = uVar29 + 1;
              } while (uVar29 != (iVar39 - local_cc) + 1U);
            }
          }
          iVar7 = iVar7 + 1;
          pcVar16 = (char *)(pcVar16 + iVar10);
        } while (iVar7 != (iVar39 - local_b4) + 1);
      }
      FUN_00096e84((int)((int)pcVar8),(int)(iVar10),(int)(local_bc),(uint)(local_a8),(uint)(local_ac),(char)(-1),(char)('@'));
      if (pcVar8 == pcVar1) {
        fVar30 = 0.0;
      }
      else {
        pcVar16 = (char *)(pcVar1 + -0x1f);
        bVar27 = pcVar8 + 1 <= pcVar16;
        bVar26 = pcVar16 == pcVar8 + 1;
        if (bVar27 && !bVar26) {
          bVar27 = &DAT_0000001d < pcVar1;
          bVar26 = pcVar1 == (char *)0x1e;
        }
        if (bVar27 && !bVar26) {
          iVar7 = 0;
          pcVar23 = (char *)(pcVar8);
          do {
            pcVar13 = (char *)(pcVar23 + 0x21);
            if (*pcVar23 == '@') {
              iVar7 = iVar7 + 1;
            }
            if (pcVar23[1] == '@') {
              iVar7 = iVar7 + 1;
            }
            if (pcVar23[2] == '@') {
              iVar7 = iVar7 + 1;
            }
            if (pcVar23[3] == '@') {
              iVar7 = iVar7 + 1;
            }
            if (pcVar23[4] == '@') {
              iVar7 = iVar7 + 1;
            }
            if (pcVar23[5] == '@') {
              iVar7 = iVar7 + 1;
            }
            if (pcVar23[6] == '@') {
              iVar7 = iVar7 + 1;
            }
            if (pcVar23[7] == '@') {
              iVar7 = iVar7 + 1;
            }
            if (pcVar23[8] == '@') {
              iVar7 = iVar7 + 1;
            }
            if (pcVar23[9] == '@') {
              iVar7 = iVar7 + 1;
            }
            if (pcVar23[10] == '@') {
              iVar7 = iVar7 + 1;
            }
            if (pcVar23[0xb] == '@') {
              iVar7 = iVar7 + 1;
            }
            if (pcVar23[0xc] == '@') {
              iVar7 = iVar7 + 1;
            }
            if (pcVar23[0xd] == '@') {
              iVar7 = iVar7 + 1;
            }
            if (pcVar23[0xe] == '@') {
              iVar7 = iVar7 + 1;
            }
            if (pcVar23[0xf] == '@') {
              iVar7 = iVar7 + 1;
            }
            if (pcVar23[0x10] == '@') {
              iVar7 = iVar7 + 1;
            }
            if (pcVar23[0x11] == '@') {
              iVar7 = iVar7 + 1;
            }
            if (pcVar23[0x12] == '@') {
              iVar7 = iVar7 + 1;
            }
            if (pcVar23[0x13] == '@') {
              iVar7 = iVar7 + 1;
            }
            if (pcVar23[0x14] == '@') {
              iVar7 = iVar7 + 1;
            }
            if (pcVar23[0x15] == '@') {
              iVar7 = iVar7 + 1;
            }
            if (pcVar23[0x16] == '@') {
              iVar7 = iVar7 + 1;
            }
            if (pcVar23[0x17] == '@') {
              iVar7 = iVar7 + 1;
            }
            if (pcVar23[0x18] == '@') {
              iVar7 = iVar7 + 1;
            }
            if (pcVar23[0x19] == '@') {
              iVar7 = iVar7 + 1;
            }
            if (pcVar23[0x1a] == '@') {
              iVar7 = iVar7 + 1;
            }
            if (pcVar23[0x1b] == '@') {
              iVar7 = iVar7 + 1;
            }
            if (pcVar23[0x1c] == '@') {
              iVar7 = iVar7 + 1;
            }
            HintPreloadData(pcVar23 + 0x22);
            if (pcVar23[0x1d] == '@') {
              iVar7 = iVar7 + 1;
            }
            if (pcVar23[0x1e] == '@') {
              iVar7 = iVar7 + 1;
            }
            if (pcVar23[0x1f] == '@') {
              iVar7 = iVar7 + 1;
            }
            pcVar17 = (char *)(pcVar23 + 0x20);
            pcVar23 = (char *)(pcVar23 + 0x20);
          } while (pcVar13 < pcVar16);
        }
        else {
          iVar7 = 0;
          pcVar17 = (char *)(pcVar8);
        }
        do {
          pcVar16 = (char *)(pcVar17 + 1);
          if (*pcVar17 == '@') {
            iVar7 = iVar7 + 1;
          }
          pcVar17 = (char *)(pcVar16);
        } while (pcVar1 != pcVar16);
        fVar30 = BITCAST(float, VCVT_S32_TO_F32(iVar7,(byte)(uVar11 >> 0x16) & 3));
      }
      fVar30 = BITCAST(float, puVar41) * fVar30 * BITCAST(float, puVar41);
      if (0.0 < fVar30) {
        *param_5 = fVar30;
        *param_6 = (fVar40 + fVar36) - fVar30;
      }
    }
  }
  if (local_4c != (void *)0x0) {
    operator_delete(local_4c);
  }
  if (local_b0 != (undefined1 *)0x0) {
    operator_delete(local_b0);
  }
  if (pcVar8 != (char *)0x0) {
    operator_delete(pcVar8);
  }
  if (local_88 != (undefined8 *)0x0) {
    operator_delete(local_88);
  }
  if (local_7c[0] != auStack_74) {
    operator_delete(local_7c[0]);
  }
  return 1;
}


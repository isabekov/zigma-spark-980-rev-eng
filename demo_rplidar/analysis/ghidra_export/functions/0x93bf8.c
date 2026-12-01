/* REVIEW(float-cast): pcode has 67 int->float and 31 float->int reinterpret casts; rewrote 72 and 9 */

int FUN_00093bf8(float *param_1,float *param_2,int *param_3,undefined4 *param_4,int *param_5,
                int *param_6,int *param_7,byte param_8,char param_9,ushort param_10,ushort param_11)

{
  short *psVar1;
  char cVar2;
  undefined1 uVar3;
  short sVar4;
  short sVar5;
  byte bVar6;
  uint uVar7;
  int *piVar8;
  float *pfVar9;
  float *pfVar10;
  undefined4 uVar11;
  int iVar12;
  undefined2 *puVar13;
  short *psVar14;
  float *pfVar15;
  int iVar16;
  uint uVar17;
  undefined4 *puVar18;
  float *pfVar19;
  float *pfVar20;
  undefined4 *puVar21;
  undefined4 *unaff_r8;
  undefined4 *puVar22;
  uint uVar23;
  short *psVar24;
  uint uVar25;
  uint uVar26;
  bool bVar27;
  uint in_fpscr;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  int iVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  int iVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  ulonglong uVar47;
  uint local_9c;
  undefined1 auStack_7c [4];
  int local_78;
  short local_74;
  short local_72;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined4 local_68;
  void *local_64;
  void *local_60;
  undefined4 local_5c;
  undefined2 *local_58;
  undefined2 *local_54;
  undefined2 *local_50;
  float *local_4c;
  float *local_48;
  float *local_44;
  
  local_70 = (undefined4 *)((undefined4 *)0x0);
  local_6c = (undefined4 *)((undefined4 *)0x0);
  local_68 = 0;
  local_64 = (void *)((void *)0x0);
  local_60 = (void *)((void *)0x0);
  local_5c = 0;
  puVar18 = (undefined4 *)((undefined4 *)*param_4);
  puVar21 = (undefined4 *)((undefined4 *)param_4[1]);
  bVar27 = puVar18 != puVar21;
  if (bVar27) {
    unaff_r8 = (undefined4 *)(puVar18);
  }
  while (bVar27) {
    if ((void *)*unaff_r8 != (void *)0x0) {
      operator_delete((void *)*unaff_r8);
    }
    bVar27 = puVar21 != unaff_r8 + 3;
    unaff_r8 = (undefined4 *)(unaff_r8 + 3);
  }
  param_4[1] = puVar18;
  local_78 = 0;
  fVar45 = *param_1;
  fVar28 = FUN_000a2ae0();
  fVar31 = param_1[0xe];
  fVar46 = param_1[0xd];
  fVar29 = *param_2;
  fVar32 = param_1[0xf];
  fVar30 = param_2[1];
  uVar47 = CONCAT44(fVar46,fVar46);
  fVar33 = BITCAST(float, VCVT_S32_TO_F32(param_1[0x10],(byte)(in_fpscr >> 0x16) & 3));
  fVar43 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar31 + fVar46 * fVar29),(byte)(in_fpscr >> 0x16) & 3));
  cVar2 = *(char *)((int)param_1 + 0x2a);
  fVar41 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar32 + fVar46 * fVar30),(byte)(in_fpscr >> 0x16) & 3));
  uVar3 = *(undefined1 *)((int)param_1 + 0x2b);
  fVar46 = (((fVar28 / 2000.0) * 5.0) / 9.0) * fVar46;
  fVar28 = fVar43 - fVar46;
  in_fpscr = in_fpscr & 0xfffffff;
  uVar17 = in_fpscr | (uint)(fVar28 < fVar33) << 0x1f;
  if (SUB41(uVar17 >> 0x1f,0) != (NAN(fVar28) || NAN(fVar33))) {
    uVar17 = in_fpscr;
    if (0.0 <= fVar43 + fVar46) {
      fVar33 = fVar41 - fVar46;
      fVar37 = BITCAST(float, VCVT_S32_TO_F32(param_1[0x11],(byte)(in_fpscr >> 0x16) & 3));
      uVar17 = in_fpscr | (uint)(fVar33 < fVar37) << 0x1f;
      if (SUB41(uVar17 >> 0x1f,0) != (NAN(fVar33) || NAN(fVar37))) {
        uVar17 = in_fpscr;
        if (0.0 <= fVar41 + fVar46) {
          iVar12 = (int)param_1[0x11] + -1;
          iVar16 = (int)param_1[0x10] + -1;
          iVar38 = (int)(fVar41 + fVar46);
          iVar34 = (int)(fVar43 + fVar46);
          uVar7 = (int)fVar33 & ~((int)fVar33 >> 0x1f);
          uVar25 = (int)fVar28 & ~((int)fVar28 >> 0x1f);
          if (iVar12 <= iVar38) {
            iVar38 = iVar12;
          }
          fVar33 = BITCAST(float, VCVT_S32_TO_F32((int)(short)uVar7,(byte)(in_fpscr >> 0x16) & 3));
          fVar28 = BITCAST(float, VCVT_S32_TO_F32((int)(short)uVar25,(byte)(in_fpscr >> 0x16) & 3));
          if (iVar16 <= iVar34) {
            iVar34 = iVar16;
          }
          fVar33 = (fVar33 + 0.5) - fVar41;
          if ((int)uVar7 <= iVar38) {
            if ((int)uVar25 <= iVar34) {
              do {
                uVar17 = uVar25;
                fVar29 = (fVar28 + 0.5) - fVar43;
                do {
                  fVar30 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar33 * fVar33 + fVar29 * fVar29),
                                                      (byte)(in_fpscr >> 0x16) & 3));
                  if (fVar30 <= fVar46 * fVar46) {
                    iVar12 = (int)param_1[0x10] * uVar7 + uVar17;
                    if (*(char *)((int)param_1[0x12] + iVar12) == cVar2) {
                      *(undefined1 *)((int)param_1[0x12] + iVar12) = uVar3;
                    }
                  }
                  uVar17 = uVar17 + 1;
                  fVar29 = fVar29 + 1.0;
                } while (uVar17 != iVar34 + 1U);
                uVar7 = uVar7 + 1;
                fVar33 = fVar33 + 1.0;
              } while (uVar7 != iVar38 + 1U);
              uVar47 = (ulonglong)(uint)param_1[0xd];
              fVar31 = param_1[0xe];
              fVar32 = param_1[0xf];
              fVar29 = *param_2;
              fVar30 = param_2[1];
            }
            fVar28 = BITCAST(float, uVar47);
            uVar47 = CONCAT44(fVar28,fVar28);
            fVar43 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar31 + fVar28 * fVar29),
                                                (byte)(in_fpscr >> 0x16) & 3));
            fVar41 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar32 + fVar28 * fVar30),
                                                (byte)(in_fpscr >> 0x16) & 3));
            uVar17 = in_fpscr;
          }
        }
      }
    }
  }
  uVar17 = uVar17 & 0xfffffff;
  uVar7 = uVar17;
  if ((0.0 <= fVar43) && (0.0 <= fVar41)) {
    fVar28 = param_1[0x10];
    fVar29 = BITCAST(float, VCVT_S32_TO_F32(fVar28,(byte)(uVar17 >> 0x16) & 3));
    uVar25 = uVar17 | (uint)(fVar29 == fVar43) << 0x1e;
    uVar7 = uVar25 | (uint)(fVar43 <= fVar29) << 0x1d;
    if ((bool)((byte)(uVar7 >> 0x1d) & 1) && !SUB41(uVar25 >> 0x1e,0)) {
      fVar29 = param_1[0x11];
      fVar30 = BITCAST(float, VCVT_S32_TO_F32(fVar29,(byte)(uVar7 >> 0x16) & 3));
      uVar25 = uVar17 | (uint)(fVar30 == fVar41) << 0x1e;
      uVar7 = uVar25 | (uint)(fVar41 <= fVar30) << 0x1d;
      if (((bool)((byte)(uVar7 >> 0x1d) & 1) && !SUB41(uVar25 >> 0x1e,0)) &&
         (uVar17 = uVar17 | (uint)(fVar45 < 0.0) << 0x1f | (uint)(fVar45 == 0.0) << 0x1e,
         uVar7 = uVar17 | (uint)NAN(fVar45) << 0x1c, bVar6 = (byte)(uVar17 >> 0x18),
         !(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(uVar7 >> 0x1c) & 1))) {
        fVar30 = 0.0;
        while (uVar17 = FUN_00097248((uint)((uint)(fVar45 * BITCAST(float, uVar47))),(int)((int)param_1[0x12]),(uint)(BITCAST(uint, fVar28)),
                                     (uint)(BITCAST(uint, fVar29)),(uint)((int)fVar43),(uint)((int)fVar41),
                                     (char)(*(char *)((int)param_1 + 0x2a))), uVar17 == 0) {
          fVar29 = param_1[0xd];
          fVar31 = fVar29 * fVar30;
          cVar2 = *(char *)((int)param_1 + 0x2a);
          uVar3 = *(undefined1 *)((int)param_1 + 0x2b);
          fVar32 = BITCAST(float, VCVT_S32_TO_F32(param_1[0x10],(byte)(uVar7 >> 0x16) & 3));
          fVar33 = BITCAST(float, VCVT_S32_TO_F32((int)(param_1[0xe] + fVar29 * *param_2),
                                              (byte)(uVar7 >> 0x16) & 3));
          fVar28 = fVar33 - fVar31;
          uVar7 = uVar7 & 0xfffffff;
          uVar17 = uVar7 | (uint)(fVar28 < fVar32) << 0x1f;
          if (SUB41(uVar17 >> 0x1f,0) != (NAN(fVar28) || NAN(fVar32))) {
            uVar17 = uVar7;
            if (0.0 <= fVar33 + fVar31) {
              fVar46 = BITCAST(float, VCVT_S32_TO_F32(param_1[0x11],(byte)(uVar7 >> 0x16) & 3));
              fVar32 = BITCAST(float, VCVT_S32_TO_F32((int)(param_1[0xf] + fVar29 * param_2[1]),
                                                  (byte)(uVar7 >> 0x16) & 3));
              fVar29 = fVar32 - fVar31;
              uVar17 = uVar7 | (uint)(fVar29 < fVar46) << 0x1f;
              if (SUB41(uVar17 >> 0x1f,0) != (NAN(fVar29) || NAN(fVar46))) {
                uVar17 = uVar7;
                if (0.0 <= fVar32 + fVar31) {
                  iVar12 = (int)param_1[0x11] + -1;
                  iVar38 = (int)(fVar32 + fVar31);
                  iVar16 = (int)param_1[0x10] + -1;
                  uVar25 = (int)fVar29 & ~((int)fVar29 >> 0x1f);
                  iVar34 = (int)(fVar33 + fVar31);
                  uVar26 = (int)fVar28 & ~((int)fVar28 >> 0x1f);
                  if (iVar12 <= iVar38) {
                    iVar38 = iVar12;
                  }
                  if (iVar16 <= iVar34) {
                    iVar34 = iVar16;
                  }
                  fVar29 = BITCAST(float, VCVT_S32_TO_F32((int)(short)uVar25,(byte)(uVar7 >> 0x16) & 3));
                  fVar28 = BITCAST(float, VCVT_S32_TO_F32((int)(short)uVar26,(byte)(uVar7 >> 0x16) & 3));
                  fVar32 = (fVar29 + 0.5) - fVar32;
                  if ((int)uVar25 <= iVar38) {
                    if ((int)uVar26 <= iVar34) {
                      do {
                        uVar17 = uVar26;
                        fVar29 = (fVar28 + 0.5) - fVar33;
                        do {
                          fVar46 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar32 * fVar32 +
                                                                   fVar29 * fVar29),
                                                              (byte)(uVar7 >> 0x16) & 3));
                          if (fVar46 <= fVar31 * fVar31) {
                            iVar12 = (int)param_1[0x10] * uVar25 + uVar17;
                            if (*(char *)((int)param_1[0x12] + iVar12) == cVar2) {
                              *(undefined1 *)((int)param_1[0x12] + iVar12) = uVar3;
                            }
                          }
                          uVar17 = uVar17 + 1;
                          fVar29 = fVar29 + 1.0;
                        } while (uVar17 != iVar34 + 1U);
                        uVar25 = uVar25 + 1;
                        fVar32 = fVar32 + 1.0;
                        uVar17 = uVar7;
                      } while (uVar25 != iVar38 + 1U);
                    }
                  }
                }
              }
            }
          }
          fVar30 = fVar30 + param_1[0xc];
          uVar17 = uVar17 & 0xfffffff | (uint)(fVar45 < fVar30) << 0x1f |
                   (uint)(fVar45 == fVar30) << 0x1e;
          uVar7 = uVar17 | (uint)(NAN(fVar45) || NAN(fVar30)) << 0x1c;
          bVar6 = (byte)(uVar17 >> 0x18);
          if ((bool)(bVar6 >> 6 & 1) || bVar6 >> 7 != ((byte)(uVar7 >> 0x1c) & 1)) break;
          fVar28 = param_1[0x10];
          fVar29 = param_1[0x11];
        }
        uVar47 = (ulonglong)(uint)param_1[0xd] << 0x20;
        fVar31 = param_1[0xe];
        fVar32 = param_1[0xf];
      }
    }
  }
  fVar28 = BITCAST(float, (uVar47 >> 0x20));
  iVar34 = *param_3;
  uVar17 = param_3[1] - iVar34;
  if (uVar17 >> 3 != 0) {
    local_9c = 0;
    do {
      pfVar19 = (float *)((float *)(iVar34 + local_9c * 8));
      fVar29 = BITCAST(float, (uVar47 >> 0x20));
      fVar28 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar31 + fVar29 * *pfVar19),
                                          (byte)(uVar7 >> 0x16) & 3));
      uVar25 = uVar7 & 0xfffffff;
      uVar7 = uVar25;
      if ((0.0 <= fVar28) &&
         (fVar30 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar32 + fVar29 * pfVar19[1]),
                                              (byte)(uVar25 >> 0x16) & 3)), 0.0 <= fVar30)) {
        fVar33 = param_1[0x10];
        fVar46 = BITCAST(float, VCVT_S32_TO_F32(fVar33,(byte)(uVar25 >> 0x16) & 3));
        uVar26 = uVar25 | (uint)(fVar28 < fVar46) << 0x1f;
        uVar7 = uVar26 | (uint)(NAN(fVar28) || NAN(fVar46)) << 0x1c;
        if ((byte)(uVar26 >> 0x1f) != ((byte)(uVar7 >> 0x1c) & 1)) {
          fVar46 = param_1[0x11];
          fVar41 = BITCAST(float, VCVT_S32_TO_F32(fVar46,(byte)(uVar7 >> 0x16) & 3));
          uVar26 = uVar25 | (uint)(fVar30 < fVar41) << 0x1f;
          uVar7 = uVar26 | (uint)(NAN(fVar30) || NAN(fVar41)) << 0x1c;
          if (((byte)(uVar26 >> 0x1f) != ((byte)(uVar7 >> 0x1c) & 1)) &&
             (uVar25 = uVar25 | (uint)(fVar45 < 0.0) << 0x1f | (uint)(fVar45 == 0.0) << 0x1e,
             uVar7 = uVar25 | (uint)NAN(fVar45) << 0x1c, bVar6 = (byte)(uVar25 >> 0x18),
             !(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(uVar7 >> 0x1c) & 1))) {
            fVar31 = 0.0;
            while (uVar17 = FUN_00097248((uint)((uint)(fVar45 * fVar29)),(int)((int)param_1[0x12]),(uint)(BITCAST(uint, fVar33)),
                                         (uint)(BITCAST(uint, fVar46)),(uint)((int)fVar28),(uint)((int)fVar30),
                                         (char)(*(char *)((int)param_1 + 0x2a))), uVar17 == 0) {
              fVar41 = param_1[0xd];
              fVar46 = fVar41 * fVar31;
              cVar2 = *(char *)((int)param_1 + 0x2a);
              fVar32 = BITCAST(float, VCVT_S32_TO_F32(param_1[0x10],(byte)(uVar7 >> 0x16) & 3));
              uVar3 = *(undefined1 *)((int)param_1 + 0x2b);
              fVar43 = BITCAST(float, VCVT_S32_TO_F32((int)(param_1[0xe] + fVar41 * *pfVar19),
                                                  (byte)(uVar7 >> 0x16) & 3));
              fVar33 = fVar43 - fVar46;
              uVar7 = uVar7 & 0xfffffff;
              uVar17 = uVar7 | (uint)(fVar33 < fVar32) << 0x1f;
              if (SUB41(uVar17 >> 0x1f,0) != (NAN(fVar33) || NAN(fVar32))) {
                uVar17 = uVar7;
                if (0.0 <= fVar43 + fVar46) {
                  fVar32 = BITCAST(float, VCVT_S32_TO_F32(param_1[0x11],(byte)(uVar7 >> 0x16) & 3));
                  fVar37 = BITCAST(float, VCVT_S32_TO_F32((int)(param_1[0xf] + fVar41 * pfVar19[1]),
                                                      (byte)(uVar7 >> 0x16) & 3));
                  fVar41 = fVar37 - fVar46;
                  uVar17 = uVar7 | (uint)(fVar41 < fVar32) << 0x1f;
                  if (SUB41(uVar17 >> 0x1f,0) != (NAN(fVar41) || NAN(fVar32))) {
                    uVar17 = uVar7;
                    if (0.0 <= fVar37 + fVar46) {
                      iVar12 = (int)param_1[0x11] + -1;
                      iVar16 = (int)param_1[0x10] + -1;
                      iVar38 = (int)(fVar37 + fVar46);
                      uVar26 = (int)fVar33 & ~((int)fVar33 >> 0x1f);
                      uVar25 = (int)fVar41 & ~((int)fVar41 >> 0x1f);
                      iVar34 = (int)(fVar43 + fVar46);
                      if (iVar12 <= iVar38) {
                        iVar38 = iVar12;
                      }
                      fVar32 = BITCAST(float, VCVT_S32_TO_F32((int)(short)uVar25,
                                                          (byte)(uVar7 >> 0x16) & 3));
                      if (iVar16 <= iVar34) {
                        iVar34 = iVar16;
                      }
                      fVar33 = BITCAST(float, VCVT_S32_TO_F32((int)(short)uVar26,
                                                          (byte)(uVar7 >> 0x16) & 3));
                      fVar37 = (fVar32 + 0.5) - fVar37;
                      if ((int)uVar25 <= iVar38) {
                        if ((int)uVar26 <= iVar34) {
                          do {
                            uVar17 = uVar26;
                            fVar32 = (fVar33 + 0.5) - fVar43;
                            do {
                              fVar41 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar37 * fVar37 +
                                                                       fVar32 * fVar32),
                                                                  (byte)(uVar7 >> 0x16) & 3));
                              if (fVar41 <= fVar46 * fVar46) {
                                iVar12 = (int)param_1[0x10] * uVar25 + uVar17;
                                if (*(char *)((int)param_1[0x12] + iVar12) == cVar2) {
                                  *(undefined1 *)((int)param_1[0x12] + iVar12) = uVar3;
                                }
                              }
                              uVar17 = uVar17 + 1;
                              fVar32 = fVar32 + 1.0;
                            } while (uVar17 != iVar34 + 1U);
                            uVar25 = uVar25 + 1;
                            fVar37 = fVar37 + 1.0;
                            uVar17 = uVar7;
                          } while (uVar25 != iVar38 + 1U);
                        }
                      }
                    }
                  }
                }
              }
              fVar31 = fVar31 + param_1[0xc];
              uVar17 = uVar17 & 0xfffffff | (uint)(fVar45 < fVar31) << 0x1f |
                       (uint)(fVar45 == fVar31) << 0x1e;
              uVar7 = uVar17 | (uint)(NAN(fVar45) || NAN(fVar31)) << 0x1c;
              bVar6 = (byte)(uVar17 >> 0x18);
              if ((bool)(bVar6 >> 6 & 1) || bVar6 >> 7 != ((byte)(uVar7 >> 0x1c) & 1)) {
                uVar47 = (ulonglong)(uint)param_1[0xd] << 0x20;
                fVar31 = param_1[0xe];
                iVar34 = *param_3;
                fVar32 = param_1[0xf];
                uVar17 = param_3[1] - iVar34;
                goto LAB_00094088;
              }
              fVar33 = param_1[0x10];
              fVar46 = param_1[0x11];
            }
            uVar47 = (ulonglong)(uint)param_1[0xd] << 0x20;
            fVar31 = param_1[0xe];
            iVar34 = *param_3;
            fVar32 = param_1[0xf];
            uVar17 = param_3[1] - iVar34;
          }
        }
      }
LAB_00094088:
      fVar28 = BITCAST(float, (uVar47 >> 0x20));
      local_9c = local_9c + 1;
    } while (local_9c < (uint)((int)uVar17 >> 3));
  }
  fVar29 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar31 + fVar28 * *param_2),(byte)(uVar7 >> 0x16) & 3));
  fVar28 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar32 + fVar28 * param_2[1]),(byte)(uVar7 >> 0x16) & 3))
  ;
  local_74 = (short)(int)fVar29;
  local_72 = (short)(int)fVar28;
  printf("PP: start (%d,%d)\r\n",(int)local_74,(int)local_72);
  local_58 = (undefined2 *)((undefined2 *)0x0);
  local_54 = (undefined2 *)((undefined2 *)0x0);
  local_50 = (undefined2 *)((undefined2 *)0x0);
  uVar17 = param_3[1] - *param_3 >> 3;
  if (uVar17 == 0) {
    local_50 = (undefined2 *)((undefined2 *)0x0);
  }
  else {
    if (0x3fffffff < uVar17) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    local_58 = (undefined2 *)(operator_new(uVar17 * 4));
    local_50 = (undefined2 *)(local_58 + uVar17 * 2);
    iVar34 = *param_3;
    uVar17 = param_3[1] - iVar34 >> 3;
    if (uVar17 != 0) {
      fVar30 = param_1[0xd];
      fVar29 = param_1[0xe];
      fVar28 = param_1[0xf];
      if (uVar17 < 9) {
        uVar25 = 0;
      }
      else {
        uVar25 = (uVar17 - 9 & 0xfffffff8) + 8;
        uVar26 = 0;
        puVar13 = (undefined2 *)(local_58);
        iVar38 = iVar34 + 0x50;
        do {
          uVar26 = uVar26 + 8;
          fVar33 = *(float *)(iVar38 + -0x48);
          fVar46 = *(float *)(iVar38 + -0x3c);
          fVar41 = *(float *)(iVar38 + -0x40);
          fVar43 = *(float *)(iVar38 + -0x34);
          fVar45 = *(float *)(iVar38 + -0x38);
          fVar37 = *(float *)(iVar38 + -0x2c);
          fVar35 = *(float *)(iVar38 + -0x30);
          fVar36 = *(float *)(iVar38 + -0x24);
          fVar39 = *(float *)(iVar38 + -0x28);
          fVar40 = *(float *)(iVar38 + -0x1c);
          fVar42 = *(float *)(iVar38 + -0x20);
          fVar44 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar28 + fVar30 * *(float *)(iVar38 + -0x4c)),
                                              (byte)(uVar7 >> 0x16) & 3));
          HintPreloadData(iVar38);
          fVar31 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar29 + fVar30 * *(float *)(iVar38 + -0x50)),
                                              (byte)(uVar7 >> 0x16) & 3));
          HintPreloadData(iVar38 + 0x20);
          HintPreloadData(iVar38 + 4);
          HintPreloadData(iVar38 + 0x24);
          fVar32 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar28 + fVar30 * *(float *)(iVar38 + -0x44)),
                                              (byte)(uVar7 >> 0x16) & 3));
          puVar13[1] = (short)(int)fVar44;
          *puVar13 = (short)(int)fVar31;
          fVar31 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar29 + fVar30 * fVar33),
                                              (byte)(uVar7 >> 0x16) & 3));
          puVar13[3] = (short)(int)fVar32;
          fVar32 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar28 + fVar30 * fVar46),
                                              (byte)(uVar7 >> 0x16) & 3));
          puVar13[2] = (short)(int)fVar31;
          fVar31 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar29 + fVar30 * fVar41),
                                              (byte)(uVar7 >> 0x16) & 3));
          puVar13[5] = (short)(int)fVar32;
          fVar32 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar28 + fVar30 * fVar43),
                                              (byte)(uVar7 >> 0x16) & 3));
          puVar13[4] = (short)(int)fVar31;
          fVar31 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar29 + fVar30 * fVar45),
                                              (byte)(uVar7 >> 0x16) & 3));
          puVar13[7] = (short)(int)fVar32;
          fVar32 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar28 + fVar30 * fVar37),
                                              (byte)(uVar7 >> 0x16) & 3));
          puVar13[6] = (short)(int)fVar31;
          fVar31 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar29 + fVar30 * fVar35),
                                              (byte)(uVar7 >> 0x16) & 3));
          puVar13[9] = (short)(int)fVar32;
          fVar32 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar28 + fVar30 * fVar36),
                                              (byte)(uVar7 >> 0x16) & 3));
          puVar13[8] = (short)(int)fVar31;
          fVar31 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar29 + fVar30 * fVar39),
                                              (byte)(uVar7 >> 0x16) & 3));
          puVar13[0xb] = (short)(int)fVar32;
          fVar32 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar28 + fVar30 * fVar40),
                                              (byte)(uVar7 >> 0x16) & 3));
          puVar13[10] = (short)(int)fVar31;
          fVar31 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar29 + fVar30 * fVar42),
                                              (byte)(uVar7 >> 0x16) & 3));
          puVar13[0xd] = (short)(int)fVar32;
          puVar13[0xc] = (short)(int)fVar31;
          fVar31 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar28 + fVar30 * *(float *)(iVar38 + -0x14)),
                                              (byte)(uVar7 >> 0x16) & 3));
          fVar32 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar29 + fVar30 * *(float *)(iVar38 + -0x18)),
                                              (byte)(uVar7 >> 0x16) & 3));
          puVar13[0xf] = (short)(int)fVar31;
          puVar13[0xe] = (short)(int)fVar32;
          puVar13 = (undefined2 *)(puVar13 + 0x10);
          iVar38 = iVar38 + 0x40;
        } while (uVar25 != uVar26);
      }
      pfVar19 = (float *)((float *)(iVar34 + uVar25 * 8));
      puVar13 = (undefined2 *)(local_58 + uVar25 * 2);
      do {
        pfVar9 = (float *)(pfVar19 + 1);
        fVar31 = *pfVar19;
        pfVar19 = (float *)(pfVar19 + 2);
        fVar32 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar28 + fVar30 * *pfVar9),
                                            (byte)(uVar7 >> 0x16) & 3));
        fVar31 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar29 + fVar30 * fVar31),
                                            (byte)(uVar7 >> 0x16) & 3));
        local_58[uVar25 * 2] = (short)(int)fVar31;
        uVar25 = uVar25 + 1;
        puVar13[1] = (short)(int)fVar32;
        puVar13 = (undefined2 *)(puVar13 + 2);
      } while (uVar25 < uVar17);
    }
  }
  local_4c = (float *)((float *)0x0);
  local_48 = (float *)((float *)0x0);
  local_44 = (float *)((float *)0x0);
  local_54 = (undefined2 *)(local_50);
  iVar34 = FUN_00057e4c((int *)((int *)(param_1 + 0x10)),(undefined4)(auStack_7c),(short *)(&local_74),(int *)((int *)&local_58),(int *)(&local_78),
                        (int *)((int *)&local_4c),(byte)(param_8),(char)(param_9),(ushort)(param_10),(ushort)(param_11));
  puVar18 = (undefined4 *)(local_6c);
  iVar38 = (int)local_6c - (int)local_70 >> 2;
  uVar17 = iVar38 * -0x55555555;
  uVar25 = (int)local_48 - (int)local_4c >> 4;
  if (uVar17 < uVar25) {
    FUN_00051f34((undefined4 *)(&local_70),(uint)(uVar25 + iVar38 * 0x55555555));
    uVar25 = (int)local_48 - (int)local_4c >> 4;
  }
  else if (uVar25 < uVar17) {
    puVar21 = (undefined4 *)(local_70 + uVar25 * 3);
    if (local_6c != puVar21) {
      puVar22 = (undefined4 *)(puVar21);
      do {
        if ((void *)*puVar22 != (void *)0x0) {
          operator_delete((void *)*puVar22);
        }
        puVar22 = (undefined4 *)(puVar22 + 3);
      } while (puVar18 != puVar22);
      uVar25 = (int)local_48 - (int)local_4c >> 4;
    }
    local_6c = (undefined4 *)(puVar21);
  }
  uVar17 = (int)local_60 - (int)local_64 >> 2;
  if (uVar17 < uVar25) {
    FUN_000520a4((int *)((int *)&local_64),(uint)(uVar25 - uVar17));
    uVar25 = (int)local_48 - (int)local_4c >> 4;
  }
  else if (uVar25 < uVar17) {
    local_60 = (void *)((void *)((int)local_64 + uVar25 * 4));
  }
  pfVar19 = (float *)(local_4c);
  pfVar9 = (float *)(local_48);
  if (uVar25 != 0) {
    iVar38 = 0;
    uVar17 = 0;
    do {
      fVar28 = local_4c[uVar17 * 4];
      fVar29 = local_4c[uVar17 * 4 + 1];
      *(float *)((int)local_64 + uVar17 * 4) = local_4c[uVar17 * 4 + 3];
      if (fVar28 == fVar29) {
        *(undefined4 *)((int)local_70 + iVar38 + 4) = *(undefined4 *)((int)local_70 + iVar38);
      }
      else {
        uVar26 = BITCAST(int, fVar29) - BITCAST(int, fVar28) >> 2;
        piVar8 = (int *)((int *)((int)local_70 + iVar38));
        iVar12 = *(int *)((int)local_70 + iVar38);
        puVar18 = (undefined4 *)((undefined4 *)piVar8[1]);
        uVar25 = (int)puVar18 - iVar12 >> 3;
        if (uVar25 < uVar26) {
          FUN_0002f62c((int *)(piVar8),(uint)(uVar26 - uVar25));
          piVar8 = (int *)((int *)((int)local_70 + iVar38));
          iVar12 = *(int *)((int)local_70 + iVar38);
          puVar18 = (undefined4 *)((undefined4 *)piVar8[1]);
          uVar25 = (int)puVar18 - iVar12 >> 3;
        }
        else if (uVar26 < uVar25) {
          uVar25 = (int)(uVar26 * 8) >> 3;
          puVar18 = (undefined4 *)((undefined4 *)(iVar12 + uVar26 * 8));
          piVar8[1] = (int)puVar18;
        }
        if (uVar25 != 0) {
          psVar24 = (short *)(BITCAST(short *, local_4c[uVar17 * 4]));
          if (uVar25 < 9) {
            uVar26 = 0;
          }
          else {
            uVar26 = (uVar25 - 9 & 0xfffffff8) + 8;
            uVar23 = 0;
            psVar14 = (short *)(psVar24);
            iVar16 = iVar12 + 0x50;
            do {
              uVar23 = uVar23 + 8;
              fVar30 = param_1[0xe];
              fVar33 = param_1[0xc];
              fVar28 = BITCAST(float, VCVT_S32_TO_F32((int)psVar14[1],(byte)(uVar7 >> 0x16) & 3));
              HintPreloadData(iVar16);
              HintPreloadData(iVar16 + 0x20);
              fVar31 = BITCAST(float, VCVT_S32_TO_F32((int)*psVar14,(byte)(uVar7 >> 0x16) & 3));
              HintPreloadData(iVar16 + 4);
              fVar29 = BITCAST(float, VCVT_S32_TO_F32((int)psVar14[3],(byte)(uVar7 >> 0x16) & 3));
              fVar32 = BITCAST(float, VCVT_S32_TO_F32((int)psVar14[2],(byte)(uVar7 >> 0x16) & 3));
              sVar4 = psVar14[5];
              *(float *)(iVar16 + -0x4c) = ((fVar28 + 0.5) - param_1[0xf]) * fVar33;
              *(float *)(iVar16 + -0x50) = ((fVar31 + 0.5) - fVar30) * fVar33;
              fVar31 = param_1[0xe];
              fVar33 = param_1[0xc];
              fVar28 = BITCAST(float, VCVT_S32_TO_F32((int)sVar4,(byte)(uVar7 >> 0x16) & 3));
              fVar30 = BITCAST(float, VCVT_S32_TO_F32((int)psVar14[4],(byte)(uVar7 >> 0x16) & 3));
              sVar4 = psVar14[7];
              *(float *)(iVar16 + -0x44) = ((fVar29 + 0.5) - param_1[0xf]) * fVar33;
              *(float *)(iVar16 + -0x48) = ((fVar32 + 0.5) - fVar31) * fVar33;
              fVar31 = param_1[0xe];
              fVar33 = param_1[0xc];
              fVar29 = BITCAST(float, VCVT_S32_TO_F32((int)sVar4,(byte)(uVar7 >> 0x16) & 3));
              fVar32 = BITCAST(float, VCVT_S32_TO_F32((int)psVar14[6],(byte)(uVar7 >> 0x16) & 3));
              *(float *)(iVar16 + -0x3c) = ((fVar28 + 0.5) - param_1[0xf]) * fVar33;
              *(float *)(iVar16 + -0x40) = ((fVar30 + 0.5) - fVar31) * fVar33;
              fVar28 = param_1[0xe];
              fVar30 = param_1[0xc];
              HintPreloadData(iVar16 + 0x24);
              *(float *)(iVar16 + -0x34) = ((fVar29 + 0.5) - param_1[0xf]) * fVar30;
              *(float *)(iVar16 + -0x38) = ((fVar32 + 0.5) - fVar28) * fVar30;
              fVar33 = param_1[0xc];
              fVar30 = param_1[0xe];
              fVar28 = BITCAST(float, VCVT_S32_TO_F32((int)psVar14[9],(byte)(uVar7 >> 0x16) & 3));
              fVar31 = BITCAST(float, VCVT_S32_TO_F32((int)psVar14[8],(byte)(uVar7 >> 0x16) & 3));
              fVar29 = BITCAST(float, VCVT_S32_TO_F32((int)psVar14[0xb],(byte)(uVar7 >> 0x16) & 3));
              fVar32 = BITCAST(float, VCVT_S32_TO_F32((int)psVar14[10],(byte)(uVar7 >> 0x16) & 3));
              sVar4 = psVar14[0xd];
              sVar5 = psVar14[0xc];
              *(float *)(iVar16 + -0x2c) = ((fVar28 + 0.5) - param_1[0xf]) * fVar33;
              *(float *)(iVar16 + -0x30) = ((fVar31 + 0.5) - fVar30) * fVar33;
              fVar31 = param_1[0xe];
              fVar28 = BITCAST(float, VCVT_S32_TO_F32((int)sVar4,(byte)(uVar7 >> 0x16) & 3));
              fVar33 = param_1[0xc];
              fVar30 = BITCAST(float, VCVT_S32_TO_F32((int)sVar5,(byte)(uVar7 >> 0x16) & 3));
              sVar4 = psVar14[0xf];
              *(float *)(iVar16 + -0x24) = ((fVar29 + 0.5) - param_1[0xf]) * fVar33;
              *(float *)(iVar16 + -0x28) = ((fVar32 + 0.5) - fVar31) * fVar33;
              fVar31 = param_1[0xe];
              fVar33 = param_1[0xc];
              fVar29 = BITCAST(float, VCVT_S32_TO_F32((int)sVar4,(byte)(uVar7 >> 0x16) & 3));
              fVar32 = BITCAST(float, VCVT_S32_TO_F32((int)psVar14[0xe],(byte)(uVar7 >> 0x16) & 3));
              *(float *)(iVar16 + -0x1c) = ((fVar28 + 0.5) - param_1[0xf]) * fVar33;
              *(float *)(iVar16 + -0x20) = ((fVar30 + 0.5) - fVar31) * fVar33;
              fVar28 = param_1[0xe];
              fVar30 = param_1[0xc];
              *(float *)(iVar16 + -0x14) = ((fVar29 + 0.5) - param_1[0xf]) * fVar30;
              *(float *)(iVar16 + -0x18) = ((fVar32 + 0.5) - fVar28) * fVar30;
              psVar14 = (short *)(psVar14 + 0x10);
              iVar16 = iVar16 + 0x40;
            } while (uVar26 != uVar23);
          }
          psVar14 = (short *)(psVar24 + uVar26 * 2);
          pfVar19 = (float *)((float *)(iVar12 + uVar26 * 8));
          do {
            psVar1 = (short *)(psVar14 + 1);
            fVar29 = param_1[0xe];
            psVar14 = (short *)(psVar14 + 2);
            fVar31 = param_1[0xc];
            iVar12 = uVar26 * 2;
            uVar26 = uVar26 + 1;
            fVar28 = BITCAST(float, VCVT_S32_TO_F32((int)*psVar1,(byte)(uVar7 >> 0x16) & 3));
            fVar30 = BITCAST(float, VCVT_S32_TO_F32((int)psVar24[iVar12],(byte)(uVar7 >> 0x16) & 3));
            pfVar19[1] = ((fVar28 + 0.5) - param_1[0xf]) * fVar31;
            *pfVar19 = ((fVar30 + 0.5) - fVar29) * fVar31;
            pfVar19 = (float *)(pfVar19 + 2);
          } while (uVar26 < uVar25);
        }
        puVar21 = (undefined4 *)((undefined4 *)(*param_3 + uVar17 * 8));
        if ((undefined4 *)piVar8[2] == puVar18) {
          FUN_0002f564((int *)(piVar8),(undefined4 *)(puVar21));
        }
        else {
          if (puVar18 != (undefined4 *)0x0) {
            uVar11 = puVar21[1];
            *puVar18 = *puVar21;
            puVar18[1] = uVar11;
          }
          piVar8[1] = (int)(puVar18 + 2);
        }
      }
      uVar17 = uVar17 + 1;
      iVar38 = iVar38 + 0xc;
      pfVar19 = (float *)(local_4c);
      pfVar9 = (float *)(local_48);
    } while (uVar17 < (uint)((int)local_48 - (int)local_4c >> 4));
  }
  for (; pfVar10 = (float *)(local_48), pfVar19 != local_48; pfVar19 = (float *)(pfVar19 + 4)) {
    local_48 = (float *)(pfVar9);
    if (BITCAST(void *, *pfVar19) != (void *)0x0) {
      operator_delete(BITCAST(void *, *pfVar19));
    }
    pfVar9 = (float *)(local_48);
    local_48 = (float *)(pfVar10);
  }
  local_48 = (float *)(pfVar9);
  if (local_4c != (float *)0x0) {
    operator_delete(local_4c);
  }
  if (local_58 != (undefined2 *)0x0) {
    operator_delete(local_58);
  }
  if (iVar34 != 0) {
    fVar28 = FUN_000a2ae0();
    fVar28 = (fVar28 / 2000.0) * 0.5;
    fVar28 = fVar28 * fVar28;
    if (((int)local_6c - (int)local_70 >> 2) * -0x55555555 != 0) {
      local_9c = 0;
      do {
        puVar18 = (undefined4 *)((undefined4 *)param_7[1]);
        if (puVar18 == (undefined4 *)param_7[2]) {
          FUN_00033a18((int *)(param_7),(undefined4 *)((undefined4 *)((int)local_64 + local_9c * 4)));
        }
        else {
          if (puVar18 != (undefined4 *)0x0) {
            *puVar18 = *(undefined4 *)((int)local_64 + local_9c * 4);
          }
          param_7[1] = (int)(puVar18 + 1);
        }
        local_4c = (float *)((float *)0x0);
        puVar18 = (undefined4 *)(local_70 + local_9c * 3);
        local_48 = (float *)((float *)0x0);
        iVar38 = local_70[local_9c * 3];
        local_58 = (undefined2 *)((undefined2 *)0x0);
        local_44 = (float *)((float *)0x0);
        uVar17 = puVar18[1] - iVar38 >> 3;
        if ((uVar17 != 0) && (0 < *param_5)) {
          uVar7 = 1;
          pfVar19 = (float *)((float *)0x0);
          do {
            pfVar9 = (float *)((float *)(iVar38 + (uVar7 + 0x1fffffff) * 8));
            fVar30 = *pfVar9;
            fVar29 = pfVar9[1];
            if ((uVar7 != 1) ||
               (fVar28 <= (param_2[1] - fVar29) * (param_2[1] - fVar29) +
                          (*param_2 - fVar30) * (*param_2 - fVar30))) {
              if ((uVar7 < uVar17) &&
                 (pfVar9 = (float *)((float *)(*param_3 + local_9c * 8)),
                 (pfVar9[1] - fVar29) * (pfVar9[1] - fVar29) +
                 (*pfVar9 - fVar30) * (*pfVar9 - fVar30) < fVar28)) {
                if (pfVar19 != local_48) {
                  if (local_48 != (float *)0x0) {
                    fVar29 = pfVar9[1];
                    *local_48 = *pfVar9;
                    local_48[1] = fVar29;
                  }
                  puVar18 = (undefined4 *)((undefined4 *)param_4[1]);
                  local_48 = (float *)(local_48 + 2);
                  if (puVar18 == (undefined4 *)param_4[2]) goto LAB_00094d14;
                  goto LAB_00094b2a;
                }
                FUN_0002f564((int *)((int *)&local_4c),(undefined4 *)(pfVar9));
                break;
              }
              if (pfVar19 != local_48) {
                if (local_48 != (float *)0x0) {
                  *local_48 = fVar30;
                  local_48[1] = fVar29;
                }
                goto LAB_00094b04;
              }
              iVar38 = (int)pfVar19 - (int)local_4c;
              uVar17 = iVar38 >> 3;
              if (uVar17 == 0) {
                uVar17 = 8;
LAB_00094c6c:
                pfVar10 = (float *)(operator_new(uVar17));
                pfVar9 = (float *)((float *)(uVar17 + (int)pfVar10));
                pfVar20 = (float *)(pfVar10 + 2);
                iVar38 = (int)local_48 - (int)local_4c;
                pfVar19 = (float *)(local_48);
              }
              else {
                if ((CARRY4(uVar17,uVar17)) || (0x1fffffff < uVar17 * 2)) {
                  uVar17 = 0xfffffff8;
                  goto LAB_00094c6c;
                }
                pfVar20 = (float *)((float *)&DAT_00000008);
                pfVar9 = (float *)((float *)0x0);
                pfVar10 = (float *)((float *)0x0);
                if (uVar17 * 2 != 0) {
                  uVar17 = uVar17 << 4;
                  goto LAB_00094c6c;
                }
              }
              pfVar15 = (float *)((float *)((int)pfVar10 + iVar38));
              if (pfVar15 != (float *)0x0) {
                *pfVar15 = fVar30;
                pfVar15[1] = fVar29;
              }
              if (pfVar19 != local_4c) {
                pfVar20 = (float *)(local_4c + 2);
                pfVar15 = (float *)(pfVar10 + 1);
                uVar17 = (int)pfVar19 - (int)pfVar20;
                pfVar19 = (float *)(pfVar10);
                do {
                  if (pfVar19 != (float *)0x0) {
                    fVar29 = pfVar20[-1];
                    pfVar15[-1] = pfVar20[-2];
                    *pfVar15 = fVar29;
                    pfVar15[-1] = pfVar20[-2];
                    pfVar19[1] = pfVar20[-1];
                  }
                  pfVar15 = (float *)(pfVar15 + 2);
                  pfVar19 = (float *)(pfVar19 + 2);
                  pfVar20 = (float *)(pfVar20 + 2);
                } while ((float *)(uVar17 + 0xc + (int)pfVar10) != pfVar15);
                pfVar20 = (float *)((float *)((int)pfVar10 + (uVar17 & 0xfffffff8) + 0x10));
              }
              if (local_4c != (float *)0x0) {
                operator_delete(local_4c);
              }
              iVar38 = local_70[local_9c * 3];
              puVar18 = (undefined4 *)(local_70 + local_9c * 3);
              local_4c = (float *)(pfVar10);
              local_48 = (float *)(pfVar20);
              local_44 = (float *)(pfVar9);
            }
            else if (pfVar19 == local_48) {
              iVar38 = (int)pfVar19 - (int)local_4c;
              uVar17 = iVar38 >> 3;
              if (uVar17 == 0) {
                uVar17 = 8;
LAB_00094d40:
                pfVar10 = (float *)(operator_new(uVar17));
                pfVar9 = (float *)((float *)(uVar17 + (int)pfVar10));
                pfVar20 = (float *)(pfVar10 + 2);
                iVar38 = (int)local_48 - (int)local_4c;
                pfVar19 = (float *)(local_48);
              }
              else {
                if ((CARRY4(uVar17,uVar17)) || (0x1fffffff < uVar17 * 2)) {
                  uVar17 = 0xfffffff8;
                  goto LAB_00094d40;
                }
                pfVar20 = (float *)((float *)&DAT_00000008);
                pfVar9 = (float *)((float *)0x0);
                pfVar10 = (float *)((float *)0x0);
                if (uVar17 * 2 != 0) {
                  uVar17 = uVar17 << 4;
                  goto LAB_00094d40;
                }
              }
              pfVar15 = (float *)((float *)((int)pfVar10 + iVar38));
              if (pfVar15 != (float *)0x0) {
                fVar29 = param_2[1];
                *pfVar15 = *param_2;
                pfVar15[1] = fVar29;
              }
              if (pfVar19 != local_4c) {
                pfVar15 = (float *)(local_4c + 2);
                pfVar20 = (float *)(pfVar10 + 1);
                uVar17 = (int)pfVar19 - (int)pfVar15;
                pfVar19 = (float *)(pfVar10);
                do {
                  if (pfVar19 != (float *)0x0) {
                    fVar29 = pfVar15[-1];
                    pfVar20[-1] = pfVar15[-2];
                    *pfVar20 = fVar29;
                    pfVar20[-1] = pfVar15[-2];
                    pfVar19[1] = pfVar15[-1];
                  }
                  pfVar20 = (float *)(pfVar20 + 2);
                  pfVar19 = (float *)(pfVar19 + 2);
                  pfVar15 = (float *)(pfVar15 + 2);
                } while ((float *)(uVar17 + 0xc + (int)pfVar10) != pfVar20);
                pfVar20 = (float *)((float *)((int)pfVar10 + (uVar17 & 0xfffffff8) + 0x10));
              }
              if (local_4c != (float *)0x0) {
                operator_delete(local_4c);
              }
              puVar18 = (undefined4 *)(local_70 + local_9c * 3);
              iVar38 = local_70[local_9c * 3];
              local_4c = (float *)(pfVar10);
              local_48 = (float *)(pfVar20);
              local_44 = (float *)(pfVar9);
            }
            else {
              if (local_48 != (float *)0x0) {
                fVar29 = param_2[1];
                *local_48 = *param_2;
                local_48[1] = fVar29;
              }
LAB_00094b04:
              pfVar9 = (float *)(pfVar19);
              local_48 = (float *)(local_48 + 2);
            }
            local_58 = (undefined2 *)((undefined2 *)((int)local_58 + 1));
            uVar17 = puVar18[1] - iVar38 >> 3;
            if (uVar17 <= uVar7) break;
            uVar7 = uVar7 + 1;
            pfVar19 = (float *)(pfVar9);
          } while ((int)local_58 < *param_5);
        }
        puVar18 = (undefined4 *)((undefined4 *)param_4[1]);
        if (puVar18 == (undefined4 *)param_4[2]) {
LAB_00094d14:
          FUN_00054bf4((undefined4 *)(param_4),(undefined4 *)(&local_4c));
        }
        else {
LAB_00094b2a:
          if (puVar18 != (undefined4 *)0x0) {
            *puVar18 = 0;
            puVar18[1] = 0;
            puVar18[2] = 0;
            *puVar18 = local_4c;
            local_4c = (float *)((float *)0x0);
            puVar18[1] = local_48;
            local_48 = (float *)((float *)0x0);
            puVar18[2] = local_44;
            local_44 = (float *)((float *)0x0);
          }
          param_4[1] = puVar18 + 3;
        }
        puVar18 = (undefined4 *)((undefined4 *)param_6[1]);
        if (puVar18 == (undefined4 *)param_6[2]) {
          FUN_00033a18((int *)(param_6),(undefined4 *)(&local_58));
        }
        else {
          if (puVar18 != (undefined4 *)0x0) {
            *puVar18 = local_58;
          }
          param_6[1] = (int)(puVar18 + 1);
        }
        if (local_4c != (float *)0x0) {
          operator_delete(local_4c);
        }
        local_9c = local_9c + 1;
      } while (local_9c < (uint)(((int)local_6c - (int)local_70 >> 2) * -0x55555555));
    }
  }
  if (local_64 != (void *)0x0) {
    operator_delete(local_64);
  }
  puVar18 = (undefined4 *)(local_6c);
  puVar21 = (undefined4 *)(local_70);
  if (local_70 != local_6c) {
    do {
      if ((void *)*puVar21 != (void *)0x0) {
        operator_delete((void *)*puVar21);
      }
      puVar21 = (undefined4 *)(puVar21 + 3);
    } while (puVar18 != puVar21);
    puVar18 = (undefined4 *)(local_70);
  }
  if (puVar18 != (undefined4 *)0x0) {
    operator_delete(puVar18);
  }
  return iVar34;
}


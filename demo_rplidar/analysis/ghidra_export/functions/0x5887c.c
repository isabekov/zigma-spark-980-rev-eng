/* REVIEW(float-cast): pcode has 57 int->float and 14 float->int reinterpret casts; rewrote 61 and 8 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0005887c(undefined4 param_1,float *param_2,float *param_3,int *param_4,float *param_5,
                ushort param_6,ushort param_7)

{
  short *psVar1;
  char cVar2;
  undefined1 uVar3;
  short sVar4;
  short sVar5;
  byte bVar6;
  float *pfVar7;
  int *piVar8;
  float fVar9;
  undefined4 *puVar10;
  undefined2 *puVar11;
  short *psVar12;
  undefined4 *puVar13;
  float *pfVar14;
  int iVar15;
  undefined2 *puVar16;
  int iVar17;
  int iVar18;
  undefined2 *puVar19;
  float *pfVar20;
  float *pfVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  undefined4 *puVar25;
  uint uVar26;
  float *pfVar27;
  short *psVar28;
  uint uVar29;
  uint in_fpscr;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined2 *local_c4;
  float *local_bc;
  undefined1 auStack_a8 [4];
  int local_a4;
  undefined4 local_a0;
  float local_9c;
  float local_98;
  void *local_94;
  undefined4 *local_90;
  undefined4 *local_8c;
  undefined4 *local_88;
  undefined4 *local_84;
  undefined4 *local_80;
  void *local_7c;
  int *local_78;
  int *local_74;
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
  
  pfVar20 = (float *)((float *)0x0);
  iVar23 = param_4[1];
  local_94 = (void *)((void *)0x0);
  local_9c = -param_3[1];
  local_98 = -*param_3;
  local_90 = (undefined4 *)((undefined4 *)0x0);
  local_8c = (undefined4 *)((undefined4 *)0x0);
  if (*param_4 == iVar23) {
    local_bc = (float *)((float *)0x0);
  }
  else {
    pfVar21 = (float *)((float *)0x0);
    iVar18 = *param_4 + 0x1c;
    local_bc = (float *)((float *)0x0);
    do {
      while( true ) {
        fVar41 = *(float *)(iVar18 + -0x18);
        fVar37 = *(float *)(iVar18 + -0x1c);
        HintPreloadData(iVar18);
        if (pfVar21 != pfVar20) break;
        uVar22 = (int)pfVar20 - (int)local_bc >> 3;
        if (uVar22 == 0) {
          uVar22 = 8;
LAB_00058912:
          pfVar7 = (float *)(operator_new(uVar22));
          pfVar21 = (float *)((float *)(uVar22 + (int)pfVar7));
          pfVar14 = (float *)(pfVar7 + 2);
        }
        else {
          if ((CARRY4(uVar22,uVar22)) || (0x1fffffff < uVar22 * 2)) {
            uVar22 = 0xfffffff8;
            goto LAB_00058912;
          }
          pfVar14 = (float *)((float *)&DAT_00000008);
          pfVar21 = (float *)((float *)0x0);
          pfVar7 = (float *)((float *)0x0);
          if (uVar22 * 2 != 0) {
            uVar22 = uVar22 << 4;
            goto LAB_00058912;
          }
        }
        pfVar27 = (float *)((float *)((int)pfVar7 + ((int)pfVar20 - (int)local_bc)));
        if (pfVar27 != (float *)0x0) {
          *pfVar27 = -fVar41;
          pfVar27[1] = -fVar37;
        }
        if (pfVar20 != local_bc) {
          pfVar27 = (float *)(local_bc + 2);
          pfVar14 = (float *)(pfVar7 + 1);
          uVar22 = (int)pfVar20 - (int)pfVar27;
          pfVar20 = (float *)(pfVar7);
          do {
            if (pfVar20 != (float *)0x0) {
              fVar37 = pfVar27[-1];
              pfVar14[-1] = pfVar27[-2];
              *pfVar14 = fVar37;
              pfVar14[-1] = pfVar27[-2];
              pfVar20[1] = pfVar27[-1];
            }
            pfVar14 = (float *)(pfVar14 + 2);
            pfVar20 = (float *)(pfVar20 + 2);
            pfVar27 = (float *)(pfVar27 + 2);
          } while ((float *)(uVar22 + 0xc + (int)pfVar7) != pfVar14);
          pfVar14 = (float *)((float *)((int)pfVar7 + (uVar22 & 0xfffffff8) + 0x10));
        }
        if (local_bc != (float *)0x0) {
          operator_delete(local_bc);
        }
        iVar15 = iVar18 + -0x14;
        iVar18 = iVar18 + 8;
        pfVar20 = (float *)(pfVar14);
        local_bc = (float *)(pfVar7);
        if (iVar23 == iVar15) goto LAB_0005899c;
      }
      if (pfVar20 != (float *)0x0) {
        *pfVar20 = -fVar41;
        pfVar20[1] = -fVar37;
      }
      iVar15 = iVar18 + -0x14;
      pfVar20 = (float *)(pfVar20 + 2);
      iVar18 = iVar18 + 8;
    } while (iVar23 != iVar15);
  }
LAB_0005899c:
  fVar41 = *param_2;
  local_88 = (undefined4 *)((undefined4 *)0x0);
  local_80 = (undefined4 *)((undefined4 *)0x0);
  local_7c = (void *)((void *)0x0);
  local_78 = (int *)((int *)0x0);
  local_74 = (int *)((int *)0x0);
  local_70 = (undefined4 *)((undefined4 *)0x0);
  local_6c = (undefined4 *)((undefined4 *)0x0);
  local_68 = 0;
  local_64 = (void *)((void *)0x0);
  local_60 = (void *)((void *)0x0);
  local_5c = 0;
  local_84 = (undefined4 *)((undefined4 *)0x0);
  local_a4 = 0;
  fVar37 = FUN_000a2ae0();
  local_4c = (float *)((float *)CONCAT22(local_4c._2_2_,*(undefined2 *)((int)param_2 + 0x2a)));
  FUN_0002d35c(((fVar37 / 2000.0) * 5.0) / 9.0,(int)((int)(param_2 + 0xc)),(float *)(&local_9c),(char *)((char *)&local_4c));
  FUN_00029c78(fVar41,(int)((int)param_2),(float *)(&local_9c));
  puVar16 = (undefined2 *)((undefined2 *)((int)pfVar20 - (int)local_bc >> 3));
  if (puVar16 == (undefined2 *)0x0) {
    fVar45 = param_2[0xd];
    fVar35 = param_2[0xe];
    fVar37 = param_2[0xf];
    local_c4 = (undefined2 *)((undefined2 *)0x0);
  }
  else {
    fVar45 = param_2[0xd];
    fVar35 = param_2[0xe];
    fVar37 = param_2[0xf];
    pfVar20 = (float *)(local_bc + 4);
    local_c4 = (undefined2 *)((undefined2 *)0x0);
    do {
      HintPreloadData(pfVar20);
      fVar42 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar35 + fVar45 * pfVar20[-4]),
                                          (byte)(in_fpscr >> 0x16) & 3));
      uVar22 = in_fpscr & 0xfffffff;
      in_fpscr = uVar22;
      if (0.0 <= fVar42) {
        HintPreloadData(pfVar20 + 1);
        fVar38 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar37 + fVar45 * pfVar20[-3]),
                                            (byte)(uVar22 >> 0x16) & 3));
        if (0.0 <= fVar38) {
          fVar9 = param_2[0x10];
          fVar33 = BITCAST(float, VCVT_S32_TO_F32(fVar9,(byte)(uVar22 >> 0x16) & 3));
          uVar24 = uVar22 | (uint)(fVar42 < fVar33) << 0x1f;
          in_fpscr = uVar24 | (uint)(NAN(fVar42) || NAN(fVar33)) << 0x1c;
          if ((byte)(uVar24 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
            fVar33 = param_2[0x11];
            fVar34 = BITCAST(float, VCVT_S32_TO_F32(fVar33,(byte)(in_fpscr >> 0x16) & 3));
            uVar24 = uVar22 | (uint)(fVar38 < fVar34) << 0x1f;
            in_fpscr = uVar24 | (uint)(NAN(fVar38) || NAN(fVar34)) << 0x1c;
            if (((byte)(uVar24 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) &&
               (uVar22 = uVar22 | (uint)(fVar41 < 0.0) << 0x1f | (uint)(fVar41 == 0.0) << 0x1e,
               in_fpscr = uVar22 | (uint)NAN(fVar41) << 0x1c, bVar6 = (byte)(uVar22 >> 0x18),
               !(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))) {
              fVar37 = 0.0;
              while (uVar22 = FUN_00097248((uint)((uint)(fVar41 * fVar45)),(int)((int)param_2[0x12]),(uint)(BITCAST(uint, fVar9)),
                                           (uint)(BITCAST(uint, fVar33)),(uint)((int)fVar42),(uint)((int)fVar38),
                                           (char)(*(char *)((int)param_2 + 0x2a))), uVar22 == 0) {
                fVar34 = param_2[0xd];
                fVar33 = fVar34 * fVar37;
                cVar2 = *(char *)((int)param_2 + 0x2a);
                fVar35 = BITCAST(float, VCVT_S32_TO_F32(param_2[0x10],(byte)(in_fpscr >> 0x16) & 3));
                uVar3 = *(undefined1 *)((int)param_2 + 0x2b);
                fVar43 = BITCAST(float, VCVT_S32_TO_F32((int)(param_2[0xe] + fVar34 * pfVar20[-4]),
                                                    (byte)(in_fpscr >> 0x16) & 3));
                fVar9 = fVar43 - fVar33;
                in_fpscr = in_fpscr & 0xfffffff;
                uVar22 = in_fpscr | (uint)(fVar9 < fVar35) << 0x1f;
                if (SUB41(uVar22 >> 0x1f,0) != (NAN(fVar9) || NAN(fVar35))) {
                  uVar22 = in_fpscr;
                  if (0.0 <= fVar43 + fVar33) {
                    fVar35 = BITCAST(float, VCVT_S32_TO_F32(param_2[0x11],(byte)(in_fpscr >> 0x16) & 3));
                    fVar39 = BITCAST(float, VCVT_S32_TO_F32((int)(param_2[0xf] + fVar34 * pfVar20[-3]),
                                                        (byte)(in_fpscr >> 0x16) & 3));
                    fVar34 = fVar39 - fVar33;
                    uVar22 = in_fpscr | (uint)(fVar34 < fVar35) << 0x1f;
                    if (SUB41(uVar22 >> 0x1f,0) != (NAN(fVar34) || NAN(fVar35))) {
                      uVar22 = in_fpscr;
                      if (0.0 <= fVar39 + fVar33) {
                        iVar15 = (int)param_2[0x11] + -1;
                        iVar17 = (int)param_2[0x10] + -1;
                        iVar18 = (int)(fVar39 + fVar33);
                        uVar24 = (int)fVar9 & ~((int)fVar9 >> 0x1f);
                        uVar29 = (int)fVar34 & ~((int)fVar34 >> 0x1f);
                        iVar23 = (int)(fVar43 + fVar33);
                        if (iVar15 <= iVar18) {
                          iVar18 = iVar15;
                        }
                        fVar35 = BITCAST(float, VCVT_S32_TO_F32((int)(short)uVar29,
                                                            (byte)(in_fpscr >> 0x16) & 3));
                        if (iVar17 <= iVar23) {
                          iVar23 = iVar17;
                        }
                        fVar9 = BITCAST(float, VCVT_S32_TO_F32((int)(short)uVar24,
                                                           (byte)(in_fpscr >> 0x16) & 3));
                        fVar39 = (fVar35 + 0.5) - fVar39;
                        if ((int)uVar29 <= iVar18) {
                          if ((int)uVar24 <= iVar23) {
                            do {
                              uVar22 = uVar24;
                              fVar35 = (fVar9 + 0.5) - fVar43;
                              do {
                                fVar34 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar39 * fVar39 +
                                                                         fVar35 * fVar35),
                                                                    (byte)(in_fpscr >> 0x16) & 3));
                                if (fVar34 <= fVar33 * fVar33) {
                                  iVar15 = (int)param_2[0x10] * uVar29 + uVar22;
                                  if (*(char *)((int)param_2[0x12] + iVar15) == cVar2) {
                                    *(undefined1 *)((int)param_2[0x12] + iVar15) = uVar3;
                                  }
                                }
                                uVar22 = uVar22 + 1;
                                fVar35 = fVar35 + 1.0;
                              } while (uVar22 != iVar23 + 1U);
                              uVar29 = uVar29 + 1;
                              fVar39 = fVar39 + 1.0;
                              uVar22 = in_fpscr;
                            } while (uVar29 != iVar18 + 1U);
                          }
                        }
                      }
                    }
                  }
                }
                fVar37 = fVar37 + param_2[0xc];
                uVar22 = uVar22 & 0xfffffff | (uint)(fVar41 < fVar37) << 0x1f |
                         (uint)(fVar41 == fVar37) << 0x1e;
                in_fpscr = uVar22 | (uint)(NAN(fVar41) || NAN(fVar37)) << 0x1c;
                bVar6 = (byte)(uVar22 >> 0x18);
                if ((bool)(bVar6 >> 6 & 1) || bVar6 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) break;
                fVar9 = param_2[0x10];
                fVar33 = param_2[0x11];
              }
              fVar45 = param_2[0xd];
              fVar35 = param_2[0xe];
              fVar37 = param_2[0xf];
            }
          }
        }
      }
      pfVar20 = (float *)(pfVar20 + 2);
      local_c4 = (undefined2 *)((undefined2 *)((int)local_c4 + 1));
    } while (local_c4 != puVar16);
  }
  fVar41 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar35 + fVar45 * local_9c),(byte)(in_fpscr >> 0x16) & 3
                                     ));
  fVar37 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar37 + fVar45 * local_98),(byte)(in_fpscr >> 0x16) & 3
                                     ));
  local_a0 = CONCAT22((short)(int)fVar37,(short)(int)fVar41);
  printf("PP: start (%d,%d)\r\n",(int)(short)(int)fVar41,(int)(short)(int)fVar37);
  local_58 = (undefined2 *)((undefined2 *)0x0);
  local_54 = (undefined2 *)((undefined2 *)0x0);
  local_50 = (undefined2 *)((undefined2 *)0x0);
  if (local_c4 == (undefined2 *)0x0) {
    local_50 = (undefined2 *)(local_c4);
  }
  else {
    if (&DAT_3fffffff < local_c4) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    local_58 = (undefined2 *)(operator_new((int)local_c4 * 4));
    local_54 = (undefined2 *)(local_58 + (int)local_c4 * 2);
    fVar35 = param_2[0xd];
    fVar41 = param_2[0xe];
    fVar37 = param_2[0xf];
    if (local_c4 < &DAT_00000009) {
      puVar16 = (undefined2 *)((undefined2 *)0x0);
    }
    else {
      puVar19 = (undefined2 *)((undefined2 *)0x0);
      puVar16 = (undefined2 *)((undefined2 *)(((uint)((int)local_c4 + -9) & 0xfffffff8) + 8));
      puVar11 = (undefined2 *)(local_58);
      pfVar20 = (float *)(local_bc + 0x14);
      do {
        puVar19 = (undefined2 *)(puVar19 + 4);
        fVar38 = pfVar20[-0x12];
        fVar9 = pfVar20[-0xf];
        fVar33 = pfVar20[-0x10];
        fVar34 = pfVar20[-0xd];
        fVar43 = pfVar20[-0xe];
        fVar39 = pfVar20[-0xb];
        fVar30 = pfVar20[-0xc];
        fVar31 = pfVar20[-9];
        fVar32 = pfVar20[-10];
        fVar36 = pfVar20[-7];
        fVar40 = pfVar20[-8];
        fVar44 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar37 + fVar35 * pfVar20[-0x13]),
                                            (byte)(in_fpscr >> 0x16) & 3));
        HintPreloadData(pfVar20);
        fVar45 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar41 + fVar35 * pfVar20[-0x14]),
                                            (byte)(in_fpscr >> 0x16) & 3));
        HintPreloadData(pfVar20 + 8);
        HintPreloadData(pfVar20 + 1);
        HintPreloadData(pfVar20 + 9);
        fVar42 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar37 + fVar35 * pfVar20[-0x11]),
                                            (byte)(in_fpscr >> 0x16) & 3));
        puVar11[1] = (short)(int)fVar44;
        *puVar11 = (short)(int)fVar45;
        fVar45 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar41 + fVar35 * fVar38),
                                            (byte)(in_fpscr >> 0x16) & 3));
        puVar11[3] = (short)(int)fVar42;
        fVar42 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar37 + fVar35 * fVar9),
                                            (byte)(in_fpscr >> 0x16) & 3));
        puVar11[2] = (short)(int)fVar45;
        fVar45 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar41 + fVar35 * fVar33),
                                            (byte)(in_fpscr >> 0x16) & 3));
        puVar11[5] = (short)(int)fVar42;
        fVar42 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar37 + fVar35 * fVar34),
                                            (byte)(in_fpscr >> 0x16) & 3));
        puVar11[4] = (short)(int)fVar45;
        fVar45 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar41 + fVar35 * fVar43),
                                            (byte)(in_fpscr >> 0x16) & 3));
        puVar11[7] = (short)(int)fVar42;
        fVar42 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar37 + fVar35 * fVar39),
                                            (byte)(in_fpscr >> 0x16) & 3));
        puVar11[6] = (short)(int)fVar45;
        fVar45 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar41 + fVar35 * fVar30),
                                            (byte)(in_fpscr >> 0x16) & 3));
        puVar11[9] = (short)(int)fVar42;
        fVar42 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar37 + fVar35 * fVar31),
                                            (byte)(in_fpscr >> 0x16) & 3));
        puVar11[8] = (short)(int)fVar45;
        fVar45 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar41 + fVar35 * fVar32),
                                            (byte)(in_fpscr >> 0x16) & 3));
        puVar11[0xb] = (short)(int)fVar42;
        fVar42 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar37 + fVar35 * fVar36),
                                            (byte)(in_fpscr >> 0x16) & 3));
        puVar11[10] = (short)(int)fVar45;
        fVar45 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar41 + fVar35 * fVar40),
                                            (byte)(in_fpscr >> 0x16) & 3));
        puVar11[0xd] = (short)(int)fVar42;
        puVar11[0xc] = (short)(int)fVar45;
        fVar45 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar37 + fVar35 * pfVar20[-5]),
                                            (byte)(in_fpscr >> 0x16) & 3));
        fVar42 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar41 + fVar35 * pfVar20[-6]),
                                            (byte)(in_fpscr >> 0x16) & 3));
        puVar11[0xf] = (short)(int)fVar45;
        puVar11[0xe] = (short)(int)fVar42;
        puVar11 = (undefined2 *)(puVar11 + 0x10);
        pfVar20 = (float *)(pfVar20 + 0x10);
      } while (puVar16 != puVar19);
    }
    pfVar20 = (float *)(local_bc + (int)puVar16 * 2);
    puVar11 = (undefined2 *)(local_58 + (int)puVar16 * 2);
    do {
      pfVar21 = (float *)(pfVar20 + 1);
      fVar45 = *pfVar20;
      pfVar20 = (float *)(pfVar20 + 2);
      fVar42 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar37 + fVar35 * *pfVar21),
                                          (byte)(in_fpscr >> 0x16) & 3));
      fVar45 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar41 + fVar35 * fVar45),
                                          (byte)(in_fpscr >> 0x16) & 3));
      local_58[(int)puVar16 * 2] = (short)(int)fVar45;
      puVar16 = (undefined2 *)((undefined2 *)((int)puVar16 + 1));
      puVar11[1] = (short)(int)fVar42;
      puVar11 = (undefined2 *)(puVar11 + 2);
      local_50 = (undefined2 *)(local_54);
    } while (puVar16 < local_c4);
  }
  local_4c = (float *)((float *)0x0);
  local_48 = (float *)((float *)0x0);
  local_44 = (float *)((float *)0x0);
  iVar23 = FUN_00057e4c((int *)((int *)(param_2 + 0x10)),(undefined4)(auStack_a8),(short *)((short *)&local_a0),(int *)((int *)&local_58),
                        (int *)(&local_a4),(int *)((int *)&local_4c),(byte)(1),(char)('\x01'),(ushort)(param_6),(ushort)(param_7));
  puVar10 = (undefined4 *)(local_6c);
  iVar18 = (int)local_6c - (int)local_70 >> 2;
  uVar22 = iVar18 * -0x55555555;
  uVar24 = (int)local_48 - (int)local_4c >> 4;
  if (uVar22 < uVar24) {
    FUN_00051f34((undefined4 *)(&local_70),(uint)(uVar24 + iVar18 * 0x55555555));
    uVar24 = (int)local_48 - (int)local_4c >> 4;
  }
  else if (uVar24 < uVar22) {
    puVar13 = (undefined4 *)(local_70 + uVar24 * 3);
    if (local_6c != puVar13) {
      puVar25 = (undefined4 *)(puVar13);
      do {
        if ((void *)*puVar25 != (void *)0x0) {
          operator_delete((void *)*puVar25);
        }
        puVar25 = (undefined4 *)(puVar25 + 3);
      } while (puVar10 != puVar25);
      uVar24 = (int)local_48 - (int)local_4c >> 4;
    }
    local_6c = (undefined4 *)(puVar13);
  }
  uVar22 = (int)local_60 - (int)local_64 >> 2;
  if (uVar22 < uVar24) {
    FUN_000520a4((int *)((int *)&local_64),(uint)(uVar24 - uVar22));
    uVar24 = (int)local_48 - (int)local_4c >> 4;
  }
  else if (uVar24 < uVar22) {
    local_60 = (void *)((void *)((int)local_64 + uVar24 * 4));
  }
  pfVar20 = (float *)(local_4c);
  pfVar21 = (float *)(local_48);
  if (uVar24 != 0) {
    iVar18 = 0;
    uVar22 = 0;
    pfVar7 = (float *)(local_bc);
    do {
      fVar37 = local_4c[uVar22 * 4];
      fVar41 = local_4c[uVar22 * 4 + 1];
      *(float *)((int)local_64 + uVar22 * 4) = local_4c[uVar22 * 4 + 3];
      if (fVar37 == fVar41) {
        *(undefined4 *)((int)local_70 + iVar18 + 4) = *(undefined4 *)((int)local_70 + iVar18);
      }
      else {
        uVar29 = BITCAST(int, fVar41) - BITCAST(int, fVar37) >> 2;
        piVar8 = (int *)((int *)((int)local_70 + iVar18));
        iVar15 = *(int *)((int)local_70 + iVar18);
        pfVar20 = (float *)((float *)piVar8[1]);
        uVar24 = (int)pfVar20 - iVar15 >> 3;
        if (uVar24 < uVar29) {
          FUN_0002f62c((int *)(piVar8),(uint)(uVar29 - uVar24));
          piVar8 = (int *)((int *)((int)local_70 + iVar18));
          iVar15 = *(int *)((int)local_70 + iVar18);
          pfVar20 = (float *)((float *)piVar8[1]);
          uVar24 = (int)pfVar20 - iVar15 >> 3;
        }
        else if (uVar29 < uVar24) {
          uVar24 = (int)(uVar29 * 8) >> 3;
          pfVar20 = (float *)((float *)(iVar15 + uVar29 * 8));
          piVar8[1] = (int)pfVar20;
        }
        if (uVar24 != 0) {
          psVar28 = (short *)(BITCAST(short *, local_4c[uVar22 * 4]));
          if (uVar24 < 9) {
            uVar29 = 0;
          }
          else {
            uVar29 = (uVar24 - 9 & 0xfffffff8) + 8;
            uVar26 = 0;
            psVar12 = (short *)(psVar28);
            iVar17 = iVar15 + 0x50;
            do {
              uVar26 = uVar26 + 8;
              fVar35 = param_2[0xe];
              fVar38 = param_2[0xc];
              fVar37 = BITCAST(float, VCVT_S32_TO_F32((int)psVar12[1],(byte)(in_fpscr >> 0x16) & 3));
              HintPreloadData(iVar17);
              HintPreloadData(iVar17 + 0x20);
              fVar45 = BITCAST(float, VCVT_S32_TO_F32((int)*psVar12,(byte)(in_fpscr >> 0x16) & 3));
              HintPreloadData(iVar17 + 4);
              fVar41 = BITCAST(float, VCVT_S32_TO_F32((int)psVar12[3],(byte)(in_fpscr >> 0x16) & 3));
              fVar42 = BITCAST(float, VCVT_S32_TO_F32((int)psVar12[2],(byte)(in_fpscr >> 0x16) & 3));
              sVar4 = psVar12[5];
              *(float *)(iVar17 + -0x4c) = ((fVar37 + 0.5) - param_2[0xf]) * fVar38;
              *(float *)(iVar17 + -0x50) = ((fVar45 + 0.5) - fVar35) * fVar38;
              fVar45 = param_2[0xe];
              fVar38 = param_2[0xc];
              fVar37 = BITCAST(float, VCVT_S32_TO_F32((int)sVar4,(byte)(in_fpscr >> 0x16) & 3));
              fVar35 = BITCAST(float, VCVT_S32_TO_F32((int)psVar12[4],(byte)(in_fpscr >> 0x16) & 3));
              sVar4 = psVar12[7];
              *(float *)(iVar17 + -0x44) = ((fVar41 + 0.5) - param_2[0xf]) * fVar38;
              *(float *)(iVar17 + -0x48) = ((fVar42 + 0.5) - fVar45) * fVar38;
              fVar45 = param_2[0xe];
              fVar38 = param_2[0xc];
              fVar41 = BITCAST(float, VCVT_S32_TO_F32((int)sVar4,(byte)(in_fpscr >> 0x16) & 3));
              fVar42 = BITCAST(float, VCVT_S32_TO_F32((int)psVar12[6],(byte)(in_fpscr >> 0x16) & 3));
              *(float *)(iVar17 + -0x3c) = ((fVar37 + 0.5) - param_2[0xf]) * fVar38;
              *(float *)(iVar17 + -0x40) = ((fVar35 + 0.5) - fVar45) * fVar38;
              fVar37 = param_2[0xe];
              fVar35 = param_2[0xc];
              HintPreloadData(iVar17 + 0x24);
              *(float *)(iVar17 + -0x34) = ((fVar41 + 0.5) - param_2[0xf]) * fVar35;
              *(float *)(iVar17 + -0x38) = ((fVar42 + 0.5) - fVar37) * fVar35;
              fVar38 = param_2[0xc];
              fVar35 = param_2[0xe];
              fVar37 = BITCAST(float, VCVT_S32_TO_F32((int)psVar12[9],(byte)(in_fpscr >> 0x16) & 3));
              fVar45 = BITCAST(float, VCVT_S32_TO_F32((int)psVar12[8],(byte)(in_fpscr >> 0x16) & 3));
              fVar41 = BITCAST(float, VCVT_S32_TO_F32((int)psVar12[0xb],(byte)(in_fpscr >> 0x16) & 3));
              fVar42 = BITCAST(float, VCVT_S32_TO_F32((int)psVar12[10],(byte)(in_fpscr >> 0x16) & 3));
              sVar4 = psVar12[0xd];
              sVar5 = psVar12[0xc];
              *(float *)(iVar17 + -0x2c) = ((fVar37 + 0.5) - param_2[0xf]) * fVar38;
              *(float *)(iVar17 + -0x30) = ((fVar45 + 0.5) - fVar35) * fVar38;
              fVar45 = param_2[0xe];
              fVar37 = BITCAST(float, VCVT_S32_TO_F32((int)sVar4,(byte)(in_fpscr >> 0x16) & 3));
              fVar38 = param_2[0xc];
              fVar35 = BITCAST(float, VCVT_S32_TO_F32((int)sVar5,(byte)(in_fpscr >> 0x16) & 3));
              sVar4 = psVar12[0xf];
              *(float *)(iVar17 + -0x24) = ((fVar41 + 0.5) - param_2[0xf]) * fVar38;
              *(float *)(iVar17 + -0x28) = ((fVar42 + 0.5) - fVar45) * fVar38;
              fVar45 = param_2[0xe];
              fVar38 = param_2[0xc];
              fVar41 = BITCAST(float, VCVT_S32_TO_F32((int)sVar4,(byte)(in_fpscr >> 0x16) & 3));
              fVar42 = BITCAST(float, VCVT_S32_TO_F32((int)psVar12[0xe],(byte)(in_fpscr >> 0x16) & 3));
              *(float *)(iVar17 + -0x1c) = ((fVar37 + 0.5) - param_2[0xf]) * fVar38;
              *(float *)(iVar17 + -0x20) = ((fVar35 + 0.5) - fVar45) * fVar38;
              fVar37 = param_2[0xe];
              fVar35 = param_2[0xc];
              *(float *)(iVar17 + -0x14) = ((fVar41 + 0.5) - param_2[0xf]) * fVar35;
              *(float *)(iVar17 + -0x18) = ((fVar42 + 0.5) - fVar37) * fVar35;
              psVar12 = (short *)(psVar12 + 0x10);
              iVar17 = iVar17 + 0x40;
            } while (uVar29 != uVar26);
          }
          psVar12 = (short *)(psVar28 + uVar29 * 2);
          pfVar21 = (float *)((float *)(iVar15 + uVar29 * 8));
          do {
            psVar1 = (short *)(psVar12 + 1);
            fVar41 = param_2[0xe];
            psVar12 = (short *)(psVar12 + 2);
            fVar45 = param_2[0xc];
            iVar15 = uVar29 * 2;
            uVar29 = uVar29 + 1;
            fVar37 = BITCAST(float, VCVT_S32_TO_F32((int)*psVar1,(byte)(in_fpscr >> 0x16) & 3));
            fVar35 = BITCAST(float, VCVT_S32_TO_F32((int)psVar28[iVar15],(byte)(in_fpscr >> 0x16) & 3));
            pfVar21[1] = ((fVar37 + 0.5) - param_2[0xf]) * fVar45;
            *pfVar21 = ((fVar35 + 0.5) - fVar41) * fVar45;
            pfVar21 = (float *)(pfVar21 + 2);
          } while (uVar29 < uVar24);
        }
        if ((float *)piVar8[2] == pfVar20) {
          FUN_0002f564((int *)(piVar8),(undefined4 *)(pfVar7));
        }
        else {
          if (pfVar20 != (float *)0x0) {
            fVar37 = pfVar7[1];
            HintPreloadData(pfVar7 + 2);
            *pfVar20 = *pfVar7;
            pfVar20[1] = fVar37;
          }
          piVar8[1] = (int)(pfVar20 + 2);
        }
      }
      uVar22 = uVar22 + 1;
      iVar18 = iVar18 + 0xc;
      pfVar7 = (float *)(pfVar7 + 2);
      pfVar20 = (float *)(local_4c);
      pfVar21 = (float *)(local_48);
    } while (uVar22 < (uint)((int)local_48 - (int)local_4c >> 4));
  }
  for (; pfVar7 = (float *)(local_48), pfVar20 != local_48; pfVar20 = (float *)(pfVar20 + 4)) {
    local_48 = (float *)(pfVar21);
    if (BITCAST(void *, *pfVar20) != (void *)0x0) {
      operator_delete(BITCAST(void *, *pfVar20));
    }
    pfVar21 = (float *)(local_48);
    local_48 = (float *)(pfVar7);
  }
  local_48 = (float *)(pfVar21);
  if (local_4c != (float *)0x0) {
    operator_delete(local_4c);
  }
  if (local_58 != (undefined2 *)0x0) {
    operator_delete(local_58);
  }
  if (iVar23 != 0) {
    fVar37 = FUN_000a2ae0();
    fVar37 = (fVar37 / 2000.0) * 0.5;
    fVar37 = fVar37 * fVar37;
    if (((int)local_6c - (int)local_70 >> 2) * -0x55555555 != 0) {
      iVar18 = 0;
      uVar22 = 0;
      pfVar20 = (float *)(local_bc);
      do {
        if (local_90 == local_8c) {
          FUN_00033a18((int *)((int *)&local_94),(undefined4 *)((undefined4 *)((int)local_64 + uVar22 * 4)));
        }
        else {
          if (local_90 != (undefined4 *)0x0) {
            *local_90 = *(undefined4 *)((int)local_64 + uVar22 * 4);
          }
          local_90 = (undefined4 *)(local_90 + 1);
        }
        local_48 = (float *)((float *)0x0);
        local_4c = (float *)((float *)0x0);
        iVar15 = (int)local_70 + iVar18;
        iVar17 = *(int *)((int)local_70 + iVar18);
        local_a0 = 0;
        local_44 = (float *)((float *)0x0);
        uVar24 = *(int *)(iVar15 + 4) - iVar17 >> 3;
        if (uVar24 != 0) {
          uVar29 = 1;
          do {
            puVar10 = (undefined4 *)((undefined4 *)(iVar17 + (uVar29 + 0x1fffffff) * 8));
            local_58 = (undefined2 *)((undefined2 *)*puVar10);
            local_54 = (undefined2 *)((undefined2 *)puVar10[1]);
            if ((uVar29 != 1) ||
               (fVar37 <= (local_98 - BITCAST(float, local_54)) * (local_98 - BITCAST(float, local_54)) +
                          (local_9c - BITCAST(float, local_58)) * (local_9c - BITCAST(float, local_58)))) {
              if ((uVar29 < uVar24) &&
                 ((pfVar20[1] - BITCAST(float, local_54)) * (pfVar20[1] - BITCAST(float, local_54)) +
                  (*pfVar20 - BITCAST(float, local_58)) * (*pfVar20 - BITCAST(float, local_58)) < fVar37)) {
                if (local_44 != local_48) {
                  if (local_48 != (float *)0x0) {
                    HintPreloadData(pfVar20 + 2);
                    fVar41 = pfVar20[1];
                    *local_48 = *pfVar20;
                    local_48[1] = fVar41;
                  }
                  local_48 = (float *)(local_48 + 2);
                  if (local_84 != local_80) goto LAB_000596de;
                  goto LAB_0005982c;
                }
                FUN_0002f564((int *)((int *)&local_4c),(undefined4 *)(pfVar20));
                break;
              }
              if (local_44 != local_48) {
                if (local_48 != (float *)0x0) {
                  *local_48 = BITCAST(float, local_58);
                  local_48[1] = BITCAST(float, local_54);
                }
                goto LAB_000596b8;
              }
              FUN_0002f564((int *)((int *)&local_4c),(undefined4 *)(&local_58));
              iVar17 = *(int *)((int)local_70 + iVar18);
              iVar15 = (int)local_70 + iVar18;
            }
            else if (local_44 == local_48) {
              FUN_0002f564((int *)((int *)&local_4c),(undefined4 *)(&local_9c));
              iVar15 = (int)local_70 + iVar18;
              iVar17 = *(int *)((int)local_70 + iVar18);
            }
            else {
              if (local_48 != (float *)0x0) {
                *local_48 = local_9c;
                local_48[1] = local_98;
              }
LAB_000596b8:
              local_48 = (float *)(local_48 + 2);
            }
            local_a0 = local_a0 + 1;
            uVar24 = *(int *)(iVar15 + 4) - iVar17 >> 3;
            if ((uVar24 <= uVar29) || (uVar29 = uVar29 + 1, 99 < local_a0)) break;
          } while( true );
        }
        if (local_84 == local_80) {
LAB_0005982c:
          FUN_00054bf4((undefined4 *)(&local_88),(undefined4 *)(&local_4c));
          if (local_78 != local_74) goto LAB_00059708;
LAB_00059842:
          FUN_00033a18((int *)((int *)&local_7c),(undefined4 *)(&local_a0));
        }
        else {
LAB_000596de:
          if (local_84 != (undefined4 *)0x0) {
            *local_84 = 0;
            local_84[1] = 0;
            local_84[2] = 0;
            *local_84 = local_4c;
            local_4c = (float *)((float *)0x0);
            local_84[1] = local_48;
            local_48 = (float *)((float *)0x0);
            local_84[2] = local_44;
            local_44 = (float *)((float *)0x0);
          }
          local_84 = (undefined4 *)(local_84 + 3);
          if (local_78 == local_74) goto LAB_00059842;
LAB_00059708:
          if (local_78 != (int *)0x0) {
            *local_78 = local_a0;
          }
          local_78 = (int *)(local_78 + 1);
        }
        if (local_4c != (float *)0x0) {
          operator_delete(local_4c);
        }
        uVar22 = uVar22 + 1;
        iVar18 = iVar18 + 0xc;
        pfVar20 = (float *)(pfVar20 + 2);
      } while (uVar22 < (uint)(((int)local_6c - (int)local_70 >> 2) * -0x55555555));
    }
  }
  if (local_64 != (void *)0x0) {
    operator_delete(local_64);
  }
  puVar10 = (undefined4 *)(local_6c);
  puVar13 = (undefined4 *)(local_70);
  if (local_70 != local_6c) {
    do {
      if ((void *)*puVar13 != (void *)0x0) {
        operator_delete((void *)*puVar13);
      }
      puVar13 = (undefined4 *)(puVar13 + 3);
    } while (puVar10 != puVar13);
    puVar10 = (undefined4 *)(local_70);
  }
  if (puVar10 != (undefined4 *)0x0) {
    operator_delete(puVar10);
  }
  if (iVar23 == 0) {
    iVar23 = -1;
  }
  else {
    iVar23 = 0;
    local_4c = (float *)((float *)0x0);
    local_48 = (float *)((float *)0x0);
    local_44 = (float *)((float *)0x0);
    if (((int)local_84 - (int)local_88 >> 2) * -0x55555555 == 0) {
      *param_5 = -1.0;
      iVar23 = 0;
    }
    else {
      uVar22 = 0;
      puVar10 = (undefined4 *)(local_84);
      puVar13 = (undefined4 *)(local_88);
      do {
        if (*(int *)((int)local_94 + uVar22 * 4) < 0) {
          local_58 = (undefined2 *)((undefined2 *)0x461c4000);
          if (local_48 == local_44) goto LAB_00059600;
          if (local_48 != (float *)0x0) {
            *local_48 = 10000.0;
          }
          local_48 = (float *)(local_48 + 1);
        }
        else {
          piVar8 = (int *)((int *)((int)puVar13 + iVar23));
          iVar18 = *(int *)((int)puVar13 + iVar23);
          local_58 = (undefined2 *)((undefined2 *)0x0);
          uVar24 = piVar8[1] - iVar18;
          if (0xf < uVar24) {
            uVar29 = 1;
            do {
              iVar15 = (uVar29 + 0x1fffffff) * 8;
              pfVar21 = (float *)((float *)(iVar15 + iVar18));
              pfVar20 = (float *)((float *)(iVar15 + 8 + iVar18));
              fVar37 = pfVar21[1] - pfVar20[1];
              fVar41 = *pfVar21 - *pfVar20;
              fVar37 = fVar37 * fVar37 + fVar41 * fVar41;
              if (fVar37 < 0.0) {
                sqrtf(fVar37);
                iVar18 = *piVar8;
                uVar24 = piVar8[1] - iVar18;
              }
              local_58 = (undefined2 *)(BITCAST(undefined2 *, (BITCAST(float, local_58) + SQRT(fVar37))));
              uVar29 = uVar29 + 1;
            } while (uVar29 < (uint)((int)uVar24 >> 3));
          }
          if (local_48 == local_44) {
LAB_00059600:
            FUN_000347ac((int *)((int *)&local_4c),(undefined4 *)(&local_58));
            puVar10 = (undefined4 *)(local_84);
            puVar13 = (undefined4 *)(local_88);
          }
          else {
            if (local_48 != (float *)0x0) {
              *local_48 = BITCAST(float, local_58);
            }
            local_48 = (float *)(local_48 + 1);
            puVar10 = (undefined4 *)(local_84);
            puVar13 = (undefined4 *)(local_88);
          }
        }
        uVar22 = uVar22 + 1;
        iVar23 = iVar23 + 0xc;
      } while (uVar22 < (uint)(((int)puVar10 - (int)puVar13 >> 2) * -0x55555555));
      iVar18 = (int)local_48 - (int)local_4c >> 2;
      if (iVar18 == 0) {
        fVar37 = -1.0;
        iVar23 = 0;
      }
      else {
        iVar15 = 0;
        iVar23 = 0;
        fVar37 = -1.0;
        pfVar20 = (float *)(local_4c);
        do {
          if (fVar37 < 0.0) {
            fVar41 = *pfVar20;
LAB_0005955a:
            iVar23 = iVar15;
            fVar37 = fVar41;
          }
          else {
            fVar41 = *pfVar20;
            if (0.0 <= fVar41) {
              if (fVar41 < fVar37) goto LAB_0005955a;
            }
          }
          iVar15 = iVar15 + 1;
          pfVar20 = (float *)(pfVar20 + 1);
        } while (iVar15 != iVar18);
      }
      *param_5 = fVar37;
      if (local_4c != (float *)0x0) {
        operator_delete(local_4c);
      }
    }
  }
  if (local_7c != (void *)0x0) {
    operator_delete(local_7c);
  }
  puVar10 = (undefined4 *)(local_84);
  puVar13 = (undefined4 *)(local_88);
  if (local_88 != local_84) {
    do {
      if ((void *)*puVar13 != (void *)0x0) {
        operator_delete((void *)*puVar13);
      }
      puVar13 = (undefined4 *)(puVar13 + 3);
    } while (puVar10 != puVar13);
    puVar10 = (undefined4 *)(local_88);
  }
  if (puVar10 != (undefined4 *)0x0) {
    operator_delete(puVar10);
  }
  if (local_bc != (float *)0x0) {
    operator_delete(local_bc);
  }
  if (local_94 != (void *)0x0) {
    operator_delete(local_94);
  }
  return iVar23;
}


/* REVIEW(float-cast): pcode has 9 int->float and 25 float->int reinterpret casts; rewrote 11 and 19 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * FUN_00146804(int *param_1,float *param_2,int param_3,undefined4 *param_4,float param_5,
                  float param_6)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  float fVar9;
  undefined4 uVar10;
  uint uVar11;
  float fVar12;
  uint uVar13;
  int iVar14;
  float *pfVar15;
  void *pvVar16;
  float fVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  int iVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  int iVar23;
  bool bVar24;
  uint in_fpscr;
  uint uVar25;
  float fVar26;
  float fVar27;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 in_d0;
  float fVar28;
  float fVar29;
  float fVar31;
  int iVar32;
  int iVar33;
  double dVar30;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  int local_190;
  undefined4 *local_18c;
  float local_180;
  void *local_170;
  float local_164;
  float local_160;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  void *local_144;
  void *local_140;
  int local_138;
  float *local_134;
  float *local_130;
  int local_12c;
  float *local_128;
  float *local_124;
  int local_120;
  undefined4 *local_11c;
  undefined4 *local_118;
  float *local_114;
  float *local_110;
  float *local_10c;
  undefined4 *local_108;
  undefined4 *local_104;
  undefined4 *local_100;
  int local_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  int local_ec;
  float local_e8;
  float local_e4;
  int iStack_e0;
  int local_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  int local_cc;
  int iStack_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  
  FUN_00145e58((undefined4 *)(param_2 + 3),(undefined4 *)(param_4));
  param_2[1] = param_6;
  param_2[2] = BITCAST(float, in_d0);
  *param_2 = param_5;
  if (BITCAST(int, param_5) < 1) {
    fVar34 = 0.0;
    fVar38 = INFINITY;
    local_160 = -INFINITY;
    local_164 = -INFINITY;
    local_180 = INFINITY;
    fVar9 = fVar34;
  }
  else {
    fVar34 = 0.0;
    fVar9 = 0.0;
    fVar17 = 0.0;
    fVar36 = *(float *)(param_3 + 8);
    fVar38 = INFINITY;
    local_180 = INFINITY;
    pfVar15 = (float *)(BITCAST(float *, param_2[3]));
    do {
      fVar37 = *pfVar15;
      fVar35 = pfVar15[2];
      sincosf(fVar37,&local_154,&local_158);
      pfVar15[9] = fVar17;
      fVar17 = BITCAST(float, (BITCAST(int, fVar17) + 1));
      fVar28 = local_158 * fVar35;
      fVar35 = local_154 * fVar35;
      fVar29 = fVar28 / fVar36;
      fVar31 = fVar35 / fVar36;
      pfVar15[3] = fVar28;
      pfVar15[4] = fVar35;
      if (fVar29 < local_180) {
        local_180 = fVar29;
      }
      if (fVar34 < fVar29) {
        fVar34 = fVar29;
      }
      uVar11 = in_fpscr & 0xfffffff | (uint)(fVar31 < fVar9) << 0x1f |
               (uint)(fVar31 == fVar9) << 0x1e;
      in_fpscr = uVar11 | (uint)(NAN(fVar31) || NAN(fVar9)) << 0x1c;
      if (fVar31 < fVar38) {
        fVar38 = fVar31;
      }
      bVar3 = (byte)(uVar11 >> 0x18);
      if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        fVar9 = fVar31;
      }
      pfVar15[1] = (fVar37 / 3.1415927) * 180.0 + 180.0;
      pfVar15[5] = fVar29;
      pfVar15[6] = fVar31;
      pfVar15 = (float *)(pfVar15 + 0xe);
    } while (param_5 != fVar17);
    local_164 = -local_180;
    local_160 = -fVar38;
  }
  FUN_001464f0((int *)((int *)&local_144),(int *)((int *)param_2));
  pvVar4 = (void *)(local_140);
  local_170 = (void *)(local_140);
  pvVar16 = (void *)(local_144);
  if (local_144 != local_140) {
    do {
      piVar1 = (int *)((int *)((int)pvVar16 + 0x74));
      piVar2 = (int *)((int *)((int)pvVar16 + 0x70));
      pvVar16 = (void *)((void *)((int)pvVar16 + 0x78));
      FUN_00145cc8((int *)((int *)param_2),(int)(*piVar2),(int)(*piVar1));
    } while (pvVar4 != pvVar16);
    local_170 = (void *)(local_144);
  }
  fVar34 = ceilf(fVar34 - local_180);
  iVar32 = (int)fVar34;
  fVar34 = ceilf(fVar9 - fVar38);
  iVar33 = (int)fVar34;
  memset(&local_fc,0,0x38);
  local_138 = 0;
  local_134 = (float *)((float *)0x0);
  local_130 = (float *)((float *)0x0);
  fVar34 = BITCAST(float, ((ulonglong)in_d0 >> 0x20)) / *(float *)(param_3 + 8);
  local_12c = 0;
  local_128 = (float *)((float *)0x0);
  local_124 = (float *)((float *)0x0);
  local_120 = 0;
  local_11c = (undefined4 *)((undefined4 *)0x0);
  local_118 = (undefined4 *)((undefined4 *)0x0);
  if (local_140 != local_170) {
    do {
      local_150 = *(float *)((int)local_170 + 0x70);
      HintPreloadData((int)local_170 + 0xe8);
      HintPreloadData((int)local_170 + 0xec);
      local_148 = *(float *)((int)local_170 + 0x74);
      local_114 = (float *)((float *)0x0);
      local_110 = (float *)((float *)0x0);
      local_10c = (float *)((float *)0x0);
      if (BITCAST(int, local_150) < BITCAST(int, local_148)) {
        local_190 = (BITCAST(int, local_148) - BITCAST(int, local_150)) + 1;
        fVar9 = *param_2;
LAB_001469e2:
        local_100 = (undefined4 *)((undefined4 *)0x0);
        local_104 = (undefined4 *)((undefined4 *)0x0);
        local_108 = (undefined4 *)((undefined4 *)0x0);
        iVar23 = 0;
        while( true ) {
          local_14c = BITCAST(float, (BITCAST(int, local_150) + iVar23));
          if (BITCAST(int, fVar9) <= BITCAST(int, local_14c)) {
            local_14c = BITCAST(float, (BITCAST(int, local_14c) - BITCAST(int, fVar9)));
          }
          puVar21 = (undefined4 *)((undefined4 *)((int)param_2[3] + BITCAST(int, local_14c) * 0x38));
          if (local_104 == local_100) {
            FUN_00144394((undefined4 *)(&local_108),(undefined4 *)(puVar21));
            puVar21 = (undefined4 *)((undefined4 *)((int)param_2[3] + BITCAST(int, local_14c) * 0x38));
          }
          else {
            if (local_104 != (undefined4 *)0x0) {
              uVar5 = puVar21[1];
              uVar7 = puVar21[2];
              uVar10 = puVar21[3];
              *local_104 = *puVar21;
              local_104[1] = uVar5;
              local_104[2] = uVar7;
              local_104[3] = uVar10;
              uVar5 = puVar21[5];
              uVar7 = puVar21[6];
              uVar10 = puVar21[7];
              local_104[4] = puVar21[4];
              local_104[5] = uVar5;
              local_104[6] = uVar7;
              local_104[7] = uVar10;
              uVar5 = puVar21[9];
              uVar7 = puVar21[10];
              uVar10 = puVar21[0xb];
              local_104[8] = puVar21[8];
              local_104[9] = uVar5;
              local_104[10] = uVar7;
              local_104[0xb] = uVar10;
              uVar5 = puVar21[0xd];
              local_104[0xc] = puVar21[0xc];
              local_104[0xd] = uVar5;
            }
            local_104 = (undefined4 *)(local_104 + 0xe);
          }
          puVar18 = (undefined4 *)(local_11c);
          if (*(char *)(puVar21 + 8) != '\0') {
            if (local_110 == local_10c) {
              FUN_0004f1b8((int *)((int *)&local_114),(undefined4 *)(&local_14c));
            }
            else {
              if (local_110 != (float *)0x0) {
                *local_110 = local_14c;
              }
              local_110 = (float *)(local_110 + 1);
            }
            puVar21 = (undefined4 *)(local_11c);
            if (local_11c == local_118) {
              FUN_00145fc0((undefined4 *)(&local_120),(undefined4 *)(&local_108));
              puVar18 = (undefined4 *)(local_11c);
              local_104 = (undefined4 *)(local_108);
            }
            else {
              if (local_11c != (undefined4 *)0x0) {
                local_11c[1] = 0;
                *local_11c = 0;
                uVar13 = (int)local_104 - (int)local_108;
                local_11c[2] = 0;
                uVar11 = ((int)uVar13 >> 3) * -0x49249249;
                if (uVar11 == 0) {
                  local_18c = (undefined4 *)((undefined4 *)0x0);
                }
                else {
                  if (0x4924924 < uVar11) {
                    /* WARNING: Subroutine does not return */
                    std____throw_bad_alloc();
                  }
                  local_18c = (undefined4 *)(operator_new(uVar13));
                }
                *puVar21 = local_18c;
                puVar21[1] = local_18c;
                puVar21[2] = uVar13 + (int)local_18c;
                if (local_108 != local_104) {
                  puVar18 = (undefined4 *)(local_108);
                  puVar19 = (undefined4 *)(local_18c);
                  do {
                    if (puVar19 != (undefined4 *)0x0) {
                      uVar5 = puVar18[1];
                      uVar7 = puVar18[2];
                      uVar10 = puVar18[3];
                      *puVar19 = *puVar18;
                      puVar19[1] = uVar5;
                      puVar19[2] = uVar7;
                      puVar19[3] = uVar10;
                      uVar5 = puVar18[5];
                      uVar7 = puVar18[6];
                      uVar10 = puVar18[7];
                      puVar19[4] = puVar18[4];
                      puVar19[5] = uVar5;
                      puVar19[6] = uVar7;
                      puVar19[7] = uVar10;
                      uVar5 = puVar18[9];
                      uVar7 = puVar18[10];
                      uVar10 = puVar18[0xb];
                      puVar19[8] = puVar18[8];
                      puVar19[9] = uVar5;
                      puVar19[10] = uVar7;
                      puVar19[0xb] = uVar10;
                      uVar5 = puVar18[0xd];
                      puVar19[0xc] = puVar18[0xc];
                      puVar19[0xd] = uVar5;
                    }
                    puVar18 = (undefined4 *)(puVar18 + 0xe);
                    puVar19 = (undefined4 *)(puVar19 + 0xe);
                  } while (local_104 != puVar18);
                  local_18c = (undefined4 *)(local_18c +
                              ((((uint)((int)local_104 - (int)(local_108 + 0xe)) >> 3) * 0x16db6db7
                               & 0x1fffffff) + 1) * 0xe);
                }
                puVar21[1] = local_18c;
              }
              puVar18 = (undefined4 *)(local_11c + 3);
              local_104 = (undefined4 *)(local_108);
            }
          }
          local_11c = (undefined4 *)(puVar18);
          if (iVar23 + 1 == local_190) break;
          iVar23 = iVar23 + 1;
          fVar9 = *param_2;
        }
        if (local_108 != local_104) {
          if (puVar18 == local_118) {
            FUN_00145fc0((undefined4 *)(&local_120),(undefined4 *)(&local_108));
          }
          else {
            if (puVar18 != (undefined4 *)0x0) {
              *puVar18 = 0;
              puVar18[1] = 0;
              puVar18[2] = 0;
              uVar13 = (int)local_104 - (int)local_108;
              uVar11 = ((int)uVar13 >> 3) * -0x49249249;
              if (uVar11 == 0) {
                puVar21 = (undefined4 *)((undefined4 *)0x0);
              }
              else {
                if (0x4924924 < uVar11) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                puVar21 = (undefined4 *)(operator_new(uVar13));
              }
              *puVar18 = puVar21;
              puVar18[1] = puVar21;
              puVar18[2] = uVar13 + (int)puVar21;
              if (local_108 != local_104) {
                puVar19 = (undefined4 *)(local_108);
                puVar22 = (undefined4 *)(puVar21);
                do {
                  if (puVar22 != (undefined4 *)0x0) {
                    uVar5 = puVar19[1];
                    uVar7 = puVar19[2];
                    uVar10 = puVar19[3];
                    *puVar22 = *puVar19;
                    puVar22[1] = uVar5;
                    puVar22[2] = uVar7;
                    puVar22[3] = uVar10;
                    uVar5 = puVar19[5];
                    uVar7 = puVar19[6];
                    uVar10 = puVar19[7];
                    puVar22[4] = puVar19[4];
                    puVar22[5] = uVar5;
                    puVar22[6] = uVar7;
                    puVar22[7] = uVar10;
                    uVar5 = puVar19[9];
                    uVar7 = puVar19[10];
                    uVar10 = puVar19[0xb];
                    puVar22[8] = puVar19[8];
                    puVar22[9] = uVar5;
                    puVar22[10] = uVar7;
                    puVar22[0xb] = uVar10;
                    uVar5 = puVar19[0xd];
                    puVar22[0xc] = puVar19[0xc];
                    puVar22[0xd] = uVar5;
                  }
                  puVar19 = (undefined4 *)(puVar19 + 0xe);
                  puVar22 = (undefined4 *)(puVar22 + 0xe);
                } while (local_104 != puVar19);
                puVar21 = (undefined4 *)(puVar21 + ((((uint)((int)local_104 - (int)(local_108 + 0xe)) >> 3) *
                                      0x16db6db7 & 0x1fffffff) + 1) * 0xe);
              }
              puVar18[1] = puVar21;
            }
            local_11c = (undefined4 *)(local_11c + 3);
          }
        }
        if (local_114 != local_110 || local_110 == local_10c) {
          if (local_110 == local_10c) goto LAB_001470c6;
          local_c4 = local_150;
          FUN_001461e4((int *)((int *)&local_114),(undefined4 *)(local_114),(undefined4 *)(&local_c4));
          goto LAB_00146c1a;
        }
        if (local_110 != (float *)0x0) {
          *local_110 = local_150;
        }
        local_110 = (float *)(local_110 + 1);
        if (local_110 == local_10c) goto LAB_001470a2;
LAB_00146c24:
        if (local_110 != (float *)0x0) {
          *local_110 = local_148;
        }
        local_110 = (float *)(local_110 + 1);
      }
      else {
        fVar9 = *param_2;
        local_108 = (undefined4 *)((undefined4 *)0x0);
        local_104 = (undefined4 *)((undefined4 *)0x0);
        local_100 = (undefined4 *)((undefined4 *)0x0);
        local_190 = ((BITCAST(int, local_148) + BITCAST(int, fVar9)) - BITCAST(int, local_150)) + 1;
        if (0 < local_190) goto LAB_001469e2;
LAB_001470c6:
        FUN_001461e4((int *)((int *)&local_114),(undefined4 *)(local_114),(undefined4 *)(&local_150));
LAB_00146c1a:
        if (local_110 != local_10c) goto LAB_00146c24;
LAB_001470a2:
        FUN_0004f1b8((int *)((int *)&local_114),(undefined4 *)(&local_148));
      }
      uVar11 = 0;
      while (uVar11 < ((int)local_110 - (int)local_114 >> 2) - 1U) {
        uVar13 = uVar11 + 1;
        iVar23 = (int)param_2[3] + (int)local_114[uVar11] * 0x38;
        iVar20 = (int)param_2[3] + (int)local_114[uVar11 + 1] * 0x38;
        fVar9 = *(float *)(iVar23 + 0x14) - *(float *)(iVar20 + 0xc);
        fVar17 = *(float *)(iVar23 + 0x18) - *(float *)(iVar20 + 0x18);
        fVar9 = fVar9 * fVar9 + fVar17 * fVar17;
        in_fpscr = in_fpscr & 0xfffffff;
        if (fVar9 < 0.0) {
          sqrtf(fVar9);
        }
        uVar25 = in_fpscr & 0xfffffff | (uint)(fVar34 == SQRT(fVar9)) << 0x1e;
        in_fpscr = uVar25 | (uint)(SQRT(fVar9) <= fVar34) << 0x1d;
        uVar11 = uVar13;
        if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar25 >> 0x1e,0)) {
          fVar36 = *(float *)(iVar23 + 0x14) - local_180;
          fVar29 = *(float *)(iVar20 + 0x14) - local_180;
          fVar17 = *(float *)(iVar23 + 0x18) - fVar38;
          fVar28 = *(float *)(iVar20 + 0x18) - fVar38;
          fVar35 = fVar29 - fVar36;
          fVar37 = fVar28 - fVar17;
          fVar31 = fVar37 / fVar35;
          fVar9 = FUN_001bde00(fVar31);
          uVar13 = in_fpscr & 0xfffffff | (uint)(fVar36 < fVar29) << 0x1f |
                   (uint)(fVar36 == fVar29) << 0x1e;
          uVar25 = uVar13 | (uint)(NAN(fVar36) || NAN(fVar29)) << 0x1c;
          if (fVar9 < 0.0) {
            fVar12 = -NAN;
            fVar9 = fVar9 + 180.0;
          }
          else {
            fVar12 = 1.4013e-45;
          }
          bVar3 = (byte)(uVar13 >> 0x18);
          if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar25 >> 0x1c) & 1)) {
            fVar26 = floorf(fVar36);
            iVar20 = (int)fVar26;
            fVar26 = ceilf(fVar29);
            iVar23 = (int)fVar26;
            uVar13 = uVar25 & 0xfffffff | (uint)(fVar17 < fVar28) << 0x1f |
                     (uint)(fVar17 == fVar28) << 0x1e;
            in_fpscr = uVar13 | (uint)(NAN(fVar17) || NAN(fVar28)) << 0x1c;
            bVar3 = (byte)(uVar13 >> 0x18);
            if (!(!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)))
            goto LAB_00146ed2;
LAB_00146d30:
            fVar26 = floorf(fVar28);
            fVar27 = ceilf(fVar17);
          }
          else {
            fVar26 = floorf(fVar29);
            iVar20 = (int)fVar26;
            fVar26 = ceilf(fVar36);
            iVar23 = (int)fVar26;
            uVar13 = uVar25 & 0xfffffff | (uint)(fVar17 < fVar28) << 0x1f |
                     (uint)(fVar17 == fVar28) << 0x1e;
            in_fpscr = uVar13 | (uint)(NAN(fVar17) || NAN(fVar28)) << 0x1c;
            bVar3 = (byte)(uVar13 >> 0x18);
            if (!((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)))
            goto LAB_00146d30;
LAB_00146ed2:
            fVar26 = floorf(fVar17);
            fVar27 = ceilf(fVar28);
          }
          iVar14 = (int)fVar26;
          iVar23 = iVar23 - iVar20;
          iVar8 = iVar23 + 1;
          iVar6 = ((int)fVar27 - iVar14) + 1;
          if (iVar6 < iVar8) {
            if (0 < iVar8) {
              iVar6 = iVar20 + 1;
              do {
                dVar30 = BITCAST(double, VCVT_S32_TO_F64(iVar20,(byte)(in_fpscr >> 0x16) & 3));
                dVar30 = round((double)fVar17 + (dVar30 - (double)fVar36) * (double)fVar31);
                bVar24 = iVar20 == 0;
                if (-1 < iVar20) {
                  bVar24 = iVar32 == iVar20;
                }
                if (!bVar24 && (-1 < iVar20 && iVar20 <= iVar32)) {
                  iVar8 = (int)(longlong)dVar30;
                  bVar24 = iVar8 == 0;
                  if (-1 < iVar8) {
                    bVar24 = iVar33 == iVar8;
                  }
                  if (!bVar24 && (-1 < iVar8 && iVar8 <= iVar33)) {
                    local_c4 = BITCAST(float, VCVT_S32_TO_F32(iVar20,(byte)(in_fpscr >> 0x16) & 3));
                    local_c0 = BITCAST(float, VCVT_S32_TO_F32(iVar8,(byte)(in_fpscr >> 0x16) & 3));
                    local_bc = 0.0;
                    if (local_128 == local_124) {
                      FUN_001462c4((int *)(&local_12c),(undefined4 *)(&local_c4));
                    }
                    else {
                      if (local_128 != (float *)0x0) {
                        *local_128 = local_c4;
                        local_128[1] = local_c0;
                        local_128[2] = 0.0;
                      }
                      local_128 = (float *)(local_128 + 3);
                    }
                  }
                }
                iVar20 = iVar20 + 1;
              } while (iVar6 + iVar23 != iVar20);
            }
          }
          else if (0 < iVar6) {
            iVar23 = iVar14 + 1 + ((int)fVar27 - iVar14);
            do {
              while( true ) {
                dVar30 = BITCAST(double, VCVT_S32_TO_F64(iVar14,(byte)(in_fpscr >> 0x16) & 3));
                dVar30 = round((dVar30 - (double)fVar17) / (double)fVar31 + (double)fVar36);
                iVar20 = (int)(longlong)dVar30;
                bVar24 = iVar20 == 0;
                if (-1 < iVar20) {
                  bVar24 = iVar32 == iVar20;
                }
                if (!bVar24 && (-1 < iVar20 && iVar20 <= iVar32)) break;
LAB_00146d7e:
                iVar14 = iVar14 + 1;
                if (iVar23 == iVar14) goto LAB_00146dea;
              }
              bVar24 = iVar14 == 0;
              if (-1 < iVar14) {
                bVar24 = iVar33 == iVar14;
              }
              if (bVar24 || (-1 >= iVar14 || iVar33 < iVar14)) goto LAB_00146d7e;
              local_c4 = BITCAST(float, VCVT_S32_TO_F32(iVar20,(byte)(in_fpscr >> 0x16) & 3));
              local_c0 = BITCAST(float, VCVT_S32_TO_F32(iVar14,(byte)(in_fpscr >> 0x16) & 3));
              local_bc = 0.0;
              if (local_128 == local_124) {
                FUN_001462c4((int *)(&local_12c),(undefined4 *)(&local_c4));
                goto LAB_00146d7e;
              }
              if (local_128 != (float *)0x0) {
                *local_128 = local_c4;
                local_128[1] = local_c0;
                local_128[2] = 0.0;
              }
              iVar14 = iVar14 + 1;
              local_128 = (float *)(local_128 + 3);
            } while (iVar23 != iVar14);
          }
LAB_00146dea:
          local_c0 = (fVar17 + fVar28) * 0.5 - (fVar36 + fVar29) * fVar31 * 0.5;
          local_c4 = fVar31;
          FUN_001bdde4(fVar9);
          local_bc = extraout_s0;
          FUN_001bddc8(fVar9);
          fVar9 = fVar35 * fVar35 + fVar37 * fVar37;
          in_fpscr = in_fpscr & 0xfffffff;
          fVar31 = SQRT(fVar9);
          local_b8 = extraout_s0_00;
          local_b4 = fVar36;
          local_b0 = fVar17;
          local_ac = fVar29;
          local_a8 = fVar28;
          if (fVar9 < 0.0) {
            sqrtf(fVar9);
          }
          local_a4 = fVar31;
          local_a0 = fVar12;
          if (local_134 == local_130) {
            FUN_00146368((int *)(&local_138),(undefined4 *)(&local_c4));
          }
          else {
            if (local_134 != (float *)0x0) {
              *local_134 = local_c4;
              local_134[1] = local_c0;
              local_134[2] = local_bc;
              local_134[3] = local_b8;
              local_134[4] = local_b4;
              local_134[5] = local_b0;
              local_134[6] = local_ac;
              local_134[7] = local_a8;
              local_134[8] = fVar31;
              local_134[9] = fVar12;
            }
            local_134 = (float *)(local_134 + 10);
          }
        }
      }
      if (local_108 != (undefined4 *)0x0) {
        operator_delete(local_108);
      }
      if (local_114 != (float *)0x0) {
        operator_delete(local_114);
      }
      local_170 = (void *)((void *)((int)local_170 + 0x78));
    } while (local_170 != local_140);
    local_170 = (void *)(local_144);
  }
  local_e8 = local_164;
  local_e4 = local_160;
  *param_1 = local_138;
  param_1[1] = (int)local_134;
  local_a4 = local_164;
  local_a0 = local_160;
  param_1[2] = (int)local_130;
  param_1[3] = local_fc;
  param_1[4] = iStack_f8;
  param_1[5] = iStack_f4;
  param_1[6] = iStack_f0;
  param_1[7] = local_ec;
  param_1[8] = BITCAST(int, local_164);
  param_1[9] = BITCAST(int, local_160);
  param_1[10] = iStack_e0;
  param_1[0xb] = local_dc;
  param_1[0xc] = iStack_d8;
  param_1[0xd] = iStack_d4;
  param_1[0xe] = iStack_d0;
  param_1[0xf] = local_cc;
  param_1[0x10] = iStack_c8;
  param_1[0x11] = local_12c;
  param_1[0x12] = (int)local_128;
  param_1[0x13] = (int)local_124;
  param_1[0x14] = local_120;
  param_1[0x15] = (int)local_11c;
  param_1[0x16] = (int)local_118;
  if (local_170 != (void *)0x0) {
    operator_delete(local_170);
  }
  return (int *)(param_1);
}


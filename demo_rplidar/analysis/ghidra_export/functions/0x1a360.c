/* REVIEW(float-cast): pcode has 24 int->float and 134 float->int reinterpret casts; rewrote 24 and 106 */

undefined4 *
FUN_0001a360(int **param_1,undefined4 *param_2,float param_3,float param_4,undefined4 param_5,
            undefined4 param_6,float *param_7,float *param_8,char param_9,char param_10)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  undefined1 uVar5;
  float *pfVar6;
  void *pvVar7;
  uint uVar8;
  undefined4 *puVar9;
  int ***pppiVar10;
  float fVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  short *psVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  void *pvVar21;
  uint uVar22;
  int iVar23;
  undefined4 **ppuVar24;
  short *psVar25;
  short *psVar26;
  int *piVar27;
  short *psVar28;
  int iVar29;
  float *pfVar30;
  uint uVar31;
  char cVar32;
  bool bVar33;
  bool bVar34;
  uint in_fpscr;
  float fVar35;
  float fVar36;
  float fVar37;
  double dVar38;
  float fVar39;
  code *pcVar41;
  double dVar40;
  code *pcVar42;
  float fVar43;
  float *pfVar44;
  uint local_1c0;
  int local_1b8;
  int local_194;
  int local_190;
  int local_18c;
  int local_188;
  int local_184;
  int local_180;
  int local_17c;
  int local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  void *local_164;
  undefined4 *local_160;
  undefined4 *local_15c;
  void *local_158;
  undefined4 *local_154;
  undefined4 *local_150;
  void *local_14c;
  undefined4 *local_148;
  undefined4 *local_144;
  void *local_140;
  undefined4 *local_13c;
  undefined4 *local_138;
  undefined4 *local_134;
  undefined4 *local_130;
  undefined4 *local_12c;
  int *local_128;
  int *local_124;
  undefined4 local_120;
  short *local_11c;
  short *local_118;
  undefined4 local_114;
  void *local_110;
  undefined4 *local_10c;
  undefined4 *local_108;
  void *local_104;
  undefined4 *local_100;
  undefined4 *local_fc;
  undefined4 *local_f8;
  undefined4 local_f4;
  undefined4 *local_f0;
  uint local_ec;
  undefined4 *local_e8;
  undefined4 *local_e4;
  undefined4 local_e0;
  undefined4 *local_dc;
  uint local_d8;
  undefined4 *local_d4;
  undefined4 *local_d0;
  undefined4 local_cc;
  undefined4 *local_c8;
  uint local_c4;
  undefined4 *local_c0;
  undefined4 *local_bc;
  undefined4 local_b8;
  undefined4 *local_b4;
  uint local_b0;
  undefined4 *local_ac;
  undefined4 *local_a8;
  undefined4 local_a4;
  undefined4 *local_a0;
  uint local_9c;
  undefined4 *local_98;
  undefined4 *local_94;
  undefined4 local_90;
  undefined4 *local_8c;
  uint local_88;
  undefined4 *local_84;
  undefined4 *local_80;
  undefined4 local_7c;
  undefined4 *local_78;
  uint local_74;
  undefined4 *local_70;
  int **local_6c;
  float local_68;
  code *local_64;
  code *local_60;
  float local_5c;
  float local_58;
  void *local_54;
  void *local_50;
  void *local_4c;
  
  pfVar6 = (float *)(operator_new(0x58));
  fVar35 = FUN_000a2ae0();
  uVar18 = BITCAST(int, param_4) * BITCAST(int, param_3);
  fVar43 = 1.0 / BITCAST(float, param_1);
  pfVar6[8] = param_7[1];
  fVar11 = *param_7;
  pcVar42 = (undefined1 *)((code *)VCVT_S32_TO_F32(param_5,(byte)(in_fpscr >> 0x16) & 3));
  pcVar41 = (undefined1 *)((code *)VCVT_S32_TO_F32(param_6,(byte)(in_fpscr >> 0x16) & 3));
  pfVar6[9] = param_7[2];
  pfVar6[7] = fVar11;
  *(undefined1 *)((int)pfVar6 + 0x29) = 0x78;
  *(undefined1 *)((int)pfVar6 + 0x2a) = 0xff;
  *(undefined1 *)((int)pfVar6 + 0x2b) = 0x14;
  pfVar6[3] = BITCAST(float, pcVar42);
  pfVar6[5] = param_3;
  pfVar6[6] = param_4;
  pfVar6[1] = BITCAST(float, param_1);
  pfVar6[0x15] = BITCAST(float, param_1);
  pfVar6[4] = BITCAST(float, pcVar41);
  pfVar6[0xd] = 0.0;
  pfVar6[0xc] = 0.0;
  pfVar6[2] = fVar43;
  *pfVar6 = fVar35 / 2000.0;
  pfVar6[0xe] = 0.0;
  pfVar6[0xf] = 0.0;
  *param_7 = 0.0;
  param_7[1] = 0.0;
  param_7[2] = 0.0;
  *(undefined1 *)(pfVar6 + 10) = 0;
  pfVar6[0x12] = 0.0;
  pfVar6[0x13] = 0.0;
  pfVar6[0x14] = 0.0;
  pfVar6[0x11] = 0.0;
  pfVar6[0x10] = 0.0;
  *(undefined1 *)(pfVar6 + 0xb) = 0x3c;
  *(undefined1 *)((int)pfVar6 + 0x2d) = 0xfe;
  local_54 = (void *)((void *)0x0);
  local_50 = (void *)((void *)0x0);
  local_4c = (void *)((void *)0x0);
  pvVar7 = (void *)((void *)0x0);
  if (uVar18 != 0) {
    pvVar7 = (void *)(operator_new(uVar18));
  }
  pvVar21 = (void *)((void *)((int)pvVar7 + uVar18));
  local_54 = (void *)(pvVar7);
  local_4c = (void *)(pvVar21);
  if (uVar18 != 0) {
    memset(pvVar7,(uint)*(byte *)((int)pfVar6 + 0x29),uVar18);
  }
  pfVar6[0xc] = BITCAST(float, param_1);
  pfVar6[0xd] = fVar43;
  pfVar6[0xe] = BITCAST(float, pcVar42);
  pfVar6[0xf] = BITCAST(float, pcVar41);
  pfVar6[0x10] = param_3;
  pfVar6[0x11] = param_4;
  local_6c = (int **)(param_1);
  local_68 = fVar43;
  local_64 = (undefined1 *)(pcVar42);
  local_60 = (undefined1 *)(pcVar41);
  local_5c = param_3;
  local_58 = param_4;
  local_50 = (void *)(pvVar21);
  FUN_0002dc6c((int *)((int *)(pfVar6 + 0x12)),(int *)((int *)&local_54));
  if (local_54 != (void *)0x0) {
    operator_delete(local_54);
  }
  fVar35 = pfVar6[0x10];
  fVar11 = pfVar6[0x11];
  for (iVar14 = 0; iVar14 < BITCAST(int, fVar35); iVar14 = iVar14 + 1) {
    for (iVar13 = 0; iVar13 < BITCAST(int, fVar11); iVar13 = iVar13 + 1) {
      bVar1 = *(byte *)((int)pfVar6[5] * iVar13 + (int)pfVar6[7] + iVar14);
      if (bVar1 < 0x82) {
        if (bVar1 < 0x65) {
          uVar5 = *(undefined1 *)((int)pfVar6 + 0x2a);
        }
        else {
          uVar5 = *(undefined1 *)((int)pfVar6 + 0x29);
        }
      }
      else {
        uVar5 = *(undefined1 *)(pfVar6 + 10);
      }
      *(undefined1 *)((int)pfVar6[0x10] * iVar13 + (int)pfVar6[0x12] + iVar14) = uVar5;
    }
  }
  cVar32 = *(char *)(pfVar6 + 10);
  fVar35 = pfVar6[0x11];
  cVar3 = *(char *)((int)pfVar6 + 0x29);
  fVar39 = pfVar6[0x15] * pfVar6[0xd];
  fVar11 = pfVar6[0x10];
  fVar43 = ceilf(fVar39);
  iVar13 = (int)fVar43;
  local_164 = (void *)((void *)0x0);
  local_160 = (undefined4 *)((undefined4 *)0x0);
  local_15c = (undefined4 *)((undefined4 *)0x0);
  for (iVar14 = 0; iVar14 < BITCAST(int, fVar35); iVar14 = iVar14 + 1) {
    for (iVar29 = 0; iVar29 < BITCAST(int, fVar11); iVar29 = iVar29 + 1) {
      if (*(char *)((int)pfVar6[0x10] * iVar14 + (int)pfVar6[0x12] + iVar29) == cVar32) {
        local_6c = (int **)((int **)CONCAT22((short)iVar14,(short)iVar29));
        local_68 = BITCAST(float, CONCAT31(local_68._1_3_,cVar32));
        if (local_160 == local_15c) {
          FUN_00035ec8((int *)((int *)&local_164),(undefined4 *)(&local_6c));
        }
        else {
          if (local_160 != (undefined4 *)0x0) {
            *local_160 = local_6c;
            *(undefined2 *)(local_160 + 1) = local_68._0_2_;
          }
          local_160 = (undefined4 *)((undefined4 *)((int)local_160 + 6));
        }
      }
    }
  }
  local_f8 = (undefined4 *)((undefined4 *)0x0);
  local_f4 = 0;
  local_f0 = (undefined4 *)((undefined4 *)0x0);
  uVar19 = BITCAST(int, fVar35) * BITCAST(int, fVar11);
  local_ec = 0;
  local_e8 = (undefined4 *)((undefined4 *)0x0);
  uVar22 = uVar19 + 0x1f >> 5;
  local_f8 = (undefined4 *)(operator_new(uVar22 * 4));
  local_f4 = 0;
  uVar18 = uVar19;
  if ((int)uVar19 < 0) {
    uVar18 = uVar19 + 0x1f;
  }
  local_ec = uVar19 & 0x1f;
  if (-1 < (int)-uVar19) {
    local_ec = -(-uVar19 & 0x1f);
  }
  local_f0 = (undefined4 *)(local_f8 + ((int)uVar18 >> 5));
  local_e8 = (undefined4 *)(local_f8 + uVar22);
  puVar9 = (undefined4 *)(local_f8);
  if ((int)local_ec < 0) {
    local_ec = local_ec + 0x20;
    local_f0 = (undefined4 *)(local_f0 + -1);
  }
  for (; puVar9 != local_e8; puVar9 = (undefined4 *)(puVar9 + 1)) {
    *puVar9 = 0;
  }
  for (uVar18 = 0; uVar18 < (uint)(((int)local_160 - (int)local_164 >> 1) * -0x55555555);
      uVar18 = uVar18 + 1) {
    psVar26 = (short *)((short *)((int)local_164 + uVar18 * 6));
    iVar29 = (int)*(short *)((int)local_164 + uVar18 * 6);
    uVar22 = iVar29 - iVar13;
    iVar29 = iVar29 + iVar13;
    uVar19 = psVar26[1] - iVar13;
    iVar14 = psVar26[1] + iVar13;
    uVar19 = uVar19 & ~((int)uVar19 >> 0x1f);
    iVar23 = BITCAST(int, fVar11) * uVar19;
    if (BITCAST(int, fVar35) + -1 <= iVar14) {
      iVar14 = BITCAST(int, fVar35) + -1;
    }
    iVar16 = BITCAST(int, fVar11) + -1;
    if (iVar29 <= BITCAST(int, fVar11) + -1) {
      iVar16 = iVar29;
    }
    for (; (int)uVar19 <= iVar14; uVar19 = uVar19 + 1) {
      sVar4 = psVar26[1];
      for (uVar8 = uVar22 & ~((int)uVar22 >> 0x1f); (int)uVar8 <= iVar16; uVar8 = uVar8 + 1) {
        if ((int)((uVar8 - (int)*psVar26) * (uVar8 - (int)*psVar26) +
                 (uVar19 - (int)sVar4) * (uVar19 - (int)sVar4)) <=
            (int)(longlong)(fVar39 * fVar39 + 0.5)) {
          uVar20 = uVar8 + iVar23 >> 5;
          uVar15 = 1 << (uVar8 + iVar23 & 0x1f);
          if ((uVar15 & local_f8[uVar20]) == 0) {
            iVar29 = (int)pfVar6[0x10] * uVar19 + uVar8;
            if (*(char *)((int)pfVar6[0x12] + iVar29) == cVar3) {
              *(char *)((int)pfVar6[0x12] + iVar29) = cVar32;
            }
            local_f8[uVar20] = uVar15 | local_f8[uVar20];
          }
        }
      }
      iVar23 = iVar23 + BITCAST(int, fVar11);
    }
  }
  if (local_f8 != (undefined4 *)0x0) {
    operator_delete(local_f8);
  }
  if (local_164 != (void *)0x0) {
    operator_delete(local_164);
  }
  fVar43 = FUN_000a2ae0();
  fVar11 = pfVar6[0x10];
  bVar1 = *(byte *)((int)pfVar6 + 0x2a);
  fVar35 = pfVar6[0x11];
  fVar39 = (fVar43 / 2000.0) * pfVar6[0xd];
  fVar43 = ceilf(fVar39);
  iVar13 = (int)fVar43;
  local_158 = (void *)((void *)0x0);
  local_154 = (undefined4 *)((undefined4 *)0x0);
  local_150 = (undefined4 *)((undefined4 *)0x0);
  for (iVar14 = 0; iVar14 < BITCAST(int, fVar35); iVar14 = iVar14 + 1) {
    for (iVar29 = 0; iVar29 < BITCAST(int, fVar11); iVar29 = iVar29 + 1) {
      bVar2 = *(byte *)((int)pfVar6[0x10] * iVar14 + (int)pfVar6[0x12] + iVar29);
      if (bVar1 <= bVar2) {
        local_6c = (int **)((int **)CONCAT22((short)iVar14,(short)iVar29));
        local_68 = BITCAST(float, CONCAT31(local_68._1_3_,bVar2));
        if (local_154 == local_150) {
          FUN_00035ec8((int *)((int *)&local_158),(undefined4 *)(&local_6c));
        }
        else {
          if (local_154 != (undefined4 *)0x0) {
            *local_154 = local_6c;
            *(undefined2 *)(local_154 + 1) = local_68._0_2_;
          }
          local_154 = (undefined4 *)((undefined4 *)((int)local_154 + 6));
        }
      }
    }
  }
  local_e4 = (undefined4 *)((undefined4 *)0x0);
  local_e0 = 0;
  local_dc = (undefined4 *)((undefined4 *)0x0);
  uVar19 = BITCAST(int, fVar35) * BITCAST(int, fVar11);
  local_d8 = 0;
  local_d4 = (undefined4 *)((undefined4 *)0x0);
  uVar22 = uVar19 + 0x1f >> 5;
  local_e4 = (undefined4 *)(operator_new(uVar22 * 4));
  local_e0 = 0;
  uVar18 = uVar19;
  if ((int)uVar19 < 0) {
    uVar18 = uVar19 + 0x1f;
  }
  local_d8 = uVar19 & 0x1f;
  if (-1 < (int)-uVar19) {
    local_d8 = -(-uVar19 & 0x1f);
  }
  local_dc = (undefined4 *)(local_e4 + ((int)uVar18 >> 5));
  local_d4 = (undefined4 *)(local_e4 + uVar22);
  puVar9 = (undefined4 *)(local_e4);
  if ((int)local_d8 < 0) {
    local_d8 = local_d8 + 0x20;
    local_dc = (undefined4 *)(local_dc + -1);
  }
  for (; puVar9 != local_d4; puVar9 = (undefined4 *)(puVar9 + 1)) {
    *puVar9 = 0;
  }
  for (uVar18 = 0; uVar18 < (uint)(((int)local_154 - (int)local_158 >> 1) * -0x55555555);
      uVar18 = uVar18 + 1) {
    psVar26 = (short *)((short *)((int)local_158 + uVar18 * 6));
    iVar23 = (int)*(short *)((int)local_158 + uVar18 * 6);
    uVar22 = iVar23 - iVar13;
    iVar23 = iVar23 + iVar13;
    uVar19 = psVar26[1] - iVar13;
    iVar29 = psVar26[1] + iVar13;
    uVar19 = uVar19 & ~((int)uVar19 >> 0x1f);
    iVar14 = BITCAST(int, fVar35) + -1;
    if (iVar29 <= BITCAST(int, fVar35) + -1) {
      iVar14 = iVar29;
    }
    iVar29 = BITCAST(int, fVar11) + -1;
    if (iVar23 <= BITCAST(int, fVar11) + -1) {
      iVar29 = iVar23;
    }
    iVar23 = BITCAST(int, fVar11) * uVar19;
    for (; (int)uVar19 <= iVar14; uVar19 = uVar19 + 1) {
      sVar4 = psVar26[1];
      for (uVar8 = uVar22 & ~((int)uVar22 >> 0x1f); (int)uVar8 <= iVar29; uVar8 = uVar8 + 1) {
        iVar16 = (uVar8 - (int)*psVar26) * (uVar8 - (int)*psVar26) +
                 (uVar19 - (int)sVar4) * (uVar19 - (int)sVar4);
        if (iVar16 <= (int)(longlong)(fVar39 * fVar39 + 0.5)) {
          fVar43 = pfVar6[0x12];
          fVar36 = BITCAST(float, VCVT_S32_TO_F32(iVar16,(byte)(in_fpscr >> 0x16) & 3));
          iVar16 = (int)pfVar6[0x10] * uVar19 + uVar8;
          fVar36 = sqrtf(fVar36);
          if (*(byte *)(BITCAST(int, fVar43) + iVar16) < 100) {
            uVar15 = (int)(longlong)(fVar36 + 0.5) * -2 + 100;
            local_6c = (int **)((int **)CONCAT31(local_6c._1_3_,(char)uVar15));
            pppiVar10 = (int ***)((int ***)(BITCAST(int, fVar43) + iVar16));
            if ((uint)*(byte *)(BITCAST(int, fVar43) + iVar16) <= (uVar15 & 0xff)) {
              pppiVar10 = (int ***)(&local_6c);
            }
            *(undefined1 *)(BITCAST(int, fVar43) + iVar16) = *(undefined1 *)pppiVar10;
          }
          uVar15 = uVar8 + iVar23 >> 5;
          local_e4[uVar15] = 1 << (uVar8 + iVar23 & 0x1f) | local_e4[uVar15];
        }
      }
      iVar23 = iVar23 + BITCAST(int, fVar11);
    }
  }
  if (local_e4 != (undefined4 *)0x0) {
    operator_delete(local_e4);
  }
  if (local_158 != (void *)0x0) {
    operator_delete(local_158);
  }
  pvVar7 = (void *)(BITCAST(void *, pfVar6[7]));
  fVar11 = param_8[1];
  fVar35 = param_8[2];
  pfVar6[7] = *param_8;
  pfVar6[8] = fVar11;
  pfVar6[9] = fVar35;
  *param_8 = 0.0;
  param_8[1] = 0.0;
  param_8[2] = 0.0;
  if (pvVar7 != (void *)0x0) {
    operator_delete(pvVar7);
  }
  local_80 = (undefined4 *)((undefined4 *)CONCAT31(local_80._1_3_,0xff));
  fVar11 = pfVar6[0x11];
  fVar35 = pfVar6[0x10];
  fVar39 = pfVar6[0xd] * 0.0;
  fVar43 = ceilf(fVar39);
  iVar13 = (int)fVar43;
  local_14c = (void *)((void *)0x0);
  local_148 = (undefined4 *)((undefined4 *)0x0);
  local_144 = (undefined4 *)((undefined4 *)0x0);
  for (iVar14 = 0; iVar29 = 0, iVar14 < BITCAST(int, fVar11); iVar14 = iVar14 + 1) {
    for (; iVar29 < BITCAST(int, fVar35); iVar29 = iVar29 + 1) {
      if (*(char *)((int)pfVar6[5] * iVar14 + (int)pfVar6[7] + iVar29) == 'z') {
        local_6c = (int **)((int **)CONCAT22((short)iVar14,(short)iVar29));
        local_68 = BITCAST(float, CONCAT31(local_68._1_3_,
                                   *(undefined1 *)
                                    ((int)pfVar6[0x10] * iVar14 + (int)pfVar6[0x12] + iVar29)));
        if (local_148 == local_144) {
          FUN_00035ec8((int *)((int *)&local_14c),(undefined4 *)(&local_6c));
        }
        else {
          if (local_148 != (undefined4 *)0x0) {
            *local_148 = local_6c;
            *(undefined2 *)(local_148 + 1) = local_68._0_2_;
          }
          local_148 = (undefined4 *)((undefined4 *)((int)local_148 + 6));
        }
      }
    }
  }
  local_d0 = (undefined4 *)((undefined4 *)0x0);
  local_cc = 0;
  local_c8 = (undefined4 *)((undefined4 *)0x0);
  uVar22 = BITCAST(int, fVar11) * BITCAST(int, fVar35);
  local_c4 = 0;
  local_c0 = (undefined4 *)((undefined4 *)0x0);
  uVar19 = uVar22 + 0x1f >> 5;
  cVar32 = '\0';
  local_d0 = (undefined4 *)(operator_new(uVar19 * 4));
  uVar18 = uVar22 + 0x1f & (int)uVar22 >> 0x20;
  if (cVar32 == '\0') {
    uVar18 = uVar22;
  }
  local_c4 = uVar22 & 0x1f;
  if (-1 < (int)-uVar22) {
    local_c4 = -(-uVar22 & 0x1f);
  }
  local_c8 = (undefined4 *)(local_d0 + ((int)uVar18 >> 5));
  local_cc = 0;
  local_c0 = (undefined4 *)(local_d0 + uVar19);
  puVar9 = (undefined4 *)(local_d0);
  if ((int)local_c4 < 0) {
    local_c4 = local_c4 + 0x20;
    local_c8 = (undefined4 *)(local_c8 + -1);
  }
  for (; puVar9 != local_c0; puVar9 = (undefined4 *)(puVar9 + 1)) {
    *puVar9 = 0;
  }
  for (uVar18 = 0; uVar18 < (uint)(((int)local_148 - (int)local_14c >> 1) * -0x55555555);
      uVar18 = uVar18 + 1) {
    psVar26 = (short *)((short *)((int)local_14c + uVar18 * 6));
    iVar29 = (int)*(short *)((int)local_14c + uVar18 * 6);
    uVar22 = iVar29 - iVar13;
    iVar29 = iVar29 + iVar13;
    uVar19 = psVar26[1] - iVar13;
    iVar23 = psVar26[1] + iVar13;
    uVar19 = uVar19 & ~((int)uVar19 >> 0x1f);
    iVar14 = BITCAST(int, fVar11) + -1;
    if (iVar23 <= BITCAST(int, fVar11) + -1) {
      iVar14 = iVar23;
    }
    iVar16 = BITCAST(int, fVar35) * uVar19;
    iVar23 = BITCAST(int, fVar35) + -1;
    if (iVar29 <= BITCAST(int, fVar35) + -1) {
      iVar23 = iVar29;
    }
    for (; (int)uVar19 <= iVar14; uVar19 = uVar19 + 1) {
      sVar4 = psVar26[1];
      for (uVar8 = uVar22 & ~((int)uVar22 >> 0x1f); (int)uVar8 <= iVar23; uVar8 = uVar8 + 1) {
        if ((int)((uVar8 - (int)*psVar26) * (uVar8 - (int)*psVar26) +
                 (uVar19 - (int)sVar4) * (uVar19 - (int)sVar4)) <=
            (int)(longlong)(fVar39 * fVar39 + 0.5)) {
          uVar15 = uVar8 + iVar16 >> 5;
          fVar43 = pfVar6[0x12];
          iVar29 = (int)pfVar6[0x10] * uVar19 + uVar8;
          ppuVar24 = (undefined4 **)((undefined4 **)(BITCAST(int, fVar43) + iVar29));
          if ((uint)*(byte *)(BITCAST(int, fVar43) + iVar29) <= ((uint)local_80 & 0xff)) {
            ppuVar24 = (undefined4 **)(&local_80);
          }
          *(undefined1 *)(BITCAST(int, fVar43) + iVar29) = *(undefined1 *)ppuVar24;
          local_d0[uVar15] = 1 << (uVar8 + iVar16 & 0x1f) | local_d0[uVar15];
        }
      }
      iVar16 = iVar16 + BITCAST(int, fVar35);
    }
  }
  if (local_d0 != (undefined4 *)0x0) {
    operator_delete(local_d0);
  }
  if (local_14c != (void *)0x0) {
    operator_delete(local_14c);
  }
  if (param_10 == '\0') {
    fVar43 = FUN_000a2ae0();
    fVar11 = pfVar6[0x11];
    fVar35 = pfVar6[0x10];
    fVar39 = (fVar43 / 2000.0) * 1.3 * pfVar6[0xd];
    fVar43 = ceilf(fVar39);
    iVar13 = (int)fVar43;
    local_110 = (void *)((void *)0x0);
    local_10c = (undefined4 *)((undefined4 *)0x0);
    local_108 = (undefined4 *)((undefined4 *)0x0);
    for (iVar14 = 0; iVar14 < BITCAST(int, fVar11); iVar14 = iVar14 + 1) {
      for (iVar29 = 0; iVar29 < BITCAST(int, fVar35); iVar29 = iVar29 + 1) {
        if (*(char *)((int)pfVar6[5] * iVar14 + (int)pfVar6[7] + iVar29) == 'z') {
          local_6c = (int **)((int **)CONCAT22((short)iVar14,(short)iVar29));
          local_68 = BITCAST(float, CONCAT31(local_68._1_3_,
                                     *(undefined1 *)
                                      ((int)pfVar6[0x10] * iVar14 + (int)pfVar6[0x12] + iVar29)));
          if (local_10c == local_108) {
            FUN_00035ec8((int *)((int *)&local_110),(undefined4 *)(&local_6c));
          }
          else {
            if (local_10c != (undefined4 *)0x0) {
              *local_10c = local_6c;
              *(undefined2 *)(local_10c + 1) = local_68._0_2_;
            }
            local_10c = (undefined4 *)((undefined4 *)((int)local_10c + 6));
          }
        }
      }
    }
    local_94 = (undefined4 *)((undefined4 *)0x0);
    local_90 = 0;
    local_8c = (undefined4 *)((undefined4 *)0x0);
    uVar19 = BITCAST(int, fVar11) * BITCAST(int, fVar35);
    local_88 = 0;
    local_84 = (undefined4 *)((undefined4 *)0x0);
    uVar22 = uVar19 + 0x1f >> 5;
    cVar32 = '\0';
    local_94 = (undefined4 *)(operator_new(uVar22 * 4));
    uVar18 = uVar19 + 0x1f & (int)uVar19 >> 0x20;
    if (cVar32 == '\0') {
      uVar18 = uVar19;
    }
    local_88 = uVar19 & 0x1f;
    if (-1 < (int)-uVar19) {
      local_88 = -(-uVar19 & 0x1f);
    }
    local_8c = (undefined4 *)(local_94 + ((int)uVar18 >> 5));
    local_90 = 0;
    local_84 = (undefined4 *)(local_94 + uVar22);
    puVar9 = (undefined4 *)(local_94);
    if ((int)local_88 < 0) {
      local_88 = local_88 + 0x20;
      local_8c = (undefined4 *)(local_8c + -1);
    }
    for (; puVar9 != local_84; puVar9 = (undefined4 *)(puVar9 + 1)) {
      *puVar9 = 0;
    }
    for (uVar18 = 0; uVar18 < (uint)(((int)local_10c - (int)local_110 >> 1) * -0x55555555);
        uVar18 = uVar18 + 1) {
      psVar26 = (short *)((short *)((int)local_110 + uVar18 * 6));
      iVar23 = (int)*(short *)((int)local_110 + uVar18 * 6);
      uVar22 = iVar23 - iVar13;
      iVar23 = iVar23 + iVar13;
      uVar19 = psVar26[1] - iVar13;
      iVar29 = psVar26[1] + iVar13;
      uVar19 = uVar19 & ~((int)uVar19 >> 0x1f);
      iVar16 = BITCAST(int, fVar35) * uVar19;
      iVar14 = BITCAST(int, fVar11) + -1;
      if (iVar29 <= BITCAST(int, fVar11) + -1) {
        iVar14 = iVar29;
      }
      iVar29 = BITCAST(int, fVar35) + -1;
      if (iVar23 <= BITCAST(int, fVar35) + -1) {
        iVar29 = iVar23;
      }
      for (; (int)uVar19 <= iVar14; uVar19 = uVar19 + 1) {
        sVar4 = psVar26[1];
        for (uVar8 = uVar22 & ~((int)uVar22 >> 0x1f); (int)uVar8 <= iVar29; uVar8 = uVar8 + 1) {
          iVar23 = (uVar8 - (int)*psVar26) * (uVar8 - (int)*psVar26) +
                   (uVar19 - (int)sVar4) * (uVar19 - (int)sVar4);
          if (iVar23 <= (int)(longlong)(fVar39 * fVar39 + 0.5)) {
            fVar43 = pfVar6[0x12];
            fVar36 = BITCAST(float, VCVT_S32_TO_F32(iVar23,(byte)(in_fpscr >> 0x16) & 3));
            iVar23 = (int)pfVar6[0x10] * uVar19 + uVar8;
            fVar36 = sqrtf(fVar36);
            if (*(byte *)(BITCAST(int, fVar43) + iVar23) < 0x14) {
              uVar15 = (int)(longlong)(fVar36 + 0.5) * -2 + 0x14;
              local_6c = (int **)((int **)CONCAT31(local_6c._1_3_,(char)uVar15));
              pppiVar10 = (int ***)((int ***)(BITCAST(int, fVar43) + iVar23));
              if ((uint)*(byte *)(BITCAST(int, fVar43) + iVar23) <= (uVar15 & 0xff)) {
                pppiVar10 = (int ***)(&local_6c);
              }
              *(undefined1 *)(BITCAST(int, fVar43) + iVar23) = *(undefined1 *)pppiVar10;
            }
            uVar15 = uVar8 + iVar16 >> 5;
            local_94[uVar15] = 1 << (uVar8 + iVar16 & 0x1f) | local_94[uVar15];
          }
        }
        iVar16 = iVar16 + BITCAST(int, fVar35);
      }
    }
    pvVar7 = (void *)(local_110);
    if (local_94 != (undefined4 *)0x0) {
      operator_delete(local_94);
      pvVar7 = (void *)(local_110);
    }
  }
  else {
    fVar43 = FUN_000a2ae0();
    fVar11 = pfVar6[0x10];
    fVar35 = pfVar6[0x11];
    fVar43 = ceilf((fVar43 / 2000.0) * 1.3 * pfVar6[0xd]);
    iVar13 = (int)fVar43;
    local_140 = (void *)((void *)0x0);
    local_13c = (undefined4 *)((undefined4 *)0x0);
    local_138 = (undefined4 *)((undefined4 *)0x0);
    for (iVar14 = 0; iVar14 < BITCAST(int, fVar35); iVar14 = iVar14 + 1) {
      for (iVar29 = 0; iVar29 < BITCAST(int, fVar11); iVar29 = iVar29 + 1) {
        if (*(char *)((int)pfVar6[5] * iVar14 + (int)pfVar6[7] + iVar29) == 'z') {
          local_6c = (int **)((int **)CONCAT22((short)iVar14,(short)iVar29));
          local_68 = BITCAST(float, CONCAT31(local_68._1_3_,
                                     *(undefined1 *)
                                      ((int)pfVar6[0x10] * iVar14 + (int)pfVar6[0x12] + iVar29)));
          if (local_13c == local_138) {
            FUN_00035ec8((int *)((int *)&local_140),(undefined4 *)(&local_6c));
          }
          else {
            if (local_13c != (undefined4 *)0x0) {
              *local_13c = local_6c;
              *(undefined2 *)(local_13c + 1) = local_68._0_2_;
            }
            local_13c = (undefined4 *)((undefined4 *)((int)local_13c + 6));
          }
        }
      }
    }
    local_1b8 = 0;
    local_134 = (undefined4 *)((undefined4 *)0x0);
    local_130 = (undefined4 *)((undefined4 *)0x0);
    local_1c0 = iVar13 * 2 - 1;
    local_12c = (undefined4 *)((undefined4 *)0x0);
    local_128 = (int *)((int *)0x0);
    local_124 = (int *)((int *)0x0);
    local_120 = 0;
    local_11c = (short *)((short *)0x0);
    local_118 = (short *)((short *)0x0);
    local_114 = 0;
    iVar14 = iVar13;
    for (iVar29 = 0; psVar26 = (short *)(local_118), iVar29 <= iVar14; iVar29 = iVar29 + 1) {
      local_18c = -iVar14;
      local_194 = -iVar29;
      local_190 = iVar29;
      local_188 = iVar14;
      local_184 = local_18c;
      local_180 = iVar14;
      local_17c = local_194;
      local_178 = iVar29;
      if (iVar29 == 0) {
        FUN_00033b08((int *)((int *)&local_11c),(undefined2 *)((undefined2 *)&local_184),(undefined2 *)((undefined2 *)&local_194));
        FUN_00033b08((int *)((int *)&local_11c),(undefined2 *)((undefined2 *)&local_180),(undefined2 *)((undefined2 *)&local_194));
      }
      else {
        FUN_00033b08((int *)((int *)&local_11c),(undefined2 *)((undefined2 *)&local_184),(undefined2 *)((undefined2 *)&local_194));
        FUN_00033b08((int *)((int *)&local_11c),(undefined2 *)((undefined2 *)&local_184),(undefined2 *)((undefined2 *)&local_190));
        FUN_00033b08((int *)((int *)&local_11c),(undefined2 *)((undefined2 *)&local_180),(undefined2 *)((undefined2 *)&local_194));
        FUN_00033b08((int *)((int *)&local_11c),(undefined2 *)((undefined2 *)&local_180),(undefined2 *)((undefined2 *)&local_190));
      }
      if (iVar14 == 0) {
        FUN_00033b08((int *)((int *)&local_11c),(undefined2 *)((undefined2 *)&local_17c),(undefined2 *)((undefined2 *)&local_18c));
        FUN_00033b08((int *)((int *)&local_11c),(undefined2 *)((undefined2 *)&local_17c),(undefined2 *)((undefined2 *)&local_188));
      }
      else {
        FUN_00033b08((int *)((int *)&local_11c),(undefined2 *)((undefined2 *)&local_17c),(undefined2 *)((undefined2 *)&local_18c));
        FUN_00033b08((int *)((int *)&local_11c),(undefined2 *)((undefined2 *)&local_17c),(undefined2 *)((undefined2 *)&local_188));
        FUN_00033b08((int *)((int *)&local_11c),(undefined2 *)((undefined2 *)&local_178),(undefined2 *)((undefined2 *)&local_18c));
        FUN_00033b08((int *)((int *)&local_11c),(undefined2 *)((undefined2 *)&local_178),(undefined2 *)((undefined2 *)&local_188));
      }
      local_1b8 = local_1b8 + iVar29 * 2 + 1;
      uVar19 = (uint)(0 < local_1b8);
      uVar18 = -uVar19;
      iVar14 = iVar14 - uVar19;
      local_1b8 = local_1b8 - (local_1c0 & uVar18);
      local_1c0 = local_1c0 - (uVar18 & 2);
    }
    pfVar30 = (float *)(&local_16c);
    for (psVar25 = (short *)(local_11c); psVar26 != psVar25; psVar25 = (short *)(psVar25 + 2)) {
      pfVar44 = (float *)(&local_170);
      dVar40 = BITCAST(double, VCVT_S32_TO_F64((int)*psVar25,(byte)(in_fpscr >> 0x16) & 3));
      local_174 = BITCAST(float, VCVT_S32_TO_F32((int)*psVar25,(byte)(in_fpscr >> 0x16) & 3));
      local_124 = (int *)(local_128);
      dVar38 = BITCAST(double, VCVT_S32_TO_F64((int)psVar25[1],(byte)(in_fpscr >> 0x16) & 3));
      dVar40 = ABS(dVar40);
      local_170 = BITCAST(float, VCVT_S32_TO_F32((int)psVar25[1],(byte)(in_fpscr >> 0x16) & 3));
      dVar38 = ABS(dVar38);
      uVar18 = in_fpscr & 0xfffffff | (uint)(dVar40 < dVar38) << 0x1f |
               (uint)(dVar40 == dVar38) << 0x1e;
      in_fpscr = uVar18 | (uint)(NAN(dVar40) || NAN(dVar38)) << 0x1c;
      bVar1 = (byte)(uVar18 >> 0x18);
      if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
        iVar14 = (int)(longlong)dVar38;
      }
      else {
        iVar14 = (int)(longlong)dVar40;
      }
      fVar43 = BITCAST(float, VCVT_S32_TO_F32(iVar14,(byte)(in_fpscr >> 0x16) & 3));
      local_60 = (undefined1 *)(FUN_00033bb4 + 1);
      local_174 = local_174 / fVar43;
      local_170 = local_170 / fVar43;
      local_64 = (undefined1 *)(FUN_00026820 + 1);
      local_16c = 0.0;
      local_168 = 0.0;
      local_6c = (int **)(&local_128);
      iVar29 = FUN_00033bb4((undefined4 *)(&local_6c),(float *)(pfVar30),(float *)(&local_168));
      if (iVar29 == 0) {
        for (iVar29 = 0; iVar14 != iVar29; iVar29 = iVar29 + 1) {
          pfVar44 = (float *)(&local_170);
          local_168 = local_168 + local_170;
          local_16c = local_16c + local_174;
          if (local_64 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_function_call();
          }
          iVar23 = (*local_60)(&local_6c,pfVar30,&local_168,&local_174,pfVar44);
          if (iVar23 != 0) break;
        }
      }
      if (local_64 != (code *)0x0) {
        (*local_64)(&local_6c,&local_6c,3,local_64,pfVar44);
      }
      puVar9 = (undefined4 *)(local_130);
      if (local_130 == local_12c) {
        FUN_0003605c((undefined4 *)(&local_134),(undefined4 *)(&local_128));
      }
      else {
        if (local_130 != (undefined4 *)0x0) {
          local_130[1] = 0;
          *local_130 = 0;
          uVar18 = (int)local_124 - (int)local_128;
          local_130[2] = 0;
          pvVar7 = (void *)((void *)0x0);
          if ((int)uVar18 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar18 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar7 = (void *)(operator_new(uVar18));
          }
          *puVar9 = pvVar7;
          puVar9[1] = pvVar7;
          puVar9[2] = uVar18 + (int)pvVar7;
          for (iVar14 = 0; piVar27 = (int *)((int *)((int)local_128 + iVar14)), local_124 != piVar27;
              iVar14 = iVar14 + 4) {
            bVar34 = (int)pvVar7 + iVar14 != 0;
            if (bVar34) {
              piVar27 = (int *)((int *)*piVar27);
            }
            if (bVar34) {
              *(int **)((int)pvVar7 + iVar14) = (int *)(piVar27);
            }
          }
          puVar9[1] = (int)pvVar7 + ((int)local_124 - (int)local_128);
        }
        local_130 = (undefined4 *)(local_130 + 3);
      }
    }
    if (local_11c != (short *)0x0) {
      operator_delete(local_11c);
    }
    if (local_128 != (int *)0x0) {
      operator_delete(local_128);
    }
    uVar19 = BITCAST(int, fVar35) * BITCAST(int, fVar11);
    local_bc = (undefined4 *)((undefined4 *)0x0);
    local_b8 = 0;
    local_b4 = (undefined4 *)((undefined4 *)0x0);
    local_b0 = 0;
    uVar22 = uVar19 + 0x1f >> 5;
    local_ac = (undefined4 *)((undefined4 *)0x0);
    cVar32 = '\0';
    local_bc = (undefined4 *)(operator_new(uVar22 * 4));
    uVar18 = uVar19 + 0x1f & (int)uVar19 >> 0x20;
    if (cVar32 == '\0') {
      uVar18 = uVar19;
    }
    local_b0 = uVar19 & 0x1f;
    if (-1 < (int)-uVar19) {
      local_b0 = -(-uVar19 & 0x1f);
    }
    local_ac = (undefined4 *)(local_bc + uVar22);
    local_b4 = (undefined4 *)(local_bc + ((int)uVar18 >> 5));
    local_b8 = 0;
    puVar9 = (undefined4 *)(local_bc);
    if ((int)local_b0 < 0) {
      local_b0 = local_b0 + 0x20;
      local_b4 = (undefined4 *)(local_b4 + -1);
    }
    for (; puVar9 != local_ac; puVar9 = (undefined4 *)(puVar9 + 1)) {
      *puVar9 = 0;
    }
    local_a8 = (undefined4 *)((undefined4 *)0x0);
    local_a4 = 0;
    local_a0 = (undefined4 *)((undefined4 *)0x0);
    local_9c = 0;
    local_98 = (undefined4 *)((undefined4 *)0x0);
    uVar22 = iVar13 * 2 + 1;
    uVar19 = uVar22 * uVar22;
    uVar18 = uVar19 + 0x1f >> 5;
    local_a8 = (undefined4 *)(operator_new(uVar18 * 4));
    local_98 = (undefined4 *)(local_a8 + uVar18);
    local_a0 = (undefined4 *)(local_a8 + ((int)uVar19 >> 5));
    local_9c = uVar19 & 0x1f;
    local_a4 = 0;
    for (puVar9 = (undefined4 *)(local_a8); puVar9 != local_98; puVar9 = (undefined4 *)(puVar9 + 1)) {
      *puVar9 = 0;
    }
    for (uVar18 = 0; puVar9 = (undefined4 *)(local_130),
        uVar18 < (uint)(((int)local_13c - (int)local_140 >> 1) * -0x55555555); uVar18 = uVar18 + 1)
    {
      psVar26 = (short *)((short *)(uVar18 * 6 + (int)local_140));
      uVar8 = local_9c + ((int)local_a0 - (int)local_a8) * 8;
      uVar19 = uVar8;
      if ((int)uVar8 < 0) {
        uVar19 = uVar8 + 0x1f;
      }
      local_9c = uVar8 & 0x1f;
      local_a0 = (undefined4 *)(local_a8 + ((int)uVar19 >> 5));
      if (-1 < (int)-uVar8) {
        local_9c = -(-uVar8 & 0x1f);
      }
      puVar12 = (undefined4 *)(local_a8);
      if ((int)local_9c < 0) {
        local_9c = local_9c + 0x20;
        local_a0 = (undefined4 *)(local_a0 + -1);
      }
      for (; local_98 != puVar12; puVar12 = (undefined4 *)(puVar12 + 1)) {
        *puVar12 = 0;
      }
      uVar19 = uVar22;
      for (puVar12 = (undefined4 *)(local_134); puVar9 != puVar12; puVar12 = (undefined4 *)(puVar12 + 3)) {
        psVar17 = (short *)((short *)puVar12[1]);
        psVar25 = (short *)((short *)*puVar12);
        do {
          psVar28 = (short *)(psVar25 + 2);
          if (psVar17 == psVar25) break;
          iVar29 = (int)psVar25[1];
          iVar14 = (int)*psVar25;
          fVar43 = BITCAST(float, (psVar26[1] + iVar29));
          fVar39 = BITCAST(float, (*psVar26 + iVar14));
          bVar33 = -1 < BITCAST(int, fVar43);
          bVar34 = fVar43 == 0.0;
          if (bVar33) {
            bVar34 = fVar35 == fVar43;
          }
          if (!bVar34 && (bVar33 && BITCAST(int, fVar43) <= BITCAST(int, fVar35))) {
            pfVar30 = (float *)((float *)0x1);
          }
          if (bVar34 || (!bVar33 || BITCAST(int, fVar35) < BITCAST(int, fVar43))) {
            pfVar30 = (float *)((float *)0x0);
          }
          bVar33 = BITCAST(int, fVar39) < 0;
          bVar34 = fVar39 == 0.0;
          if (!bVar33) {
            bVar34 = fVar11 == fVar39;
          }
          if (!bVar34 && (!bVar33 && BITCAST(int, fVar39) <= BITCAST(int, fVar11))) {
            uVar19 = 1;
          }
          if (bVar34 || (bVar33 || BITCAST(int, fVar11) < BITCAST(int, fVar39))) {
            uVar19 = 0;
          }
          if ((!bVar34 && (!bVar33 && BITCAST(int, fVar39) <= BITCAST(int, fVar11))) && (pfVar30 != (float *)0x0)) {
            if (*(char *)((int)pfVar6[5] * BITCAST(int, fVar43) + (int)pfVar6[7] + BITCAST(int, fVar39)) == -1) break;
            uVar8 = uVar22 * (iVar13 + iVar29) + iVar13 + iVar14;
            if ((1 << (uVar8 & 0x1f) & local_a8[uVar8 >> 5]) == 0) {
              fVar36 = pfVar6[0x12];
              iVar23 = (int)pfVar6[0x10] * BITCAST(int, fVar43) + BITCAST(int, fVar39);
              fVar37 = BITCAST(float, VCVT_S32_TO_F32(iVar14 * iVar14 + iVar29 * iVar29,
                                                  (byte)(in_fpscr >> 0x16) & 3));
              fVar37 = sqrtf(fVar37);
              if (*(byte *)(BITCAST(int, fVar36) + iVar23) < 0x14) {
                uVar8 = (int)(longlong)(fVar37 + 0.5) * -2 + 0x14;
                local_6c = (int **)((int **)CONCAT31(local_6c._1_3_,(char)uVar8));
                pppiVar10 = (int ***)((int ***)(BITCAST(int, fVar36) + iVar23));
                if ((uint)*(byte *)(BITCAST(int, fVar36) + iVar23) <= (uVar8 & 0xff)) {
                  pppiVar10 = (int ***)(&local_6c);
                }
                *(undefined1 *)(BITCAST(int, fVar36) + iVar23) = *(undefined1 *)pppiVar10;
              }
              uVar8 = BITCAST(int, fVar43) * BITCAST(int, fVar11) + BITCAST(int, fVar39);
              uVar31 = uVar8 >> 5;
              uVar20 = uVar22 * (psVar25[1] + iVar13) + *psVar25 + iVar13;
              uVar15 = uVar20 >> 5;
              local_bc[uVar31] = local_bc[uVar31] | 1 << (uVar8 & 0x1f);
              local_a8[uVar15] = local_a8[uVar15] | 1 << (uVar20 & 0x1f);
            }
          }
          iVar14 = BITCAST(int, fVar39) + -1;
          if (iVar14 < BITCAST(int, fVar11)) {
            uVar8 = (uint)pfVar30 & 1;
          }
          else {
            uVar8 = 0;
          }
          if (((uVar8 != 0) && (-1 < iVar14)) &&
             (*(char *)((int)pfVar6[5] * BITCAST(int, fVar43) + (int)pfVar6[7] + iVar14) == -1)) break;
          iVar14 = BITCAST(int, fVar39) + 1;
          if (iVar14 < BITCAST(int, fVar11)) {
            pfVar30 = (float *)((float *)((uint)pfVar30 & 1));
          }
          else {
            pfVar30 = (float *)((float *)0x0);
          }
          if (((pfVar30 != (float *)0x0) && (-1 < iVar14)) &&
             (*(char *)((int)pfVar6[5] * BITCAST(int, fVar43) + (int)pfVar6[7] + iVar14) == -1)) break;
          iVar14 = BITCAST(int, fVar43) + 1;
          if (iVar14 < 0) {
            uVar8 = 0;
          }
          else {
            uVar8 = uVar19 & 1;
          }
          if (((uVar8 != 0) && (iVar14 < BITCAST(int, fVar35))) &&
             (*(char *)((int)pfVar6[5] * iVar14 + (int)pfVar6[7] + BITCAST(int, fVar39)) == -1)) break;
          iVar14 = BITCAST(int, fVar43) + -1;
          if (iVar14 < 0) {
            uVar8 = 0;
          }
          else {
            uVar8 = uVar19 & 1;
          }
          psVar25 = (short *)(psVar28);
        } while (((uVar8 == 0) || (BITCAST(int, fVar35) <= iVar14)) ||
                (*(char *)((int)pfVar6[5] * iVar14 + (int)pfVar6[7] + BITCAST(int, fVar39)) != -1));
      }
    }
    if (local_a8 != (undefined4 *)0x0) {
      operator_delete(local_a8);
    }
    if (local_bc != (undefined4 *)0x0) {
      operator_delete(local_bc);
    }
    puVar9 = (undefined4 *)(local_130);
    for (puVar12 = (undefined4 *)(local_134); puVar9 != puVar12; puVar12 = (undefined4 *)(puVar12 + 3)) {
      if ((void *)*puVar12 != (void *)0x0) {
        operator_delete((void *)*puVar12);
      }
    }
    pvVar7 = (void *)(local_140);
    if (local_134 != (undefined4 *)0x0) {
      operator_delete(local_134);
      pvVar7 = (void *)(local_140);
    }
  }
  if (pvVar7 != (void *)0x0) {
    operator_delete(pvVar7);
  }
  if (param_9 != '\0') {
    uVar5 = *(undefined1 *)((int)pfVar6 + 0x2a);
    cVar32 = *(char *)((int)pfVar6 + 0x29);
    fVar11 = pfVar6[0x10];
    fVar35 = pfVar6[0x11];
    fVar39 = (pfVar6[0x15] + pfVar6[0x15]) * pfVar6[0xd];
    fVar43 = ceilf(fVar39);
    iVar13 = (int)fVar43;
    local_104 = (void *)((void *)0x0);
    local_100 = (undefined4 *)((undefined4 *)0x0);
    local_fc = (undefined4 *)((undefined4 *)0x0);
    for (iVar14 = 0; iVar14 < BITCAST(int, fVar35); iVar14 = iVar14 + 1) {
      for (iVar29 = 0; iVar29 < BITCAST(int, fVar11); iVar29 = iVar29 + 1) {
        if (*(char *)((int)pfVar6[0x10] * iVar14 + (int)pfVar6[0x12] + iVar29) == cVar32) {
          local_6c = (int **)((int **)CONCAT22((short)iVar14,(short)iVar29));
          local_68 = BITCAST(float, CONCAT31(local_68._1_3_,cVar32));
          if (local_100 == local_fc) {
            FUN_00035ec8((int *)((int *)&local_104),(undefined4 *)(&local_6c));
          }
          else {
            if (local_100 != (undefined4 *)0x0) {
              *local_100 = local_6c;
              *(undefined2 *)(local_100 + 1) = local_68._0_2_;
            }
            local_100 = (undefined4 *)((undefined4 *)((int)local_100 + 6));
          }
        }
      }
    }
    local_80 = (undefined4 *)((undefined4 *)0x0);
    local_7c = 0;
    local_78 = (undefined4 *)((undefined4 *)0x0);
    uVar19 = BITCAST(int, fVar35) * BITCAST(int, fVar11);
    local_74 = 0;
    local_70 = (undefined4 *)((undefined4 *)0x0);
    uVar22 = uVar19 + 0x1f >> 5;
    cVar32 = '\0';
    local_80 = (undefined4 *)(operator_new(uVar22 * 4));
    uVar18 = uVar19 + 0x1f & (int)uVar19 >> 0x20;
    if (cVar32 == '\0') {
      uVar18 = uVar19;
    }
    local_74 = uVar19 & 0x1f;
    if (-1 < (int)-uVar19) {
      local_74 = -(-uVar19 & 0x1f);
    }
    local_78 = (undefined4 *)(local_80 + ((int)uVar18 >> 5));
    local_7c = 0;
    local_70 = (undefined4 *)(local_80 + uVar22);
    puVar9 = (undefined4 *)(local_80);
    if ((int)local_74 < 0) {
      local_74 = local_74 + 0x20;
      local_78 = (undefined4 *)(local_78 + -1);
    }
    for (; puVar9 != local_70; puVar9 = (undefined4 *)(puVar9 + 1)) {
      *puVar9 = 0;
    }
    for (uVar18 = 0; uVar18 < (uint)(((int)local_100 - (int)local_104 >> 1) * -0x55555555);
        uVar18 = uVar18 + 1) {
      psVar26 = (short *)((short *)((int)local_104 + uVar18 * 6));
      iVar29 = (int)*(short *)((int)local_104 + uVar18 * 6);
      uVar22 = iVar29 - iVar13;
      iVar29 = iVar29 + iVar13;
      uVar19 = psVar26[1] - iVar13;
      iVar14 = psVar26[1] + iVar13;
      uVar19 = uVar19 & ~((int)uVar19 >> 0x1f);
      iVar23 = BITCAST(int, fVar11) * uVar19;
      if (BITCAST(int, fVar35) + -1 <= iVar14) {
        iVar14 = BITCAST(int, fVar35) + -1;
      }
      if (BITCAST(int, fVar11) + -1 <= iVar29) {
        iVar29 = BITCAST(int, fVar11) + -1;
      }
      for (; (int)uVar19 <= iVar14; uVar19 = uVar19 + 1) {
        sVar4 = psVar26[1];
        for (uVar8 = uVar22 & ~((int)uVar22 >> 0x1f); (int)uVar8 <= iVar29; uVar8 = uVar8 + 1) {
          if ((int)((uVar8 - (int)*psVar26) * (uVar8 - (int)*psVar26) +
                   (uVar19 - (int)sVar4) * (uVar19 - (int)sVar4)) <=
              (int)(longlong)(fVar39 * fVar39 + 0.5)) {
            uVar15 = uVar8 + iVar23 >> 5;
            uVar20 = 1 << (uVar8 + iVar23 & 0x1f);
            if ((uVar20 & local_80[uVar15]) == 0) {
              *(undefined1 *)((int)pfVar6[0x10] * uVar19 + (int)pfVar6[0x12] + uVar8) = uVar5;
              local_80[uVar15] = uVar20 | local_80[uVar15];
            }
          }
        }
        iVar23 = iVar23 + BITCAST(int, fVar11);
      }
    }
    if (local_80 != (undefined4 *)0x0) {
      operator_delete(local_80);
    }
    if (local_104 != (void *)0x0) {
      operator_delete(local_104);
    }
  }
  pvVar7 = (void *)(BITCAST(void *, pfVar6[7]));
  pfVar6[7] = 0.0;
  pfVar6[8] = 0.0;
  pfVar6[9] = 0.0;
  if (pvVar7 != (void *)0x0) {
    operator_delete(pvVar7);
  }
  *param_2 = pfVar6;
  return (undefined4 *)(param_2);
}


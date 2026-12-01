
/* WARNING: Instruction at (ram,0x000b7698) overlaps instruction at (ram,0x000b7696)
    */

undefined4
FUN_000b70b8(float param_1,undefined4 param_2,int *param_3,int param_4,double *param_5,
            float *param_6,undefined4 *param_7)

{
  code *pcVar1;
  byte bVar2;
  void ***pppvVar3;
  int iVar4;
  void *pvVar5;
  bool bVar6;
  undefined1 uVar7;
  uint uVar8;
  void *pvVar9;
  ostream *poVar10;
  long lVar11;
  string *psVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  void *pvVar18;
  void *pvVar19;
  int iVar20;
  int *piVar21;
  void *pvVar22;
  float *pfVar23;
  void **ppvVar24;
  int *piVar25;
  undefined8 **unaff_r8;
  undefined8 **ppuVar26;
  void *unaff_r10;
  int iVar27;
  uint in_fpscr;
  uint uVar28;
  float fVar29;
  double dVar30;
  double dVar31;
  float fVar32;
  float fVar33;
  double dVar34;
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
  ulonglong uVar45;
  void *local_188;
  uint local_184;
  uint local_178;
  uint local_16c;
  float local_168;
  float local_164;
  void *local_160;
  void *local_15c;
  int local_158;
  void *local_154;
  void *local_150;
  undefined4 local_14c;
  void *local_148;
  void *local_144;
  undefined4 local_140;
  void *local_13c;
  undefined4 *local_138;
  undefined4 *local_134;
  void *local_130;
  undefined1 *local_12c;
  undefined1 *local_128;
  int aiStack_124 [5];
  void ***local_110;
  int local_10c;
  void **local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined8 *local_f8;
  undefined4 uStack_f4;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  uint local_d8;
  void *local_d4;
  void *local_d0;
  void *local_cc;
  void *local_c8;
  void *local_c4;
  void *local_c0;
  void *local_bc;
  void *local_b8;
  void *local_b4;
  void **local_b0;
  void **local_ac;
  void *local_a8;
  void *local_a4;
  void *local_a0;
  undefined4 local_9c;
  int local_98;
  int local_94;
  void *local_90;
  void *local_8c;
  void *local_88;
  void *local_84;
  void *local_80;
  void *local_7c;
  int *local_78;
  int *local_74;
  int local_70 [3];
  
  if (*param_3 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (undefined1 *)((code *)software_udf(0xff,0xb77e0));
    (*pcVar1)();
  }
  uVar8 = __dynamic_cast(*param_3,&DAT_00464994,&DAT_004649d0,0);
  fVar44 = (float)*(double *)(uVar8 + 0x10);
  dVar34 = param_5[2];
  uVar28 = in_fpscr & 0xfffffff | (uint)(dVar34 < 3.141592653589793) << 0x1f |
           (uint)(dVar34 == 3.141592653589793) << 0x1e;
  bVar2 = (byte)(uVar28 >> 0x18);
  pppvVar3 = (void ***)((void ***)(longlong)((*(double *)(uVar8 + 0x28) - param_5[1]) / (double)fVar44));
  iVar4 = (int)(longlong)((*(double *)(uVar8 + 0x20) - *param_5) / (double)fVar44);
  if (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(dVar34)) {
    do {
      dVar34 = dVar34 - 6.283185307179586;
      uVar28 = uVar28 & 0xfffffff | (uint)(dVar34 < 3.141592653589793) << 0x1f |
               (uint)(dVar34 == 3.141592653589793) << 0x1e;
      bVar2 = (byte)(uVar28 >> 0x18);
    } while (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(dVar34));
  }
  uVar28 = uVar28 & 0xfffffff;
  for (; dVar34 < -3.141592653589793; dVar34 = dVar34 + 6.283185307179586) {
  }
  local_160 = (void *)((void *)0x0);
  local_15c = (void *)((void *)0x0);
  local_158 = 0;
  local_154 = (void *)((void *)0x0);
  local_150 = (void *)((void *)0x0);
  local_14c = 0;
  local_148 = (void *)((void *)0x0);
  local_144 = (void *)((void *)0x0);
  local_140 = 0;
  local_13c = (void *)((void *)0x0);
  local_138 = (undefined4 *)((undefined4 *)0x0);
  local_134 = (undefined4 *)((undefined4 *)0x0);
  pvVar9 = (void *)(operator_new(0xb40));
  if (local_160 != (void *)0x0) {
    operator_delete(local_160);
  }
  pfVar23 = (float *)((float *)(param_4 + 0x24));
  iVar20 = 0;
  local_158 = (int)pvVar9 + 0xb40;
  local_160 = (void *)(pvVar9);
  local_15c = (void *)(pvVar9);
  do {
    fVar37 = *pfVar23;
    pfVar23 = (float *)(pfVar23 + 1);
    fVar29 = FUN_000a2ae0();
    uVar28 = uVar28 & 0xfffffff;
    if ((fVar29 / 2000.0 <= fVar37) &&
       (uVar13 = uVar28 | (uint)(fVar37 < 6.0) << 0x1f | (uint)(fVar37 == 6.0) << 0x1e,
       uVar28 = uVar13 | (uint)NAN(fVar37) << 0x1c, bVar2 = (byte)(uVar13 >> 0x18),
       (bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar28 >> 0x1c) & 1))) {
      fVar29 = BITCAST(float, VCVT_S32_TO_F32(iVar20,(byte)(uVar28 >> 0x16) & 3));
      sincosf(((float)dVar34 + 1.5707964) - (fVar29 * 3.1415927) / 180.0,&local_164,&local_168);
      fVar29 = BITCAST(float, VCVT_S32_TO_F32(pppvVar3,(byte)(uVar28 >> 0x16) & 3));
      fVar41 = BITCAST(float, VCVT_S32_TO_F32(iVar4,(byte)(uVar28 >> 0x16) & 3));
      local_f8 = (undefined8 *)((undefined8 *)(int)((local_168 * fVar37) / fVar44 + fVar29));
      local_d8 = (uint)(-(fVar37 * local_164) / fVar44 + fVar41);
      if (local_138 == local_134) {
        FUN_000719f4((undefined4 *)(&local_13c),(undefined4 *)(&local_f8),(undefined4 *)(&local_d8));
      }
      else {
        if (local_138 != (undefined4 *)0x0) {
          *local_138 = local_f8;
          local_138[1] = local_d8;
        }
        local_138 = (undefined4 *)(local_138 + 2);
      }
      fVar33 = BITCAST(float, VCVT_S32_TO_F32((int)local_f8 - (int)pppvVar3,(byte)(uVar28 >> 0x16) & 3));
      fVar32 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(uVar8 + 0x30),(byte)(uVar28 >> 0x16) & 3));
      fVar35 = BITCAST(float, VCVT_S32_TO_F32(local_d8 - iVar4,(byte)(uVar28 >> 0x16) & 3));
      uVar13 = uVar28 & 0xfffffff;
      fVar37 = ABS(fVar35);
      if (ABS(fVar35) <= ABS(fVar33)) {
        fVar37 = ABS(fVar33);
      }
      uVar28 = uVar13;
      if ((((fVar29 < fVar32) &&
           (fVar32 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(uVar8 + 0x34),
                                                (byte)(uVar13 >> 0x16) & 3)), fVar41 < fVar32)) &&
          (uVar15 = uVar13 | (uint)(fVar29 < 0.0) << 0x1f | (uint)(fVar29 == 0.0) << 0x1e,
          uVar28 = uVar15 | (uint)NAN(fVar29) << 0x1c, bVar2 = (byte)(uVar15 >> 0x18),
          !(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar28 >> 0x1c) & 1))) &&
         (uVar13 = uVar13 | (uint)(fVar41 < 0.0) << 0x1f | (uint)(fVar41 == 0.0) << 0x1e,
         uVar28 = uVar13 | (uint)NAN(fVar41) << 0x1c, bVar2 = (byte)(uVar13 >> 0x18),
         !(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar28 >> 0x1c) & 1))) {
        fVar39 = 0.0;
        fVar32 = fVar29;
        fVar38 = fVar41;
        do {
          dVar30 = floor((double)fVar32 + 0.5);
          dVar31 = floor((double)fVar38 + 0.5);
          local_9c = (undefined4)(longlong)dVar31;
          local_a0 = (void *)((void *)(longlong)dVar30);
          bVar6 = cartographer_203720((int)(uVar8),(int *)((int *)&local_a0));
          if (bVar6) {
            fVar36 = cartographer_206d50((int)(uVar8),(int *)((int *)&local_a0));
            fVar40 = hypotf(fVar32 - fVar29,fVar38 - fVar41);
            uVar13 = uVar28 & 0xfffffff;
            if (1.0 - fVar36 < 0.5) {
              fVar36 = FUN_000a2ae0();
              fVar36 = fVar36 / 2000.0 + fVar36 / 2000.0;
              uVar28 = uVar13 & 0xfffffff;
              uVar15 = uVar28 | (uint)(fVar40 < fVar36) << 0x1f | (uint)(fVar40 == fVar36) << 0x1e;
              uVar13 = uVar15 | (uint)(NAN(fVar40) || NAN(fVar36)) << 0x1c;
              bVar2 = (byte)(uVar15 >> 0x18);
              if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar13 >> 0x1c) & 1)) {
                if (fVar39 <= fVar37) {
                  FUN_000b5ba8((undefined4 *)(&local_148),(undefined4 *)(&local_a0),(undefined4 *)(&local_9c));
                }
                else {
                  FUN_000b5ba8((undefined4 *)(&local_148),(undefined4 *)(&local_f8),(undefined4 *)(&local_d8));
                }
                unaff_r8 = (undefined8 **)(&local_f8);
                FUN_000b5ba8((undefined4 *)(&local_154),(undefined4 *)(unaff_r8),(undefined4 *)(&local_d8));
                FUN_000b5ba8((undefined4 *)(&local_160),(undefined4 *)(&local_a0),(undefined4 *)(&local_9c));
                break;
              }
            }
          }
          else {
            hypotf(fVar32 - fVar29,fVar38 - fVar41);
            uVar13 = uVar28;
          }
          fVar32 = fVar32 + fVar33 / fVar37;
          fVar38 = fVar38 + fVar35 / fVar37;
          fVar36 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(uVar8 + 0x30),
                                              (byte)(uVar13 >> 0x16) & 3));
          fVar39 = fVar39 + 1.0;
          uVar13 = uVar13 & 0xfffffff;
          uVar15 = uVar13 | (uint)(fVar36 < fVar32) << 0x1f | (uint)(fVar36 == fVar32) << 0x1e;
          uVar28 = uVar15 | (uint)(NAN(fVar36) || NAN(fVar32)) << 0x1c;
          bVar2 = (byte)(uVar15 >> 0x18);
          if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar28 >> 0x1c) & 1)) break;
          fVar36 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(uVar8 + 0x34),
                                              (byte)(uVar28 >> 0x16) & 3));
          uVar15 = uVar13 | (uint)(fVar36 < fVar38) << 0x1f | (uint)(fVar36 == fVar38) << 0x1e;
          uVar28 = uVar15 | (uint)(NAN(fVar36) || NAN(fVar38)) << 0x1c;
          bVar2 = (byte)(uVar15 >> 0x18);
          if ((((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar28 >> 0x1c) & 1)) ||
              (uVar15 = uVar13 | (uint)(fVar32 < 0.0) << 0x1f | (uint)(fVar32 == 0.0) << 0x1e,
              uVar28 = uVar15 | (uint)NAN(fVar32) << 0x1c, bVar2 = (byte)(uVar15 >> 0x18),
              (bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar28 >> 0x1c) & 1))) ||
             (uVar13 = uVar13 | (uint)(fVar38 < 0.0) << 0x1f | (uint)(fVar38 == 0.0) << 0x1e,
             uVar28 = uVar13 | (uint)NAN(fVar38) << 0x1c, bVar2 = (byte)(uVar13 >> 0x18),
             (bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar28 >> 0x1c) & 1))) break;
        } while( true );
      }
    }
    pvVar5 = (void *)(local_148);
    pvVar9 = (void *)(local_154);
    iVar20 = iVar20 + 1;
    if (iVar20 == 0x168) {
      if (((local_15c == local_160) || (local_144 == local_148)) || (local_150 == local_154)) {
        uVar17 = 0;
        *param_6 = 0.0;
      }
      else {
        uVar13 = (int)local_15c - (int)local_160 >> 3;
        if (uVar13 == 0) {
          fVar29 = 0.0;
          fVar44 = fVar29;
          goto LAB_000b779c;
        }
        local_178 = uVar13 - 3;
        if (uVar13 < 5) {
          fVar44 = 0.0;
          uVar15 = 0;
          fVar37 = 0.0;
          fVar41 = 0.0;
          local_188 = (void *)(local_160);
          goto LAB_000b76d4;
        }
        fVar44 = 0.0;
        local_184 = 1;
        fVar37 = 0.0;
        fVar41 = 0.0;
        local_188 = (void *)(local_160);
        pvVar22 = (void *)((void *)((int)local_148 + 0x2c));
        ppvVar24 = (void **)((void **)((int)local_154 + 0x2c));
        unaff_r8 = (undefined8 **)((undefined8 **)((int)local_160 + 0x2c));
        unaff_r10 = (void *)(local_148);
        local_16c = uVar8;
LAB_000b74a4:
        do {
          HintPreloadData(unaff_r8);
          HintPreloadData(ppvVar24);
          HintPreloadData(pvVar22);
          uVar45 = __aeabi_uidivmod(local_184,uVar13);
          iVar20 = (int)(uVar45 >> 0x20);
          iVar16 = iVar20 * 8;
          iVar27 = *(int *)((int)pvVar9 + iVar16 + 4);
          pvVar18 = (void *)(ppvVar24[-0xb]);
          iVar14 = *(int *)((int)pvVar9 + iVar20 * 8);
          pvVar19 = (void *)(ppvVar24[-10]);
          uVar15 = local_184 + 3;
          fVar32 = BITCAST(float, VCVT_S32_TO_F32(*(int *)((int)local_188 + iVar16 + 4) *
                                              (int)unaff_r8[-0xb] -
                                              *(int *)((int)local_188 + iVar20 * 8) *
                                              (int)unaff_r8[-10],(byte)(uVar28 >> 0x16) & 3));
          fVar35 = BITCAST(float, VCVT_S32_TO_F32(*(int *)((int)unaff_r10 + iVar16 + 4) *
                                              *(int *)((int)pvVar22 + -0x2c) -
                                              *(int *)((int)unaff_r10 + iVar20 * 8) *
                                              *(int *)((int)pvVar22 + -0x28),
                                              (byte)(uVar28 >> 0x16) & 3));
          uVar45 = __aeabi_uidivmod(local_184 + 1,uVar13);
          iVar20 = (int)(uVar45 >> 0x20);
          iVar16 = iVar20 * 8;
          fVar40 = BITCAST(float, VCVT_S32_TO_F32(iVar27 * (int)pvVar18 - iVar14 * (int)pvVar19,
                                              (byte)(uVar28 >> 0x16) & 3));
          fVar42 = BITCAST(float, VCVT_S32_TO_F32((int)unaff_r8[-9] *
                                              *(int *)((int)local_188 + iVar16 + 4) -
                                              (int)unaff_r8[-8] *
                                              *(int *)((int)local_188 + iVar20 * 8),
                                              (byte)(uVar28 >> 0x16) & 3));
          uVar8 = local_184 + 4;
          fVar36 = BITCAST(float, VCVT_S32_TO_F32((int)ppvVar24[-9] * *(int *)((int)pvVar9 + iVar16 + 4)
                                              - (int)ppvVar24[-8] *
                                                *(int *)((int)pvVar9 + iVar20 * 8),
                                              (byte)(uVar28 >> 0x16) & 3));
          fVar33 = BITCAST(float, VCVT_S32_TO_F32(*(int *)((int)pvVar22 + -0x24) *
                                              *(int *)((int)unaff_r10 + iVar16 + 4) -
                                              *(int *)((int)pvVar22 + -0x20) *
                                              *(int *)((int)unaff_r10 + iVar20 * 8),
                                              (byte)(uVar28 >> 0x16) & 3));
          uVar45 = __aeabi_uidivmod(local_184 + 2,uVar13);
          iVar20 = (int)(uVar45 >> 0x20);
          iVar14 = iVar20 * 8;
          fVar43 = BITCAST(float, VCVT_S32_TO_F32((int)unaff_r8[-7] *
                                              *(int *)((int)local_188 + iVar14 + 4) -
                                              (int)unaff_r8[-6] *
                                              *(int *)((int)local_188 + iVar20 * 8),
                                              (byte)(uVar28 >> 0x16) & 3));
          fVar39 = BITCAST(float, VCVT_S32_TO_F32((int)ppvVar24[-7] * *(int *)((int)pvVar9 + iVar14 + 4)
                                              - (int)ppvVar24[-6] *
                                                *(int *)((int)pvVar9 + iVar20 * 8),
                                              (byte)(uVar28 >> 0x16) & 3));
          fVar29 = BITCAST(float, VCVT_S32_TO_F32(*(int *)((int)pvVar22 + -0x1c) *
                                              *(int *)((int)unaff_r10 + iVar14 + 4) -
                                              *(int *)((int)pvVar22 + -0x18) *
                                              *(int *)((int)unaff_r10 + iVar20 * 8),
                                              (byte)(uVar28 >> 0x16) & 3));
          uVar45 = __aeabi_uidivmod(uVar15,uVar13);
          iVar20 = (int)(uVar45 >> 0x20);
          iVar14 = iVar20 * 8;
          fVar38 = BITCAST(float, VCVT_S32_TO_F32((int)unaff_r8[-5] *
                                              *(int *)((int)local_188 + iVar14 + 4) -
                                              (int)unaff_r8[-4] *
                                              *(int *)((int)local_188 + iVar20 * 8),
                                              (byte)(uVar28 >> 0x16) & 3));
          fVar37 = fVar38 + fVar43 + fVar42 + fVar32 + fVar37;
          fVar38 = BITCAST(float, VCVT_S32_TO_F32((int)ppvVar24[-5] * *(int *)((int)pvVar9 + iVar14 + 4)
                                              - (int)ppvVar24[-4] *
                                                *(int *)((int)pvVar9 + iVar20 * 8),
                                              (byte)(uVar28 >> 0x16) & 3));
          fVar32 = BITCAST(float, VCVT_S32_TO_F32(*(int *)((int)pvVar22 + -0x14) *
                                              *(int *)((int)unaff_r10 + iVar14 + 4) -
                                              *(int *)((int)pvVar22 + -0x10) *
                                              *(int *)((int)unaff_r10 + iVar20 * 8),
                                              (byte)(uVar28 >> 0x16) & 3));
          fVar41 = fVar38 + fVar39 + fVar36 + fVar40 + fVar41;
          fVar44 = fVar32 + fVar29 + fVar33 + fVar35 + fVar44;
          pvVar22 = (void *)((void *)((int)pvVar22 + 0x20));
          ppvVar24 = (void **)(ppvVar24 + 8);
          unaff_r8 = (undefined8 **)(unaff_r8 + 8);
          local_184 = uVar8;
        } while (uVar8 < local_178);
        uVar8 = local_16c;
LAB_000b76d4:
        iVar20 = uVar15 * 8;
        piVar21 = (int *)((int *)(iVar20 + (int)pvVar5));
        piVar25 = (int *)((int *)((int)pvVar9 + iVar20));
        ppuVar26 = (undefined8 **)((undefined8 **)((int)local_188 + iVar20));
        do {
          uVar15 = uVar15 + 1;
          unaff_r8 = (undefined8 **)(ppuVar26 + 2);
          uVar45 = __aeabi_uidivmod(uVar15,uVar13);
          iVar20 = (int)(uVar45 >> 0x20);
          iVar14 = iVar20 * 8;
          unaff_r10 = (void *)((void *)(*piVar21 * *(int *)((int)pvVar5 + iVar14 + 4)));
          fVar29 = BITCAST(float, VCVT_S32_TO_F32(*(int *)((int)local_188 + iVar14 + 4) * (int)*ppuVar26
                                              - *(int *)((int)local_188 + iVar20 * 8) *
                                                (int)ppuVar26[1],(byte)(uVar28 >> 0x16) & 3));
          fVar37 = fVar37 + fVar29;
          fVar29 = BITCAST(float, VCVT_S32_TO_F32(*piVar25 * *(int *)((int)pvVar9 + iVar14 + 4) -
                                              piVar25[1] * *(int *)((int)pvVar9 + iVar20 * 8),
                                              (byte)(uVar28 >> 0x16) & 3));
          fVar32 = BITCAST(float, VCVT_S32_TO_F32((int)unaff_r10 -
                                              piVar21[1] * *(int *)((int)pvVar5 + iVar20 * 8),
                                              (byte)(uVar28 >> 0x16) & 3));
          fVar41 = fVar41 + fVar29;
          fVar44 = fVar44 + fVar32;
          piVar21 = (int *)(piVar21 + 2);
          piVar25 = (int *)(piVar25 + 2);
          ppuVar26 = (undefined8 **)(unaff_r8);
        } while (uVar15 < uVar13);
        fVar29 = (fVar44 / 400.0) * 0.5;
        fVar44 = ((fVar41 / 400.0) * 0.5 + (fVar37 / 400.0) * 0.5) - fVar29;
        local_184 = uVar8;
LAB_000b779c:
        uVar28 = uVar28 & 0xfffffff;
        *param_6 = fVar29 / fVar44;
        if (param_1 != 0.0) {
          ppvVar24 = (void **)(&local_130);
          local_130 = (void *)((void *)0x0);
          local_12c = (undefined1 *)((undefined1 *)0x0);
          local_128 = (undefined1 *)((undefined1 *)0x0);
          FUN_0002daec((undefined4 *)(ppvVar24),(uint)(*(int *)(uVar8 + 0x34) * *(int *)(uVar8 + 0x30)));
          pvVar22 = (void *)(*(void **)(uVar8 + 0x34));
          local_a0 = (void *)((void *)0x0);
          local_98 = *(int *)(uVar8 + 0x30) + -1;
          local_9c = 0;
          local_94 = (int)pvVar22 + -1;
          local_90 = (void *)((void *)0x0);
          local_8c = (void *)((void *)0x0);
          fVar44 = 0.0;
          fVar37 = 0.0;
          fVar41 = 3.7480469;
LAB_000b7902:
          pvVar18 = (void *)(local_90);
          if (pvVar22 != local_8c) {
LAB_000b785a:
            if (((*(int *)(uVar8 + 0x30) <= (int)local_90) || ((int)local_8c < 0)) ||
               (*(int *)(uVar8 + 0x34) <= (int)local_8c)) goto LAB_000b7696+2;
            bVar6 = cartographer_203720((int)(uVar8),(int *)((int *)&local_90));
            if (bVar6) {
              fVar29 = cartographer_206d50((int)(uVar8),(int *)((int *)&local_90));
              lVar11 = lround((1.0 - (double)fVar29) * 255.0);
              uVar7 = (undefined1)lVar11;
              local_d8 = CONCAT31(local_d8._1_3_,uVar7);
              if (local_12c == local_128) goto LAB_000b7bac;
LAB_000b78de:
              if (local_12c != (undefined1 *)0x0) {
                *local_12c = uVar7;
              }
              local_12c = (undefined1 *)(local_12c + 1);
            }
            else {
              uVar7 = 0x80;
              local_d8 = CONCAT31(local_d8._1_3_,0x80);
              if (local_12c != local_128) goto LAB_000b78de;
LAB_000b7bac:
              FUN_00033be4((int *)((int *)ppvVar24),(undefined1 *)((undefined1 *)&local_d8));
            }
            if ((int)local_90 < local_98) {
              local_90 = (void *)((void *)((int)local_90 + 1));
            }
            else {
              local_8c = (void *)((void *)((int)local_8c + 1));
              local_90 = (void *)(local_a0);
            }
            if (local_90 != (void *)0x0) break;
            goto LAB_000b7902;
          }
          local_d8 = 0x42ff0000;
          local_94 = *(int *)(uVar8 + 0x30);
          local_98 = *(int *)(uVar8 + 0x34);
          local_84 = (void *)((void *)(local_94 * local_98 + (int)local_130));
          local_b0 = (void **)(&local_d0);
          local_ac = (void **)(&local_a8);
          local_90 = (void *)(local_130);
          local_88 = (void *)(local_130);
          local_78 = (int *)(&local_98);
          local_9c = 2;
          local_74 = (int *)(local_70);
          local_a0 = (void *)((void *)0x42ff4000);
          local_70[1] = 1;
          local_d4 = (void *)(pvVar18);
          local_d0 = (void *)(pvVar18);
          local_cc = (void *)(pvVar18);
          local_c8 = (void *)(pvVar18);
          local_c4 = (void *)(pvVar18);
          local_c0 = (void *)(pvVar18);
          local_bc = (void *)(pvVar18);
          local_b8 = (void *)(pvVar18);
          local_b4 = (void *)(pvVar18);
          local_a8 = (void *)(pvVar18);
          local_a4 = (void *)(pvVar18);
          local_8c = (void *)(pvVar18);
          local_80 = (void *)(local_84);
          local_7c = (void *)(pvVar18);
          local_70[0] = local_94;
          opencv_28297c((undefined4 *)(&local_110),(undefined4)(&local_a0));
          opencv_2829f4((undefined4 *)((undefined4 *)&local_f8),(undefined4)(&local_d8));
          opencv_3154e8(&local_110,(string *)&local_f8,8,0);
          opencv_2829f4((undefined4 *)(aiStack_124),(undefined4)(&local_d8));
          local_10c = 0x8003000c;
          local_104 = 0;
          local_110 = (void ***)((void ***)&PTR_FUN_0028c4bc_1_00465190);
          local_100 = 0;
          local_108 = (void **)(&local_160);
          memset((string *)&local_f8,0,0x20);
          local_f8 = (undefined8 *)((undefined8 *)0x0);
          uStack_f4 = 0x406fe000;
          local_f0 = 0;
          local_e8 = 0;
          local_e0 = 0;
          opencv_2c7e8c((undefined4 *)(aiStack_124),(int *)((int *)&local_110),(undefined4)(1),(undefined4)((string *)&local_f8),(undefined4)(1),(undefined4)(8),(undefined4)(0));
          opencv_2829f4((undefined4 *)(aiStack_124),(undefined4)(&local_d8));
          local_110 = (void ***)((void ***)&PTR_FUN_0028c4bc_1_00465190);
          local_10c = 0x8003000c;
          local_108 = (void **)(&local_154);
          local_104 = 0;
          local_100 = 0;
          memset((string *)&local_f8,0,0x20);
          local_f8 = (undefined8 *)((undefined8 *)0x0);
          uStack_f4 = 0;
          local_e8 = 0;
          local_e0 = 0;
          local_f0 = 0x406fe00000000000;
          opencv_2c7e8c((undefined4 *)(aiStack_124),(int *)((int *)&local_110),(undefined4)(1),(undefined4)((string *)&local_f8),(undefined4)(1),(undefined4)(8),(undefined4)(0));
          opencv_2829f4((undefined4 *)(aiStack_124),(undefined4)(&local_d8));
          local_10c = 0x8003000c;
          local_110 = (void ***)((void ***)&PTR_FUN_0028c4bc_1_00465190);
          local_108 = (void **)(&local_148);
          local_104 = 0;
          local_100 = 0;
          memset((string *)&local_f8,0,0x20);
          local_f8 = (undefined8 *)((undefined8 *)0x0);
          uStack_f4 = 0;
          local_f0 = 0;
          local_e0 = 0;
          local_e8 = 0x406fe00000000000;
          opencv_2c7e8c((undefined4 *)(aiStack_124),(int *)((int *)&local_110),(undefined4)(1),(undefined4)((string *)&local_f8),(undefined4)(1),(undefined4)(8),(undefined4)(0));
          local_110 = (void ***)(pppvVar3);
          local_10c = iVar4;
          memset((string *)&local_f8,0,0x20);
          local_f8 = (undefined8 *)((undefined8 *)0x0);
          uStack_f4 = 0;
          local_f0 = 0;
          local_e8 = 0;
          local_e0 = 0;
          opencv_2c5194((uint *)(&local_d8),(uint *)((uint *)&local_110),(uint)(3),(undefined4)((string *)&local_f8),(int)(-1),(int)(8),(uint)(0));
          FUN_000ad2e4((uint *)((uint *)&local_110),(undefined4)(vsnprintf),(size_t)(0x10),(char *)("%d"),(undefined1)((char)*param_7));
          psVar12 = (string *)((string *)std____cxx11__string__insert((uint)&local_110,(char *)0x0));
          std____cxx11__string__string((string *)&local_f8,psVar12);
          opencv_28297c((undefined4 *)(aiStack_124),(undefined4)(&local_d8));
          opencv_388ae4((undefined4 *)((undefined4 *)&local_f8),(int *)(aiStack_124));
          if (local_f8 != &local_f0) {
            operator_delete(local_f8);
          }
          if (local_110 != &local_108) {
            operator_delete(local_110);
          }
          ceres_24f8a8((undefined4 *)((undefined4 *)&local_f8),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
                       (undefined4)(0xa35));
          poVar10 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_f8)));
          std____ostream_insert_char_std__char_traits_char
                    (poVar10,"calc_score_with_dda score: ",0x1b);
          std__ostream___M_insert_double((double)*param_6);
          ceres_24ff84((undefined4 *)((undefined4 *)&local_f8));
          FUN_00050150((int)((int)&local_a0));
          FUN_00050150((int)((int)&local_d8));
          if (local_130 != (void *)0x0) {
            operator_delete(local_130);
          }
        }
        uVar17 = 1;
      }
      if (local_13c != (void *)0x0) {
        operator_delete(local_13c);
      }
      if (local_148 != (void *)0x0) {
        operator_delete(local_148);
      }
      if (local_154 != (void *)0x0) {
        operator_delete(local_154);
      }
      if (local_160 != (void *)0x0) {
        operator_delete(local_160);
      }
      return uVar17;
    }
  } while( true );
  if ((int)local_90 < 0) {
LAB_000b7696+2:
    glog_2524a8((undefined4 *)(aiStack_124),
                (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0xa26));
    poVar10 = (ostream *)((ostream *)ceres_24ffcc((int)((int)aiStack_124)));
    std____ostream_insert_char_std__char_traits_char
              (poVar10,"Check failed: probability_grid->limits().Contains(xy_index) ",0x3c);
    glog_2524ee((undefined4)(aiStack_124));
    goto LAB_000b74a4;
  }
  goto LAB_000b785a;
}


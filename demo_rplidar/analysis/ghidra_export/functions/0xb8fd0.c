
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_000b8fd0(int param_1,int *param_2,undefined4 param_3,int *param_4,double *param_5,int *param_6,
            int *param_7,int *param_8,int *param_9,int *param_10,undefined1 param_11,char param_12)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  string *psVar4;
  long lVar5;
  ostream *poVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  int *piVar19;
  int *piVar18;
  uint *puVar20;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  int iVar24;
  int *piVar25;
  uint in_fpscr;
  uint uVar26;
  uint uVar27;
  float fVar28;
  float fVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  int iVar35;
  float fVar36;
  double dVar37;
  float fVar38;
  float fVar39;
  int local_134;
  uint *local_128;
  uint *local_120;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  undefined4 auStack_ec [2];
  int local_e4;
  int local_e0;
  uint *local_dc;
  uint uStack_d8;
  uint *local_d4;
  uint *local_d0;
  uint *local_cc;
  int *local_c8;
  int *local_c4;
  int *local_c0;
  void *local_bc;
  int *local_b8;
  int *local_b4;
  void *local_b0;
  uint *local_ac;
  uint *local_a8;
  void *local_a4;
  uint *local_a0;
  uint *local_9c;
  undefined1 *local_98 [2];
  undefined1 auStack_90 [16];
  uint **local_80;
  uint local_7c;
  uint *local_78;
  uint local_74;
  uint *local_70;
  
  dVar34 = param_5[2];
  dVar37 = *param_5;
  dVar31 = param_5[1];
  uVar26 = in_fpscr & 0xfffffff | (uint)(dVar34 < 3.141592653589793) << 0x1f |
           (uint)(dVar34 == 3.141592653589793) << 0x1e;
  bVar2 = (byte)(uVar26 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(dVar34)) {
    do {
      dVar34 = dVar34 - 6.283185307179586;
      uVar26 = uVar26 & 0xfffffff | (uint)(dVar34 < 3.141592653589793) << 0x1f |
               (uint)(dVar34 == 3.141592653589793) << 0x1e;
      bVar2 = (byte)(uVar26 >> 0x18);
    } while (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(dVar34));
  }
  uVar26 = uVar26 & 0xfffffff;
  for (; dVar34 < -3.141592653589793; dVar34 = dVar34 + 6.283185307179586) {
  }
  iVar24 = *param_2;
  dVar32 = *(double *)(iVar24 + 0x28);
  dVar33 = *(double *)(iVar24 + 0x20);
  fVar36 = (float)*(double *)(iVar24 + 0x10);
  FUN_000ad2e4((uint *)((uint *)&local_80),(undefined4)(vsnprintf),(size_t)(0x10),(char *)("%d"),(undefined1)(param_11));
  psVar4 = (string *)((string *)std____cxx11__string__append((char *)&local_80));
  std____cxx11__string__string((string *)local_98,psVar4);
  if (local_80 != &local_78) {
    operator_delete(local_80);
  }
  puVar20 = (uint *)((uint *)0x0);
  local_d4 = (uint *)((uint *)0x0);
  local_d0 = (uint *)((uint *)0x0);
  pfVar10 = (float *)((float *)*param_4);
  pfVar14 = (float *)((float *)param_4[1]);
  local_cc = (uint *)((uint *)0x0);
  local_c8 = (int *)((int *)0x0);
  local_c4 = (int *)((int *)0x0);
  local_c0 = (int *)((int *)0x0);
  local_bc = (void *)((void *)0x0);
  local_b8 = (int *)((int *)0x0);
  local_b4 = (int *)((int *)0x0);
  if (pfVar10 != pfVar14) {
    fVar28 = sinf((float)dVar34 + 1.5707964);
    fVar29 = cosf((float)dVar34 + 1.5707964);
    puVar7 = (uint *)((uint *)0x0);
    while( true ) {
      HintPreloadData(pfVar10 + 0xc);
      local_80 = (uint **)((uint **)(int)((*pfVar10 * fVar29 - pfVar10[1] * fVar28) / fVar36));
      local_7c = (uint)(-(pfVar10[1] * fVar29 + *pfVar10 * fVar28) / fVar36);
      if (puVar7 == puVar20) {
        FUN_000b5bcc((int *)((int *)&local_d4),(undefined4 *)(&local_80));
        puVar7 = (uint *)(local_d0);
        puVar20 = (uint *)(local_cc);
      }
      else {
        if (puVar7 != (uint *)0x0) {
          *puVar7 = (uint)local_80;
          puVar7[1] = local_7c;
        }
        puVar7 = (uint *)(puVar7 + 2);
        puVar20 = (uint *)(local_cc);
      }
      local_d0 = (uint *)(puVar7);
      local_cc = (uint *)(puVar20);
      if (pfVar10 + 3 == pfVar14) break;
      pfVar10 = (float *)(pfVar10 + 3);
    }
  }
  puVar20 = (uint *)(local_d0);
  iVar8 = 0;
  local_b0 = (void *)((void *)0x0);
  local_ac = (uint *)((uint *)0x0);
  local_a8 = (uint *)((uint *)0x0);
  local_a4 = (void *)((void *)0x0);
  local_a0 = (uint *)((uint *)0x0);
  local_9c = (uint *)((uint *)0x0);
  local_80 = (uint **)((uint **)0x0);
  local_7c = 0;
  local_78 = (uint *)((uint *)0x0);
  local_74 = 0;
  local_70 = (uint *)((uint *)0x0);
  local_100 = 0;
  if (local_d0 == local_d4) {
    iVar24 = 0;
  }
  else {
    local_120 = (uint *)(local_d4);
    puVar7 = (uint *)(local_d4);
    do {
      local_128 = (uint *)(puVar7 + 2);
      HintPreloadData(local_128);
      iVar8 = (int)(longlong)((dVar32 - (double)(float)dVar31) / (double)fVar36) + *puVar7;
      iVar9 = (int)(longlong)((dVar33 - (double)(float)dVar37) / (double)fVar36) + puVar7[1];
      HintPreloadData(puVar7 + 3);
      fVar38 = BITCAST(float, VCVT_S32_TO_F32(iVar8,(byte)(uVar26 >> 0x16) & 3));
      fVar39 = BITCAST(float, VCVT_S32_TO_F32(iVar9,(byte)(uVar26 >> 0x16) & 3));
      fVar29 = hypotf(fVar38 - (float)dVar37,fVar39 - (float)dVar31);
      fVar28 = 255.0;
      iVar35 = (int)(fVar29 * 0.025);
      dVar34 = floor((double)fVar39 + 0.5);
      dVar30 = floor((double)fVar38 + 0.5);
      uVar27 = uVar26;
      local_134 = -iVar35;
      do {
        iVar16 = local_134 + (int)(longlong)dVar30;
        iVar11 = -iVar35;
        do {
          iVar15 = iVar11 + (int)(longlong)dVar34;
          local_e4 = iVar16;
          local_e0 = iVar15;
          bVar3 = cartographer_203720((int)(iVar24),(int *)(&local_e4));
          fVar29 = 128.0;
          if (bVar3) {
            local_fc = iVar16;
            local_f8 = iVar15;
            fVar29 = cartographer_206d50((int)(iVar24),(int *)(&local_fc));
            lVar5 = lround((1.0 - (double)fVar29) * 255.0);
            fVar29 = BITCAST(float, VCVT_S32_TO_F32(lVar5,(byte)(uVar27 >> 0x16) & 3));
          }
          uVar26 = uVar27 & 0xfffffff;
          uVar1 = uVar26 | (uint)(fVar28 < fVar29) << 0x1f | (uint)(fVar28 == fVar29) << 0x1e;
          uVar27 = uVar1 | (uint)(NAN(fVar28) || NAN(fVar29)) << 0x1c;
          iVar11 = iVar11 + 1;
          bVar2 = (byte)(uVar1 >> 0x18);
          if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar27 >> 0x1c) & 1)) {
            fVar28 = fVar29;
          }
        } while (iVar11 <= iVar35);
        local_134 = local_134 + 1;
      } while (local_134 <= iVar35);
      if (128.0 <= fVar28) {
        if (local_b8 == local_b4) {
          FUN_00033a18((int *)((int *)&local_bc),(undefined4 *)(&local_100));
          if (local_a0 != local_9c) goto LAB_000b954c;
LAB_000b95d2:
          FUN_000b5bcc((int *)((int *)&local_a4),(undefined4 *)(local_120));
        }
        else {
          if (local_b8 != (int *)0x0) {
            *local_b8 = local_100;
          }
          local_b8 = (int *)(local_b8 + 1);
          if (local_a0 == local_9c) goto LAB_000b95d2;
LAB_000b954c:
          if (local_a0 != (uint *)0x0) {
            uVar27 = puVar7[1];
            HintPreloadData(local_128);
            *local_a0 = *puVar7;
            local_a0[1] = uVar27;
          }
          local_a0 = (uint *)(local_a0 + 2);
        }
        local_e4 = iVar8;
        local_e0 = iVar9;
        bVar3 = cartographer_203720((int)(iVar24),(int *)(&local_e4));
        if (!bVar3) goto LAB_000b9310;
        local_f4 = iVar8;
        local_f0 = iVar9;
        fVar28 = cartographer_206d50((int)(iVar24),(int *)(&local_f4));
        uVar26 = uVar26 & 0xfffffff;
        if (0.5 <= fVar28) goto LAB_000b9310;
        *param_8 = *param_8 + 1;
        if (local_78 != local_70) goto LAB_000b931a;
LAB_000b95aa:
        local_dc = (uint *)(local_78);
        uStack_d8 = local_74;
        FUN_00074218((int *)((int *)&local_80),(uint *)(local_78),(uint)(local_74),(int)(0));
      }
      else {
        if (local_ac == local_a8) {
          FUN_000b5bcc((int *)((int *)&local_b0),(undefined4 *)(local_120));
        }
        else {
          if (local_ac != (uint *)0x0) {
            uVar27 = puVar7[1];
            *local_ac = *puVar7;
            local_ac[1] = uVar27;
          }
          local_ac = (uint *)(local_ac + 2);
        }
        if (local_c4 == local_c0) {
          FUN_00033a18((int *)((int *)&local_c8),(undefined4 *)(&local_100));
        }
        else {
          if (local_c4 != (int *)0x0) {
            *local_c4 = local_100;
          }
          local_c4 = (int *)(local_c4 + 1);
        }
LAB_000b9310:
        if (local_78 == local_70) goto LAB_000b95aa;
LAB_000b931a:
        uVar27 = local_74;
        puVar7 = (uint *)(local_78);
        bVar3 = local_74 == 0x1f;
        local_74 = local_74 + 1;
        if (bVar3) {
          local_78 = (uint *)(local_78 + 1);
          local_74 = 0;
        }
        *puVar7 = *puVar7 & ~(1 << (uVar27 & 0xff));
      }
      local_100 = local_100 + 1;
      local_120 = (uint *)(local_120 + 2);
      puVar7 = (uint *)(local_128);
    } while (puVar20 != local_120);
    iVar24 = (int)local_a0 - (int)local_a4 >> 3;
    iVar8 = (int)local_ac - (int)local_b0 >> 3;
  }
  *param_6 = iVar8;
  *param_7 = iVar24;
  FUN_0004f234((int *)((int *)&local_80),(int *)(param_9),(int *)(param_10));
  if (param_12 != '\0') {
    iVar24 = *param_4;
    if ((param_4[1] - iVar24 >> 2) * -0x55555555 == (int)local_d0 - (int)local_d4 >> 3) {
      if (local_c4 == local_c8) {
        fVar29 = 0.0;
        fVar36 = fVar29;
        fVar28 = fVar29;
      }
      else {
        fVar29 = 0.0;
        if (local_c4 < &DAT_0000001c || local_c4 + -7 <= local_c8 + 1) {
          fVar36 = 0.0;
          fVar28 = 0.0;
          piVar18 = (int *)(local_c8);
        }
        else {
          fVar36 = 0.0;
          fVar28 = 0.0;
          piVar19 = (int *)(local_c8);
          do {
            piVar25 = (int *)(piVar19 + 9);
            pfVar17 = (float *)((float *)(iVar24 + *piVar19 * 0xc));
            pfVar23 = (float *)((float *)(iVar24 + piVar19[1] * 0xc));
            pfVar22 = (float *)((float *)(iVar24 + piVar19[2] * 0xc));
            pfVar12 = (float *)((float *)(iVar24 + piVar19[3] * 0xc));
            pfVar10 = (float *)((float *)(iVar24 + piVar19[4] * 0xc));
            pfVar21 = (float *)((float *)(iVar24 + piVar19[5] * 0xc));
            HintPreloadData(piVar19 + 0x11);
            pfVar13 = (float *)((float *)(iVar24 + piVar19[6] * 0xc));
            pfVar14 = (float *)((float *)(iVar24 + piVar19[7] * 0xc));
            fVar28 = fVar28 + *pfVar17 + *pfVar23 + *pfVar22 + *pfVar12 + *pfVar10 + *pfVar21 +
                     *pfVar13 + *pfVar14;
            fVar36 = fVar36 + pfVar17[1] + pfVar23[1] + pfVar22[1] + pfVar12[1] + pfVar10[1] +
                     pfVar21[1] + pfVar13[1] + pfVar14[1];
            fVar29 = fVar29 + pfVar17[2] + pfVar23[2] + pfVar22[2] + pfVar12[2] + pfVar10[2] +
                     pfVar21[2] + pfVar13[2] + pfVar14[2];
            piVar18 = (int *)(piVar19 + 8);
            piVar19 = (int *)(piVar19 + 8);
          } while (piVar25 < local_c4 + -7);
        }
        do {
          piVar19 = (int *)(piVar18 + 1);
          pfVar10 = (float *)((float *)(iVar24 + *piVar18 * 0xc));
          fVar28 = fVar28 + *pfVar10;
          fVar36 = fVar36 + pfVar10[1];
          fVar29 = fVar29 + pfVar10[2];
          piVar18 = (int *)(piVar19);
        } while (local_c4 != piVar19);
      }
      fVar38 = BITCAST(float, VCVT_U32_TO_F32
                                ((int)local_c4 - (int)local_c8 >> 2,(byte)(uVar26 >> 0x16) & 3));
      fVar28 = fVar28 / fVar38;
      fVar36 = fVar36 / fVar38;
      if (((1e-05 < ABS(fVar28)) || (1e-05 < ABS(fVar36))) || (1e-05 < ABS(fVar29 / fVar38))) {
        ceres_24f8a8((undefined4 *)(&local_e4),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0xb46)
                    );
        poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_e4)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar6,"Relocation::m_centroid_matched: (",0x21);
        poVar6 = (ostream *)(std__ostream___M_insert_double((double)fVar28));
        std____ostream_insert_char_std__char_traits_char(poVar6," , ",3);
        poVar6 = (ostream *)(std__ostream___M_insert_double((double)fVar36));
        std__operator(poVar6,")");
        ceres_24ff84((undefined4 *)(&local_e4));
        *(undefined1 *)(param_1 + 0x47b4) = 1;
        *(float *)(param_1 + 0x47ac) = fVar28;
        *(float *)(param_1 + 0x47b0) = fVar36;
        goto LAB_000b966c;
      }
    }
    else {
      ceres_24f8a8((undefined4 *)(auStack_ec),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0xb42));
      poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_ec)));
      std__operator(poVar6,"Relocation::Pointcloud size do not match!");
      ceres_24ff84((undefined4 *)(auStack_ec));
    }
    *(undefined1 *)(param_1 + 0x47b4) = 0;
  }
LAB_000b966c:
  FUN_00035f88((undefined4 *)(&local_80));
  if (local_a4 != (void *)0x0) {
    operator_delete(local_a4);
  }
  if (local_b0 != (void *)0x0) {
    operator_delete(local_b0);
  }
  if (local_bc != (void *)0x0) {
    operator_delete(local_bc);
  }
  if (local_c8 != (int *)0x0) {
    operator_delete(local_c8);
  }
  if (local_d4 != (uint *)0x0) {
    operator_delete(local_d4);
  }
  if (local_98[0] != auStack_90) {
    operator_delete(local_98[0]);
  }
  return 1;
}


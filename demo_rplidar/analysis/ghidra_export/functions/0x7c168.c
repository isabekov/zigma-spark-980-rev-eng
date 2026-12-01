/* REVIEW(float-cast): pcode has 3 int->float and 0 float->int reinterpret casts; rewrote 7 and 0 */

/* WARNING: Removing unreachable block (ram,0x0007c50e) */
/* WARNING: Removing unreachable block (ram,0x0007c520) */
/* WARNING: Removing unreachable block (ram,0x0007c536) */

void FUN_0007c168(int param_1,float *param_2,void *param_3)

{
  byte bVar1;
  float *pfVar2;
  int iVar3;
  double *pdVar4;
  ostream *poVar5;
  undefined4 *puVar6;
  float *pfVar7;
  undefined4 *puVar8;
  float *pfVar9;
  undefined4 *puVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  float fVar15;
  float fVar17;
  undefined8 uVar16;
  float fVar18;
  float fVar19;
  float __x;
  float fVar20;
  float fVar21;
  float fVar22;
  float local_110;
  float local_10c [2];
  float local_104;
  float local_100;
  float *local_fc;
  float *local_f8;
  float *local_f4;
  float afStack_f0 [37];
  
  local_fc = (float *)((float *)0x0);
  local_f8 = (float *)((float *)0x0);
  local_f4 = (float *)((float *)0x0);
  memset(afStack_f0,0,0x90);
  memset(param_3,0,0x120);
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1154));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar3);
  }
  uVar16 = *(undefined8 *)(param_1 + 0x1148);
  __x = *(float *)(param_1 + 0x1150);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1154));
  pdVar4 = (double *)((double *)FUN_000acbdc());
  sincosf(__x,local_10c,&local_110);
  iVar3 = 0;
  fVar22 = (float)pdVar4[1] * local_10c[0];
  fVar20 = (float)pdVar4[1] * local_110;
  fVar11 = (float)*pdVar4 * local_110;
  fVar12 = (float)*pdVar4 * local_10c[0];
  do {
    while( true ) {
      fVar21 = *param_2;
      param_2 = (float *)(param_2 + 1);
      uVar14 = in_fpscr & 0xfffffff | (uint)(fVar21 < 0.0) << 0x1f | (uint)(fVar21 == 0.0) << 0x1e;
      in_fpscr = uVar14 | (uint)NAN(fVar21) << 0x1c;
      bVar1 = (byte)(uVar14 >> 0x18);
      fVar18 = BITCAST(float, uVar16);
      fVar19 = BITCAST(float, ((ulonglong)uVar16 >> 0x20));
      if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) break;
LAB_0007c21e:
      iVar3 = iVar3 + 1;
      if (iVar3 == 0x168) goto LAB_0007c2b8;
    }
    fVar13 = BITCAST(float, VCVT_S32_TO_F32(iVar3,(byte)(in_fpscr >> 0x16) & 3));
    sincosf(__x - fVar13 * 0.017453292,local_10c,&local_110);
    fVar17 = fVar22 + fVar11 + fVar18 + local_110 * fVar21;
    fVar15 = (fVar12 - fVar20) + fVar19 + local_10c[0] * fVar21;
    fVar13 = hypotf(fVar17 - fVar18,fVar15 - fVar19);
    fVar21 = FUN_000a2ae0();
    fVar21 = fVar21 / 2000.0 - 0.01;
    uVar14 = in_fpscr & 0xfffffff | (uint)(fVar13 < fVar21) << 0x1f |
             (uint)(fVar13 == fVar21) << 0x1e;
    in_fpscr = uVar14 | (uint)(NAN(fVar13) || NAN(fVar21)) << 0x1c;
    bVar1 = (byte)(uVar14 >> 0x18);
    if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_0007c21e;
    local_104 = fVar17;
    local_100 = fVar15;
    if (local_f8 == local_f4) {
      FUN_0007a854((int *)((int *)&local_fc),(undefined4 *)(&local_104));
      goto LAB_0007c21e;
    }
    if (local_f8 != (float *)0x0) {
      *local_f8 = fVar17;
      local_f8[1] = fVar15;
    }
    iVar3 = iVar3 + 1;
    local_f8 = (float *)(local_f8 + 2);
  } while (iVar3 != 0x168);
LAB_0007c2b8:
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1e1c));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar3);
  }
  puVar8 = (undefined4 *)(*(undefined4 **)(param_1 + 0x1e34));
  puVar10 = (undefined4 *)(*(undefined4 **)(param_1 + 0x1e38));
  if (puVar10 != puVar8) {
    puVar6 = (undefined4 *)(puVar8 + 0x10);
    do {
      while (local_f8 != local_f4) {
        if (local_f8 != (float *)0x0) {
          HintPreloadData(puVar6);
          fVar11 = BITCAST(float, puVar6[-0xf]);
          *local_f8 = BITCAST(float, puVar6[-0x10]);
          local_f8[1] = fVar11;
        }
        puVar8 = (undefined4 *)(puVar8 + 2);
        local_f8 = (float *)(local_f8 + 2);
        puVar6 = (undefined4 *)(puVar6 + 2);
        if (puVar10 == puVar8) goto LAB_0007c32e;
      }
      FUN_0007a854((int *)((int *)&local_fc),(undefined4 *)(puVar8));
      puVar8 = (undefined4 *)(puVar8 + 2);
      puVar6 = (undefined4 *)(puVar6 + 2);
    } while (puVar10 != puVar8);
  }
LAB_0007c32e:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1e1c));
  pfVar2 = (float *)(local_f8);
  if (local_f8 != local_fc) {
    pfVar9 = (float *)(local_fc + 3);
    uVar16 = 0x40c90fdb00000000;
    do {
      HintPreloadData(pfVar9);
      fVar11 = hypotf(pfVar9[-3] - fVar18,pfVar9[-2] - fVar19);
      fVar12 = atan2f(pfVar9[-2] - fVar19,pfVar9[-3] - fVar18);
      fVar22 = BITCAST(float, ((ulonglong)uVar16 >> 0x20));
      fVar20 = (__x - fVar12) + 3.1415927;
      if (fVar20 <= fVar22) {
        if (fVar20 < 0.0) {
          fVar21 = floorf(-fVar20 / fVar22);
          fVar20 = fVar20 + (fVar21 + 1.0) * fVar22;
        }
      }
      else {
        fVar21 = floorf(fVar20 / fVar22);
        fVar20 = fVar20 - fVar21 * fVar22;
      }
      fVar20 = fVar20 - 3.1415927;
      if (fVar20 < 0.0) {
        fVar20 = fVar20 + fVar22;
      }
      uVar16 = CONCAT44(fVar22,fVar20);
      uVar14 = (uint)(fVar20 / 0.17453292);
      if (0x23 < (int)uVar14) {
        uVar14 = uVar14 - 0x24;
      }
      if (0x23 < uVar14) {
        ceres_24f8a8((undefined4 *)(&local_104),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                     (undefined4)(0x30b2));
        poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_104)));
        std____ostream_insert_char_std__char_traits_char(poVar5,"obs error ",10);
        poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,uVar14));
        std____ostream_insert_char_std__char_traits_char(poVar5,",ct=",4);
        poVar5 = (ostream *)(std__ostream___M_insert_double((double)__x));
        std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
        std__ostream___M_insert_double((double)fVar12);
        ceres_24ff84((undefined4 *)(&local_104));
      }
      if ((afStack_f0[uVar14] == 0.0) || (fVar11 < afStack_f0[uVar14])) {
        afStack_f0[uVar14] = fVar11;
        fVar20 = (1.5707964 - __x) + 3.1415927;
        uVar16 = CONCAT44(fVar22,fVar20);
        if (fVar22 < fVar20) {
          fVar21 = floorf(fVar20 / fVar22);
          uVar16 = CONCAT44(fVar22,fVar20 - fVar21 * fVar22);
        }
        else if (fVar20 < 0.0) {
          fVar21 = floorf(-fVar20 / fVar22);
          uVar16 = CONCAT44(fVar22,fVar20 + (fVar21 + 1.0) * fVar22);
        }
        pfVar7 = (float *)((float *)((int)param_3 + uVar14 * 8));
        sincosf((BITCAST(float, uVar16) - 3.1415927) + fVar12,local_10c,&local_110);
        *pfVar7 = local_110 * fVar11;
        pfVar7[1] = local_10c[0] * fVar11;
      }
      pfVar7 = (float *)(pfVar9 + -1);
      pfVar9 = (float *)(pfVar9 + 2);
    } while (pfVar2 != pfVar7);
  }
  if (local_fc != (float *)0x0) {
    operator_delete(local_fc);
  }
  return;
}


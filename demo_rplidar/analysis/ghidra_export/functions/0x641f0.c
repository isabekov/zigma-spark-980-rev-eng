
/* WARNING: Removing unreachable block (ram,0x00064424) */
/* WARNING: Removing unreachable block (ram,0x0006440c) */

void FUN_000641f0(int param_1,float *param_2,undefined4 param_3,byte param_4)

{
  float fVar1;
  int iVar2;
  ostream *poVar3;
  double *pdVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  uint in_fpscr;
  double dVar13;
  double dVar14;
  float fVar15;
  float fVar17;
  double dVar16;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  pthread_mutex_t *local_80;
  float local_78;
  float local_74;
  undefined4 auStack_70 [3];
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1154));
  if (iVar2 == 0) {
    fVar24 = *(float *)(param_1 + 0x1098);
    fVar23 = *(float *)(param_1 + 0x109c);
    fVar18 = *(float *)(param_1 + 0x10a0);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1154));
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf18));
    if (iVar2 == 0) {
      local_80 = (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xf18));
      if ((*(int *)(param_1 + 0xe54) == 0) && (*(int *)(param_1 + 0xe58) == 0)) {
        ceres_24f8a8((undefined4 *)(auStack_70),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                     (undefined4)(0x2aab));
        poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_70)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar3,"map_filter_ranges, map invalid",0x1e);
        ceres_24ff84((undefined4 *)(auStack_70));
      }
      else {
        pdVar4 = (double *)((double *)FUN_000acbdc());
        iVar10 = 0;
        sincosf(fVar18,&local_74,&local_78);
        fVar1 = local_74;
        fVar18 = local_78;
        iVar11 = *(int *)(param_1 + 0xe58);
        fVar17 = *(float *)(param_1 + 0xe50);
        dVar13 = *pdVar4;
        dVar14 = pdVar4[1];
        fVar22 = *(float *)(param_1 + 0xe4c);
        fVar20 = BITCAST(float, VCVT_S32_TO_F32(iVar11 + -1,(byte)(in_fpscr >> 0x16) & 3));
        fVar21 = *(float *)(param_1 + 0xe5c);
        iVar2 = *(int *)(param_1 + 0xe54);
        do {
          while( true ) {
            fVar25 = *param_2;
            in_fpscr = in_fpscr & 0xfffffff;
            if (fVar25 != 0.0) break;
LAB_00064316:
            iVar10 = iVar10 + 1;
            param_2 = (float *)(param_2 + 1);
            if (iVar10 == 0x168) goto LAB_0006428a;
          }
          dVar16 = BITCAST(double, VCVT_S32_TO_F64(iVar10,(byte)(in_fpscr >> 0x16) & 3));
          sincosf((float)((dVar16 * 3.141592653589793) / 180.0),&local_74,&local_78);
          fVar15 = BITCAST(float, VCVT_S32_TO_F32((int)fVar22,(byte)(in_fpscr >> 0x16) & 3));
          fVar19 = (float)dVar14 - fVar25 * local_74;
          fVar25 = (float)dVar13 + local_78 * fVar25;
          lVar5 = lroundf(fVar15 - (fVar18 * fVar19 + fVar1 * fVar25 + fVar23) / fVar21);
          fVar15 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar20 - fVar17),(byte)(in_fpscr >> 0x16) & 3));
          lVar6 = lroundf(fVar15 - ((fVar18 * fVar25 - fVar1 * fVar19) + fVar24) / fVar21);
          iVar8 = lVar6 + -1;
          if (iVar8 <= lVar6 + 1) {
            iVar7 = iVar2 * iVar8;
            do {
              if (lVar5 + -1 <= lVar5 + 1) {
                bVar12 = iVar8 == 0;
                if (-1 < iVar8) {
                  bVar12 = iVar11 == iVar8;
                }
                if (!bVar12 && (-1 < iVar8 && iVar8 <= iVar11)) {
                  iVar9 = lVar5 + -1;
                  do {
                    bVar12 = iVar9 == 0;
                    if (-1 < iVar9) {
                      bVar12 = iVar2 == iVar9;
                    }
                    if ((!bVar12 && (-1 < iVar9 && iVar9 <= iVar2)) &&
                       (*(byte *)(*(int *)(param_1 + 0xe20) + iVar9 + iVar7) < 0x7a)) {
                      if ((param_4 & *(byte *)(param_1 + 0x27d4)) != 0) goto LAB_00064316;
                      goto LAB_000643f2;
                    }
                    iVar9 = iVar9 + 1;
                  } while (iVar9 <= lVar5 + 1);
                }
              }
              iVar8 = iVar8 + 1;
              iVar7 = iVar7 + iVar2;
            } while (iVar8 <= lVar6 + 1);
          }
          if ((param_4 & *(byte *)(param_1 + 0x27d4)) == 0) goto LAB_00064316;
LAB_000643f2:
          iVar10 = iVar10 + 1;
          *param_2 = 0.0;
          param_2 = (float *)(param_2 + 1);
        } while (iVar10 != 0x168);
      }
LAB_0006428a:
      pthread_mutex_unlock(local_80);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std____throw_system_error(iVar2);
}


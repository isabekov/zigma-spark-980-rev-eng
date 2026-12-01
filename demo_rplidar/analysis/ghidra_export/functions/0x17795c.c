
undefined4 FUN_0017795c(int param_1,float *param_2)

{
  uint uVar1;
  ostream *poVar2;
  int iVar3;
  float fVar4;
  float *pfVar5;
  int *piVar6;
  pthread_mutex_t *__mutex;
  uint in_fpscr;
  uint uVar7;
  float fVar8;
  float local_30;
  float local_2c;
  
  ceres_24f8a8((undefined4 *)(&local_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/rrt/new_rrt_filter.cpp"),
               (undefined4)(0x40d));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_30)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"RRT::FILTER harvest Lock1!",0x1a);
  piVar6 = (int *)(*(int **)(poVar2 + *(int *)(*(int *)poVar2 + -0xc) + 0x7c));
  if (piVar6 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_cast();
  }
  if ((char)piVar6[7] == '\0') {
    std__ctype_char____M_widen_init();
    if (*(code **)(*piVar6 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar6 + 0x18))(piVar6,10);
    }
  }
  std__ostream__put((char)poVar2);
  std__ostream__flush();
  __mutex = (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x94));
  ceres_24ff84((undefined4 *)(&local_30));
  iVar3 = pthread_mutex_lock(__mutex);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar3);
  }
  ceres_24f8a8((undefined4 *)(&local_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/rrt/new_rrt_filter.cpp"),
               (undefined4)(0x40f));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_30)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"RRT::FILTER harvest Lock2!",0x1a);
  piVar6 = (int *)(*(int **)(poVar2 + *(int *)(*(int *)poVar2 + -0xc) + 0x7c));
  if (piVar6 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_cast();
  }
  if ((char)piVar6[7] == '\0') {
    std__ctype_char____M_widen_init();
    if (*(code **)(*piVar6 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar6 + 0x18))(piVar6,10);
    }
  }
  std__ostream__put((char)poVar2);
  std__ostream__flush();
  ceres_24ff84((undefined4 *)(&local_30));
  if (*(int *)(param_1 + 0x10) != *(int *)(param_1 + 0xc)) {
    FUN_001771bc((float *)(&local_30),(int)(param_1));
    *param_2 = local_30;
    uVar1 = in_fpscr & 0xfffffff | (uint)(ABS(local_30) == 1e-05) << 0x1e;
    uVar7 = uVar1 | (uint)(1e-05 <= ABS(local_30)) << 0x1d;
    param_2[2] = local_30;
    param_2[1] = local_2c;
    param_2[3] = local_2c;
    if (((bool)((byte)(uVar7 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) ||
       (uVar1 = in_fpscr & 0xfffffff | (uint)(ABS(local_2c) == 1e-05) << 0x1e,
       uVar7 = uVar1 | (uint)(1e-05 <= ABS(local_2c)) << 0x1d,
       (bool)((byte)(uVar7 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0))) {
      pfVar5 = (float *)(*(float **)(param_1 + 0x1c));
      if (pfVar5 == *(float **)(param_1 + 0x20)) {
        FUN_00177864((int *)((int *)(param_1 + 0x18)),(undefined4 *)(param_2));
        local_30 = *param_2;
      }
      else {
        if (pfVar5 != (float *)0x0) {
          fVar4 = param_2[1];
          *pfVar5 = *param_2;
          pfVar5[1] = fVar4;
          fVar4 = param_2[3];
          pfVar5[2] = param_2[2];
          pfVar5[3] = fVar4;
          local_30 = *param_2;
        }
        *(float **)(param_1 + 0x1c) = (float *)(pfVar5 + 4);
      }
      *(float *)(param_1 + 0x3c) = local_30;
      *(float *)(param_1 + 0x40) = param_2[1];
      fVar4 = *(float *)(param_1 + 0x78);
      fVar8 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(param_1 + 0x84),(byte)(uVar7 >> 0x16) & 3));
      *(float *)(param_1 + 0x44) = param_2[2];
      fVar8 = fVar8 - *(float *)(param_1 + 0x7c);
      *(float *)(param_1 + 0x48) = param_2[3];
      *param_2 = (*param_2 - fVar4) / 20.0;
      param_2[2] = (param_2[2] - fVar4) / 20.0;
      param_2[1] = (fVar8 - param_2[1]) / 20.0;
      param_2[3] = (fVar8 - param_2[3]) / 20.0;
      pthread_mutex_unlock(__mutex);
      return 1;
    }
  }
  pthread_mutex_unlock(__mutex);
  return 0;
}


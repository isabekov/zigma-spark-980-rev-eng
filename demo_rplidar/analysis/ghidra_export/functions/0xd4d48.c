
undefined4 FUN_000d4d48(float param_1,int param_2,float *param_3,float *param_4)

{
  int *piVar1;
  ostream *poVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  undefined4 auStack_30 [2];
  
  piVar1 = (int *)((*(int **)&DAT_004a4f20));
  fVar5 = (-1.5707964 - param_1) + 3.1415927;
  if (6.2831855 < fVar5) {
    fVar4 = floorf(fVar5 / 6.2831855);
    fVar5 = fVar5 - fVar4 * 6.2831855;
  }
  else if (fVar5 < 0.0) {
    fVar4 = floorf(-fVar5 / 6.2831855);
    fVar5 = fVar5 + (fVar4 + 1.0) * 6.2831855;
  }
  if (ABS(fVar5 - 3.1415927) < 0.7853982) {
    iVar3 = 0;
  }
  else {
    fVar5 = (3.1415927 - param_1) + 3.1415927;
    if (6.2831855 < fVar5) {
      fVar4 = floorf(fVar5 / 6.2831855);
      fVar5 = fVar5 - fVar4 * 6.2831855;
    }
    else if (fVar5 < 0.0) {
      fVar4 = floorf(-fVar5 / 6.2831855);
      fVar5 = fVar5 + (fVar4 + 1.0) * 6.2831855;
    }
    if (ABS(fVar5 - 3.1415927) < 0.7853982) {
      iVar3 = 1;
    }
    else {
      fVar5 = (1.5707964 - param_1) + 3.1415927;
      if (6.2831855 < fVar5) {
        fVar4 = floorf(fVar5 / 6.2831855);
        fVar5 = fVar5 - fVar4 * 6.2831855;
      }
      else if (fVar5 < 0.0) {
        fVar4 = floorf(-fVar5 / 6.2831855);
        fVar5 = fVar5 + (fVar4 + 1.0) * 6.2831855;
      }
      if (ABS(fVar5 - 3.1415927) < 0.7853982) {
        iVar3 = 2;
      }
      else {
        fVar5 = (0.0 - param_1) + 3.1415927;
        if (6.2831855 < fVar5) {
          fVar4 = floorf(fVar5 / 6.2831855);
          fVar5 = fVar5 - fVar4 * 6.2831855;
        }
        else if (fVar5 < 0.0) {
          fVar4 = floorf(-fVar5 / 6.2831855);
          fVar5 = fVar5 + (fVar4 + 1.0) * 6.2831855;
        }
        if (0.7853982 <= ABS(fVar5 - 3.1415927)) {
          iVar3 = 0;
          goto LAB_000d4e8c;
        }
        iVar3 = 3;
      }
    }
  }
  iVar3 = (&DAT_003d6558)[iVar3 * 2];
LAB_000d4e8c:
  FUN_000dc884((int *)(piVar1),(int)(param_2),(float *)(param_3),(float *)(param_4),(int)(iVar3));
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004a4f2c);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar3);
  }
  ceres_24f8a8((undefined4 *)(auStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_cleaning.cpp")
               ,(undefined4)(0xc5));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"region_graph_set_graph_updated",0x1e);
  ceres_24ff84((undefined4 *)(auStack_30));
  (*(undefined1 *)&DAT_004a4f44) = 1;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004a4f2c);
  return 0;
}


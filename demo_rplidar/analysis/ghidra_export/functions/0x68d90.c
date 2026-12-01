
/* WARNING: Removing unreachable block (ram,0x00068fe6) */

pthread_mutex_t * FUN_00068d90(int param_1,void *param_2,int param_3)

{
  ostream *poVar1;
  void *pvVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  pthread_mutex_t *__mutex;
  int *piVar6;
  char cVar7;
  float fVar8;
  float fVar9;
  undefined4 auStack_60 [2];
  undefined4 auStack_58 [2];
  undefined4 auStack_50 [2];
  float *local_48;
  float *local_44;
  void *local_3c;
  void *local_38;
  
  FUN_000fb0a8((undefined4)(0x3e19999a),(undefined4 *)(&local_48),(void *)(param_2));
  ceres_24f8a8((undefined4 *)(auStack_60),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x3dcd));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_60)));
  std____ostream_insert_char_std__char_traits_char
            (poVar1,"Cal_lines_Distance: lines size : ",0x21);
  std__ostream___M_insert_unsigned_long((ulong)poVar1);
  ceres_24ff84((undefined4 *)(auStack_60));
  if (local_48 != local_44) {
    pfVar4 = (float *)(local_48);
    do {
      pfVar3 = (float *)(pfVar4 + 4);
      ceres_24f8a8((undefined4 *)(auStack_58),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3dd1)
                  );
      poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_58)));
      std____ostream_insert_char_std__char_traits_char
                (poVar1,"Cal_lines_Distance: line expression: (",0x26);
      poVar1 = (ostream *)(std__ostream___M_insert_double((double)*pfVar4));
      std____ostream_insert_char_std__char_traits_char(poVar1," , ",3);
      HintPreloadData(pfVar4 + 9);
      poVar1 = (ostream *)(std__ostream___M_insert_double((double)pfVar4[1]));
      std____ostream_insert_char_std__char_traits_char(poVar1,")  (",4);
      poVar1 = (ostream *)(std__ostream___M_insert_double((double)pfVar4[2]));
      std____ostream_insert_char_std__char_traits_char(poVar1," , ",3);
      poVar1 = (ostream *)(std__ostream___M_insert_double((double)pfVar4[3]));
      std____ostream_insert_char_std__char_traits_char(poVar1,")",1);
      ceres_24ff84((undefined4 *)(auStack_58));
      pfVar4 = (float *)(pfVar3);
    } while (pfVar3 != local_44);
  }
  FUN_000c9dfc((int *)((int *)&local_3c),(int *)((int *)&local_48));
  if (local_38 == local_3c) {
    fVar8 = 99999.0;
  }
  else {
    iVar5 = (int)local_3c + 0x2c;
    fVar8 = 99999.0;
    do {
      HintPreloadData(iVar5);
      if (*(float *)(iVar5 + -0x20) < fVar8) {
        fVar8 = *(float *)(iVar5 + -0x20);
      }
      ceres_24f8a8((undefined4 *)(auStack_50),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3dda)
                  );
      poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_50)));
      std____ostream_insert_char_std__char_traits_char
                (poVar1,"Cal_lines_Distance: line info : ",0x20);
      poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,*(int *)(iVar5 + -0x2c)));
      std____ostream_insert_char_std__char_traits_char(poVar1," , ",3);
      poVar1 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(iVar5 + -0x20)));
      piVar6 = (int *)(*(int **)(poVar1 + *(int *)(*(int *)poVar1 + -0xc) + 0x7c));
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
      std__ostream__put((char)poVar1);
      std__ostream__flush();
      ceres_24ff84((undefined4 *)(auStack_50));
      pvVar2 = (void *)((void *)(iVar5 + -0x1c));
      iVar5 = iVar5 + 0x10;
    } while (local_38 != pvVar2);
  }
  __mutex = (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x2784));
  iVar5 = pthread_mutex_lock(__mutex);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar5);
  }
  fVar9 = *(float *)(param_1 + 0x279c);
  pthread_mutex_unlock(__mutex);
  cVar7 = (char)(((uint)(fVar8 < 0.6) << 0x1f) >> 0x18);
  if (param_3 == 0) {
    if (fVar8 >= 0.6) {
      __mutex = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      goto LAB_00068fb6;
    }
    cVar7 = (char)(((uint)(fVar9 < 6.0) << 0x1f) >> 0x18);
  }
  if (cVar7 < '\0') {
    __mutex = (pthread_mutex_t *)((pthread_mutex_t *)0x1);
  }
  if (-1 < cVar7) {
    __mutex = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
  }
LAB_00068fb6:
  if (local_3c != (void *)0x0) {
    operator_delete(local_3c);
  }
  if (local_48 != (float *)0x0) {
    operator_delete(local_48);
  }
  return (pthread_mutex_t *)(__mutex);
}


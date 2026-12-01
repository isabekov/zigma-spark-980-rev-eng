
/* WARNING: Removing unreachable block (ram,0x00084f3a) */
/* WARNING: Removing unreachable block (ram,0x00084f4e) */

int FUN_00084e20(int param_1,float *param_2)

{
  int iVar1;
  uint uVar2;
  string *psVar3;
  ostream *poVar4;
  pthread_mutex_t *__mutex;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 *local_88 [2];
  undefined1 auStack_80 [16];
  undefined1 *local_70 [2];
  undefined1 auStack_68 [16];
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [16];
  
  __mutex = (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xf18));
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 == 0) {
    if ((*(int *)(param_1 + 0xe54) == 0) && (*(int *)(param_1 + 0xe58) == 0)) {
      ceres_24f8a8((undefined4 *)(local_40),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2c0f)
                  );
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_40)));
      std____ostream_insert_char_std__char_traits_char
                (poVar4,"is_robot_trapped, map invalid",0x1d);
      ceres_24ff84((undefined4 *)(local_40));
      pthread_mutex_unlock(__mutex);
      return 0;
    }
    pthread_mutex_unlock(__mutex);
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1154));
    if (iVar1 == 0) {
      uVar6 = *(undefined4 *)(param_1 + 0x1148);
      uVar5 = *(undefined4 *)(param_1 + 0x114c);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1154));
      uVar2 = FUN_0004badc((char *)("HOSLAM_SAVE_TRAPPED_INFO"),(uint)(1));
      if (uVar2 != 0) {
        iVar1 = pthread_mutex_lock(__mutex);
        if (iVar1 != 0) goto LAB_00084faa;
        FUN_0004d808((uint *)((uint *)local_88));
        FUN_0004bec4((uint *)((uint *)local_70));
        FUN_0002c208((int *)((int *)local_58),(char *)((char *)local_88),(uint *)((uint *)local_70));
        psVar3 = (string *)((string *)std____cxx11__string__append((char *)local_58));
        std____cxx11__string__string((string *)local_40,psVar3);
        FUN_0014eb24((undefined4)(uVar6),(undefined4)(uVar5),(undefined4 *)((undefined4 *)local_40),(int *)((int *)(param_1 + 0xe20)));
        if (local_40[0] != auStack_38) {
          operator_delete(local_40[0]);
        }
        if (local_58[0] != auStack_50) {
          operator_delete(local_58[0]);
        }
        if (local_70[0] != auStack_68) {
          operator_delete(local_70[0]);
        }
        if (local_88[0] != auStack_80) {
          operator_delete(local_88[0]);
        }
        pthread_mutex_unlock(__mutex);
      }
      iVar1 = FUN_00084444((undefined4)(param_1),(int *)((int *)(param_1 + 0xe20)),(pthread_mutex_t *)(__mutex),(float *)(param_2));
      return iVar1;
    }
  }
LAB_00084faa:
                    /* WARNING: Subroutine does not return */
  std____throw_system_error(iVar1);
}


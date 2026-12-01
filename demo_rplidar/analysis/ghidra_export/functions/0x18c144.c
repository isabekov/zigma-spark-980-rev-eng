
/* WARNING: Removing unreachable block (ram,0x0018c2a8) */
/* WARNING: Removing unreachable block (ram,0x0018c2ae) */
/* WARNING: Removing unreachable block (ram,0x0018c2b8) */

void FUN_0018c144(int param_1)

{
  char cVar1;
  ostream *poVar2;
  int iVar3;
  undefined4 *puVar4;
  pthread_mutex_t *__mutex;
  bool bVar5;
  longlong lVar6;
  longlong local_50;
  undefined1 *local_40;
  undefined4 local_3c;
  undefined1 local_38 [20];
  
  prctl(0xf,"simplelog",0,0,0);
  local_50 = FUN_0004be44();
  cVar1 = *(char *)(param_1 + 0x5c);
  do {
    if (cVar1 != '\0') {
      return;
    }
    lVar6 = FUN_0004be44();
    iVar3 = (int)((ulonglong)(lVar6 - local_50) >> 0x20);
    bVar5 = iVar3 == 0;
    if (iVar3 == 0) {
      bVar5 = (uint)(lVar6 - local_50) < 0x3938701;
    }
    if (!bVar5) {
      ceres_24f8a8((undefined4 *)(&local_40),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/simple_log.cc")
                   ,(undefined4)(0x60));
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_40)));
      std____ostream_insert_char_std__char_traits_char(poVar2,"flush_file",10);
      ceres_24ff84((undefined4 *)(&local_40));
      iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1c));
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar3);
      }
      if ((*(char *)(param_1 + 100) != '\0') &&
         (iVar3 = std____basic_file_char___is_open(), iVar3 != 0)) {
        std__ostream__flush();
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1c));
      local_50 = lVar6;
    }
    __mutex = (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 4));
    while( true ) {
      local_3c = 0;
      local_38[0] = 0;
      local_40 = (undefined1 *)(local_38);
      iVar3 = pthread_mutex_lock(__mutex);
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar3);
      }
      if (*(int *)(param_1 + 0x4c) == *(int *)(param_1 + 0x3c)) break;
      std____cxx11__string___M_assign((string *)&local_40);
      puVar4 = (undefined4 *)(*(undefined4 **)(param_1 + 0x3c));
      if (puVar4 == (undefined4 *)(*(int *)(param_1 + 0x44) + -0x18)) {
        if ((void *)*puVar4 != (void *)(*(int *)(param_1 + 0x44) + -0x10)) {
          operator_delete((void *)*puVar4);
        }
        operator_delete(*(void **)(param_1 + 0x40));
        iVar3 = *(int *)(*(int *)(param_1 + 0x48) + 4);
        *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 4;
        *(int *)(param_1 + 0x40) = iVar3;
        *(int *)(param_1 + 0x3c) = iVar3;
        *(int *)(param_1 + 0x44) = iVar3 + 0x1f8;
      }
      else {
        if ((undefined4 *)*puVar4 != puVar4 + 2) {
          operator_delete((undefined4 *)*puVar4);
          puVar4 = (undefined4 *)(*(undefined4 **)(param_1 + 0x3c));
        }
        *(undefined4 **)(param_1 + 0x3c) = (undefined4 *)(puVar4 + 6);
      }
      pthread_mutex_unlock(__mutex);
      FUN_0018bc7c((int)(param_1),(int *)((int *)&local_40));
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
    }
    pthread_mutex_unlock(__mutex);
    if (local_40 != local_38) {
      operator_delete(local_40);
    }
    FUN_0004be64((int)(500));
    cVar1 = *(char *)(param_1 + 0x5c);
  } while( true );
}


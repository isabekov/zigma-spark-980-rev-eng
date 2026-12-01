
void FUN_00069b8c(int param_1)

{
  int iVar1;
  ostream *poVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  bool bVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 auStack_44 [2];
  timespec local_3c;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  
  FUN_000632bc((int)(param_1));
  *(undefined1 *)(param_1 + 0x1cf4) = 1;
  *(undefined1 *)(param_1 + 0x1da8) = 1;
  local_34 = (undefined4 *)((undefined4 *)0x0);
  local_30 = (undefined4 *)((undefined4 *)0x0);
  local_2c = 0;
  lVar8 = FUN_0004be44();
  do {
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1cdc));
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar1);
    }
    puVar4 = (undefined4 *)(*(undefined4 **)(param_1 + 0x1cd0));
    puVar5 = (undefined4 *)(*(undefined4 **)(param_1 + 0x1cd4));
    iVar1 = ((int)puVar5 - (int)puVar4 >> 2) * -0x55555555;
    if (2 < iVar1) {
      uVar6 = *(undefined4 *)(param_1 + 0x1cd8);
      *(undefined4 *)(param_1 + 0x1cd8) = local_2c;
      *(undefined4 **)(param_1 + 0x1cd0) = (undefined4 *)(local_34);
      *(undefined4 **)(param_1 + 0x1cd4) = (undefined4 *)(local_30);
      *(undefined1 *)(param_1 + 0x1cf4) = 0;
      local_34 = (undefined4 *)(puVar4);
      local_30 = (undefined4 *)(puVar5);
      local_2c = uVar6;
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1cdc));
    puVar4 = (undefined4 *)(local_30);
    if (2 < iVar1) {
      puVar5 = (undefined4 *)(local_34);
      if (local_34 != local_30) {
        do {
          if ((void *)*puVar5 != (void *)0x0) {
            operator_delete((void *)*puVar5);
          }
          puVar5 = (undefined4 *)(puVar5 + 3);
        } while (puVar4 != puVar5);
        puVar4 = (undefined4 *)(local_34);
      }
      if (puVar4 != (undefined4 *)0x0) {
        operator_delete(puVar4);
      }
      return;
    }
    local_3c.tv_sec = 0;
    local_3c.tv_nsec = 50000000;
    do {
      iVar1 = nanosleep(&local_3c,&local_3c);
      if (iVar1 != -1) break;
      piVar3 = (int *)(__errno_location());
    } while (*piVar3 == 4);
    lVar9 = FUN_0004be44();
    iVar1 = (int)((ulonglong)(lVar9 - lVar8) >> 0x20);
    bVar7 = iVar1 == 0;
    if (iVar1 == 0) {
      bVar7 = (uint)(lVar9 - lVar8) < 0x2dc6c1;
    }
    if (!bVar7) {
      ceres_24f8a8((undefined4 *)(auStack_44),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2eae)
                  );
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_44)));
      std____ostream_insert_char_std__char_traits_char
                (poVar2,"Wait_ranges for parallel is timeout",0x23);
      ceres_24ff84((undefined4 *)(auStack_44));
      FUN_00069b60((undefined4 *)(&local_34));
      return;
    }
  } while( true );
}


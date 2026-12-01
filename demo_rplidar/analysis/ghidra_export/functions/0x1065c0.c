
void FUN_001065c0(int param_1)

{
  ostream *poVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int local_134 [3];
  int local_128 [65];
  
  ceres_24f8a8((undefined4 *)(local_134),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x2038));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_134)));
  std____ostream_insert_char_std__char_traits_char
            (poVar1,"DynamicCleaning::send_adbg m_rooms.size()=",0x2a);
  std__ostream___M_insert_unsigned_long((ulong)poVar1);
  ceres_24ff84((undefined4 *)(local_134));
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x39c));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  FUN_000f30d4();
  iVar2 = *(int *)(param_1 + 0x44);
  if (0x103 < *(int *)(param_1 + 0x48) - iVar2) {
    iVar6 = 0;
    iVar7 = 0;
    do {
      local_134[2] = *(int *)(iVar2 + iVar6);
      local_134[1] = 0;
      if (0 < local_134[2]) {
        iVar4 = iVar2 + iVar6;
        piVar8 = (int *)(local_134);
        do {
          iVar5 = iVar4 + 8;
          iVar3 = *(int *)(iVar4 + 8);
          piVar8[3] = *(int *)(iVar4 + 4);
          piVar8[4] = iVar3;
          iVar4 = iVar5;
          piVar8 = (int *)(piVar8 + 2);
        } while (iVar2 + iVar6 + local_134[2] * 8 != iVar5);
      }
      local_134[0] = iVar7;
      FUN_000f30d4();
      iVar2 = *(int *)(param_1 + 0x44);
      iVar7 = iVar7 + 1;
      iVar6 = iVar6 + 0x104;
    } while (iVar7 < (*(int *)(param_1 + 0x48) - iVar2 >> 2) * -0x3f03f03f);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x39c));
  return;
}


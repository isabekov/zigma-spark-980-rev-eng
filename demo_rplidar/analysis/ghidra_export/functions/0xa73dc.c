
void FUN_000a73dc(int *param_1,int param_2,int param_3)

{
  int iVar1;
  ostream *poVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  int local_40;
  int local_3c;
  undefined4 auStack_38 [2];
  undefined4 auStack_30 [3];
  
  lVar7 = FUN_0004be44();
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x24));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  FUN_000a7168((int *)(param_1));
  if (param_2 < 7) {
    iVar1 = param_1[0x35];
    uVar6 = *(uint *)(&DAT_003d41f8 + param_2 * 8);
    if (0 < iVar1) {
      iVar3 = param_1[0x34];
      iVar5 = 0;
      do {
        if (0 < iVar3) {
          iVar1 = 0;
          do {
            if ((*(byte *)(iVar5 * iVar3 + param_1[0x2f] + iVar1) & uVar6) != 0) {
              local_3c = param_1[0x33] + iVar5;
              local_40 = param_1[0x32] + iVar1;
              if (*(int *)(param_3 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
                std____throw_bad_function_call();
              }
              (**(code **)(param_3 + 0xc))(param_3,&local_40,&local_3c);
              iVar3 = param_1[0x34];
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 < iVar3);
          iVar1 = param_1[0x35];
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar1);
    }
    puVar4 = (undefined4 *)(auStack_30);
    ceres_24f8a8((undefined4 *)(puVar4),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp")
                 ,(undefined4)(0x125));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar4)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"for_each_voxels, time=",0x16);
    lVar8 = FUN_0004be44();
    uVar9 = __aeabi_uldivmod(lVar8 - lVar7,1000);
    std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar9 >> 0x20),poVar2));
  }
  else {
    puVar4 = (undefined4 *)(auStack_38);
    ceres_24f8a8((undefined4 *)(puVar4),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp")
                 ,(undefined4)(0x117));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar4)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"invalid scene",0xd);
  }
  ceres_24ff84((undefined4 *)(puVar4));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x24));
  return;
}


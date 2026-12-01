
int * FUN_0010a494(int *param_1,int param_2)

{
  void *__dest;
  int iVar1;
  ostream *poVar2;
  int iVar3;
  int iVar4;
  void *local_1c8;
  int local_1b0;
  void *local_1ac;
  void *local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined2 local_19c;
  undefined2 local_19a;
  undefined1 local_198;
  byte local_190;
  undefined1 auStack_18c [96];
  undefined1 auStack_12c [264];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  ceres_24f8a8((undefined4 *)(&local_1a4),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0xb9d));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_1a4)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"RoomCleaning::get_rooms(), size=",0x20)
  ;
  std__ostream___M_insert_unsigned_long((ulong)poVar2);
  ceres_24ff84((undefined4 *)(&local_1a4));
  iVar1 = *(int *)(param_2 + 0x54);
  iVar3 = 0;
  local_1b0 = 0;
  local_1ac = (void *)((void *)0x0);
  local_1a8 = (void *)((void *)0x0);
  if (*(int *)(param_2 + 0x58) - iVar1 < 0x42c) {
    local_1c8 = (void *)((void *)0x0);
  }
  else {
    local_1c8 = (void *)((void *)0x0);
    iVar4 = 0;
    do {
      __dest = (void *)(local_1ac);
      iVar1 = iVar1 + iVar3;
      memset(&local_1a4,0,0x17c);
      local_1a4 = *(undefined4 *)(iVar1 + 0x3b0);
      local_1a0 = *(undefined4 *)(iVar1 + 0x3ac);
      local_19c = (undefined2)*(undefined4 *)(iVar1 + 0x3b4);
      local_19a = (undefined2)*(undefined4 *)(iVar1 + 0x3b8);
      local_198 = *(undefined1 *)(iVar1 + 0x420);
      local_190 = local_190 & 0xfc | *(byte *)(iVar1 + 0x3bc) & 1 | *(byte *)(iVar1 + 0x3bc) & 2;
      memcpy(auStack_12c,(void *)(iVar1 + 4),0x104);
      memcpy(auStack_18c,(void *)(iVar1 + 0x3c0),0x60);
      if (__dest == local_1c8) {
        FUN_0010a088((int *)(&local_1b0),(void *)(&local_1a4));
        local_1c8 = (void *)(local_1a8);
      }
      else {
        if (__dest != (void *)0x0) {
          memcpy(__dest,&local_1a4,0x17c);
        }
        local_1ac = (void *)((void *)((int)__dest + 0x17c));
      }
      iVar1 = *(int *)(param_2 + 0x54);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x42c;
    } while (iVar4 < (*(int *)(param_2 + 0x58) - iVar1 >> 2) * -0x57403d5d);
  }
  *param_1 = local_1b0;
  param_1[1] = (int)local_1ac;
  param_1[2] = (int)local_1c8;
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x100));
  return (int *)(param_1);
}


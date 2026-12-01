
void FUN_000a2d78(undefined4 *param_1)

{
  int iVar1;
  ostream *poVar2;
  uint uVar3;
  byte local_2d;
  uint local_2c;
  uint local_28;
  uint local_24;
  undefined4 auStack_20 [3];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x24));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp")
               ,(undefined4)(0xc));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"vw: clear()",0xb);
  ceres_24ff84((undefined4 *)(auStack_20));
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[1] = *param_1;
  param_1[4] = param_1[3];
  if (param_1[0x1e] != 0) {
    uVar3 = (uint)*(byte *)((int)param_1 + 0x6d);
    if (uVar3 == 0) {
      local_2d = *(byte *)((int)param_1 + 0x6d);
      local_2c = uVar3;
      local_28 = uVar3;
      local_24 = uVar3;
      (*(code *)param_1[0x1f])(param_1 + 0x1c,&local_2c,&local_28,&local_24,&local_2d);
      goto LAB_000a2df0;
    }
  }
  *(undefined1 *)(param_1 + 0x1b) = 1;
LAB_000a2df0:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x24));
  return;
}



void FUN_000a2ffc(int param_1)

{
  int iVar1;
  ostream *poVar2;
  undefined1 local_2d;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 auStack_20 [3];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x90));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp")
               ,(undefined4)(0x95));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"vw: clear_map_limit",0x13);
  ceres_24ff84((undefined4 *)(auStack_20));
  *(undefined1 *)(param_1 + 0xb8) = 0;
  if (*(int *)(param_1 + 0x78) != 0) {
    local_28 = 0;
    local_24 = 0;
    local_2d = 0;
    local_2c = 3;
    (**(code **)(param_1 + 0x7c))(param_1 + 0x70,&local_2c,&local_28,&local_24,&local_2d);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x90));
  return;
}


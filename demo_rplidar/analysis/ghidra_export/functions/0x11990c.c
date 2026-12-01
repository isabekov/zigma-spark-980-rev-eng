
undefined4 FUN_0011990c(int param_1,int param_2)

{
  ostream *poVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_64 [18];
  
  ceres_24f8a8((undefined4 *)(local_64),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0xb4e));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_64)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"RoomCleaning::segment(which=",0x1c);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_2));
  std____ostream_insert_char_std__char_traits_char(poVar1,")",1);
  ceres_24ff84((undefined4 *)(local_64));
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  local_64[0] = 0;
  local_64[1] = 0;
  local_64[2] = 0;
  local_64[3] = 0;
  local_64[4] = 0;
  local_64[5] = 0;
  local_64[6] = 0;
  local_64[7] = 0;
  local_64[8] = 0;
  if ((*(int *)(param_1 + 0xd8) == 0) ||
     (iVar2 = (**(code **)(param_1 + 0xdc))(param_1 + 0xd0,local_64), iVar2 == 0)) {
    uVar3 = 0xfffffffd;
  }
  else {
    if ((*(int *)(param_1 + 0xe8) == 0) ||
       (iVar2 = (**(code **)(param_1 + 0xec))(param_1 + 0xe0,&local_70), iVar2 == 0)) {
      local_68 = 0;
      local_6c = 0;
      local_70 = 0;
    }
    uVar3 = FUN_00118c90((int)(param_1),(int *)(local_64),(undefined4 *)(&local_70),(int)(param_2));
  }
  FUN_0002aa44((undefined4 *)(local_64));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return uVar3;
}


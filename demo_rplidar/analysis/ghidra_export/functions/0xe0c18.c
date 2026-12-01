
/* WARNING: Removing unreachable block (ram,0x000e0d18) */

undefined4 FUN_000e0c18(int param_1)

{
  ostream *poVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 auStack_28 [2];
  undefined4 auStack_20 [3];
  
  printf("comm: set_console(%d), s_serial=0x%x\n",param_1,(int)(*(int **)&DAT_004a58e8));
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/protobufc-rpc/comm_interface.cpp")
               ,(undefined4)(0x4e0));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"comm: set_console(",0x12);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_1));
  std____ostream_insert_char_std__char_traits_char(poVar1,"), s_serial=",0xc);
  std__ostream___M_insert_void_const(poVar1);
  ceres_24ff84((undefined4 *)(auStack_20));
  if (param_1 != 0) {
    uVar3 = FUN_000dffa8();
    return uVar3;
  }
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004a5798);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  if ((*(int **)&DAT_004a58e8) == (int *)0x0) {
    ceres_24f8a8((undefined4 *)(auStack_20),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/protobufc-rpc/comm_interface.cpp")
                 ,(undefined4)(0x4c5));
    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
    std____ostream_insert_char_std__char_traits_char
              (poVar1,"comm serial: error already close",0x20);
    ceres_24ff84((undefined4 *)(auStack_20));
    printf("comm serial: error already close");
    uVar3 = 0xffffffff;
  }
  else {
    (**(code **)(*(*(int **)&DAT_004a58e8) + 4))();
    (*(int **)&DAT_004a58e8) = (int *)((int *)0x0);
    ceres_24f8a8((undefined4 *)(auStack_28),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/protobufc-rpc/comm_interface.cpp")
                 ,(undefined4)(0x4cb));
    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
    std____ostream_insert_char_std__char_traits_char(poVar1,"comm serial close success",0x19);
    uVar3 = 0;
    ceres_24ff84((undefined4 *)(auStack_28));
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004a5798);
  return uVar3;
}



void FUN_00062fe4(int param_1,int param_2,int param_3,undefined1 param_4)

{
  ostream *poVar1;
  undefined4 *puVar2;
  int *local_30 [3];
  
  if (*(char *)(param_3 + 0x1094) != '\0') {
    if (*(int *)(param_3 + 0x1e40) == 0) {
      puVar2 = (undefined4 *)(operator_new(4));
      *puVar2 = 0;
      local_30[0] = (int *)(operator_new(0x14));
      *(undefined1 *)(local_30[0] + 1) = param_4;
      local_30[0][2] = param_2;
      local_30[0][3] = param_1;
      *local_30[0] = (int)&DAT_00463f94;
      local_30[0][4] = (int)(FUN_000d2e88 + 1);
      std__thread___M_start_thread(puVar2,local_30,pthread_create);
      if (local_30[0] != (int *)0x0) {
        (**(code **)(*local_30[0] + 4))();
      }
      *(int *)(param_3 + 0x1e40) = (int)puVar2;
      *(undefined1 *)(param_3 + 0x1e44) = 0;
      ceres_24f8a8((undefined4 *)(local_30),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0xcc0))
      ;
      poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_30)));
      std____ostream_insert_char_std__char_traits_char(poVar1,"\n\t\tDWA Thread Starts\n",0x15);
    }
    else {
      ceres_24f8a8((undefined4 *)(local_30),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0xcc4))
      ;
      poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_30)));
      std____ostream_insert_char_std__char_traits_char(poVar1,"\n\t\tDWA Thread Existed\n",0x16);
    }
    ceres_24ff84((undefined4 *)(local_30));
  }
  return;
}



void FUN_00061968(void)

{
  ostream *poVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 auStack_18 [3];
  
  local_20 = 0x50;
  local_1c = 0;
  ceres_24f8a8((undefined4 *)(auStack_18),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x354));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_18)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"hoslam send new rooms msg",0x19);
  ceres_24ff84((undefined4 *)(auStack_18));
  msgsnd(DAT_00468b50,&local_20,8,0x800);
  return;
}

